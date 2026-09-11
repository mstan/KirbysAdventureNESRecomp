/* kirbys-adventure_full_bank12_part02.c — PRG bank 12 function bodies (sub-part 2).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8010_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8010_b12");
#endif
label_8010:;
    /* $8010: 01 */ nes_instruction_boundary(0x8010, 6); g_cpu.A |= nes_read(nes_read16zp((0x8D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8012:;
    /* $8012: 1E */ nes_instruction_boundary(0x8012, 7); { uint16_t a=(0x8D05 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8015:;
    /* $8015: A3 */ nes_instruction_boundary(0x8015, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8017:;
    /* $8017: 8D */ nes_instruction_boundary(0x8017, 4); nes_write(0x01A4, g_cpu.A);
label_801A:;
    /* $801A: 8D */ nes_instruction_boundary(0x801A, 4); nes_write(0x01A5, g_cpu.A);
label_801D:;
    /* $801D: 8D */ nes_instruction_boundary(0x801D, 4); nes_write(0x603D, g_cpu.A);
label_8020:;
    /* $8020: 85 */ nes_instruction_boundary(0x8020, 3); nes_write(0x3C, g_cpu.A);
label_8022:;
    /* $8022: 8D */ nes_instruction_boundary(0x8022, 4); nes_write(0x05FB, g_cpu.A);
label_8025:;
    /* $8025: 85 */ nes_instruction_boundary(0x8025, 3); nes_write(0xF5, g_cpu.A);
label_8027:;
    /* $8027: A2 */ nes_instruction_boundary(0x8027, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8029:;
    /* $8029: BD */ nes_instruction_boundary(0x8029, 4); g_cpu.A = nes_read((0xA045 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_802C:;
    /* $802C: 95 */ nes_instruction_boundary(0x802C, 4); nes_write((0x29 + g_cpu.X) & 0xFF, g_cpu.A);
label_802E:;
    /* $802E: CA */ nes_instruction_boundary(0x802E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_802F:;
    /* $802F: 10 */ nes_instruction_boundary(0x802F, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8029, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8029;
    }
label_8031:;
    /* $8031: A9 */ nes_instruction_boundary(0x8031, 2); g_cpu.A = 0x77; FLAG_NZ(g_cpu.A);
label_8033:;
    /* $8033: 85 */ nes_instruction_boundary(0x8033, 3); nes_write(0x3E, g_cpu.A);
label_8035:;
    /* $8035: 85 */ nes_instruction_boundary(0x8035, 3); nes_write(0x3F, g_cpu.A);
label_8037:;
    /* $8037: A9 */ nes_instruction_boundary(0x8037, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_8039:;
    /* $8039: 85 */ nes_instruction_boundary(0x8039, 3); nes_write(0x36, g_cpu.A);
label_803B:;
    /* $803B: A9 */ nes_instruction_boundary(0x803B, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_803D:;
    /* $803D: 85 */ nes_instruction_boundary(0x803D, 3); nes_write(0x35, g_cpu.A);
label_803F:;
    /* $803F: 20 */ nes_instruction_boundary(0x803F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0041); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F804(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x803F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8042:;
    /* $8042: 4C */ nes_instruction_boundary(0x8042, 3); nes_cpu_instruction_boundary(0xC061, 2); call_by_address_tail(0xC061, -1); return;
}

void func_8200_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8200_b12");
#endif
label_8200:;
    /* $8200: 20 */ nes_instruction_boundary(0x8200, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0202); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCB71, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8200, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8203:;
    /* $8203: A2 */ nes_instruction_boundary(0x8203, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_8205:;
    /* $8205: A9 */ nes_instruction_boundary(0x8205, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8207:;
    /* $8207: 9D */ nes_instruction_boundary(0x8207, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_820A:;
    /* $820A: CA */ nes_instruction_boundary(0x820A, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_820B:;
    /* $820B: 10 */ nes_instruction_boundary(0x820B, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8207, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8207;
    }
label_820D:;
    /* $820D: A2 */ nes_instruction_boundary(0x820D, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_820F:;
    /* $820F: 95 */ nes_instruction_boundary(0x820F, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_8211:;
    /* $8211: CA */ nes_instruction_boundary(0x8211, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8212:;
    /* $8212: 10 */ nes_instruction_boundary(0x8212, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x820F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_820F;
    }
label_8214:;
    /* $8214: 8E */ nes_instruction_boundary(0x8214, 4); nes_write(0x055F, g_cpu.X);
label_8217:;
    /* $8217: 8E */ nes_instruction_boundary(0x8217, 4); nes_write(0x0563, g_cpu.X);
label_821A:;
    /* $821A: E8 */ nes_instruction_boundary(0x821A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: 8E */ nes_instruction_boundary(0x821B, 4); nes_write(0x07F5, g_cpu.X);
label_821E:;
    /* $821E: 8E */ nes_instruction_boundary(0x821E, 4); nes_write(0x07F1, g_cpu.X);
label_8221:;
    /* $8221: 8E */ nes_instruction_boundary(0x8221, 4); nes_write(0x055C, g_cpu.X);
label_8224:;
    /* $8224: 8E */ nes_instruction_boundary(0x8224, 4); nes_write(0x05FB, g_cpu.X);
label_8227:;
    /* $8227: E8 */ nes_instruction_boundary(0x8227, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 8E */ nes_instruction_boundary(0x8228, 4); nes_write(0x058A, g_cpu.X);
label_822B:;
    /* $822B: 8E */ nes_instruction_boundary(0x822B, 4); nes_write(0x07F4, g_cpu.X);
label_822E:;
    /* $822E: A9 */ nes_instruction_boundary(0x822E, 2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_8230:;
    /* $8230: 8D */ nes_instruction_boundary(0x8230, 4); nes_write(0x0597, g_cpu.A);
label_8233:;
    /* $8233: AE */ nes_instruction_boundary(0x8233, 4); g_cpu.X = nes_read(0x6601); FLAG_NZ(g_cpu.X);
label_8236:;
    /* $8236: BD */ nes_instruction_boundary(0x8236, 4); g_cpu.A = nes_read((0xA2CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8239:;
    /* $8239: 8D */ nes_instruction_boundary(0x8239, 4); nes_write(0x055A, g_cpu.A);
label_823C:;
    /* $823C: BD */ nes_instruction_boundary(0x823C, 4); g_cpu.A = nes_read((0xA2D6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: 8D */ nes_instruction_boundary(0x823F, 4); nes_write(0x055B, g_cpu.A);
label_8242:;
    /* $8242: BD */ nes_instruction_boundary(0x8242, 4); g_cpu.A = nes_read((0xA2DE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8245:;
    /* $8245: 8D */ nes_instruction_boundary(0x8245, 4); nes_write(0x055C, g_cpu.A);
label_8248:;
    /* $8248: BD */ nes_instruction_boundary(0x8248, 4); g_cpu.A = nes_read((0xA2E6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_824B:;
    /* $824B: 8D */ nes_instruction_boundary(0x824B, 4); nes_write(0x055D, g_cpu.A);
label_824E:;
    /* $824E: BD */ nes_instruction_boundary(0x824E, 4); g_cpu.A = nes_read((0xA2AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8251:;
    /* $8251: 8D */ nes_instruction_boundary(0x8251, 4); nes_write(0x05E0, g_cpu.A);
label_8254:;
    /* $8254: BD */ nes_instruction_boundary(0x8254, 4); g_cpu.A = nes_read((0xA2B6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8257:;
    /* $8257: 8D */ nes_instruction_boundary(0x8257, 4); nes_write(0x05E3, g_cpu.A);
label_825A:;
    /* $825A: BD */ nes_instruction_boundary(0x825A, 4); g_cpu.A = nes_read((0xA2BE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_825D:;
    /* $825D: 85 */ nes_instruction_boundary(0x825D, 3); nes_write(0xE8, g_cpu.A);
label_825F:;
    /* $825F: BD */ nes_instruction_boundary(0x825F, 4); g_cpu.A = nes_read((0xA2C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8262:;
    /* $8262: 85 */ nes_instruction_boundary(0x8262, 3); nes_write(0xE9, g_cpu.A);
label_8264:;
    /* $8264: A9 */ nes_instruction_boundary(0x8264, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8266:;
    /* $8266: 8D */ nes_instruction_boundary(0x8266, 4); nes_write(0x05EA, g_cpu.A);
label_8269:;
    /* $8269: A9 */ nes_instruction_boundary(0x8269, 2); g_cpu.A = 0x77; FLAG_NZ(g_cpu.A);
label_826B:;
    /* $826B: 8D */ nes_instruction_boundary(0x826B, 4); nes_write(0x003E, g_cpu.A);
label_826E:;
    /* $826E: 8D */ nes_instruction_boundary(0x826E, 4); nes_write(0x003F, g_cpu.A);
label_8271:;
    /* $8271: A0 */ nes_instruction_boundary(0x8271, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8273:;
    /* $8273: 8C */ nes_instruction_boundary(0x8273, 4); nes_write(0x603D, g_cpu.Y);
label_8276:;
    /* $8276: B1 */ nes_instruction_boundary(0x8276, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8278:;
    /* $8278: 85 */ nes_instruction_boundary(0x8278, 3); nes_write(0xE7, g_cpu.A);
label_827A:;
    /* $827A: 85 */ nes_instruction_boundary(0x827A, 3); nes_write(0xE6, g_cpu.A);
label_827C:;
    /* $827C: C8 */ nes_instruction_boundary(0x827C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_827D:;
    /* $827D: B1 */ nes_instruction_boundary(0x827D, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_827F:;
    /* $827F: 8D */ nes_instruction_boundary(0x827F, 4); nes_write(0x6602, g_cpu.A);
label_8282:;
    /* $8282: 60 */ nes_instruction_boundary(0x8282, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8B33_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B33_b12");
#endif
label_8B33:;
    /* $8B33: 11 */ nes_instruction_boundary(0x8B33, 5); g_cpu.A |= nes_read((nes_read16zp(0xE0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B35:;
    /* $8B35: 05 */ nes_instruction_boundary(0x8B35, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8B37:;
    /* $8B37: 11 */ nes_instruction_boundary(0x8B37, 5); g_cpu.A |= nes_read((nes_read16zp(0xE1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B39:;
    /* $8B39: 05 */ nes_instruction_boundary(0x8B39, 3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8B3B:;
    /* $8B3B: 08 */ nes_instruction_boundary(0x8B3B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B3C:;
    /* $8B3C: 69 */ nes_instruction_boundary(0x8B3C, 2); { uint16_t r = g_cpu.A + 0xAA + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xAA); g_cpu.A=r&0xFF; }
label_8B3E:;
    /* $8B3E: 18 */ nes_instruction_boundary(0x8B3E, 2); g_cpu.C = 0;
label_8B3F:;
    /* $8B3F: D0 */ nes_instruction_boundary(0x8B3F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B20), 12); return; }
label_8B41:;
    /* $8B41: AA */ nes_instruction_boundary(0x8B41, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8B42:;
    /* $8B42: 00 */ nes_instruction_boundary(0x8B42, 7); nes_brk_executed(0x8B42); return;
}

void func_8C57_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8C5A;
    }
label_8C57:;
    /* $8C57: D9 */ nes_instruction_boundary(0x8C57, 4); { uint8_t m=nes_read((0x14B2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C5A:;
    /* $8C5A: 20 */ nes_instruction_boundary(0x8C5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C5D:;
    /* $8C5D: 20 */ nes_instruction_boundary(0x8C5D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C60:;
    /* $8C60: 20 */ nes_instruction_boundary(0x8C60, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C63:;
    /* $8C63: 4C */ nes_instruction_boundary(0x8C63, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8C57_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C57_b12");
#endif
    func_8C57_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C5A_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C5A_b12");
#endif
    func_8C57_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACAE_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACAE_b12");
#endif
label_ACAE:;
    /* $ACAE: 8D */ nes_instruction_boundary(0xACAE, 4); nes_write(0x0192, g_cpu.A);
label_ACB1:;
    /* $ACB1: 8D */ nes_instruction_boundary(0xACB1, 4); nes_write(0x0196, g_cpu.A);
label_ACB4:;
    /* $ACB4: 8D */ nes_instruction_boundary(0xACB4, 4); nes_write(0x019A, g_cpu.A);
label_ACB7:;
    /* $ACB7: 8D */ nes_instruction_boundary(0xACB7, 4); nes_write(0x019E, g_cpu.A);
label_ACBA:;
    /* $ACBA: 60 */ nes_instruction_boundary(0xACBA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8CAE_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CAE_b12");
#endif
label_8CAE:;
    /* $8CAE: A9 */ nes_instruction_boundary(0x8CAE, 2); g_cpu.A = 0xB7; FLAG_NZ(g_cpu.A);
label_8CB0:;
    /* $8CB0: A0 */ nes_instruction_boundary(0x8CB0, 2); g_cpu.Y = 0xAC; FLAG_NZ(g_cpu.Y);
label_8CB2:;
    /* $8CB2: A2 */ nes_instruction_boundary(0x8CB2, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_8CB4:;
    /* $8CB4: 4C */ nes_instruction_boundary(0x8CB4, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 12); return;
}

void func_9424_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9424_b12");
#endif
label_9424:;
    /* $9424: 8E */ nes_instruction_boundary(0x9424, 4); nes_write(0x05E3, g_cpu.X);
label_9427:;
    /* $9427: BD */ nes_instruction_boundary(0x9427, 4); g_cpu.A = nes_read((0xE3CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_942A:;
    /* $942A: 8D */ nes_instruction_boundary(0x942A, 4); nes_write(0x05E8, g_cpu.A);
label_942D:;
    /* $942D: AE */ nes_instruction_boundary(0x942D, 4); g_cpu.X = nes_read(0x61CB); FLAG_NZ(g_cpu.X);
label_9430:;
    /* $9430: EE */ nes_instruction_boundary(0x9430, 6); { uint16_t a=0x61CB; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9433:;
    /* $9433: BD */ nes_instruction_boundary(0x9433, 4); g_cpu.A = nes_read((0xB43C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9436:;
    /* $9436: A6 */ nes_instruction_boundary(0x9436, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_9438:;
    /* $9438: 9D */ nes_instruction_boundary(0x9438, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_943B:;
    /* $943B: 60 */ nes_instruction_boundary(0x943B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8320_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8320_b12");
#endif
label_8320:;
    /* $8320: 8A */ nes_instruction_boundary(0x8320, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8321:;
    /* $8321: 05 */ nes_instruction_boundary(0x8321, 3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8323:;
    /* $8323: 06 */ nes_instruction_boundary(0x8323, 5); { uint16_t a=0xFA; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8325:;
    /* $8325: 06 */ nes_instruction_boundary(0x8325, 5); { uint16_t a=0x7F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8327:;
    /* $8327: 11 */ nes_instruction_boundary(0x8327, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8329:;
    /* $8329: 05 */ nes_instruction_boundary(0x8329, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_832B:;
    /* $832B: 06 */ nes_instruction_boundary(0x832B, 5); { uint16_t a=0x84; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_832D:;
    /* $832D: 11 */ nes_instruction_boundary(0x832D, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_832F:;
    /* $832F: 05 */ nes_instruction_boundary(0x832F, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8331:;
    /* $8331: 06 */ nes_instruction_boundary(0x8331, 5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8333:;
    /* $8333: 11 */ nes_instruction_boundary(0x8333, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8335:;
    /* $8335: 05 */ nes_instruction_boundary(0x8335, 3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_8337:;
    /* $8337: 06 */ nes_instruction_boundary(0x8337, 5); { uint16_t a=0xFA; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8339:;
    /* $8339: 06 */ nes_instruction_boundary(0x8339, 5); { uint16_t a=0xA8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_833B:;
    /* $833B: 11 */ nes_instruction_boundary(0x833B, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_833D:;
    /* $833D: 05 */ nes_instruction_boundary(0x833D, 3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_833F:;
    /* $833F: 06 */ nes_instruction_boundary(0x833F, 5); { uint16_t a=0xFA; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8341:;
    /* $8341: 06 */ nes_instruction_boundary(0x8341, 5); { uint16_t a=0xC8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8343:;
    /* $8343: 11 */ nes_instruction_boundary(0x8343, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8345:;
    /* $8345: 05 */ nes_instruction_boundary(0x8345, 3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_8347:;
    /* $8347: 06 */ nes_instruction_boundary(0x8347, 5); { uint16_t a=0xFA; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8349:;
    /* $8349: 11 */ nes_instruction_boundary(0x8349, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_834B:;
    /* $834B: 05 */ nes_instruction_boundary(0x834B, 3); g_cpu.A |= nes_read(0x09); FLAG_NZ(g_cpu.A);
label_834D:;
    /* $834D: 06 */ nes_instruction_boundary(0x834D, 5); { uint16_t a=0xC0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_834F:;
    /* $834F: 11 */ nes_instruction_boundary(0x834F, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8351:;
    /* $8351: 05 */ nes_instruction_boundary(0x8351, 3); g_cpu.A |= nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_8353:;
    /* $8353: 06 */ nes_instruction_boundary(0x8353, 5); { uint16_t a=0xE8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8355:;
    /* $8355: 11 */ nes_instruction_boundary(0x8355, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8357:;
    /* $8357: 05 */ nes_instruction_boundary(0x8357, 3); g_cpu.A |= nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_8359:;
    /* $8359: 06 */ nes_instruction_boundary(0x8359, 5); { uint16_t a=0xFA; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_835B:;
    /* $835B: 06 */ nes_instruction_boundary(0x835B, 5); { uint16_t a=0x40; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_835D:;
    /* $835D: 11 */ nes_instruction_boundary(0x835D, 5); g_cpu.A |= nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_835F:;
    /* $835F: 05 */ nes_instruction_boundary(0x835F, 3); g_cpu.A |= nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_8361:;
    /* $8361: 11 */ nes_instruction_boundary(0x8361, 5); g_cpu.A |= nes_read((nes_read16zp(0x43) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8363:;
    /* $8363: 00 */ nes_instruction_boundary(0x8363, 7); nes_brk_executed(0x8363); return;
}

void func_8BD5_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BD5_b12");
#endif
label_8BD5:;
    /* $8BD5: 20 */ nes_instruction_boundary(0x8BD5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BD8:;
    /* $8BD8: 4C */ nes_instruction_boundary(0x8BD8, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_9644_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9644_b12");
#endif
label_9644:;
    /* $9644: 05 */ nes_instruction_boundary(0x9644, 3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9646:;
    /* $9646: F6 */ nes_instruction_boundary(0x9646, 6); { uint16_t a=(0x05 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9648:;
    /* $9648: D0 */ nes_instruction_boundary(0x9648, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_965C; }
label_964A:;
    /* $964A: A5 */ nes_instruction_boundary(0x964A, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_964C:;
    /* $964C: 29 */ nes_instruction_boundary(0x964C, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_964E:;
    /* $964E: F0 */ nes_instruction_boundary(0x964E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_965C; }
label_9650:;
    /* $9650: A9 */ nes_instruction_boundary(0x9650, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_9652:;
    /* $9652: A2 */ nes_instruction_boundary(0x9652, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_9654:;
    /* $9654: 20 */ nes_instruction_boundary(0x9654, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1656); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8846, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9654, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9657:;
    /* $9657: A9 */ nes_instruction_boundary(0x9657, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_9659:;
    /* $9659: 8D */ nes_instruction_boundary(0x9659, 4); nes_write(0x05F6, g_cpu.A);
label_965C:;
    /* $965C: A2 */ nes_instruction_boundary(0x965C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_965E:;
    /* $965E: A5 */ nes_instruction_boundary(0x965E, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_9660:;
    /* $9660: 29 */ nes_instruction_boundary(0x9660, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_9662:;
    /* $9662: F0 */ nes_instruction_boundary(0x9662, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9665; }
label_9664:;
    /* $9664: E8 */ nes_instruction_boundary(0x9664, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9665:;
    /* $9665: BC */ nes_instruction_boundary(0x9665, 4); g_cpu.Y = nes_read((0xB66B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9668:;
    /* $9668: 4C */ nes_instruction_boundary(0x9668, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 12); return;
}

void func_B644_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B644_b12");
#endif
label_B644:;
    /* $B644: AD */ nes_instruction_boundary(0xB644, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B647:;
    /* $B647: 0D */ nes_instruction_boundary(0xB647, 4); g_cpu.A |= nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B64A:;
    /* $B64A: D0 */ nes_instruction_boundary(0xB64A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B656; }
label_B64C:;
    /* $B64C: CA */ nes_instruction_boundary(0xB64C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B64D:;
    /* $B64D: AD */ nes_instruction_boundary(0xB64D, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_B650:;
    /* $B650: 0D */ nes_instruction_boundary(0xB650, 4); g_cpu.A |= nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_B653:;
    /* $B653: D0 */ nes_instruction_boundary(0xB653, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B656; }
label_B655:;
    /* $B655: CA */ nes_instruction_boundary(0xB655, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B656:;
    /* $B656: 8A */ nes_instruction_boundary(0xB656, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B657:;
    /* $B657: 60 */ nes_instruction_boundary(0xB657, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A6E_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A6E_b12");
#endif
label_8A6E:;
    /* $8A6E: AE */ nes_instruction_boundary(0x8A6E, 4); g_cpu.X = nes_read(0x61CB); FLAG_NZ(g_cpu.X);
label_8A71:;
    /* $8A71: F0 */ nes_instruction_boundary(0x8A71, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8A78; }
label_8A73:;
    /* $8A73: CE */ nes_instruction_boundary(0x8A73, 6); { uint16_t a=0x61CB; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A76:;
    /* $8A76: 10 */ nes_instruction_boundary(0x8A76, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8A8A; }
label_8A78:;
    /* $8A78: AD */ nes_instruction_boundary(0x8A78, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_8A7B:;
    /* $8A7B: 48 */ nes_instruction_boundary(0x8A7B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A7C:;
    /* $8A7C: 20 */ nes_instruction_boundary(0x8A7C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7F:;
    /* $8A7F: 68 */ nes_instruction_boundary(0x8A7F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A80:;
    /* $8A80: 4D */ nes_instruction_boundary(0x8A80, 4); g_cpu.A ^= nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_8A83:;
    /* $8A83: 10 */ nes_instruction_boundary(0x8A83, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8A8A; }
label_8A85:;
    /* $8A85: A9 */ nes_instruction_boundary(0x8A85, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8A87:;
    /* $8A87: 8D */ nes_instruction_boundary(0x8A87, 4); nes_write(0x61CB, g_cpu.A);
label_8A8A:;
    /* $8A8A: 20 */ nes_instruction_boundary(0x8A8A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A8C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAD2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A8A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A8D:;
    /* $8A8D: 20 */ nes_instruction_boundary(0x8A8D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A8F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A8D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A90:;
    /* $8A90: 20 */ nes_instruction_boundary(0x8A90, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A92); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9128, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A90, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A93:;
    /* $8A93: B0 */ nes_instruction_boundary(0x8A93, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8A9A; }
label_8A95:;
    /* $8A95: 20 */ nes_instruction_boundary(0x8A95, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C39, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A98:;
    /* $8A98: 90 */ nes_instruction_boundary(0x8A98, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8ABC; }
label_8A9A:;
    /* $8A9A: AD */ nes_instruction_boundary(0x8A9A, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_8A9D:;
    /* $8A9D: 69 */ nes_instruction_boundary(0x8A9D, 2); { uint16_t r = g_cpu.A + 0x7F + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x7F); g_cpu.A=r&0xFF; }
label_8A9F:;
    /* $8A9F: 8D */ nes_instruction_boundary(0x8A9F, 4); nes_write(0x61DD, g_cpu.A);
label_8AA2:;
    /* $8AA2: AD */ nes_instruction_boundary(0x8AA2, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_8AA5:;
    /* $8AA5: 49 */ nes_instruction_boundary(0x8AA5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8AA7:;
    /* $8AA7: 18 */ nes_instruction_boundary(0x8AA7, 2); g_cpu.C = 0;
label_8AA8:;
    /* $8AA8: 69 */ nes_instruction_boundary(0x8AA8, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8AAA:;
    /* $8AAA: 8D */ nes_instruction_boundary(0x8AAA, 4); nes_write(0x05B9, g_cpu.A);
label_8AAD:;
    /* $8AAD: AD */ nes_instruction_boundary(0x8AAD, 4); g_cpu.A = nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_8AB0:;
    /* $8AB0: 49 */ nes_instruction_boundary(0x8AB0, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8AB2:;
    /* $8AB2: 69 */ nes_instruction_boundary(0x8AB2, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8AB4:;
    /* $8AB4: 8D */ nes_instruction_boundary(0x8AB4, 4); nes_write(0x05BA, g_cpu.A);
label_8AB7:;
    /* $8AB7: A9 */ nes_instruction_boundary(0x8AB7, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8AB9:;
    /* $8AB9: 8D */ nes_instruction_boundary(0x8AB9, 4); nes_write(0x61CB, g_cpu.A);
label_8ABC:;
    /* $8ABC: 20 */ nes_instruction_boundary(0x8ABC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ABC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ABF:;
    /* $8ABF: 20 */ nes_instruction_boundary(0x8ABF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ABF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AC2:;
    /* $8AC2: 20 */ nes_instruction_boundary(0x8AC2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AC5:;
    /* $8AC5: 90 */ nes_instruction_boundary(0x8AC5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8ACC; }
label_8AC7:;
    /* $8AC7: A2 */ nes_instruction_boundary(0x8AC7, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_8AC9:;
    /* $8AC9: 4C */ nes_instruction_boundary(0x8AC9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8ACC:;
    /* $8ACC: 20 */ nes_instruction_boundary(0x8ACC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ACE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB23, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ACC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ACF:;
    /* $8ACF: 4C */ nes_instruction_boundary(0x8ACF, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_A02A_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A02A_b12");
#endif
label_A02A:;
    /* $A02A: 50 */ nes_instruction_boundary(0xA02A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A034; }
label_A02C:;
    /* $A02C: 06 */ nes_instruction_boundary(0xA02C, 5); { uint16_t a=0x1B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A02E:;
    /* $A02E: D0 */ nes_instruction_boundary(0xA02E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x007D), 12); return; }
label_A030:;
    /* $A030: 88 */ nes_instruction_boundary(0xA030, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A031:;
    /* $A031: 08 */ nes_instruction_boundary(0xA031, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A032:;
    /* $A032: 16 */ nes_instruction_boundary(0xA032, 6); { uint16_t a=(0xAD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A034:;
    /* $A034: 19 */ nes_instruction_boundary(0xA034, 4); g_cpu.A |= nes_read((0x0E50 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A037:;
    /* $A037: D0 */ nes_instruction_boundary(0xA037, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0084), 12); return; }
label_A039:;
    /* $A039: DE */ nes_instruction_boundary(0xA039, 7); { uint16_t a=(0x0D05 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A03C:;
    /* $A03C: 00 */ nes_instruction_boundary(0xA03C, 7); nes_brk_executed(0xA03C); return;
label_A03D:; return;
label_A03E:; return;
label_A040:; return;
label_A043:; return;
label_A045:; return;
label_A047:; return;
label_A04A:; return;
label_A04C:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A054:; return;
label_A057:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A061:; return;
label_A063:; return;
label_A065:; return;
label_A067:; return;
label_A06A:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A072:; return;
label_A074:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07C:; return;
label_A07E:; return;
label_A080:; return;
label_A083:; return;
label_A086:; return;
label_A089:; return;
label_A08B:; return;
label_A08D:; return;
label_A08E:; return;
label_A08F:; return;
label_A090:; return;
label_A093:; return;
label_A095:; return;
label_A098:; return;
label_A09A:; return;
label_A09D:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A4:; return;
label_A0A7:; return;
label_A0A8:; return;
label_A0AB:; return;
label_A0AD:; return;
label_A0AF:; return;
label_A0B0:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0C0:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0CA:; return;
label_A0CB:; return;
label_A0CC:; return;
label_A0CE:; return;
label_A0D0:; return;
label_A0D3:; return;
label_A0D4:; return;
label_A0D5:; return;
label_A0D8:; return;
label_A0D9:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0DF:; return;
label_A0E1:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F4:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A119:; return;
label_A11B:; return;
label_A11D:; return;
label_A11F:; return;
label_A121:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12D:; return;
label_A12F:; return;
label_A132:; return;
label_A134:; return;
label_A135:; return;
label_A137:; return;
label_A138:; return;
label_A13A:; return;
label_A13C:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A146:; return;
label_A147:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14D:; return;
label_A14F:; return;
label_A152:; return;
label_A154:; return;
label_A156:; return;
label_A158:; return;
label_A159:; return;
label_A15A:; return;
label_A15B:; return;
label_A15E:; return;
label_A15F:; return;
label_A162:; return;
label_A163:; return;
label_A165:; return;
label_A168:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A170:; return;
label_A171:; return;
label_A172:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A17E:; return;
label_A17F:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A186:; return;
label_A189:; return;
label_A18C:; return;
label_A18E:; return;
label_A18F:; return;
label_A190:; return;
label_A193:; return;
label_A194:; return;
label_A195:; return;
label_A196:; return;
label_A198:; return;
label_A199:; return;
label_A19A:; return;
label_A19B:; return;
label_A19D:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A4:; return;
label_A1A7:; return;
label_A1AA:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B3:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CE:; return;
label_A1D1:; return;
label_A1D2:; return;
label_A1D4:; return;
label_A1D6:; return;
label_A1D8:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E0:; return;
label_A1E3:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F4:; return;
label_A1F5:; return;
label_A1F6:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A1FF:; return;
label_A202:; return;
label_A205:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20E:; return;
label_A210:; return;
label_A211:; return;
label_A213:; return;
label_A214:; return;
label_A216:; return;
label_A218:; return;
label_A21A:; return;
label_A21D:; return;
label_A21F:; return;
label_A222:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22A:; return;
label_A22B:; return;
label_A22C:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A234:; return;
label_A235:; return;
label_A236:; return;
label_A237:; return;
label_A239:; return;
label_A23B:; return;
label_A23D:; return;
label_A23F:; return;
label_A240:; return;
label_A242:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A249:; return;
label_A24B:; return;
label_A24D:; return;
label_A24F:; return;
label_A251:; return;
label_A252:; return;
label_A253:; return;
label_A255:; return;
label_A256:; return;
label_A259:; return;
label_A25B:; return;
label_A25C:; return;
label_A25D:; return;
label_A25F:; return;
label_A260:; return;
label_A263:; return;
label_A265:; return;
label_A266:; return;
label_A267:; return;
label_A269:; return;
label_A26A:; return;
label_A26C:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A275:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A27A:; return;
label_A27C:; return;
label_A27E:; return;
label_A280:; return;
label_A282:; return;
label_A283:; return;
label_A286:; return;
label_A289:; return;
label_A28B:; return;
label_A28C:; return;
label_A28D:; return;
label_A290:; return;
label_A293:; return;
label_A296:; return;
label_A298:; return;
label_A299:; return;
label_A29C:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A4:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BA:; return;
label_A2BC:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CA:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D6:; return;
label_A2D8:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E3:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E6:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EE:; return;
label_A2F0:; return;
label_A2F2:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FA:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A302:; return;
label_A304:; return;
label_A306:; return;
label_A307:; return;
label_A308:; return;
label_A309:; return;
label_A30A:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A316:; return;
label_A319:; return;
label_A31B:; return;
label_A31D:; return;
label_A31F:; return;
label_A320:; return;
label_A323:; return;
label_A324:; return;
label_A326:; return;
label_A327:; return;
label_A329:; return;
label_A32C:; return;
label_A32D:; return;
label_A32E:; return;
label_A330:; return;
label_A332:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A338:; return;
label_A33A:; return;
label_A33C:; return;
label_A33E:; return;
label_A340:; return;
label_A342:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A349:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A351:; return;
label_A353:; return;
label_A355:; return;
label_A356:; return;
label_A358:; return;
label_A35B:; return;
label_A35E:; return;
label_A360:; return;
label_A363:; return;
label_A364:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36B:; return;
label_A36C:; return;
label_A36E:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A378:; return;
label_A37B:; return;
label_A37D:; return;
label_A37F:; return;
label_A381:; return;
label_A383:; return;
label_A384:; return;
label_A386:; return;
label_A389:; return;
label_A38C:; return;
label_A38E:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A399:; return;
label_A39C:; return;
label_A39E:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AC:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C4:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CC:; return;
label_A3CD:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D2:; return;
label_A3D5:; return;
label_A3D6:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3D9:; return;
label_A3DB:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E5:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A400:; return;
label_A402:; return;
label_A404:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40D:; return;
label_A40F:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A416:; return;
label_A418:; return;
label_A41A:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A421:; return;
label_A423:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A431:; return;
label_A432:; return;
label_A434:; return;
label_A435:; return;
label_A438:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A440:; return;
label_A442:; return;
label_A445:; return;
label_A448:; return;
label_A44A:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A452:; return;
label_A454:; return;
label_A457:; return;
label_A458:; return;
label_A45A:; return;
label_A45C:; return;
label_A45E:; return;
label_A460:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A469:; return;
label_A46A:; return;
label_A46B:; return;
label_A46C:; return;
label_A46D:; return;
label_A46F:; return;
label_A472:; return;
label_A473:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47C:; return;
label_A47D:; return;
label_A47F:; return;
label_A480:; return;
label_A481:; return;
label_A483:; return;
label_A484:; return;
label_A487:; return;
label_A489:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A493:; return;
label_A495:; return;
label_A496:; return;
label_A498:; return;
label_A499:; return;
label_A49B:; return;
label_A49D:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A3:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B3:; return;
label_A4B4:; return;
label_A4B5:; return;
label_A4B6:; return;
label_A4B7:; return;
label_A4B8:; return;
label_A4BA:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4BF:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C6:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CE:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4DE:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E1:; return;
label_A4E2:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FA:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A505:; return;
label_A508:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51A:; return;
label_A51B:; return;
label_A51C:; return;
label_A51F:; return;
label_A522:; return;
label_A525:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A52A:; return;
label_A52B:; return;
label_A52C:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A531:; return;
label_A532:; return;
label_A534:; return;
label_A535:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53D:; return;
label_A540:; return;
label_A541:; return;
label_A542:; return;
label_A544:; return;
label_A547:; return;
label_A548:; return;
label_A54B:; return;
label_A54C:; return;
label_A54E:; return;
label_A54F:; return;
label_A550:; return;
label_A552:; return;
label_A555:; return;
label_A557:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A55F:; return;
label_A562:; return;
label_A563:; return;
label_A566:; return;
label_A568:; return;
label_A56A:; return;
label_A56C:; return;
label_A56E:; return;
label_A570:; return;
label_A572:; return;
label_A575:; return;
label_A576:; return;
label_A578:; return;
label_A579:; return;
label_A57C:; return;
label_A57E:; return;
label_A57F:; return;
label_A581:; return;
label_A583:; return;
label_A584:; return;
label_A587:; return;
label_A588:; return;
label_A589:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A593:; return;
label_A594:; return;
label_A597:; return;
label_A598:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A0:; return;
label_A5A3:; return;
label_A5A6:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CF:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FB:; return;
label_A5FE:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60C:; return;
label_A60F:; return;
label_A610:; return;
label_A612:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A662:; return;
label_A664:; return;
label_A666:; return;
label_A668:; return;
label_A66B:; return;
label_A66E:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A678:; return;
label_A679:; return;
label_A67B:; return;
label_A67C:; return;
label_A67E:; return;
label_A67F:; return;
label_A681:; return;
label_A682:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68D:; return;
label_A68E:; return;
label_A68F:; return;
label_A690:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A696:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69B:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DD:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F1:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A701:; return;
label_A702:; return;
label_A704:; return;
label_A707:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71C:; return;
label_A71D:; return;
label_A71E:; return;
label_A71F:; return;
label_A720:; return;
label_A722:; return;
label_A723:; return;
label_A725:; return;
label_A727:; return;
label_A728:; return;
label_A729:; return;
label_A72A:; return;
label_A72B:; return;
label_A72D:; return;
label_A72E:; return;
label_A730:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A737:; return;
label_A73A:; return;
label_A73D:; return;
label_A740:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A74A:; return;
label_A74D:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75B:; return;
label_A75C:; return;
label_A75F:; return;
label_A760:; return;
label_A763:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77D:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78D:; return;
label_A78F:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A798:; return;
label_A799:; return;
label_A79A:; return;
label_A79B:; return;
label_A79D:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7E1:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A802:; return;
label_A805:; return;
label_A808:; return;
label_A80B:; return;
label_A80E:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81B:; return;
label_A81C:; return;
label_A81D:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A826:; return;
label_A828:; return;
label_A829:; return;
label_A82A:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A835:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83E:; return;
label_A840:; return;
label_A842:; return;
label_A844:; return;
label_A847:; return;
label_A84A:; return;
label_A84D:; return;
label_A84E:; return;
label_A850:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A858:; return;
label_A85A:; return;
label_A85B:; return;
label_A85D:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A872:; return;
label_A875:; return;
label_A877:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A880:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A888:; return;
label_A88B:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A891:; return;
label_A892:; return;
label_A893:; return;
label_A894:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89A:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F5:; return;
label_A8F7:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FF:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A907:; return;
label_A90A:; return;
label_A90D:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91F:; return;
label_A922:; return;
label_A925:; return;
label_A927:; return;
label_A928:; return;
label_A929:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A931:; return;
label_A934:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A949:; return;
label_A94A:; return;
label_A94C:; return;
label_A94F:; return;
label_A951:; return;
label_A952:; return;
label_A953:; return;
label_A954:; return;
label_A956:; return;
label_A959:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A979:; return;
label_A97B:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A985:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA13:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA31:; return;
label_AA32:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA45:; return;
label_AA46:; return;
label_AA47:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA76:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA92:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB13:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB56:; return;
label_AB57:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB62:; return;
label_AB65:; return;
label_AB67:; return;
label_AB6A:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC13:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC64:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC77:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC86:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD03:; return;
label_AD04:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD14:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD72:; return;
label_AD74:; return;
label_AD75:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD88:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD92:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE5:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE13:; return;
label_AE14:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2A:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE53:; return;
label_AE56:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE62:; return;
label_AE65:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7E:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE96:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC5:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECB:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF24:; return;
label_AF27:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF32:; return;
label_AF34:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF75:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF95:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD2:; return;
label_AFD3:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEB:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFFB:; return;
}

void func_B7B8_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7B8_b12");
#endif
label_B7B8:;
    /* $B7B8: 2E */ nes_instruction_boundary(0xB7B8, 6); { uint16_t a=0x9080; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7BB:;
    /* $B7BB: 0E */ nes_instruction_boundary(0xB7BB, 6); { uint16_t a=0x6EA6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7BE:;
    /* $B7BE: A9 */ nes_instruction_boundary(0xB7BE, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B7C0:;
    /* $B7C0: 8D */ nes_instruction_boundary(0xB7C0, 4); nes_write(0x6031, g_cpu.A);
label_B7C3:;
    /* $B7C3: A9 */ nes_instruction_boundary(0xB7C3, 2); g_cpu.A = 0x9B; FLAG_NZ(g_cpu.A);
label_B7C5:;
    /* $B7C5: A0 */ nes_instruction_boundary(0xB7C5, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_B7C7:;
    /* $B7C7: 4C */ nes_instruction_boundary(0xB7C7, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_81F7_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8282;
    }
label_81F7:;
    /* $81F7: 8D */ nes_instruction_boundary(0x81F7, 4); nes_write(0x6601, g_cpu.A);
label_81FA:;
    /* $81FA: 20 */ nes_instruction_boundary(0x81FA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81FD:;
    /* $81FD: 20 */ nes_instruction_boundary(0x81FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E298(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8200:;
    /* $8200: 20 */ nes_instruction_boundary(0x8200, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0202); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCB71, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8200, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8203:;
    /* $8203: A2 */ nes_instruction_boundary(0x8203, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_8205:;
    /* $8205: A9 */ nes_instruction_boundary(0x8205, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8207:;
    /* $8207: 9D */ nes_instruction_boundary(0x8207, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_820A:;
    /* $820A: CA */ nes_instruction_boundary(0x820A, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_820B:;
    /* $820B: 10 */ nes_instruction_boundary(0x820B, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8207, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8207;
    }
label_820D:;
    /* $820D: A2 */ nes_instruction_boundary(0x820D, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_820F:;
    /* $820F: 95 */ nes_instruction_boundary(0x820F, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_8211:;
    /* $8211: CA */ nes_instruction_boundary(0x8211, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8212:;
    /* $8212: 10 */ nes_instruction_boundary(0x8212, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x820F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_820F;
    }
label_8214:;
    /* $8214: 8E */ nes_instruction_boundary(0x8214, 4); nes_write(0x055F, g_cpu.X);
label_8217:;
    /* $8217: 8E */ nes_instruction_boundary(0x8217, 4); nes_write(0x0563, g_cpu.X);
label_821A:;
    /* $821A: E8 */ nes_instruction_boundary(0x821A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: 8E */ nes_instruction_boundary(0x821B, 4); nes_write(0x07F5, g_cpu.X);
label_821E:;
    /* $821E: 8E */ nes_instruction_boundary(0x821E, 4); nes_write(0x07F1, g_cpu.X);
label_8221:;
    /* $8221: 8E */ nes_instruction_boundary(0x8221, 4); nes_write(0x055C, g_cpu.X);
label_8224:;
    /* $8224: 8E */ nes_instruction_boundary(0x8224, 4); nes_write(0x05FB, g_cpu.X);
label_8227:;
    /* $8227: E8 */ nes_instruction_boundary(0x8227, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 8E */ nes_instruction_boundary(0x8228, 4); nes_write(0x058A, g_cpu.X);
label_822B:;
    /* $822B: 8E */ nes_instruction_boundary(0x822B, 4); nes_write(0x07F4, g_cpu.X);
label_822E:;
    /* $822E: A9 */ nes_instruction_boundary(0x822E, 2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_8230:;
    /* $8230: 8D */ nes_instruction_boundary(0x8230, 4); nes_write(0x0597, g_cpu.A);
label_8233:;
    /* $8233: AE */ nes_instruction_boundary(0x8233, 4); g_cpu.X = nes_read(0x6601); FLAG_NZ(g_cpu.X);
label_8236:;
    /* $8236: BD */ nes_instruction_boundary(0x8236, 4); g_cpu.A = nes_read((0xA2CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8239:;
    /* $8239: 8D */ nes_instruction_boundary(0x8239, 4); nes_write(0x055A, g_cpu.A);
label_823C:;
    /* $823C: BD */ nes_instruction_boundary(0x823C, 4); g_cpu.A = nes_read((0xA2D6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: 8D */ nes_instruction_boundary(0x823F, 4); nes_write(0x055B, g_cpu.A);
label_8242:;
    /* $8242: BD */ nes_instruction_boundary(0x8242, 4); g_cpu.A = nes_read((0xA2DE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8245:;
    /* $8245: 8D */ nes_instruction_boundary(0x8245, 4); nes_write(0x055C, g_cpu.A);
label_8248:;
    /* $8248: BD */ nes_instruction_boundary(0x8248, 4); g_cpu.A = nes_read((0xA2E6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_824B:;
    /* $824B: 8D */ nes_instruction_boundary(0x824B, 4); nes_write(0x055D, g_cpu.A);
label_824E:;
    /* $824E: BD */ nes_instruction_boundary(0x824E, 4); g_cpu.A = nes_read((0xA2AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8251:;
    /* $8251: 8D */ nes_instruction_boundary(0x8251, 4); nes_write(0x05E0, g_cpu.A);
label_8254:;
    /* $8254: BD */ nes_instruction_boundary(0x8254, 4); g_cpu.A = nes_read((0xA2B6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8257:;
    /* $8257: 8D */ nes_instruction_boundary(0x8257, 4); nes_write(0x05E3, g_cpu.A);
label_825A:;
    /* $825A: BD */ nes_instruction_boundary(0x825A, 4); g_cpu.A = nes_read((0xA2BE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_825D:;
    /* $825D: 85 */ nes_instruction_boundary(0x825D, 3); nes_write(0xE8, g_cpu.A);
label_825F:;
    /* $825F: BD */ nes_instruction_boundary(0x825F, 4); g_cpu.A = nes_read((0xA2C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8262:;
    /* $8262: 85 */ nes_instruction_boundary(0x8262, 3); nes_write(0xE9, g_cpu.A);
label_8264:;
    /* $8264: A9 */ nes_instruction_boundary(0x8264, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8266:;
    /* $8266: 8D */ nes_instruction_boundary(0x8266, 4); nes_write(0x05EA, g_cpu.A);
label_8269:;
    /* $8269: A9 */ nes_instruction_boundary(0x8269, 2); g_cpu.A = 0x77; FLAG_NZ(g_cpu.A);
label_826B:;
    /* $826B: 8D */ nes_instruction_boundary(0x826B, 4); nes_write(0x003E, g_cpu.A);
label_826E:;
    /* $826E: 8D */ nes_instruction_boundary(0x826E, 4); nes_write(0x003F, g_cpu.A);
label_8271:;
    /* $8271: A0 */ nes_instruction_boundary(0x8271, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8273:;
    /* $8273: 8C */ nes_instruction_boundary(0x8273, 4); nes_write(0x603D, g_cpu.Y);
label_8276:;
    /* $8276: B1 */ nes_instruction_boundary(0x8276, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8278:;
    /* $8278: 85 */ nes_instruction_boundary(0x8278, 3); nes_write(0xE7, g_cpu.A);
label_827A:;
    /* $827A: 85 */ nes_instruction_boundary(0x827A, 3); nes_write(0xE6, g_cpu.A);
label_827C:;
    /* $827C: C8 */ nes_instruction_boundary(0x827C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_827D:;
    /* $827D: B1 */ nes_instruction_boundary(0x827D, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_827F:;
    /* $827F: 8D */ nes_instruction_boundary(0x827F, 4); nes_write(0x6602, g_cpu.A);
label_8282:;
    /* $8282: 60 */ nes_instruction_boundary(0x8282, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_81F7_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81F7_b12");
#endif
    func_81F7_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8282_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8282_b12");
#endif
    func_81F7_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8283_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_82A9;
    }
label_8283:;
    /* $8283: 20 */ nes_instruction_boundary(0x8283, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0285); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC057, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8283, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8286:;
    /* $8286: CE */ nes_instruction_boundary(0x8286, 6); { uint16_t a=0x6602; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8289:;
    /* $8289: D0 */ nes_instruction_boundary(0x8289, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_829D; }
label_828B:;
    /* $828B: A5 */ nes_instruction_boundary(0x828B, 3); g_cpu.A = nes_read(0xE8); FLAG_NZ(g_cpu.A);
label_828D:;
    /* $828D: 18 */ nes_instruction_boundary(0x828D, 2); g_cpu.C = 0;
label_828E:;
    /* $828E: 69 */ nes_instruction_boundary(0x828E, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_8290:;
    /* $8290: 85 */ nes_instruction_boundary(0x8290, 3); nes_write(0xE8, g_cpu.A);
label_8292:;
    /* $8292: 90 */ nes_instruction_boundary(0x8292, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8296; }
label_8294:;
    /* $8294: E6 */ nes_instruction_boundary(0x8294, 5); { uint16_t a=0xE9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8296:;
    /* $8296: A0 */ nes_instruction_boundary(0x8296, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8298:;
    /* $8298: B1 */ nes_instruction_boundary(0x8298, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_829A:;
    /* $829A: 8D */ nes_instruction_boundary(0x829A, 4); nes_write(0x6602, g_cpu.A);
label_829D:;
    /* $829D: A0 */ nes_instruction_boundary(0x829D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_829F:;
    /* $829F: A5 */ nes_instruction_boundary(0x829F, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_82A1:;
    /* $82A1: 49 */ nes_instruction_boundary(0x82A1, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_82A3:;
    /* $82A3: 31 */ nes_instruction_boundary(0x82A3, 5); g_cpu.A &= nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82A5:;
    /* $82A5: 85 */ nes_instruction_boundary(0x82A5, 3); nes_write(0xE7, g_cpu.A);
label_82A7:;
    /* $82A7: B1 */ nes_instruction_boundary(0x82A7, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82A9:;
    /* $82A9: 85 */ nes_instruction_boundary(0x82A9, 3); nes_write(0xE6, g_cpu.A);
label_82AB:;
    /* $82AB: 4C */ nes_instruction_boundary(0x82AB, 3); nes_cpu_instruction_boundary(0xC061, 2); call_by_address_tail(0xC061, -1); return;
}

void func_8283_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8283_b12");
#endif
    func_8283_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_82A9_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b12");
#endif
    func_8283_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8153_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b12");
#endif
label_8153:;
    /* $8153: B6 */ nes_instruction_boundary(0x8153, 4); g_cpu.X = nes_read((0xA0 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8155:;
    /* $8155: A6 */ nes_instruction_boundary(0x8155, 3); g_cpu.X = nes_read(0xB2); FLAG_NZ(g_cpu.X);
label_8157:;
    /* $8157: BA */ nes_instruction_boundary(0x8157, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8158:;
    /* $8158: A2 */ nes_instruction_boundary(0x8158, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_815A:;
    /* $815A: A9 */ nes_instruction_boundary(0x815A, 2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_815C:;
    /* $815C: A0 */ nes_instruction_boundary(0x815C, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_815E:;
    /* $815E: A8 */ nes_instruction_boundary(0x815E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_815F:;
    /* $815F: B3 */ nes_instruction_boundary(0x815F, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8161:;
    /* $8161: A0 */ nes_instruction_boundary(0x8161, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_8163:;
    /* $8163: B7 */ nes_instruction_boundary(0x8163, 4); g_cpu.A = g_cpu.X = nes_read((0xB7 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8165:;
    /* $8165: B1 */ nes_instruction_boundary(0x8165, 5); g_cpu.A = nes_read((nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8167:;
    /* $8167: A2 */ nes_instruction_boundary(0x8167, 2); g_cpu.X = 0xA5; FLAG_NZ(g_cpu.X);
label_8169:;
    /* $8169: A8 */ nes_instruction_boundary(0x8169, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_816A:;
    /* $816A: AE */ nes_instruction_boundary(0x816A, 4); g_cpu.X = nes_read(0xB7AF); FLAG_NZ(g_cpu.X);
label_816D:;
    /* $816D: B8 */ nes_instruction_boundary(0x816D, 2); g_cpu.V = 0;
label_816E:;
    /* $816E: A5 */ nes_instruction_boundary(0x816E, 3); g_cpu.A = nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_8170:;
    /* $8170: B9 */ nes_instruction_boundary(0x8170, 4); g_cpu.A = nes_read((0xA6AB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8173:;
    /* $8173: B2 */ nes_instruction_boundary(0x8173, 2); /* ILLEGAL $B2 — skip 1 */
label_8174:;
    /* $8174: BE */ nes_instruction_boundary(0x8174, 4); g_cpu.X = nes_read((0xB6BB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8177:;
    /* $8177: BA */ nes_instruction_boundary(0x8177, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8178:;
    /* $8178: B8 */ nes_instruction_boundary(0x8178, 2); g_cpu.V = 0;
label_8179:;
    /* $8179: BB */ nes_instruction_boundary(0x8179, 4); /* ILLEGAL $BB — skip 3 */
label_817C:;
    /* $817C: A0 */ nes_instruction_boundary(0x817C, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_817E:;
    /* $817E: AB */ nes_instruction_boundary(0x817E, 2); g_cpu.A = g_cpu.X = 0xA0; FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: A9 */ nes_instruction_boundary(0x8180, 2); g_cpu.A = 0xAC; FLAG_NZ(g_cpu.A);
label_8182:;
    /* $8182: A2 */ nes_instruction_boundary(0x8182, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_8184:;
    /* $8184: A1 */ nes_instruction_boundary(0x8184, 6); g_cpu.A = nes_read(nes_read16zp((0xA4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8186:;
    /* $8186: B1 */ nes_instruction_boundary(0x8186, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8188:;
    /* $8188: 14 */ nes_instruction_boundary(0x8188, 4); (void)nes_read((0x16 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_818A:;
    /* $818A: 16 */ nes_instruction_boundary(0x818A, 6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_818C:;
    /* $818C: 19 */ nes_instruction_boundary(0x818C, 4); g_cpu.A |= nes_read((0x1923 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_818F:;
    /* $818F: 24 */ nes_instruction_boundary(0x818F, 3); { uint8_t m=nes_read(0x38); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8191:;
    /* $8191: 25 */ nes_instruction_boundary(0x8191, 3); g_cpu.A &= nes_read(0x23); FLAG_NZ(g_cpu.A);
label_8193:;
    /* $8193: 26 */ nes_instruction_boundary(0x8193, 5); { uint16_t a=0x24; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8195:;
    /* $8195: 24 */ nes_instruction_boundary(0x8195, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8197:;
    /* $8197: 24 */ nes_instruction_boundary(0x8197, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8199:;
    /* $8199: 24 */ nes_instruction_boundary(0x8199, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_819B:;
    /* $819B: 24 */ nes_instruction_boundary(0x819B, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_819D:;
    /* $819D: 24 */ nes_instruction_boundary(0x819D, 3); { uint8_t m=nes_read(0x2B); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_819F:;
    /* $819F: 24 */ nes_instruction_boundary(0x819F, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81A1:;
    /* $81A1: 25 */ nes_instruction_boundary(0x81A1, 3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_81A3:;
    /* $81A3: 2A */ nes_instruction_boundary(0x81A3, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_81A4:;
    /* $81A4: 26 */ nes_instruction_boundary(0x81A4, 5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81A6:;
    /* $81A6: 26 */ nes_instruction_boundary(0x81A6, 5); { uint16_t a=0x2D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81A8:;
    /* $81A8: 2D */ nes_instruction_boundary(0x81A8, 4); g_cpu.A &= nes_read(0x2B27); FLAG_NZ(g_cpu.A);
label_81AB:;
    /* $81AB: 2B */ nes_instruction_boundary(0x81AB, 2); g_cpu.A &= 0x28; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_81AD:;
    /* $81AD: 28 */ nes_instruction_boundary(0x81AD, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_81AE:;
    /* $81AE: 28 */ nes_instruction_boundary(0x81AE, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_81AF:;
    /* $81AF: 28 */ nes_instruction_boundary(0x81AF, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_81B0:;
    /* $81B0: 24 */ nes_instruction_boundary(0x81B0, 3); { uint8_t m=nes_read(0x25); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81B2:;
    /* $81B2: 25 */ nes_instruction_boundary(0x81B2, 3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_81B4:;
    /* $81B4: 25 */ nes_instruction_boundary(0x81B4, 3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_81B6:;
    /* $81B6: 25 */ nes_instruction_boundary(0x81B6, 3); g_cpu.A &= nes_read(0x27); FLAG_NZ(g_cpu.A);
label_81B8:;
    /* $81B8: 27 */ nes_instruction_boundary(0x81B8, 5); { uint16_t a=0x27; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_81BA:;
    /* $81BA: 27 */ nes_instruction_boundary(0x81BA, 5); { uint16_t a=0x27; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_81BC:;
    /* $81BC: 27 */ nes_instruction_boundary(0x81BC, 5); { uint16_t a=0x2D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_81BE:;
    /* $81BE: 2D */ nes_instruction_boundary(0x81BE, 4); g_cpu.A &= nes_read(0x2626); FLAG_NZ(g_cpu.A);
label_81C1:;
    /* $81C1: 26 */ nes_instruction_boundary(0x81C1, 5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81C3:;
    /* $81C3: 26 */ nes_instruction_boundary(0x81C3, 5); { uint16_t a=0x2F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81C5:;
    /* $81C5: 2F */ nes_instruction_boundary(0x81C5, 6); { uint16_t a=0x262F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_81C8:;
    /* $81C8: 2D */ nes_instruction_boundary(0x81C8, 4); g_cpu.A &= nes_read(0x2C2B); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: 2C */ nes_instruction_boundary(0x81CB, 4); { uint8_t m=nes_read(0x2C28); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81CE:;
    /* $81CE: 2D */ nes_instruction_boundary(0x81CE, 4); g_cpu.A &= nes_read(0x2A25); FLAG_NZ(g_cpu.A);
label_81D1:;
    /* $81D1: 29 */ nes_instruction_boundary(0x81D1, 2); g_cpu.A &= 0x29; FLAG_NZ(g_cpu.A);
label_81D3:;
    /* $81D3: 28 */ nes_instruction_boundary(0x81D3, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_81D4:;
    /* $81D4: 2A */ nes_instruction_boundary(0x81D4, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_81D5:;
    /* $81D5: 29 */ nes_instruction_boundary(0x81D5, 2); g_cpu.A &= 0x2A; FLAG_NZ(g_cpu.A);
label_81D7:;
    /* $81D7: 24 */ nes_instruction_boundary(0x81D7, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81D9:;
    /* $81D9: 24 */ nes_instruction_boundary(0x81D9, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81DB:;
    /* $81DB: 24 */ nes_instruction_boundary(0x81DB, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81DD:;
    /* $81DD: 24 */ nes_instruction_boundary(0x81DD, 3); { uint8_t m=nes_read(0x25); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81DF:;
    /* $81DF: 25 */ nes_instruction_boundary(0x81DF, 3); g_cpu.A &= nes_read(0x26); FLAG_NZ(g_cpu.A);
label_81E1:;
    /* $81E1: 2C */ nes_instruction_boundary(0x81E1, 4); { uint8_t m=nes_read(0x282C); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81E4:;
    /* $81E4: 2C */ nes_instruction_boundary(0x81E4, 4); { uint8_t m=nes_read(0x2825); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81E7:;
    /* $81E7: 29 */ nes_instruction_boundary(0x81E7, 2); g_cpu.A &= 0x29; FLAG_NZ(g_cpu.A);
label_81E9:;
    /* $81E9: 29 */ nes_instruction_boundary(0x81E9, 2); g_cpu.A &= 0x2D; FLAG_NZ(g_cpu.A);
label_81EB:;
    /* $81EB: 2D */ nes_instruction_boundary(0x81EB, 4); g_cpu.A &= nes_read(0x3B3C); FLAG_NZ(g_cpu.A);
label_81EE:;
    /* $81EE: 3B */ nes_instruction_boundary(0x81EE, 7); { uint16_t a=(0x3D3D + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_81F1:;
    /* $81F1: 36 */ nes_instruction_boundary(0x81F1, 6); { uint16_t a=(0x3D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81F3:;
    /* $81F3: 34 */ nes_instruction_boundary(0x81F3, 4); (void)nes_read((0x2E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81F5:;
    /* $81F5: 19 */ nes_instruction_boundary(0x81F5, 4); g_cpu.A |= nes_read((0x8D29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81F8:;
    /* $81F8: 01 */ nes_instruction_boundary(0x81F8, 6); g_cpu.A |= nes_read(nes_read16zp((0x66 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 20 */ nes_instruction_boundary(0x81FA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81FD:;
    /* $81FD: 20 */ nes_instruction_boundary(0x81FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E298(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8200:;
    /* $8200: 20 */ nes_instruction_boundary(0x8200, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0202); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCB71, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8200, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8203:;
    /* $8203: A2 */ nes_instruction_boundary(0x8203, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_8205:;
    /* $8205: A9 */ nes_instruction_boundary(0x8205, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8207:;
    /* $8207: 9D */ nes_instruction_boundary(0x8207, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_820A:;
    /* $820A: CA */ nes_instruction_boundary(0x820A, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_820B:;
    /* $820B: 10 */ nes_instruction_boundary(0x820B, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8207, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8207;
    }
label_820D:;
    /* $820D: A2 */ nes_instruction_boundary(0x820D, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_820F:;
    /* $820F: 95 */ nes_instruction_boundary(0x820F, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_8211:;
    /* $8211: CA */ nes_instruction_boundary(0x8211, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8212:;
    /* $8212: 10 */ nes_instruction_boundary(0x8212, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x820F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_820F;
    }
label_8214:;
    /* $8214: 8E */ nes_instruction_boundary(0x8214, 4); nes_write(0x055F, g_cpu.X);
label_8217:;
    /* $8217: 8E */ nes_instruction_boundary(0x8217, 4); nes_write(0x0563, g_cpu.X);
label_821A:;
    /* $821A: E8 */ nes_instruction_boundary(0x821A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: 8E */ nes_instruction_boundary(0x821B, 4); nes_write(0x07F5, g_cpu.X);
label_821E:;
    /* $821E: 8E */ nes_instruction_boundary(0x821E, 4); nes_write(0x07F1, g_cpu.X);
label_8221:;
    /* $8221: 8E */ nes_instruction_boundary(0x8221, 4); nes_write(0x055C, g_cpu.X);
label_8224:;
    /* $8224: 8E */ nes_instruction_boundary(0x8224, 4); nes_write(0x05FB, g_cpu.X);
label_8227:;
    /* $8227: E8 */ nes_instruction_boundary(0x8227, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 8E */ nes_instruction_boundary(0x8228, 4); nes_write(0x058A, g_cpu.X);
label_822B:;
    /* $822B: 8E */ nes_instruction_boundary(0x822B, 4); nes_write(0x07F4, g_cpu.X);
label_822E:;
    /* $822E: A9 */ nes_instruction_boundary(0x822E, 2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_8230:;
    /* $8230: 8D */ nes_instruction_boundary(0x8230, 4); nes_write(0x0597, g_cpu.A);
label_8233:;
    /* $8233: AE */ nes_instruction_boundary(0x8233, 4); g_cpu.X = nes_read(0x6601); FLAG_NZ(g_cpu.X);
label_8236:;
    /* $8236: BD */ nes_instruction_boundary(0x8236, 4); g_cpu.A = nes_read((0xA2CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8239:;
    /* $8239: 8D */ nes_instruction_boundary(0x8239, 4); nes_write(0x055A, g_cpu.A);
label_823C:;
    /* $823C: BD */ nes_instruction_boundary(0x823C, 4); g_cpu.A = nes_read((0xA2D6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: 8D */ nes_instruction_boundary(0x823F, 4); nes_write(0x055B, g_cpu.A);
label_8242:;
    /* $8242: BD */ nes_instruction_boundary(0x8242, 4); g_cpu.A = nes_read((0xA2DE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8245:;
    /* $8245: 8D */ nes_instruction_boundary(0x8245, 4); nes_write(0x055C, g_cpu.A);
label_8248:;
    /* $8248: BD */ nes_instruction_boundary(0x8248, 4); g_cpu.A = nes_read((0xA2E6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_824B:;
    /* $824B: 8D */ nes_instruction_boundary(0x824B, 4); nes_write(0x055D, g_cpu.A);
label_824E:;
    /* $824E: BD */ nes_instruction_boundary(0x824E, 4); g_cpu.A = nes_read((0xA2AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8251:;
    /* $8251: 8D */ nes_instruction_boundary(0x8251, 4); nes_write(0x05E0, g_cpu.A);
label_8254:;
    /* $8254: BD */ nes_instruction_boundary(0x8254, 4); g_cpu.A = nes_read((0xA2B6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8257:;
    /* $8257: 8D */ nes_instruction_boundary(0x8257, 4); nes_write(0x05E3, g_cpu.A);
label_825A:;
    /* $825A: BD */ nes_instruction_boundary(0x825A, 4); g_cpu.A = nes_read((0xA2BE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_825D:;
    /* $825D: 85 */ nes_instruction_boundary(0x825D, 3); nes_write(0xE8, g_cpu.A);
label_825F:;
    /* $825F: BD */ nes_instruction_boundary(0x825F, 4); g_cpu.A = nes_read((0xA2C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8262:;
    /* $8262: 85 */ nes_instruction_boundary(0x8262, 3); nes_write(0xE9, g_cpu.A);
label_8264:;
    /* $8264: A9 */ nes_instruction_boundary(0x8264, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8266:;
    /* $8266: 8D */ nes_instruction_boundary(0x8266, 4); nes_write(0x05EA, g_cpu.A);
label_8269:;
    /* $8269: A9 */ nes_instruction_boundary(0x8269, 2); g_cpu.A = 0x77; FLAG_NZ(g_cpu.A);
label_826B:;
    /* $826B: 8D */ nes_instruction_boundary(0x826B, 4); nes_write(0x003E, g_cpu.A);
label_826E:;
    /* $826E: 8D */ nes_instruction_boundary(0x826E, 4); nes_write(0x003F, g_cpu.A);
label_8271:;
    /* $8271: A0 */ nes_instruction_boundary(0x8271, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8273:;
    /* $8273: 8C */ nes_instruction_boundary(0x8273, 4); nes_write(0x603D, g_cpu.Y);
label_8276:;
    /* $8276: B1 */ nes_instruction_boundary(0x8276, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8278:;
    /* $8278: 85 */ nes_instruction_boundary(0x8278, 3); nes_write(0xE7, g_cpu.A);
label_827A:;
    /* $827A: 85 */ nes_instruction_boundary(0x827A, 3); nes_write(0xE6, g_cpu.A);
label_827C:;
    /* $827C: C8 */ nes_instruction_boundary(0x827C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_827D:;
    /* $827D: B1 */ nes_instruction_boundary(0x827D, 5); g_cpu.A = nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_827F:;
    /* $827F: 8D */ nes_instruction_boundary(0x827F, 4); nes_write(0x6602, g_cpu.A);
label_8282:;
    /* $8282: 60 */ nes_instruction_boundary(0x8282, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B7BC_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7BC_b12");
#endif
label_B7BC:;
    /* $B7BC: A6 */ nes_instruction_boundary(0xB7BC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B7BE:;
    /* $B7BE: A9 */ nes_instruction_boundary(0xB7BE, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B7C0:;
    /* $B7C0: 8D */ nes_instruction_boundary(0xB7C0, 4); nes_write(0x6031, g_cpu.A);
label_B7C3:;
    /* $B7C3: A9 */ nes_instruction_boundary(0xB7C3, 2); g_cpu.A = 0x9B; FLAG_NZ(g_cpu.A);
label_B7C5:;
    /* $B7C5: A0 */ nes_instruction_boundary(0xB7C5, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_B7C7:;
    /* $B7C7: 4C */ nes_instruction_boundary(0xB7C7, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8BD4_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BD4_b12");
#endif
label_8BD4:;
    /* $8BD4: 14 */ nes_instruction_boundary(0x8BD4, 4); (void)nes_read((0x20 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BD6:;
    /* $8BD6: 49 */ nes_instruction_boundary(0x8BD6, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_8BD8:;
    /* $8BD8: 4C */ nes_instruction_boundary(0x8BD8, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_964B_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_964B_b12");
#endif
label_964B:;
    /* $964B: E6 */ nes_instruction_boundary(0x964B, 5); { uint16_t a=0x29; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_964D:;
    /* $964D: 88 */ nes_instruction_boundary(0x964D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_964E:;
    /* $964E: F0 */ nes_instruction_boundary(0x964E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_965C; }
label_9650:;
    /* $9650: A9 */ nes_instruction_boundary(0x9650, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_9652:;
    /* $9652: A2 */ nes_instruction_boundary(0x9652, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_9654:;
    /* $9654: 20 */ nes_instruction_boundary(0x9654, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1656); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8846, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9654, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9657:;
    /* $9657: A9 */ nes_instruction_boundary(0x9657, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_9659:;
    /* $9659: 8D */ nes_instruction_boundary(0x9659, 4); nes_write(0x05F6, g_cpu.A);
label_965C:;
    /* $965C: A2 */ nes_instruction_boundary(0x965C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_965E:;
    /* $965E: A5 */ nes_instruction_boundary(0x965E, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_9660:;
    /* $9660: 29 */ nes_instruction_boundary(0x9660, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_9662:;
    /* $9662: F0 */ nes_instruction_boundary(0x9662, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9665; }
label_9664:;
    /* $9664: E8 */ nes_instruction_boundary(0x9664, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9665:;
    /* $9665: BC */ nes_instruction_boundary(0x9665, 4); g_cpu.Y = nes_read((0xB66B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9668:;
    /* $9668: 4C */ nes_instruction_boundary(0x9668, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 12); return;
}

void func_8F25_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F25_b12");
#endif
label_8F25:;
    /* $8F25: 20 */ nes_instruction_boundary(0x8F25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F28:;
    /* $8F28: 20 */ nes_instruction_boundary(0x8F28, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2B:;
    /* $8F2B: 20 */ nes_instruction_boundary(0x8F2B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F2B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2E:;
    /* $8F2E: 20 */ nes_instruction_boundary(0x8F2E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F30); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F2E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F31:;
    /* $8F31: 90 */ nes_instruction_boundary(0x8F31, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F38; }
label_8F33:;
    /* $8F33: A2 */ nes_instruction_boundary(0x8F33, 2); g_cpu.X = 0x5A; FLAG_NZ(g_cpu.X);
label_8F35:;
    /* $8F35: 4C */ nes_instruction_boundary(0x8F35, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8F38:;
    /* $8F38: 4C */ nes_instruction_boundary(0x8F38, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_AAD2_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAD2_b12");
#endif
label_AAD2:;
    /* $AAD2: 80 */ nes_instruction_boundary(0xAAD2, 2); /* NOP */
label_AAD4:;
    /* $AAD4: 9A */ nes_instruction_boundary(0xAAD4, 2); g_cpu.S = g_cpu.X;
label_AAD5:;
    /* $AAD5: A4 */ nes_instruction_boundary(0xAAD5, 3); g_cpu.Y = nes_read(0x1B); FLAG_NZ(g_cpu.Y);
label_AAD7:;
    /* $AAD7: AB */ nes_instruction_boundary(0xAAD7, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_AAD9:;
    /* $AAD9: AB */ nes_instruction_boundary(0xAAD9, 2); g_cpu.A = g_cpu.X = 0x3D; FLAG_NZ(g_cpu.A);
label_AADB:;
    /* $AADB: AB */ nes_instruction_boundary(0xAADB, 2); g_cpu.A = g_cpu.X = 0x0F; FLAG_NZ(g_cpu.A);
label_AADD:;
    /* $AADD: AC */ nes_instruction_boundary(0xAADD, 4); g_cpu.Y = nes_read(0xAC54); FLAG_NZ(g_cpu.Y);
label_AAE0:;
    /* $AAE0: E5 */ nes_instruction_boundary(0xAAE0, 3); { uint8_t m=nes_read(0xA3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE2:;
    /* $AAE2: 05 */ nes_instruction_boundary(0xAAE2, 3); g_cpu.A |= nes_read(0xA4); FLAG_NZ(g_cpu.A);
label_AAE4:;
    /* $AAE4: 2A */ nes_instruction_boundary(0xAAE4, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AAE5:;
    /* $AAE5: 80 */ nes_instruction_boundary(0xAAE5, 2); /* NOP */
label_AAE7:;
    /* $AAE7: 2B */ nes_instruction_boundary(0xAAE7, 2); g_cpu.A &= 0x21; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AAE9:;
    /* $AAE9: 04 */ nes_instruction_boundary(0xAAE9, 3); (void)nes_read(0x1A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAEB:;
    /* $AAEB: 10 */ nes_instruction_boundary(0xAAEB, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A86), 12); return; }
label_AAED:;
    /* $AAED: 1A */ nes_instruction_boundary(0xAAED, 2); /* NOP */
label_AAEE:;
    /* $AAEE: 50 */ nes_instruction_boundary(0xAAEE, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_AAF0; }
label_AAF0:;
    /* $AAF0: 09 */ nes_instruction_boundary(0xAAF0, 2); g_cpu.A |= 0x20; FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 89 */ nes_instruction_boundary(0xAAF2, 2); /* NOP */
label_AAF4:;
    /* $AAF4: 1A */ nes_instruction_boundary(0xAAF4, 2); /* NOP */
label_AAF5:;
    /* $AAF5: FF */ nes_instruction_boundary(0xAAF5, 7); { uint16_t a=(0x1C9E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AAF8:;
    /* $AAF8: 3A */ nes_instruction_boundary(0xAAF8, 2); /* NOP */
label_AAF9:;
    /* $AAF9: FF */ nes_instruction_boundary(0xAAF9, 7); { uint16_t a=(0x5000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AAFC:;
    /* $AAFC: 00 */ nes_instruction_boundary(0xAAFC, 7); nes_brk_executed(0xAAFC); return;
}

void func_8AD2_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AD2_b12");
#endif
label_8AD2:;
    /* $8AD2: AD */ nes_instruction_boundary(0x8AD2, 4); g_cpu.A = nes_read(0x61EF); FLAG_NZ(g_cpu.A);
label_8AD5:;
    /* $8AD5: 8D */ nes_instruction_boundary(0x8AD5, 4); nes_write(0x05BB, g_cpu.A);
label_8AD8:;
    /* $8AD8: AD */ nes_instruction_boundary(0x8AD8, 4); g_cpu.A = nes_read(0x6201); FLAG_NZ(g_cpu.A);
label_8ADB:;
    /* $8ADB: 8D */ nes_instruction_boundary(0x8ADB, 4); nes_write(0x05BC, g_cpu.A);
label_8ADE:;
    /* $8ADE: 60 */ nes_instruction_boundary(0x8ADE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8B23_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B23_b12");
#endif
label_8B23:;
    /* $8B23: A9 */ nes_instruction_boundary(0x8B23, 2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_8B25:;
    /* $8B25: A0 */ nes_instruction_boundary(0x8B25, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_8B27:;
    /* $8B27: A2 */ nes_instruction_boundary(0x8B27, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_8B29:;
    /* $8B29: 4C */ nes_instruction_boundary(0x8B29, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 12); return;
}

void func_913E_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_913E_b12");
#endif
label_913E:;
    /* $913E: 8C */ nes_instruction_boundary(0x913E, 4); nes_write(0xF220, g_cpu.Y);
label_9141:;
    /* $9141: 8A */ nes_instruction_boundary(0x9141, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9142:;
    /* $9142: 90 */ nes_instruction_boundary(0x9142, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9149; }
label_9144:;
    /* $9144: A2 */ nes_instruction_boundary(0x9144, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_9146:;
    /* $9146: 4C */ nes_instruction_boundary(0x9146, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9149:;
    /* $9149: 20 */ nes_instruction_boundary(0x9149, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9149, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_914C:;
    /* $914C: 90 */ nes_instruction_boundary(0x914C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9153; }
label_914E:;
    /* $914E: A2 */ nes_instruction_boundary(0x914E, 2); g_cpu.X = 0x52; FLAG_NZ(g_cpu.X);
label_9150:;
    /* $9150: 4C */ nes_instruction_boundary(0x9150, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9153:;
    /* $9153: 20 */ nes_instruction_boundary(0x9153, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1155); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9153, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9156:;
    /* $9156: 90 */ nes_instruction_boundary(0x9156, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_915D; }
label_9158:;
    /* $9158: A2 */ nes_instruction_boundary(0x9158, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_915A:;
    /* $915A: 4C */ nes_instruction_boundary(0x915A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_915D:;
    /* $915D: 4C */ nes_instruction_boundary(0x915D, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8ABB_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ABB_b12");
#endif
label_8ABB:;
    /* $8ABB: 61 */ nes_instruction_boundary(0x8ABB, 6); { uint8_t m=nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8ABD:;
    /* $8ABD: 16 */ nes_instruction_boundary(0x8ABD, 6); { uint16_t a=(0x90 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8ABF:;
    /* $8ABF: 20 */ nes_instruction_boundary(0x8ABF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ABF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AC2:;
    /* $8AC2: 20 */ nes_instruction_boundary(0x8AC2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AC5:;
    /* $8AC5: 90 */ nes_instruction_boundary(0x8AC5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8ACC; }
label_8AC7:;
    /* $8AC7: A2 */ nes_instruction_boundary(0x8AC7, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_8AC9:;
    /* $8AC9: 4C */ nes_instruction_boundary(0x8AC9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8ACC:;
    /* $8ACC: 20 */ nes_instruction_boundary(0x8ACC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ACE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB23, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ACC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ACF:;
    /* $8ACF: 4C */ nes_instruction_boundary(0x8ACF, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8057_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8057_b12");
#endif
label_8057:;
    /* $8057: DA */ nes_instruction_boundary(0x8057, 2); /* NOP */
label_8058:;
    /* $8058: 8D */ nes_instruction_boundary(0x8058, 4); nes_write(0x603C, g_cpu.A);
label_805B:;
    /* $805B: A2 */ nes_instruction_boundary(0x805B, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_805D:;
    /* $805D: 8E */ nes_instruction_boundary(0x805D, 4); nes_write(0x6032, g_cpu.X);
label_8060:;
    /* $8060: 8E */ nes_instruction_boundary(0x8060, 4); nes_write(0x614B, g_cpu.X);
label_8063:;
    /* $8063: 8E */ nes_instruction_boundary(0x8063, 4); nes_write(0x633F, g_cpu.X);
label_8066:;
    /* $8066: E8 */ nes_instruction_boundary(0x8066, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8067:;
    /* $8067: 8E */ nes_instruction_boundary(0x8067, 4); nes_write(0x6033, g_cpu.X);
label_806A:;
    /* $806A: 8E */ nes_instruction_boundary(0x806A, 4); nes_write(0x6034, g_cpu.X);
label_806D:;
    /* $806D: 8E */ nes_instruction_boundary(0x806D, 4); nes_write(0x6600, g_cpu.X);
label_8070:;
    /* $8070: A2 */ nes_instruction_boundary(0x8070, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8072:;
    /* $8072: 8A */ nes_instruction_boundary(0x8072, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 9D */ nes_instruction_boundary(0x8073, 5); nes_write((0x6139 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8076:;
    /* $8076: CA */ nes_instruction_boundary(0x8076, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8077:;
    /* $8077: D0 */ nes_instruction_boundary(0x8077, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8072, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8072;
    }
label_8079:;
    /* $8079: A2 */ nes_instruction_boundary(0x8079, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_807B:;
    /* $807B: 8A */ nes_instruction_boundary(0x807B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_807C:;
    /* $807C: 9D */ nes_instruction_boundary(0x807C, 5); nes_write((0x631F + g_cpu.X) & 0xFFFF, g_cpu.A);
label_807F:;
    /* $807F: CA */ nes_instruction_boundary(0x807F, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8080:;
    /* $8080: D0 */ nes_instruction_boundary(0x8080, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x807B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_807B;
    }
label_8082:;
    /* $8082: A2 */ nes_instruction_boundary(0x8082, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8084:;
    /* $8084: A9 */ nes_instruction_boundary(0x8084, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8086:;
    /* $8086: 9D */ nes_instruction_boundary(0x8086, 5); nes_write((0x6128 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8089:;
    /* $8089: CA */ nes_instruction_boundary(0x8089, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_808A:;
    /* $808A: 10 */ nes_instruction_boundary(0x808A, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8086, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8086;
    }
label_808C:;
    /* $808C: A9 */ nes_instruction_boundary(0x808C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_808E:;
    /* $808E: 85 */ nes_instruction_boundary(0x808E, 3); nes_write(0xE2, g_cpu.A);
label_8090:;
    /* $8090: 85 */ nes_instruction_boundary(0x8090, 3); nes_write(0xE3, g_cpu.A);
label_8092:;
    /* $8092: 85 */ nes_instruction_boundary(0x8092, 3); nes_write(0xE4, g_cpu.A);
label_8094:;
    /* $8094: 85 */ nes_instruction_boundary(0x8094, 3); nes_write(0xE5, g_cpu.A);
label_8096:;
    /* $8096: 85 */ nes_instruction_boundary(0x8096, 3); nes_write(0xDD, g_cpu.A);
label_8098:;
    /* $8098: 85 */ nes_instruction_boundary(0x8098, 3); nes_write(0xDE, g_cpu.A);
label_809A:;
    /* $809A: 85 */ nes_instruction_boundary(0x809A, 3); nes_write(0xE0, g_cpu.A);
label_809C:;
    /* $809C: 85 */ nes_instruction_boundary(0x809C, 3); nes_write(0xE1, g_cpu.A);
label_809E:;
    /* $809E: A9 */ nes_instruction_boundary(0x809E, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_80A0:;
    /* $80A0: 85 */ nes_instruction_boundary(0x80A0, 3); nes_write(0xDC, g_cpu.A);
label_80A2:;
    /* $80A2: 85 */ nes_instruction_boundary(0x80A2, 3); nes_write(0xDF, g_cpu.A);
label_80A4:;
    /* $80A4: 4C */ nes_instruction_boundary(0x80A4, 3); nes_cpu_instruction_boundary(0xDE03, 2); call_by_address_tail(0xDE03, -1); return;
}

void func_91F9_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91F9_b12");
#endif
label_91F9:;
    /* $91F9: 20 */ nes_instruction_boundary(0x91F9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11FB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91F9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91FC:;
    /* $91FC: 20 */ nes_instruction_boundary(0x91FC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91FF:;
    /* $91FF: 20 */ nes_instruction_boundary(0x91FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1201); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9202:;
    /* $9202: 20 */ nes_instruction_boundary(0x9202, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1204); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9202, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9205:;
    /* $9205: 20 */ nes_instruction_boundary(0x9205, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1207); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9205, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9208:;
    /* $9208: 20 */ nes_instruction_boundary(0x9208, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x120A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9208, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_920B:;
    /* $920B: 90 */ nes_instruction_boundary(0x920B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9212; }
label_920D:;
    /* $920D: A2 */ nes_instruction_boundary(0x920D, 2); g_cpu.X = 0x57; FLAG_NZ(g_cpu.X);
label_920F:;
    /* $920F: 4C */ nes_instruction_boundary(0x920F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9212:;
    /* $9212: 20 */ nes_instruction_boundary(0x9212, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1214); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9212, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9215:;
    /* $9215: 90 */ nes_instruction_boundary(0x9215, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_921C; }
label_9217:;
    /* $9217: A2 */ nes_instruction_boundary(0x9217, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_9219:;
    /* $9219: 4C */ nes_instruction_boundary(0x9219, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_921C:;
    /* $921C: 20 */ nes_instruction_boundary(0x921C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x121E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x921C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_921F:;
    /* $921F: 90 */ nes_instruction_boundary(0x921F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9226; }
label_9221:;
    /* $9221: A2 */ nes_instruction_boundary(0x9221, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_9223:;
    /* $9223: 4C */ nes_instruction_boundary(0x9223, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9226:;
    /* $9226: 20 */ nes_instruction_boundary(0x9226, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1228); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9226, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9229:;
    /* $9229: 90 */ nes_instruction_boundary(0x9229, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9230; }
label_922B:;
    /* $922B: A2 */ nes_instruction_boundary(0x922B, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_922D:;
    /* $922D: 4C */ nes_instruction_boundary(0x922D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9230:;
    /* $9230: 20 */ nes_instruction_boundary(0x9230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9233:;
    /* $9233: 90 */ nes_instruction_boundary(0x9233, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_923A; }
label_9235:;
    /* $9235: A2 */ nes_instruction_boundary(0x9235, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9237:;
    /* $9237: 4C */ nes_instruction_boundary(0x9237, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_923A:;
    /* $923A: 4C */ nes_instruction_boundary(0x923A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_B019_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B019_b12");
#endif
label_B019:;
    /* $B019: 60 */ nes_instruction_boundary(0xB019, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_96BC_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96BC_b12");
#endif
label_96BC:;
    /* $96BC: CC */ nes_instruction_boundary(0x96BC, 4); { uint8_t m=nes_read(0xD7B6); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_96BF:;
    /* $96BF: B6 */ nes_instruction_boundary(0x96BF, 4); g_cpu.X = nes_read((0xDE + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96C1:;
    /* $96C1: B6 */ nes_instruction_boundary(0x96C1, 4); g_cpu.X = nes_read((0xCC + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96C3:;
    /* $96C3: B6 */ nes_instruction_boundary(0x96C3, 4); g_cpu.X = nes_read((0xCC + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96C5:;
    /* $96C5: B6 */ nes_instruction_boundary(0x96C5, 4); g_cpu.X = nes_read((0xCC + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96C7:;
    /* $96C7: B6 */ nes_instruction_boundary(0x96C7, 4); g_cpu.X = nes_read((0xD7 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96C9:;
    /* $96C9: B6 */ nes_instruction_boundary(0x96C9, 4); g_cpu.X = nes_read((0xDE + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96CB:;
    /* $96CB: B6 */ nes_instruction_boundary(0x96CB, 4); g_cpu.X = nes_read((0xDC + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96CD:;
    /* $96CD: DC */ nes_instruction_boundary(0x96CD, 4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96D0:;
    /* $96D0: 96 */ nes_instruction_boundary(0x96D0, 4); nes_write((0x9C + g_cpu.Y) & 0xFF, g_cpu.X);
label_96D2:;
    /* $96D2: A6 */ nes_instruction_boundary(0x96D2, 3); g_cpu.X = nes_read(0xAC); FLAG_NZ(g_cpu.X);
label_96D4:;
    /* $96D4: 17 */ nes_instruction_boundary(0x96D4, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96D6:;
    /* $96D6: B6 */ nes_instruction_boundary(0x96D6, 4); g_cpu.X = nes_read((0xDC + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96D8:;
    /* $96D8: DC */ nes_instruction_boundary(0x96D8, 4); (void)nes_read((0x268F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96DB:;
    /* $96DB: 17 */ nes_instruction_boundary(0x96DB, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96DD:;
    /* $96DD: B6 */ nes_instruction_boundary(0x96DD, 4); g_cpu.X = nes_read((0xD0 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96DF:;
    /* $96DF: DC */ nes_instruction_boundary(0x96DF, 4); (void)nes_read((0x2C8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96E2:;
    /* $96E2: 09 */ nes_instruction_boundary(0x96E2, 2); g_cpu.A |= 0x20; FLAG_NZ(g_cpu.A);
label_96E4:;
    /* $96E4: 12 */ nes_instruction_boundary(0x96E4, 2); /* ILLEGAL $12 — skip 1 */
label_96E5:;
    /* $96E5: 81 */ nes_instruction_boundary(0x96E5, 6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_96E7:;
    /* $96E7: C3 */ nes_instruction_boundary(0x96E7, 8); { uint16_t a=nes_read16zp((0x98 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_96E9:;
    /* $96E9: 20 */ nes_instruction_boundary(0x96E9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16EB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96E9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96EC:;
    /* $96EC: 98 */ nes_instruction_boundary(0x96EC, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96ED:;
    /* $96ED: 18 */ nes_instruction_boundary(0x96ED, 2); g_cpu.C = 0;
label_96EE:;
    /* $96EE: 69 */ nes_instruction_boundary(0x96EE, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_96F0:;
    /* $96F0: A8 */ nes_instruction_boundary(0x96F0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_96F1:;
    /* $96F1: A5 */ nes_instruction_boundary(0x96F1, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_96F3:;
    /* $96F3: 3D */ nes_instruction_boundary(0x96F3, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96F6:;
    /* $96F6: 20 */ nes_instruction_boundary(0x96F6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96F9:;
    /* $96F9: 20 */ nes_instruction_boundary(0x96F9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16FB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96F9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96FC:;
    /* $96FC: 20 */ nes_instruction_boundary(0x96FC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96FF:;
    /* $96FF: 90 */ nes_instruction_boundary(0x96FF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9706; }
label_9701:;
    /* $9701: A2 */ nes_instruction_boundary(0x9701, 2); g_cpu.X = 0x5B; FLAG_NZ(g_cpu.X);
label_9703:;
    /* $9703: 4C */ nes_instruction_boundary(0x9703, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9706:;
    /* $9706: 20 */ nes_instruction_boundary(0x9706, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1708); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9706, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9709:;
    /* $9709: 90 */ nes_instruction_boundary(0x9709, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9710; }
label_970B:;
    /* $970B: A2 */ nes_instruction_boundary(0x970B, 2); g_cpu.X = 0x5D; FLAG_NZ(g_cpu.X);
label_970D:;
    /* $970D: 4C */ nes_instruction_boundary(0x970D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9710:;
    /* $9710: 20 */ nes_instruction_boundary(0x9710, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1712); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9710, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9713:;
    /* $9713: 90 */ nes_instruction_boundary(0x9713, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_971A; }
label_9715:;
    /* $9715: A2 */ nes_instruction_boundary(0x9715, 2); g_cpu.X = 0x5B; FLAG_NZ(g_cpu.X);
label_9717:;
    /* $9717: 4C */ nes_instruction_boundary(0x9717, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_971A:;
    /* $971A: 20 */ nes_instruction_boundary(0x971A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x171C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x971A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_971D:;
    /* $971D: 90 */ nes_instruction_boundary(0x971D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9724; }
label_971F:;
    /* $971F: A2 */ nes_instruction_boundary(0x971F, 2); g_cpu.X = 0x59; FLAG_NZ(g_cpu.X);
label_9721:;
    /* $9721: 4C */ nes_instruction_boundary(0x9721, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9724:;
    /* $9724: 20 */ nes_instruction_boundary(0x9724, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1726); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9724, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9727:;
    /* $9727: 90 */ nes_instruction_boundary(0x9727, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_972E; }
label_9729:;
    /* $9729: A2 */ nes_instruction_boundary(0x9729, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_972B:;
    /* $972B: 4C */ nes_instruction_boundary(0x972B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_972E:;
    /* $972E: 20 */ nes_instruction_boundary(0x972E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1730); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x972E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9731:;
    /* $9731: 90 */ nes_instruction_boundary(0x9731, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9738; }
label_9733:;
    /* $9733: A2 */ nes_instruction_boundary(0x9733, 2); g_cpu.X = 0x5D; FLAG_NZ(g_cpu.X);
label_9735:;
    /* $9735: 4C */ nes_instruction_boundary(0x9735, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9738:;
    /* $9738: 20 */ nes_instruction_boundary(0x9738, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x173A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9738, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_973B:;
    /* $973B: 90 */ nes_instruction_boundary(0x973B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9742; }
label_973D:;
    /* $973D: A2 */ nes_instruction_boundary(0x973D, 2); g_cpu.X = 0x5C; FLAG_NZ(g_cpu.X);
label_973F:;
    /* $973F: 4C */ nes_instruction_boundary(0x973F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9742:;
    /* $9742: 20 */ nes_instruction_boundary(0x9742, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1744); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9742, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9745:;
    /* $9745: 90 */ nes_instruction_boundary(0x9745, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_974C; }
label_9747:;
    /* $9747: A2 */ nes_instruction_boundary(0x9747, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9749:;
    /* $9749: 4C */ nes_instruction_boundary(0x9749, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_974C:;
    /* $974C: 20 */ nes_instruction_boundary(0x974C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x174E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x974C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_974F:;
    /* $974F: 90 */ nes_instruction_boundary(0x974F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9756; }
label_9751:;
    /* $9751: A2 */ nes_instruction_boundary(0x9751, 2); g_cpu.X = 0x5F; FLAG_NZ(g_cpu.X);
label_9753:;
    /* $9753: 4C */ nes_instruction_boundary(0x9753, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9756:;
    /* $9756: 4C */ nes_instruction_boundary(0x9756, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_A863_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b12");
#endif
label_A863:;
    /* $A863: A8 */ nes_instruction_boundary(0xA863, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A864:;
    /* $A864: 19 */ nes_instruction_boundary(0xA864, 4); g_cpu.A |= nes_read((0xBC18 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A867:;
    /* $A867: AA */ nes_instruction_boundary(0xA867, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A868:;
    /* $A868: 20 */ nes_instruction_boundary(0xA868, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x086A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDDAA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A86B:;
    /* $A86B: 1A */ nes_instruction_boundary(0xA86B, 2); /* NOP */
label_A86C:;
    /* $A86C: 10 */ nes_instruction_boundary(0xA86C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0807), 12); return; }
label_A86E:;
    /* $A86E: 1A */ nes_instruction_boundary(0xA86E, 2); /* NOP */
label_A86F:;
    /* $A86F: 18 */ nes_instruction_boundary(0xA86F, 2); g_cpu.C = 0;
label_A870:;
    /* $A870: 73 */ nes_instruction_boundary(0xA870, 8); { uint16_t a=(nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A872:;
    /* $A872: 19 */ nes_instruction_boundary(0xA872, 4); g_cpu.A |= nes_read((0x4850 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A875:;
    /* $A875: 06 */ nes_instruction_boundary(0xA875, 5); { uint16_t a=0x37; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A877:;
    /* $A877: D0 */ nes_instruction_boundary(0xA877, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8BE; }
label_A879:;
    /* $A879: DE */ nes_instruction_boundary(0xA879, 7); { uint16_t a=(0x0707 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A87C:;
    /* $A87C: C6 */ nes_instruction_boundary(0xA87C, 5); { uint16_t a=0xA8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A87E:;
    /* $A87E: 57 */ nes_instruction_boundary(0xA87E, 6); { uint16_t a=(0x2F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A880:;
    /* $A880: 50 */ nes_instruction_boundary(0xA880, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x08B5), 12); return; }
label_A882:;
    /* $A882: 06 */ nes_instruction_boundary(0xA882, 5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A884:;
    /* $A884: 57 */ nes_instruction_boundary(0xA884, 6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A886:;
    /* $A886: 56 */ nes_instruction_boundary(0xA886, 6); { uint16_t a=(0x2F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A888:;
    /* $A888: 5C */ nes_instruction_boundary(0xA888, 4); (void)nes_read((0x5C2D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A88B:;
    /* $A88B: 40 */ nes_instruction_boundary(0xA88B, 6); /* RTI */ g_rti_source = 0xA88B; g_rti_bank = 12; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A88C:;
    /* $A88C: 56 */ nes_instruction_boundary(0xA88C, 6); { uint16_t a=(0x2F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A88E:;
    /* $A88E: 56 */ nes_instruction_boundary(0xA88E, 6); { uint16_t a=(0x25 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A890:;
    /* $A890: 18 */ nes_instruction_boundary(0xA890, 2); g_cpu.C = 0;
label_A891:;
    /* $A891: A8 */ nes_instruction_boundary(0xA891, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A892:;
    /* $A892: AA */ nes_instruction_boundary(0xA892, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A893:;
    /* $A893: 18 */ nes_instruction_boundary(0xA893, 2); g_cpu.C = 0;
label_A894:;
    /* $A894: A8 */ nes_instruction_boundary(0xA894, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A895:;
    /* $A895: AA */ nes_instruction_boundary(0xA895, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A896:;
    /* $A896: 50 */ nes_instruction_boundary(0xA896, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x08C7), 12); return; }
label_A898:;
    /* $A898: 06 */ nes_instruction_boundary(0xA898, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A89A:;
    /* $A89A: 50 */ nes_instruction_boundary(0xA89A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A8E6; }
label_A89C:;
    /* $A89C: 06 */ nes_instruction_boundary(0xA89C, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A89E:;
    /* $A89E: 58 */ nes_instruction_boundary(0xA89E, 2); g_cpu.I = 0;
label_A89F:;
    /* $A89F: 2B */ nes_instruction_boundary(0xA89F, 2); g_cpu.A &= 0x57; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A8A1:;
    /* $A8A1: 50 */ nes_instruction_boundary(0xA8A1, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A8F9; }
label_A8A3:;
    /* $A8A3: 4E */ nes_instruction_boundary(0xA8A3, 6); { uint16_t a=0x4F56; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A8A6:;
    /* $A8A6: 57 */ nes_instruction_boundary(0xA8A6, 6); { uint16_t a=(0x51 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A8A8:;
    /* $A8A8: 58 */ nes_instruction_boundary(0xA8A8, 2); g_cpu.I = 0;
label_A8A9:;
    /* $A8A9: 2E */ nes_instruction_boundary(0xA8A9, 6); { uint16_t a=0x3057; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8AC:;
    /* $A8AC: 57 */ nes_instruction_boundary(0xA8AC, 6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A8AE:;
    /* $A8AE: 57 */ nes_instruction_boundary(0xA8AE, 6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A8B0:;
    /* $A8B0: 57 */ nes_instruction_boundary(0xA8B0, 6); { uint16_t a=(0x39 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A8B2:;
    /* $A8B2: 57 */ nes_instruction_boundary(0xA8B2, 6); { uint16_t a=(0x39 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A8B4:;
    /* $A8B4: 57 */ nes_instruction_boundary(0xA8B4, 6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A8B6:;
    /* $A8B6: 58 */ nes_instruction_boundary(0xA8B6, 2); g_cpu.I = 0;
label_A8B7:;
    /* $A8B7: 4D */ nes_instruction_boundary(0xA8B7, 4); g_cpu.A ^= nes_read(0x2D58); FLAG_NZ(g_cpu.A);
label_A8BA:;
    /* $A8BA: 55 */ nes_instruction_boundary(0xA8BA, 4); g_cpu.A ^= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A8BC:;
    /* $A8BC: 18 */ nes_instruction_boundary(0xA8BC, 2); g_cpu.C = 0;
label_A8BD:;
    /* $A8BD: A8 */ nes_instruction_boundary(0xA8BD, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A8BE:;
    /* $A8BE: AA */ nes_instruction_boundary(0xA8BE, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A8BF:;
    /* $A8BF: 50 */ nes_instruction_boundary(0xA8BF, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A8F0; }
label_A8C1:;
    /* $A8C1: 06 */ nes_instruction_boundary(0xA8C1, 5); { uint16_t a=0x11; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8C3:;
    /* $A8C3: 55 */ nes_instruction_boundary(0xA8C3, 4); g_cpu.A ^= nes_read((0x4A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A8C5:;
    /* $A8C5: 19 */ nes_instruction_boundary(0xA8C5, 4); g_cpu.A |= nes_read((0x0638 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8C8:;
    /* $A8C8: 07 */ nes_instruction_boundary(0xA8C8, 5); { uint16_t a=0xC7; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A8CA:;
    /* $A8CA: 00 */ nes_instruction_boundary(0xA8CA, 7); nes_brk_executed(0xA8CA); return;
label_A8CB:;
    /* $A8CB: FC */ nes_instruction_boundary(0xA8CB, 4); (void)nes_read((0x00C7 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A8CE:;
    /* $A8CE: FE */ nes_instruction_boundary(0xA8CE, 7); { uint16_t a=(0x00C7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8D1:;
    /* $A8D1: 02 */ nes_instruction_boundary(0xA8D1, 2); /* ILLEGAL $02 — skip 1 */
label_A8D2:;
    /* $A8D2: C7 */ nes_instruction_boundary(0xA8D2, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A8D4:;
    /* $A8D4: 04 */ nes_instruction_boundary(0xA8D4, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A8D6:;
    /* $A8D6: 06 */ nes_instruction_boundary(0xA8D6, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8D8:;
    /* $A8D8: B0 */ nes_instruction_boundary(0xA8D8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8DA; }
label_A8DA:;
    /* $A8DA: FF */ nes_instruction_boundary(0xA8DA, 7); { uint16_t a=(0x00C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A8DD:;
    /* $A8DD: FE */ nes_instruction_boundary(0xA8DD, 7); { uint16_t a=(0x00C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E0:;
    /* $A8E0: FF */ nes_instruction_boundary(0xA8E0, 7); { uint16_t a=(0x00C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A8E3:;
    /* $A8E3: 00 */ nes_instruction_boundary(0xA8E3, 7); nes_brk_executed(0xA8E3); return;
label_A8E4:;
    /* $A8E4: C6 */ nes_instruction_boundary(0xA8E4, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E6:;
    /* $A8E6: 01 */ nes_instruction_boundary(0xA8E6, 6); g_cpu.A |= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A8E8:;
    /* $A8E8: 00 */ nes_instruction_boundary(0xA8E8, 7); nes_brk_executed(0xA8E8); return;
label_A8E9:;
    /* $A8E9: 02 */ nes_instruction_boundary(0xA8E9, 2); /* ILLEGAL $02 — skip 1 */
label_A8EA:;
    /* $A8EA: C6 */ nes_instruction_boundary(0xA8EA, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EC:;
    /* $A8EC: 00 */ nes_instruction_boundary(0xA8EC, 7); nes_brk_executed(0xA8EC); return;
label_A8ED:;
    /* $A8ED: 38 */ nes_instruction_boundary(0xA8ED, 2); g_cpu.C = 1;
label_A8EE:;
    /* $A8EE: 06 */ nes_instruction_boundary(0xA8EE, 5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F0:;
    /* $A8F0: 01 */ nes_instruction_boundary(0xA8F0, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A8F2:;
    /* $A8F2: B4 */ nes_instruction_boundary(0xA8F2, 4); g_cpu.Y = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A8F4:;
    /* $A8F4: 02 */ nes_instruction_boundary(0xA8F4, 2); /* ILLEGAL $02 — skip 1 */
label_A8F5:;
    /* $A8F5: B4 */ nes_instruction_boundary(0xA8F5, 4); g_cpu.Y = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A8F7:;
    /* $A8F7: 01 */ nes_instruction_boundary(0xA8F7, 6); g_cpu.A |= nes_read(nes_read16zp((0xB8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A8F9:;
    /* $A8F9: 80 */ nes_instruction_boundary(0xA8F9, 2); /* NOP */
label_A8FB:;
    /* $A8FB: B8 */ nes_instruction_boundary(0xA8FB, 2); g_cpu.V = 0;
label_A8FC:;
    /* $A8FC: 20 */ nes_instruction_boundary(0xA8FC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0200, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8FF:;
    /* $A8FF: 38 */ nes_instruction_boundary(0xA8FF, 2); g_cpu.C = 1;
label_A900:;
    /* $A900: 06 */ nes_instruction_boundary(0xA900, 5); { uint16_t a=0x24; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A902:;
    /* $A902: B0 */ nes_instruction_boundary(0xA902, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A904; }
label_A904:;
    /* $A904: 01 */ nes_instruction_boundary(0xA904, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: 00 */ nes_instruction_boundary(0xA906, 7); nes_brk_executed(0xA906); return;
label_A907:; return;
label_A90A:; return;
label_A90D:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91F:; return;
label_A922:; return;
label_A925:; return;
label_A927:; return;
label_A928:; return;
label_A929:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A931:; return;
label_A934:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A949:; return;
label_A94A:; return;
label_A94C:; return;
label_A94F:; return;
label_A951:; return;
label_A952:; return;
label_A953:; return;
label_A954:; return;
label_A956:; return;
label_A959:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A979:; return;
label_A97B:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A985:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA13:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA31:; return;
label_AA32:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA45:; return;
label_AA46:; return;
label_AA47:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA76:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA92:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB13:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB56:; return;
label_AB57:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB62:; return;
label_AB65:; return;
label_AB67:; return;
label_AB6A:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC13:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC64:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC77:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC86:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD03:; return;
label_AD04:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD14:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD72:; return;
label_AD74:; return;
label_AD75:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD88:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD92:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE5:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE13:; return;
label_AE14:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2A:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE53:; return;
label_AE56:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE62:; return;
label_AE65:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7E:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE96:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC5:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECB:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF24:; return;
label_AF27:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF32:; return;
label_AF34:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF75:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF95:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD2:; return;
label_AFD3:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEB:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B001:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00B:; return;
label_B00C:; return;
label_B00D:; return;
label_B010:; return;
label_B013:; return;
label_B014:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01E:; return;
label_B021:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05E:; return;
label_B061:; return;
label_B063:; return;
label_B066:; return;
label_B068:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B084:; return;
label_B087:; return;
label_B08A:; return;
label_B08D:; return;
label_B090:; return;
label_B093:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BF:; return;
label_B0C0:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E7:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F2:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F8:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B100:; return;
label_B101:; return;
label_B102:; return;
label_B103:; return;
label_B104:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10F:; return;
label_B110:; return;
label_B113:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B121:; return;
label_B122:; return;
label_B125:; return;
label_B126:; return;
label_B129:; return;
label_B12B:; return;
label_B12E:; return;
label_B130:; return;
label_B131:; return;
label_B133:; return;
label_B135:; return;
label_B138:; return;
label_B13B:; return;
label_B13D:; return;
label_B13E:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B144:; return;
label_B147:; return;
label_B14A:; return;
label_B14C:; return;
label_B14E:; return;
label_B14F:; return;
label_B151:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15F:; return;
label_B161:; return;
label_B163:; return;
label_B166:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B176:; return;
label_B179:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18B:; return;
label_B18E:; return;
label_B191:; return;
label_B193:; return;
label_B195:; return;
label_B198:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BD:; return;
label_B1BE:; return;
label_B1BF:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CB:; return;
label_B1CE:; return;
label_B1CF:; return;
label_B1D0:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E3:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1E8:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B209:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B213:; return;
label_B215:; return;
label_B216:; return;
label_B219:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B225:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B238:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B241:; return;
label_B242:; return;
label_B243:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24B:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B257:; return;
label_B258:; return;
label_B259:; return;
label_B25A:; return;
label_B25B:; return;
label_B25C:; return;
label_B25D:; return;
label_B25F:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B272:; return;
label_B275:; return;
label_B277:; return;
label_B279:; return;
label_B27A:; return;
label_B27B:; return;
label_B27D:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B286:; return;
label_B288:; return;
label_B28B:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B293:; return;
label_B296:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B29F:; return;
label_B2A2:; return;
label_B2A3:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AA:; return;
label_B2AC:; return;
label_B2AF:; return;
label_B2B2:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CB:; return;
label_B2CC:; return;
label_B2CE:; return;
label_B2D1:; return;
label_B2D4:; return;
label_B2D6:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E8:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2FC:; return;
label_B2FD:; return;
label_B300:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B312:; return;
label_B314:; return;
label_B316:; return;
label_B318:; return;
label_B31A:; return;
label_B31C:; return;
label_B31E:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B328:; return;
label_B32B:; return;
label_B32D:; return;
label_B32E:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B342:; return;
label_B345:; return;
label_B348:; return;
label_B34B:; return;
label_B34E:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B358:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36C:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B383:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B391:; return;
label_B392:; return;
label_B394:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A5:; return;
label_B3A7:; return;
label_B3A9:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40B:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B415:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B443:; return;
label_B445:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B466:; return;
label_B468:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B484:; return;
label_B486:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B498:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EE:; return;
label_B4F1:; return;
label_B4F4:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B501:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B50A:; return;
label_B50B:; return;
label_B50D:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B517:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B534:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B567:; return;
label_B56A:; return;
label_B56C:; return;
label_B56E:; return;
label_B571:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58C:; return;
label_B58F:; return;
label_B592:; return;
label_B594:; return;
label_B596:; return;
label_B599:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C2:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E7:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B601:; return;
label_B602:; return;
label_B604:; return;
label_B607:; return;
label_B60A:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B612:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B619:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B628:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B636:; return;
label_B638:; return;
label_B63B:; return;
label_B63D:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B642:; return;
label_B644:; return;
label_B647:; return;
label_B64A:; return;
label_B64C:; return;
label_B64D:; return;
label_B650:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B65A:; return;
label_B65D:; return;
label_B65E:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66E:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B679:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B68B:; return;
label_B68D:; return;
label_B68E:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B697:; return;
label_B698:; return;
label_B69A:; return;
label_B69B:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C6:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DB:; return;
label_B6DE:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F4:; return;
label_B6F6:; return;
label_B6F8:; return;
label_B6FB:; return;
label_B6FE:; return;
label_B700:; return;
label_B702:; return;
label_B705:; return;
label_B708:; return;
label_B70A:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B713:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71E:; return;
label_B721:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72E:; return;
label_B730:; return;
label_B732:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
label_B73F:; return;
label_B765:; return;
label_B767:; return;
label_B768:; return;
label_B76A:; return;
label_B76B:; return;
label_B76E:; return;
label_B770:; return;
label_B773:; return;
label_B774:; return;
label_B777:; return;
label_B779:; return;
label_B77B:; return;
label_B77D:; return;
label_B77E:; return;
label_B780:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78C:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B795:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A6:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B4:; return;
label_B7B5:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CB:; return;
label_B7CC:; return;
label_B7CF:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7ED:; return;
label_B7F0:; return;
label_B7F3:; return;
label_B7F4:; return;
label_B7F7:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B807:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B819:; return;
label_B81B:; return;
label_B81E:; return;
label_B85B:; return;
label_B85C:; return;
label_B85F:; return;
label_B861:; return;
label_B864:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86E:; return;
label_B870:; return;
label_B872:; return;
label_B875:; return;
label_B877:; return;
label_B87A:; return;
label_B87C:; return;
label_B87E:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B88A:; return;
label_B88B:; return;
label_B88D:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B897:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A1:; return;
label_B8A3:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B4:; return;
label_B8B7:; return;
label_B8BA:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8BF:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C9:; return;
label_B8CB:; return;
label_B8CE:; return;
label_B8CF:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D3:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DB:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EC:; return;
label_B8EF:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F7:; return;
label_B8F9:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B901:; return;
label_B903:; return;
label_B905:; return;
label_B907:; return;
label_B90A:; return;
label_B90C:; return;
label_B90E:; return;
label_B911:; return;
label_B913:; return;
label_B915:; return;
label_B918:; return;
label_B91A:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92F:; return;
label_B930:; return;
label_B933:; return;
label_B934:; return;
label_B937:; return;
label_B93A:; return;
label_B93C:; return;
label_B93E:; return;
label_B940:; return;
label_B942:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94B:; return;
label_B94D:; return;
label_B950:; return;
label_B951:; return;
label_B954:; return;
label_B956:; return;
label_B958:; return;
label_B95B:; return;
label_B95D:; return;
label_B960:; return;
label_B962:; return;
label_B964:; return;
label_B966:; return;
label_B968:; return;
label_B969:; return;
}

void func_83D4_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83D4_b12");
#endif
label_83D4:;
    /* $83D4: 04 */ nes_instruction_boundary(0x83D4, 3); (void)nes_read(0xD2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83D6:;
    /* $83D6: 4C */ nes_instruction_boundary(0x83D6, 3); nes_cpu_instruction_boundary(0x02C9, 2); call_by_address_tail(0x02C9, -1); return;
}

void func_8FC0_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FC0_b12");
#endif
label_8FC0:;
    /* $8FC0: 8C */ nes_instruction_boundary(0x8FC0, 4); nes_write(0x1520, g_cpu.Y);
label_8FC3:;
    /* $8FC3: 8A */ nes_instruction_boundary(0x8FC3, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8FC4:;
    /* $8FC4: 90 */ nes_instruction_boundary(0x8FC4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FCB; }
label_8FC6:;
    /* $8FC6: A2 */ nes_instruction_boundary(0x8FC6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8FC8:;
    /* $8FC8: 4C */ nes_instruction_boundary(0x8FC8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FCB:;
    /* $8FCB: 20 */ nes_instruction_boundary(0x8FCB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FCD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FCB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FCE:;
    /* $8FCE: 90 */ nes_instruction_boundary(0x8FCE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FD5; }
label_8FD0:;
    /* $8FD0: A2 */ nes_instruction_boundary(0x8FD0, 2); g_cpu.X = 0x4E; FLAG_NZ(g_cpu.X);
label_8FD2:;
    /* $8FD2: 4C */ nes_instruction_boundary(0x8FD2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FD5:;
    /* $8FD5: 4C */ nes_instruction_boundary(0x8FD5, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8FC2_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FC2_b12");
#endif
label_8FC2:;
    /* $8FC2: 15 */ nes_instruction_boundary(0x8FC2, 4); g_cpu.A |= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8FC4:;
    /* $8FC4: 90 */ nes_instruction_boundary(0x8FC4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FCB; }
label_8FC6:;
    /* $8FC6: A2 */ nes_instruction_boundary(0x8FC6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8FC8:;
    /* $8FC8: 4C */ nes_instruction_boundary(0x8FC8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FCB:;
    /* $8FCB: 20 */ nes_instruction_boundary(0x8FCB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FCD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FCB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FCE:;
    /* $8FCE: 90 */ nes_instruction_boundary(0x8FCE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FD5; }
label_8FD0:;
    /* $8FD0: A2 */ nes_instruction_boundary(0x8FD0, 2); g_cpu.X = 0x4E; FLAG_NZ(g_cpu.X);
label_8FD2:;
    /* $8FD2: 4C */ nes_instruction_boundary(0x8FD2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FD5:;
    /* $8FD5: 4C */ nes_instruction_boundary(0x8FD5, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8B20_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B20_b12");
#endif
label_8B20:;
    /* $8B20: AA */ nes_instruction_boundary(0x8B20, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8B21:;
    /* $8B21: 06 */ nes_instruction_boundary(0x8B21, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B23:;
    /* $8B23: A9 */ nes_instruction_boundary(0x8B23, 2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_8B25:;
    /* $8B25: A0 */ nes_instruction_boundary(0x8B25, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_8B27:;
    /* $8B27: A2 */ nes_instruction_boundary(0x8B27, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_8B29:;
    /* $8B29: 4C */ nes_instruction_boundary(0x8B29, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 12); return;
}

void func_82E6_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b12");
#endif
label_82E6:;
    /* $82E6: 19 */ nes_instruction_boundary(0x82E6, 4); g_cpu.A |= nes_read((0x1919 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E9:;
    /* $82E9: 79 */ nes_instruction_boundary(0x82E9, 4); { uint8_t m=nes_read((0x3139 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82EC:;
    /* $82EC: 29 */ nes_instruction_boundary(0x82EC, 2); g_cpu.A &= 0x19; FLAG_NZ(g_cpu.A);
label_82EE:;
    /* $82EE: A0 */ nes_instruction_boundary(0x82EE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_82F0:;
    /* $82F0: 8C */ nes_instruction_boundary(0x82F0, 4); nes_write(0x0565, g_cpu.Y);
label_82F3:;
    /* $82F3: 8C */ nes_instruction_boundary(0x82F3, 4); nes_write(0x0563, g_cpu.Y);
label_82F6:;
    /* $82F6: 8C */ nes_instruction_boundary(0x82F6, 4); nes_write(0x055E, g_cpu.Y);
label_82F9:;
    /* $82F9: C8 */ nes_instruction_boundary(0x82F9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82FA:;
    /* $82FA: 8C */ nes_instruction_boundary(0x82FA, 4); nes_write(0x056A, g_cpu.Y);
label_82FD:;
    /* $82FD: C8 */ nes_instruction_boundary(0x82FD, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82FE:;
    /* $82FE: 8C */ nes_instruction_boundary(0x82FE, 4); nes_write(0x0564, g_cpu.Y);
label_8301:;
    /* $8301: A9 */ nes_instruction_boundary(0x8301, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_8303:;
    /* $8303: 8D */ nes_instruction_boundary(0x8303, 4); nes_write(0x0562, g_cpu.A);
label_8306:;
    /* $8306: A9 */ nes_instruction_boundary(0x8306, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8308:;
    /* $8308: 8D */ nes_instruction_boundary(0x8308, 4); nes_write(0x055F, g_cpu.A);
label_830B:;
    /* $830B: A9 */ nes_instruction_boundary(0x830B, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_830D:;
    /* $830D: 8D */ nes_instruction_boundary(0x830D, 4); nes_write(0x07F5, g_cpu.A);
label_8310:;
    /* $8310: 60 */ nes_instruction_boundary(0x8310, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_890B_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_890B_b12");
#endif
label_890B:;
    /* $890B: 8F */ nes_instruction_boundary(0x890B, 4); nes_write(0x0808, g_cpu.A & g_cpu.X); /* SAX */
label_890E:;
    /* $890E: 0A */ nes_instruction_boundary(0x890E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_890F:;
    /* $890F: 0C */ nes_instruction_boundary(0x890F, 4); (void)nes_read(0x0E0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8912:;
    /* $8912: A9 */ nes_instruction_boundary(0x8912, 2); g_cpu.A = 0x1B; FLAG_NZ(g_cpu.A);
label_8914:;
    /* $8914: A0 */ nes_instruction_boundary(0x8914, 2); g_cpu.Y = 0xA9; FLAG_NZ(g_cpu.Y);
label_8916:;
    /* $8916: A2 */ nes_instruction_boundary(0x8916, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_8918:;
    /* $8918: 4C */ nes_instruction_boundary(0x8918, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 12); return;
}

void func_A0A3_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A3_b12");
#endif
label_A0A3:;
    /* $A0A3: A0 */ nes_instruction_boundary(0xA0A3, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_A0A5:;
    /* $A0A5: 08 */ nes_instruction_boundary(0xA0A5, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0A6:;
    /* $A0A6: 01 */ nes_instruction_boundary(0xA0A6, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 2E */ nes_instruction_boundary(0xA0A8, 6); { uint16_t a=0x19AD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0AB:;
    /* $A0AB: 50 */ nes_instruction_boundary(0xA0AB, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A0B5; }
label_A0AD:;
    /* $A0AD: 09 */ nes_instruction_boundary(0xA0AD, 2); g_cpu.A |= 0x0D; FLAG_NZ(g_cpu.A);
label_A0AF:;
    /* $A0AF: 08 */ nes_instruction_boundary(0xA0AF, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0B0:;
    /* $A0B0: 01 */ nes_instruction_boundary(0xA0B0, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0B2:;
    /* $A0B2: CD */ nes_instruction_boundary(0xA0B2, 4); { uint8_t m=nes_read(0x2195); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0B5:;
    /* $A0B5: 50 */ nes_instruction_boundary(0xA0B5, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00D7), 12); return; }
label_A0B7:;
    /* $A0B7: 06 */ nes_instruction_boundary(0xA0B7, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0B9:;
    /* $A0B9: 01 */ nes_instruction_boundary(0xA0B9, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0BB:;
    /* $A0BB: D0 */ nes_instruction_boundary(0xA0BB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A108; }
label_A0BD:;
    /* $A0BD: DE */ nes_instruction_boundary(0xA0BD, 7); { uint16_t a=(0x5223 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0C0:;
    /* $A0C0: 21 */ nes_instruction_boundary(0xA0C0, 6); g_cpu.A &= nes_read(nes_read16zp((0x72 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 02 */ nes_instruction_boundary(0xA0C2, 2); /* ILLEGAL $02 — skip 1 */
label_A0C3:;
    /* $A0C3: 70 */ nes_instruction_boundary(0xA0C3, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00C6), 12); return; }
label_A0C5:;
    /* $A0C5: 04 */ nes_instruction_boundary(0xA0C5, 3); (void)nes_read(0x37); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0C7:;
    /* $A0C7: FF */ nes_instruction_boundary(0xA0C7, 7); { uint16_t a=(0x06FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0CA:;
    /* $A0CA: 02 */ nes_instruction_boundary(0xA0CA, 2); /* ILLEGAL $02 — skip 1 */
label_A0CB:;
    /* $A0CB: 02 */ nes_instruction_boundary(0xA0CB, 2); /* ILLEGAL $02 — skip 1 */
label_A0CC:;
    /* $A0CC: 70 */ nes_instruction_boundary(0xA0CC, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00CF), 12); return; }
label_A0CE:;
    /* $A0CE: 04 */ nes_instruction_boundary(0xA0CE, 3); (void)nes_read(0x37); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D0:;
    /* $A0D0: FF */ nes_instruction_boundary(0xA0D0, 7); { uint16_t a=(0x06FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0D3:;
    /* $A0D3: 02 */ nes_instruction_boundary(0xA0D3, 2); /* ILLEGAL $02 — skip 1 */
label_A0D4:;
    /* $A0D4: 02 */ nes_instruction_boundary(0xA0D4, 2); /* ILLEGAL $02 — skip 1 */
label_A0D5:;
    /* $A0D5: 2D */ nes_instruction_boundary(0xA0D5, 4); g_cpu.A &= nes_read(0xFFF8); FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 08 */ nes_instruction_boundary(0xA0D8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0D9:;
    /* $A0D9: DE */ nes_instruction_boundary(0xA0D9, 7); { uint16_t a=(0x2195 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0DC:;
    /* $A0DC: D0 */ nes_instruction_boundary(0xA0DC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x012B), 12); return; }
label_A0DE:;
    /* $A0DE: 88 */ nes_instruction_boundary(0xA0DE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DF:;
    /* $A0DF: 50 */ nes_instruction_boundary(0xA0DF, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00F5), 12); return; }
label_A0E1:;
    /* $A0E1: 06 */ nes_instruction_boundary(0xA0E1, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0E3:;
    /* $A0E3: D0 */ nes_instruction_boundary(0xA0E3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0140), 12); return; }
label_A0E5:;
    /* $A0E5: A1 */ nes_instruction_boundary(0xA0E5, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0E7:;
    /* $A0E7: 51 */ nes_instruction_boundary(0xA0E7, 5); g_cpu.A ^= nes_read((nes_read16zp(0xDE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E9:;
    /* $A0E9: 04 */ nes_instruction_boundary(0xA0E9, 3); (void)nes_read(0x48); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0EB:;
    /* $A0EB: F7 */ nes_instruction_boundary(0xA0EB, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0ED:;
    /* $A0ED: 07 */ nes_instruction_boundary(0xA0ED, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0EF:;
    /* $A0EF: 06 */ nes_instruction_boundary(0xA0EF, 5); { uint16_t a=0x1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0F1:;
    /* $A0F1: 1E */ nes_instruction_boundary(0xA0F1, 7); { uint16_t a=(0x0F01 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0F4:;
    /* $A0F4: 07 */ nes_instruction_boundary(0xA0F4, 5); { uint16_t a=0x63; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0F6:;
    /* $A0F6: A1 */ nes_instruction_boundary(0xA0F6, 6); g_cpu.A = nes_read(nes_read16zp((0xD5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0F8:;
    /* $A0F8: A1 */ nes_instruction_boundary(0xA0F8, 6); g_cpu.A = nes_read(nes_read16zp((0x3C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0FA:;
    /* $A0FA: A2 */ nes_instruction_boundary(0xA0FA, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_A0FC:;
    /* $A0FC: A2 */ nes_instruction_boundary(0xA0FC, 2); g_cpu.X = 0xEF; FLAG_NZ(g_cpu.X);
label_A0FE:;
    /* $A0FE: A2 */ nes_instruction_boundary(0xA0FE, 2); g_cpu.X = 0x52; FLAG_NZ(g_cpu.X);
label_A100:;
    /* $A100: A3 */ nes_instruction_boundary(0xA100, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A102:;
    /* $A102: A3 */ nes_instruction_boundary(0xA102, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xD1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A104:;
    /* $A104: 50 */ nes_instruction_boundary(0xA104, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x00A7), 12); return; }
label_A106:;
    /* $A106: 0B */ nes_instruction_boundary(0xA106, 2); g_cpu.A &= 0x12; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A108:;
    /* $A108: A1 */ nes_instruction_boundary(0xA108, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A10A:;
    /* $A10A: 9B */ nes_instruction_boundary(0xA10A, 5); /* ILLEGAL $9B — skip 3 */
label_A10D:;
    /* $A10D: 03 */ nes_instruction_boundary(0xA10D, 8); { uint16_t a=nes_read16zp((0xA1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A10F:;
    /* $A10F: 17 */ nes_instruction_boundary(0xA10F, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A111:;
    /* $A111: A0 */ nes_instruction_boundary(0xA111, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A113:;
    /* $A113: 3C */ nes_instruction_boundary(0xA113, 4); (void)nes_read((0xA2D0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A116:;
    /* $A116: AC */ nes_instruction_boundary(0xA116, 4); g_cpu.Y = nes_read(0x0401); FLAG_NZ(g_cpu.Y);
label_A119:;
    /* $A119: D6 */ nes_instruction_boundary(0xA119, 6); { uint16_t a=(0x96 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A11B:;
    /* $A11B: C9 */ nes_instruction_boundary(0xA11B, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A11D:;
    /* $A11D: 11 */ nes_instruction_boundary(0xA11D, 5); g_cpu.A |= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A11F:;
    /* $A11F: 05 */ nes_instruction_boundary(0xA11F, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A121:;
    /* $A121: 00 */ nes_instruction_boundary(0xA121, 7); nes_brk_executed(0xA121); return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12D:; return;
label_A12F:; return;
label_A132:; return;
label_A134:; return;
label_A135:; return;
label_A137:; return;
label_A138:; return;
label_A13A:; return;
label_A13C:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A146:; return;
label_A147:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14D:; return;
label_A14F:; return;
label_A152:; return;
label_A154:; return;
label_A156:; return;
label_A158:; return;
label_A159:; return;
label_A15A:; return;
label_A15B:; return;
label_A15E:; return;
label_A15F:; return;
label_A162:; return;
label_A163:; return;
label_A165:; return;
label_A168:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A170:; return;
label_A171:; return;
label_A172:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A17E:; return;
label_A17F:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A186:; return;
label_A189:; return;
label_A18C:; return;
label_A18E:; return;
label_A18F:; return;
label_A190:; return;
label_A193:; return;
label_A194:; return;
label_A195:; return;
label_A196:; return;
label_A198:; return;
label_A199:; return;
label_A19A:; return;
label_A19B:; return;
label_A19D:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A4:; return;
label_A1A7:; return;
label_A1AA:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B3:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CE:; return;
label_A1D1:; return;
label_A1D2:; return;
label_A1D4:; return;
label_A1D6:; return;
label_A1D8:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E0:; return;
label_A1E3:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F4:; return;
label_A1F5:; return;
label_A1F6:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A1FF:; return;
label_A202:; return;
label_A205:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20E:; return;
label_A210:; return;
label_A211:; return;
label_A213:; return;
label_A214:; return;
label_A216:; return;
label_A218:; return;
label_A21A:; return;
label_A21D:; return;
label_A21F:; return;
label_A222:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22A:; return;
label_A22B:; return;
label_A22C:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A234:; return;
label_A235:; return;
label_A236:; return;
label_A237:; return;
label_A239:; return;
label_A23B:; return;
label_A23D:; return;
label_A23F:; return;
label_A240:; return;
label_A242:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A249:; return;
label_A24B:; return;
label_A24D:; return;
label_A24F:; return;
label_A251:; return;
label_A252:; return;
label_A253:; return;
label_A255:; return;
label_A256:; return;
label_A259:; return;
label_A25B:; return;
label_A25C:; return;
label_A25D:; return;
label_A25F:; return;
label_A260:; return;
label_A263:; return;
label_A265:; return;
label_A266:; return;
label_A267:; return;
label_A269:; return;
label_A26A:; return;
label_A26C:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A275:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A27A:; return;
label_A27C:; return;
label_A27E:; return;
label_A280:; return;
label_A282:; return;
label_A283:; return;
label_A286:; return;
label_A289:; return;
label_A28B:; return;
label_A28C:; return;
label_A28D:; return;
label_A290:; return;
label_A293:; return;
label_A296:; return;
label_A298:; return;
label_A299:; return;
label_A29C:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A4:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BA:; return;
label_A2BC:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CA:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D6:; return;
label_A2D8:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E3:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E6:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EE:; return;
label_A2F0:; return;
label_A2F2:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FA:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A302:; return;
label_A304:; return;
label_A306:; return;
label_A307:; return;
label_A308:; return;
label_A309:; return;
label_A30A:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A316:; return;
label_A319:; return;
label_A31B:; return;
label_A31D:; return;
label_A31F:; return;
label_A320:; return;
label_A323:; return;
label_A324:; return;
label_A326:; return;
label_A327:; return;
label_A329:; return;
label_A32C:; return;
label_A32D:; return;
label_A32E:; return;
label_A330:; return;
label_A332:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A338:; return;
label_A33A:; return;
label_A33C:; return;
label_A33E:; return;
label_A340:; return;
label_A342:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A349:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A351:; return;
label_A353:; return;
label_A355:; return;
label_A356:; return;
label_A358:; return;
label_A35B:; return;
label_A35E:; return;
label_A360:; return;
label_A363:; return;
label_A364:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36B:; return;
label_A36C:; return;
label_A36E:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A378:; return;
label_A37B:; return;
label_A37D:; return;
label_A37F:; return;
label_A381:; return;
label_A383:; return;
label_A384:; return;
label_A386:; return;
label_A389:; return;
label_A38C:; return;
label_A38E:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A399:; return;
label_A39C:; return;
label_A39E:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AC:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C4:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CC:; return;
label_A3CD:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D2:; return;
label_A3D5:; return;
label_A3D6:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3D9:; return;
label_A3DB:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E5:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A400:; return;
label_A402:; return;
label_A404:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40D:; return;
label_A40F:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A416:; return;
label_A418:; return;
label_A41A:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A421:; return;
label_A423:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A431:; return;
label_A432:; return;
label_A434:; return;
label_A435:; return;
label_A438:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A440:; return;
label_A442:; return;
label_A445:; return;
label_A448:; return;
label_A44A:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A452:; return;
label_A454:; return;
label_A457:; return;
label_A458:; return;
label_A45A:; return;
label_A45C:; return;
label_A45E:; return;
label_A460:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A469:; return;
label_A46A:; return;
label_A46B:; return;
label_A46C:; return;
label_A46D:; return;
label_A46F:; return;
label_A472:; return;
label_A473:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47C:; return;
label_A47D:; return;
label_A47F:; return;
label_A480:; return;
label_A481:; return;
label_A483:; return;
label_A484:; return;
label_A487:; return;
label_A489:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A493:; return;
label_A495:; return;
label_A496:; return;
label_A498:; return;
label_A499:; return;
label_A49B:; return;
label_A49D:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A3:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B3:; return;
label_A4B4:; return;
label_A4B5:; return;
label_A4B6:; return;
label_A4B7:; return;
label_A4B8:; return;
label_A4BA:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4BF:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C6:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CE:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4DE:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E1:; return;
label_A4E2:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FA:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A505:; return;
label_A508:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51A:; return;
label_A51B:; return;
label_A51C:; return;
label_A51F:; return;
label_A522:; return;
label_A525:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A52A:; return;
label_A52B:; return;
label_A52C:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A531:; return;
label_A532:; return;
label_A534:; return;
label_A535:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53D:; return;
label_A540:; return;
label_A541:; return;
label_A542:; return;
label_A544:; return;
label_A547:; return;
label_A548:; return;
label_A54B:; return;
label_A54C:; return;
label_A54E:; return;
label_A54F:; return;
label_A550:; return;
label_A552:; return;
label_A555:; return;
label_A557:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A55F:; return;
label_A562:; return;
label_A563:; return;
label_A566:; return;
label_A568:; return;
label_A56A:; return;
label_A56C:; return;
label_A56E:; return;
label_A570:; return;
label_A572:; return;
label_A575:; return;
label_A576:; return;
label_A578:; return;
label_A579:; return;
label_A57C:; return;
label_A57E:; return;
label_A57F:; return;
label_A581:; return;
label_A583:; return;
label_A584:; return;
label_A587:; return;
label_A588:; return;
label_A589:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A593:; return;
label_A594:; return;
label_A597:; return;
label_A598:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A0:; return;
label_A5A3:; return;
label_A5A6:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CF:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FB:; return;
label_A5FE:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60C:; return;
label_A60F:; return;
label_A610:; return;
label_A612:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A662:; return;
label_A664:; return;
label_A666:; return;
label_A668:; return;
label_A66B:; return;
label_A66E:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A678:; return;
label_A679:; return;
label_A67B:; return;
label_A67C:; return;
label_A67E:; return;
label_A67F:; return;
label_A681:; return;
label_A682:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68D:; return;
label_A68E:; return;
label_A68F:; return;
label_A690:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A696:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69B:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DD:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F1:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A701:; return;
label_A702:; return;
label_A704:; return;
label_A707:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71C:; return;
label_A71D:; return;
label_A71E:; return;
label_A71F:; return;
label_A720:; return;
label_A722:; return;
label_A723:; return;
label_A725:; return;
label_A727:; return;
label_A728:; return;
label_A729:; return;
label_A72A:; return;
label_A72B:; return;
label_A72D:; return;
label_A72E:; return;
label_A730:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A737:; return;
label_A73A:; return;
label_A73D:; return;
label_A740:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A74A:; return;
label_A74D:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75B:; return;
label_A75C:; return;
label_A75F:; return;
label_A760:; return;
label_A763:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77D:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78D:; return;
label_A78F:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A798:; return;
label_A799:; return;
label_A79A:; return;
label_A79B:; return;
label_A79D:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7E1:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A802:; return;
label_A805:; return;
label_A808:; return;
label_A80B:; return;
label_A80E:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81B:; return;
label_A81C:; return;
label_A81D:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A826:; return;
label_A828:; return;
label_A829:; return;
label_A82A:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A835:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83E:; return;
label_A840:; return;
label_A842:; return;
label_A844:; return;
label_A847:; return;
label_A84A:; return;
label_A84D:; return;
label_A84E:; return;
label_A850:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A858:; return;
label_A85A:; return;
label_A85B:; return;
label_A85D:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A872:; return;
label_A875:; return;
label_A877:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A880:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A888:; return;
label_A88B:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A891:; return;
label_A892:; return;
label_A893:; return;
label_A894:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89A:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F5:; return;
label_A8F7:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FF:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A907:; return;
label_A90A:; return;
label_A90D:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91F:; return;
label_A922:; return;
label_A925:; return;
label_A927:; return;
label_A928:; return;
label_A929:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A931:; return;
label_A934:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A949:; return;
label_A94A:; return;
label_A94C:; return;
label_A94F:; return;
label_A951:; return;
label_A952:; return;
label_A953:; return;
label_A954:; return;
label_A956:; return;
label_A959:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A979:; return;
label_A97B:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A985:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA13:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA31:; return;
label_AA32:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA45:; return;
label_AA46:; return;
label_AA47:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA76:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA92:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB13:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB56:; return;
label_AB57:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB62:; return;
label_AB65:; return;
label_AB67:; return;
label_AB6A:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC13:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC64:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC77:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC86:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD03:; return;
label_AD04:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD14:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD72:; return;
label_AD74:; return;
label_AD75:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD88:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD92:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE5:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE13:; return;
label_AE14:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2A:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE53:; return;
label_AE56:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE62:; return;
label_AE65:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7E:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE96:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC5:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECB:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF24:; return;
label_AF27:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF32:; return;
label_AF34:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF75:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF95:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD2:; return;
label_AFD3:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEB:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B001:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00B:; return;
label_B00C:; return;
label_B00D:; return;
label_B010:; return;
label_B013:; return;
label_B014:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01E:; return;
label_B021:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05E:; return;
label_B061:; return;
label_B063:; return;
label_B066:; return;
label_B068:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
}

void func_B5B9_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5B9_b12");
#endif
label_B5B9:;
    /* $B5B9: 08 */ nes_instruction_boundary(0xB5B9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B5BA:;
    /* $B5BA: E8 */ nes_instruction_boundary(0xB5BA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B5BB:;
    /* $B5BB: A5 */ nes_instruction_boundary(0xB5BB, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_B5BD:;
    /* $B5BD: 29 */ nes_instruction_boundary(0xB5BD, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_B5BF:;
    /* $B5BF: D0 */ nes_instruction_boundary(0xB5BF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B5C2; }
label_B5C1:;
    /* $B5C1: E8 */ nes_instruction_boundary(0xB5C1, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B5C2:;
    /* $B5C2: AD */ nes_instruction_boundary(0xB5C2, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B5C5:;
    /* $B5C5: 10 */ nes_instruction_boundary(0xB5C5, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B5C9; }
label_B5C7:;
    /* $B5C7: 18 */ nes_instruction_boundary(0xB5C7, 2); g_cpu.C = 0;
label_B5C8:;
    /* $B5C8: 60 */ nes_instruction_boundary(0xB5C8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B5C9:;
    /* $B5C9: 85 */ nes_instruction_boundary(0xB5C9, 3); nes_write(0x01, g_cpu.A);
label_B5CB:;
    /* $B5CB: AD */ nes_instruction_boundary(0xB5CB, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5CE:;
    /* $B5CE: 85 */ nes_instruction_boundary(0xB5CE, 3); nes_write(0x00, g_cpu.A);
label_B5D0:;
    /* $B5D0: BD */ nes_instruction_boundary(0xB5D0, 4); g_cpu.A = nes_read((0xB613 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D3:;
    /* $B5D3: 85 */ nes_instruction_boundary(0xB5D3, 3); nes_write(0x02, g_cpu.A);
label_B5D5:;
    /* $B5D5: BD */ nes_instruction_boundary(0xB5D5, 4); g_cpu.A = nes_read((0xB616 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D8:;
    /* $B5D8: 85 */ nes_instruction_boundary(0xB5D8, 3); nes_write(0x03, g_cpu.A);
label_B5DA:;
    /* $B5DA: 20 */ nes_instruction_boundary(0xB5DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E1F7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: A5 */ nes_instruction_boundary(0xB5DD, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_B5DF:;
    /* $B5DF: 8D */ nes_instruction_boundary(0xB5DF, 4); nes_write(0x05BD, g_cpu.A);
label_B5E2:;
    /* $B5E2: A5 */ nes_instruction_boundary(0xB5E2, 3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_B5E4:;
    /* $B5E4: 8D */ nes_instruction_boundary(0xB5E4, 4); nes_write(0x05BE, g_cpu.A);
label_B5E7:;
    /* $B5E7: AD */ nes_instruction_boundary(0xB5E7, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5EA:;
    /* $B5EA: 38 */ nes_instruction_boundary(0xB5EA, 2); g_cpu.C = 1;
label_B5EB:;
    /* $B5EB: E9 */ nes_instruction_boundary(0xB5EB, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5ED:;
    /* $B5ED: AD */ nes_instruction_boundary(0xB5ED, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B5F0:;
    /* $B5F0: E9 */ nes_instruction_boundary(0xB5F0, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F2:;
    /* $B5F2: B0 */ nes_instruction_boundary(0xB5F2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B5FC; }
label_B5F4:;
    /* $B5F4: A9 */ nes_instruction_boundary(0xB5F4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B5F6:;
    /* $B5F6: 8D */ nes_instruction_boundary(0xB5F6, 4); nes_write(0x05BD, g_cpu.A);
label_B5F9:;
    /* $B5F9: 8D */ nes_instruction_boundary(0xB5F9, 4); nes_write(0x05BE, g_cpu.A);
label_B5FC:;
    /* $B5FC: AD */ nes_instruction_boundary(0xB5FC, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5FF:;
    /* $B5FF: 49 */ nes_instruction_boundary(0xB5FF, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B601:;
    /* $B601: 18 */ nes_instruction_boundary(0xB601, 2); g_cpu.C = 0;
label_B602:;
    /* $B602: 69 */ nes_instruction_boundary(0xB602, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B604:;
    /* $B604: 8D */ nes_instruction_boundary(0xB604, 4); nes_write(0x05BD, g_cpu.A);
label_B607:;
    /* $B607: AD */ nes_instruction_boundary(0xB607, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B60A:;
    /* $B60A: 49 */ nes_instruction_boundary(0xB60A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B60C:;
    /* $B60C: 69 */ nes_instruction_boundary(0xB60C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B60E:;
    /* $B60E: 8D */ nes_instruction_boundary(0xB60E, 4); nes_write(0x05BE, g_cpu.A);
label_B611:;
    /* $B611: 38 */ nes_instruction_boundary(0xB611, 2); g_cpu.C = 1;
label_B612:;
    /* $B612: 60 */ nes_instruction_boundary(0xB612, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BB40_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB40_b12");
#endif
label_BB40:;
    /* $BB40: 7A */ nes_instruction_boundary(0xBB40, 2); /* NOP */
label_BB41:;
    /* $BB41: 05 */ nes_instruction_boundary(0xBB41, 3); g_cpu.A |= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_BB43:;
    /* $BB43: 56 */ nes_instruction_boundary(0xBB43, 6); { uint16_t a=(0x9D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_BB45:;
    /* $BB45: A6 */ nes_instruction_boundary(0xBB45, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB47:;
    /* $BB47: A9 */ nes_instruction_boundary(0xBB47, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BB49:;
    /* $BB49: 9D */ nes_instruction_boundary(0xBB49, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB4C:;
    /* $BB4C: 9D */ nes_instruction_boundary(0xBB4C, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB4F:;
    /* $BB4F: 60 */ nes_instruction_boundary(0xBB4F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AD61_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b12");
#endif
label_AD61:;
    /* $AD61: D8 */ nes_instruction_boundary(0xAD61, 2); g_cpu.D = 0;
label_AD62:;
    /* $AD62: A0 */ nes_instruction_boundary(0xAD62, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_AD64:;
    /* $AD64: 4C */ nes_instruction_boundary(0xAD64, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A961_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b12");
#endif
label_A961:;
    /* $A961: 20 */ nes_instruction_boundary(0xA961, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0963); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDDAA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA961, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A964:;
    /* $A964: 1A */ nes_instruction_boundary(0xA964, 2); /* NOP */
label_A965:;
    /* $A965: 10 */ nes_instruction_boundary(0xA965, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0900), 12); return; }
label_A967:;
    /* $A967: 1A */ nes_instruction_boundary(0xA967, 2); /* NOP */
label_A968:;
    /* $A968: 18 */ nes_instruction_boundary(0xA968, 2); g_cpu.C = 0;
label_A969:;
    /* $A969: 6C */ nes_instruction_boundary(0xA969, 5); { uint16_t _jt = nes_read16_jmpbug(0x19A9); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B905_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b12");
#endif
label_B905:;
    /* $B905: A6 */ nes_instruction_boundary(0xB905, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B907:;
    /* $B907: 4C */ nes_instruction_boundary(0xB907, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B97D_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B97D_b12");
#endif
label_B97D:;
    /* $B97D: ED */ nes_instruction_boundary(0xB97D, 4); { uint8_t m=nes_read(0x05C9); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B980:;
    /* $B980: 10 */ nes_instruction_boundary(0xB980, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B98F; }
label_B982:;
    /* $B982: AD */ nes_instruction_boundary(0xB982, 4); g_cpu.A = nes_read(0x05C8); FLAG_NZ(g_cpu.A);
label_B985:;
    /* $B985: 95 */ nes_instruction_boundary(0xB985, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B987:;
    /* $B987: AD */ nes_instruction_boundary(0xB987, 4); g_cpu.A = nes_read(0x05C9); FLAG_NZ(g_cpu.A);
label_B98A:;
    /* $B98A: 95 */ nes_instruction_boundary(0xB98A, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_B98C:;
    /* $B98C: 4C */ nes_instruction_boundary(0xB98C, 3); nes_cpu_instruction_boundary(0xB9A6, 2); call_by_address_tail(0xB9A6, 12); return;
label_B98F:;
    /* $B98F: B5 */ nes_instruction_boundary(0xB98F, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B991:;
    /* $B991: 18 */ nes_instruction_boundary(0xB991, 2); g_cpu.C = 0;
label_B992:;
    /* $B992: ED */ nes_instruction_boundary(0xB992, 4); { uint8_t m=nes_read(0x05CA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B995:;
    /* $B995: B5 */ nes_instruction_boundary(0xB995, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B997:;
    /* $B997: ED */ nes_instruction_boundary(0xB997, 4); { uint8_t m=nes_read(0x05CB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B99A:;
    /* $B99A: 30 */ nes_instruction_boundary(0xB99A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B9A9; }
label_B99C:;
    /* $B99C: AD */ nes_instruction_boundary(0xB99C, 4); g_cpu.A = nes_read(0x05CA); FLAG_NZ(g_cpu.A);
label_B99F:;
    /* $B99F: 95 */ nes_instruction_boundary(0xB99F, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B9A1:;
    /* $B9A1: AD */ nes_instruction_boundary(0xB9A1, 4); g_cpu.A = nes_read(0x05CB); FLAG_NZ(g_cpu.A);
label_B9A4:;
    /* $B9A4: 95 */ nes_instruction_boundary(0xB9A4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_B9A6:;
    /* $B9A6: 20 */ nes_instruction_boundary(0xB9A6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19A8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9A6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9A9:;
    /* $B9A9: B5 */ nes_instruction_boundary(0xB9A9, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B9AB:;
    /* $B9AB: 38 */ nes_instruction_boundary(0xB9AB, 2); g_cpu.C = 1;
label_B9AC:;
    /* $B9AC: ED */ nes_instruction_boundary(0xB9AC, 4); { uint8_t m=nes_read(0x05CC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9AF:;
    /* $B9AF: B5 */ nes_instruction_boundary(0xB9AF, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B9B1:;
    /* $B9B1: ED */ nes_instruction_boundary(0xB9B1, 4); { uint8_t m=nes_read(0x05CD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9B4:;
    /* $B9B4: 10 */ nes_instruction_boundary(0xB9B4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B9C8; }
label_B9B6:;
    /* $B9B6: AD */ nes_instruction_boundary(0xB9B6, 4); g_cpu.A = nes_read(0x05CC); FLAG_NZ(g_cpu.A);
label_B9B9:;
    /* $B9B9: 95 */ nes_instruction_boundary(0xB9B9, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_B9BB:;
    /* $B9BB: AD */ nes_instruction_boundary(0xB9BB, 4); g_cpu.A = nes_read(0x05CD); FLAG_NZ(g_cpu.A);
label_B9BE:;
    /* $B9BE: 95 */ nes_instruction_boundary(0xB9BE, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_B9C0:;
    /* $B9C0: A9 */ nes_instruction_boundary(0xB9C0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9C2:;
    /* $B9C2: 9D */ nes_instruction_boundary(0xB9C2, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C5:;
    /* $B9C5: 9D */ nes_instruction_boundary(0xB9C5, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C8:;
    /* $B9C8: 60 */ nes_instruction_boundary(0xB9C8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_92F8_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92F8_b12");
#endif
label_92F8:;
    /* $92F8: 20 */ nes_instruction_boundary(0x92F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92FB:;
    /* $92FB: 20 */ nes_instruction_boundary(0x92FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92FE:;
    /* $92FE: 90 */ nes_instruction_boundary(0x92FE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9305; }
label_9300:;
    /* $9300: A2 */ nes_instruction_boundary(0x9300, 2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_9302:;
    /* $9302: 4C */ nes_instruction_boundary(0x9302, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9305:;
    /* $9305: 4C */ nes_instruction_boundary(0x9305, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_A560_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b12");
#endif
label_A560:;
    /* $A560: 5A */ nes_instruction_boundary(0xA560, 2); /* NOP */
label_A561:;
    /* $A561: 34 */ nes_instruction_boundary(0xA561, 4); (void)nes_read((0x5A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A563:;
    /* $A563: 2D */ nes_instruction_boundary(0xA563, 4); g_cpu.A &= nes_read(0x335A); FLAG_NZ(g_cpu.A);
label_A566:;
    /* $A566: 50 */ nes_instruction_boundary(0xA566, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0595), 12); return; }
label_A568:;
    /* $A568: 06 */ nes_instruction_boundary(0xA568, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56A:;
    /* $A56A: 50 */ nes_instruction_boundary(0xA56A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x059D), 12); return; }
label_A56C:;
    /* $A56C: 06 */ nes_instruction_boundary(0xA56C, 5); { uint16_t a=0x12; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56E:;
    /* $A56E: 50 */ nes_instruction_boundary(0xA56E, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B0), 12); return; }
label_A570:;
    /* $A570: 06 */ nes_instruction_boundary(0xA570, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A572:;
    /* $A572: 59 */ nes_instruction_boundary(0xA572, 4); g_cpu.A ^= nes_read((0x5931 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A575:;
    /* $A575: 48 */ nes_instruction_boundary(0xA575, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A576:;
    /* $A576: 01 */ nes_instruction_boundary(0xA576, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A578:;
    /* $A578: 18 */ nes_instruction_boundary(0xA578, 2); g_cpu.C = 0;
label_A579:;
    /* $A579: 8D */ nes_instruction_boundary(0xA579, 4); nes_write(0x02A5, g_cpu.A);
label_A57C:;
    /* $A57C: 56 */ nes_instruction_boundary(0xA57C, 6); { uint16_t a=(0x31 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A57E:;
    /* $A57E: 52 */ nes_instruction_boundary(0xA57E, 2); /* ILLEGAL $52 — skip 1 */
label_A57F:;
    /* $A57F: 29 */ nes_instruction_boundary(0xA57F, 2); g_cpu.A &= 0xA4; FLAG_NZ(g_cpu.A);
label_A581:;
    /* $A581: 01 */ nes_instruction_boundary(0xA581, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A583:;
    /* $A583: 18 */ nes_instruction_boundary(0xA583, 2); g_cpu.C = 0;
label_A584:;
    /* $A584: 8D */ nes_instruction_boundary(0xA584, 4); nes_write(0x02A5, g_cpu.A);
label_A587:;
    /* $A587: 18 */ nes_instruction_boundary(0xA587, 2); g_cpu.C = 0;
label_A588:;
    /* $A588: A8 */ nes_instruction_boundary(0xA588, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A589:;
    /* $A589: AA */ nes_instruction_boundary(0xA589, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A58A:;
    /* $A58A: 50 */ nes_instruction_boundary(0xA58A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05D4), 12); return; }
label_A58C:;
    /* $A58C: 19 */ nes_instruction_boundary(0xA58C, 4); g_cpu.A |= nes_read((0x3756 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A58F:;
    /* $A58F: 96 */ nes_instruction_boundary(0xA58F, 4); nes_write((0x76 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A591:;
    /* $A591: A6 */ nes_instruction_boundary(0xA591, 3); g_cpu.X = nes_read(0x06); FLAG_NZ(g_cpu.X);
label_A593:;
    /* $A593: 02 */ nes_instruction_boundary(0xA593, 2); /* ILLEGAL $02 — skip 1 */
label_A594:;
    /* $A594: 19 */ nes_instruction_boundary(0xA594, 4); g_cpu.A |= nes_read((0xC0B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A597:;
    /* $A597: 00 */ nes_instruction_boundary(0xA597, 7); nes_brk_executed(0xA597); return;
label_A598:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A0:; return;
label_A5A3:; return;
label_A5A6:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CF:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FB:; return;
label_A5FE:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60C:; return;
label_A60F:; return;
label_A610:; return;
label_A612:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A662:; return;
label_A664:; return;
label_A666:; return;
label_A668:; return;
label_A66B:; return;
label_A66E:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A678:; return;
label_A679:; return;
label_A67B:; return;
label_A67C:; return;
label_A67E:; return;
label_A67F:; return;
label_A681:; return;
label_A682:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68D:; return;
label_A68E:; return;
label_A68F:; return;
label_A690:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A696:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69B:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DD:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F1:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A701:; return;
label_A702:; return;
label_A704:; return;
label_A707:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71C:; return;
label_A71D:; return;
label_A71E:; return;
label_A71F:; return;
label_A720:; return;
label_A722:; return;
label_A723:; return;
label_A725:; return;
label_A727:; return;
label_A728:; return;
label_A729:; return;
label_A72A:; return;
label_A72B:; return;
label_A72D:; return;
label_A72E:; return;
label_A730:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A737:; return;
label_A73A:; return;
label_A73D:; return;
label_A740:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A74A:; return;
label_A74D:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75B:; return;
label_A75C:; return;
label_A75F:; return;
label_A760:; return;
label_A763:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77D:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78D:; return;
label_A78F:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A798:; return;
label_A799:; return;
label_A79A:; return;
label_A79B:; return;
label_A79D:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7E1:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A802:; return;
label_A805:; return;
label_A808:; return;
label_A80B:; return;
label_A80E:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81B:; return;
label_A81C:; return;
label_A81D:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A826:; return;
label_A828:; return;
label_A829:; return;
label_A82A:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A835:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83E:; return;
label_A840:; return;
label_A842:; return;
label_A844:; return;
label_A847:; return;
label_A84A:; return;
label_A84D:; return;
label_A84E:; return;
label_A850:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A858:; return;
label_A85A:; return;
label_A85B:; return;
label_A85D:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A872:; return;
label_A875:; return;
label_A877:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A880:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A888:; return;
label_A88B:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A891:; return;
label_A892:; return;
label_A893:; return;
label_A894:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89A:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F5:; return;
label_A8F7:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FF:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A907:; return;
label_A90A:; return;
label_A90D:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91F:; return;
label_A922:; return;
label_A925:; return;
label_A927:; return;
label_A928:; return;
label_A929:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A931:; return;
label_A934:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A949:; return;
label_A94A:; return;
label_A94C:; return;
label_A94F:; return;
label_A951:; return;
label_A952:; return;
label_A953:; return;
label_A954:; return;
label_A956:; return;
label_A959:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A979:; return;
label_A97B:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A985:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA13:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA31:; return;
label_AA32:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA45:; return;
label_AA46:; return;
label_AA47:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA76:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA92:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB13:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB56:; return;
label_AB57:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB62:; return;
label_AB65:; return;
label_AB67:; return;
label_AB6A:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC13:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC64:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC77:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC86:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD03:; return;
label_AD04:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD14:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD72:; return;
label_AD74:; return;
label_AD75:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD88:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD92:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE5:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE13:; return;
label_AE14:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2A:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE53:; return;
label_AE56:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE62:; return;
label_AE65:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7E:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE96:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC5:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECB:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF24:; return;
label_AF27:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF32:; return;
label_AF34:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF75:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF95:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD2:; return;
label_AFD3:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEB:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B001:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00B:; return;
label_B00C:; return;
label_B00D:; return;
label_B010:; return;
label_B013:; return;
label_B014:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01E:; return;
label_B021:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05E:; return;
label_B061:; return;
label_B063:; return;
label_B066:; return;
label_B068:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B084:; return;
label_B087:; return;
label_B08A:; return;
label_B08D:; return;
label_B090:; return;
label_B093:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BF:; return;
label_B0C0:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E7:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F2:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F8:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B100:; return;
label_B101:; return;
label_B102:; return;
label_B103:; return;
label_B104:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10F:; return;
label_B110:; return;
label_B113:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B121:; return;
label_B122:; return;
label_B125:; return;
label_B126:; return;
label_B129:; return;
label_B12B:; return;
label_B12E:; return;
label_B130:; return;
label_B131:; return;
label_B133:; return;
label_B135:; return;
label_B138:; return;
label_B13B:; return;
label_B13D:; return;
label_B13E:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B144:; return;
label_B147:; return;
label_B14A:; return;
label_B14C:; return;
label_B14E:; return;
label_B14F:; return;
label_B151:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15F:; return;
label_B161:; return;
label_B163:; return;
label_B166:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B176:; return;
label_B179:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18B:; return;
label_B18E:; return;
label_B191:; return;
label_B193:; return;
label_B195:; return;
label_B198:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BD:; return;
label_B1BE:; return;
label_B1BF:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CB:; return;
label_B1CE:; return;
label_B1CF:; return;
label_B1D0:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E3:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1E8:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B209:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B213:; return;
label_B215:; return;
label_B216:; return;
label_B219:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B225:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B238:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B241:; return;
label_B242:; return;
label_B243:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24B:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B257:; return;
label_B258:; return;
label_B259:; return;
label_B25A:; return;
label_B25B:; return;
label_B25C:; return;
label_B25D:; return;
label_B25F:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B272:; return;
label_B275:; return;
label_B277:; return;
label_B279:; return;
label_B27A:; return;
label_B27B:; return;
label_B27D:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B286:; return;
label_B288:; return;
label_B28B:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B293:; return;
label_B296:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B29F:; return;
label_B2A2:; return;
label_B2A3:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AA:; return;
label_B2AC:; return;
label_B2AF:; return;
label_B2B2:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CB:; return;
label_B2CC:; return;
label_B2CE:; return;
label_B2D1:; return;
label_B2D4:; return;
label_B2D6:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E8:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2FC:; return;
label_B2FD:; return;
label_B300:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B312:; return;
label_B314:; return;
label_B316:; return;
label_B318:; return;
label_B31A:; return;
label_B31C:; return;
label_B31E:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B328:; return;
label_B32B:; return;
label_B32D:; return;
label_B32E:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B342:; return;
label_B345:; return;
label_B348:; return;
label_B34B:; return;
label_B34E:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B358:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36C:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B383:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B391:; return;
label_B392:; return;
label_B394:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A5:; return;
label_B3A7:; return;
label_B3A9:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40B:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B415:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B443:; return;
label_B445:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B466:; return;
label_B468:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B484:; return;
label_B486:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B498:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EE:; return;
label_B4F1:; return;
label_B4F4:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B501:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B50A:; return;
label_B50B:; return;
label_B50D:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B517:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B534:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B567:; return;
label_B56A:; return;
label_B56C:; return;
label_B56E:; return;
label_B571:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58C:; return;
label_B58F:; return;
label_B592:; return;
label_B594:; return;
label_B596:; return;
label_B599:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C2:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E4:; return;
}

void func_B892_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b12");
#endif
label_B892:;
    /* $B892: 20 */ nes_instruction_boundary(0xB892, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1894); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9CE, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB892, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B895:;
    /* $B895: A2 */ nes_instruction_boundary(0xB895, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B897:;
    /* $B897: A0 */ nes_instruction_boundary(0xB897, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B899:;
    /* $B899: 20 */ nes_instruction_boundary(0xB899, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x189B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB899, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B89C:;
    /* $B89C: 20 */ nes_instruction_boundary(0xB89C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x189E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB89C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B89F:;
    /* $B89F: B0 */ nes_instruction_boundary(0xB89F, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_B90A; }
label_B8A1:;
    /* $B8A1: A2 */ nes_instruction_boundary(0xB8A1, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B8A3:;
    /* $B8A3: A0 */ nes_instruction_boundary(0xB8A3, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B8A5:;
    /* $B8A5: 20 */ nes_instruction_boundary(0xB8A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8A8:;
    /* $B8A8: 20 */ nes_instruction_boundary(0xB8A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8AB:;
    /* $B8AB: C9 */ nes_instruction_boundary(0xB8AB, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_B8AD:;
    /* $B8AD: F0 */ nes_instruction_boundary(0xB8AD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B8F7; }
label_B8AF:;
    /* $B8AF: A9 */ nes_instruction_boundary(0xB8AF, 2); g_cpu.A = 0x15; FLAG_NZ(g_cpu.A);
label_B8B1:;
    /* $B8B1: 20 */ nes_instruction_boundary(0xB8B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8B4:;
    /* $B8B4: 20 */ nes_instruction_boundary(0xB8B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB951, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8B7:;
    /* $B8B7: 20 */ nes_instruction_boundary(0xB8B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8BA:;
    /* $B8BA: A6 */ nes_instruction_boundary(0xB8BA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B8BC:;
    /* $B8BC: 90 */ nes_instruction_boundary(0xB8BC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B8CF; }
label_B8BE:;
    /* $B8BE: 48 */ nes_instruction_boundary(0xB8BE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B8BF:;
    /* $B8BF: A9 */ nes_instruction_boundary(0xB8BF, 2); g_cpu.A = 0xFD; FLAG_NZ(g_cpu.A);
label_B8C1:;
    /* $B8C1: 9D */ nes_instruction_boundary(0xB8C1, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8C4:;
    /* $B8C4: A9 */ nes_instruction_boundary(0xB8C4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8C6:;
    /* $B8C6: 9D */ nes_instruction_boundary(0xB8C6, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8C9:;
    /* $B8C9: A9 */ nes_instruction_boundary(0xB8C9, 2); g_cpu.A = 0x41; FLAG_NZ(g_cpu.A);
label_B8CB:;
    /* $B8CB: 20 */ nes_instruction_boundary(0xB8CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8CE:;
    /* $B8CE: 68 */ nes_instruction_boundary(0xB8CE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B8CF:;
    /* $B8CF: 4A */ nes_instruction_boundary(0xB8CF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B8D0:;
    /* $B8D0: 90 */ nes_instruction_boundary(0xB8D0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B8DC; }
label_B8D2:;
    /* $B8D2: 48 */ nes_instruction_boundary(0xB8D2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B8D3:;
    /* $B8D3: 20 */ nes_instruction_boundary(0xB8D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8D6:;
    /* $B8D6: A9 */ nes_instruction_boundary(0xB8D6, 2); g_cpu.A = 0x41; FLAG_NZ(g_cpu.A);
label_B8D8:;
    /* $B8D8: 20 */ nes_instruction_boundary(0xB8D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8DB:;
    /* $B8DB: 68 */ nes_instruction_boundary(0xB8DB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B8DC:;
    /* $B8DC: 4A */ nes_instruction_boundary(0xB8DC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B8DD:;
    /* $B8DD: 90 */ nes_instruction_boundary(0xB8DD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B8EC; }
label_B8DF:;
    /* $B8DF: A9 */ nes_instruction_boundary(0xB8DF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8E1:;
    /* $B8E1: 9D */ nes_instruction_boundary(0xB8E1, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8E4:;
    /* $B8E4: 9D */ nes_instruction_boundary(0xB8E4, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8E7:;
    /* $B8E7: A9 */ nes_instruction_boundary(0xB8E7, 2); g_cpu.A = 0x41; FLAG_NZ(g_cpu.A);
label_B8E9:;
    /* $B8E9: 20 */ nes_instruction_boundary(0xB8E9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18EB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8E9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8EC:;
    /* $B8EC: DE */ nes_instruction_boundary(0xB8EC, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8EF:;
    /* $B8EF: D0 */ nes_instruction_boundary(0xB8EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B8F6; }
label_B8F1:;
    /* $B8F1: DE */ nes_instruction_boundary(0xB8F1, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8F4:;
    /* $B8F4: 30 */ nes_instruction_boundary(0xB8F4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B8F7; }
label_B8F6:;
    /* $B8F6: 60 */ nes_instruction_boundary(0xB8F6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B8F7:;
    /* $B8F7: A9 */ nes_instruction_boundary(0xB8F7, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_B8F9:;
    /* $B8F9: 20 */ nes_instruction_boundary(0xB8F9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18FB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8F9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8FC:;
    /* $B8FC: A9 */ nes_instruction_boundary(0xB8FC, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_B8FE:;
    /* $B8FE: 8D */ nes_instruction_boundary(0xB8FE, 4); nes_write(0x6031, g_cpu.A);
label_B901:;
    /* $B901: A9 */ nes_instruction_boundary(0xB901, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_B903:;
    /* $B903: A0 */ nes_instruction_boundary(0xB903, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_B905:;
    /* $B905: A6 */ nes_instruction_boundary(0xB905, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B907:;
    /* $B907: 4C */ nes_instruction_boundary(0xB907, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_B90A:;
    /* $B90A: A6 */ nes_instruction_boundary(0xB90A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B90C:;
    /* $B90C: A9 */ nes_instruction_boundary(0xB90C, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B90E:;
    /* $B90E: 8D */ nes_instruction_boundary(0xB90E, 4); nes_write(0x6031, g_cpu.A);
label_B911:;
    /* $B911: A9 */ nes_instruction_boundary(0xB911, 2); g_cpu.A = 0x54; FLAG_NZ(g_cpu.A);
label_B913:;
    /* $B913: A0 */ nes_instruction_boundary(0xB913, 2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_B915:;
    /* $B915: 4C */ nes_instruction_boundary(0xB915, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8D61_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b12");
#endif
label_8D61:;
    /* $8D61: 20 */ nes_instruction_boundary(0x8D61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D64:;
    /* $8D64: 29 */ nes_instruction_boundary(0x8D64, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8D66:;
    /* $8D66: A8 */ nes_instruction_boundary(0x8D66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D67:;
    /* $8D67: B9 */ nes_instruction_boundary(0x8D67, 4); g_cpu.A = nes_read((0xAE95 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: 9D */ nes_instruction_boundary(0x8D6A, 5); nes_write((0x05D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D6D:;
    /* $8D6D: B9 */ nes_instruction_boundary(0x8D6D, 4); g_cpu.A = nes_read((0xAE85 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: AC */ nes_instruction_boundary(0x8D70, 4); g_cpu.Y = nes_read(0x61DD); FLAG_NZ(g_cpu.Y);
label_8D73:;
    /* $8D73: 10 */ nes_instruction_boundary(0x8D73, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8D7A; }
label_8D75:;
    /* $8D75: 49 */ nes_instruction_boundary(0x8D75, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8D77:;
    /* $8D77: 18 */ nes_instruction_boundary(0x8D77, 2); g_cpu.C = 0;
label_8D78:;
    /* $8D78: 69 */ nes_instruction_boundary(0x8D78, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8D7A:;
    /* $8D7A: 9D */ nes_instruction_boundary(0x8D7A, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D7D:;
    /* $8D7D: BD */ nes_instruction_boundary(0x8D7D, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: 10 */ nes_instruction_boundary(0x8D80, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8D87; }
label_8D82:;
    /* $8D82: 49 */ nes_instruction_boundary(0x8D82, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 18 */ nes_instruction_boundary(0x8D84, 2); g_cpu.C = 0;
label_8D85:;
    /* $8D85: 69 */ nes_instruction_boundary(0x8D85, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8D87:;
    /* $8D87: C9 */ nes_instruction_boundary(0x8D87, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: B0 */ nes_instruction_boundary(0x8D89, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8D93; }
label_8D8B:;
    /* $8D8B: A9 */ nes_instruction_boundary(0x8D8B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D8D:;
    /* $8D8D: 9D */ nes_instruction_boundary(0x8D8D, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D90:;
    /* $8D90: 4C */ nes_instruction_boundary(0x8D90, 3); nes_cpu_instruction_boundary(0xAE7E, 2); call_by_address_tail(0xAE7E, 12); return;
label_8D93:;
    /* $8D93: BD */ nes_instruction_boundary(0x8D93, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 30 */ nes_instruction_boundary(0x8D96, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8D9E; }
label_8D98:;
    /* $8D98: A9 */ nes_instruction_boundary(0x8D98, 2); g_cpu.A = 0xC4; FLAG_NZ(g_cpu.A);
label_8D9A:;
    /* $8D9A: A0 */ nes_instruction_boundary(0x8D9A, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_8D9C:;
    /* $8D9C: D0 */ nes_instruction_boundary(0x8D9C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8DA2; }
label_8D9E:;
    /* $8D9E: A9 */ nes_instruction_boundary(0x8D9E, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_8DA0:;
    /* $8DA0: A0 */ nes_instruction_boundary(0x8DA0, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DA2:;
    /* $8DA2: 18 */ nes_instruction_boundary(0x8DA2, 2); g_cpu.C = 0;
label_8DA3:;
    /* $8DA3: 7D */ nes_instruction_boundary(0x8DA3, 4); { uint8_t m=nes_read((0x05DA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DA6:;
    /* $8DA6: 9D */ nes_instruction_boundary(0x8DA6, 5); nes_write((0x05DA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DA9:;
    /* $8DA9: 98 */ nes_instruction_boundary(0x8DA9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8DAA:;
    /* $8DAA: 7D */ nes_instruction_boundary(0x8DAA, 4); { uint8_t m=nes_read((0x05DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DAD:;
    /* $8DAD: 9D */ nes_instruction_boundary(0x8DAD, 5); nes_write((0x05DD + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DB0:;
    /* $8DB0: BD */ nes_instruction_boundary(0x8DB0, 4); g_cpu.A = nes_read((0x05CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 18 */ nes_instruction_boundary(0x8DB3, 2); g_cpu.C = 0;
label_8DB4:;
    /* $8DB4: 7D */ nes_instruction_boundary(0x8DB4, 4); { uint8_t m=nes_read((0x05DA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DB7:;
    /* $8DB7: 9D */ nes_instruction_boundary(0x8DB7, 5); nes_write((0x05CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DBA:;
    /* $8DBA: BD */ nes_instruction_boundary(0x8DBA, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DBD:;
    /* $8DBD: 7D */ nes_instruction_boundary(0x8DBD, 4); { uint8_t m=nes_read((0x05DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DC0:;
    /* $8DC0: 9D */ nes_instruction_boundary(0x8DC0, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ nes_instruction_boundary(0x8DC3, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 10 */ nes_instruction_boundary(0x8DC6, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8DCD; }
label_8DC8:;
    /* $8DC8: 49 */ nes_instruction_boundary(0x8DC8, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 18 */ nes_instruction_boundary(0x8DCA, 2); g_cpu.C = 0;
label_8DCB:;
    /* $8DCB: 69 */ nes_instruction_boundary(0x8DCB, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8DCD:;
    /* $8DCD: 4A */ nes_instruction_boundary(0x8DCD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 4A */ nes_instruction_boundary(0x8DCE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DCF:;
    /* $8DCF: 4A */ nes_instruction_boundary(0x8DCF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 4A */ nes_instruction_boundary(0x8DD0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 18 */ nes_instruction_boundary(0x8DD1, 2); g_cpu.C = 0;
label_8DD2:;
    /* $8DD2: 69 */ nes_instruction_boundary(0x8DD2, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_8DD4:;
    /* $8DD4: A8 */ nes_instruction_boundary(0x8DD4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD5:;
    /* $8DD5: BD */ nes_instruction_boundary(0x8DD5, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 10 */ nes_instruction_boundary(0x8DD8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8DDE; }
label_8DDA:;
    /* $8DDA: 49 */ nes_instruction_boundary(0x8DDA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DDC:;
    /* $8DDC: 69 */ nes_instruction_boundary(0x8DDC, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8DDE:;
    /* $8DDE: 85 */ nes_instruction_boundary(0x8DDE, 3); nes_write(0x01, g_cpu.A);
label_8DE0:;
    /* $8DE0: A9 */ nes_instruction_boundary(0x8DE0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 85 */ nes_instruction_boundary(0x8DE2, 3); nes_write(0x00, g_cpu.A);
label_8DE4:;
    /* $8DE4: 46 */ nes_instruction_boundary(0x8DE4, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8DE6:;
    /* $8DE6: 66 */ nes_instruction_boundary(0x8DE6, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DE8:;
    /* $8DE8: 88 */ nes_instruction_boundary(0x8DE8, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8DE9:;
    /* $8DE9: D0 */ nes_instruction_boundary(0x8DE9, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8DE4, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8DE4;
    }
label_8DEB:;
    /* $8DEB: BD */ nes_instruction_boundary(0x8DEB, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DEE:;
    /* $8DEE: 30 */ nes_instruction_boundary(0x8DEE, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_8E00; }
label_8DF0:;
    /* $8DF0: A5 */ nes_instruction_boundary(0x8DF0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 49 */ nes_instruction_boundary(0x8DF2, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DF4:;
    /* $8DF4: 69 */ nes_instruction_boundary(0x8DF4, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8DF6:;
    /* $8DF6: 85 */ nes_instruction_boundary(0x8DF6, 3); nes_write(0x00, g_cpu.A);
label_8DF8:;
    /* $8DF8: A5 */ nes_instruction_boundary(0x8DF8, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8DFA:;
    /* $8DFA: 49 */ nes_instruction_boundary(0x8DFA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DFC:;
    /* $8DFC: 69 */ nes_instruction_boundary(0x8DFC, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DFE:;
    /* $8DFE: 85 */ nes_instruction_boundary(0x8DFE, 3); nes_write(0x01, g_cpu.A);
label_8E00:;
    /* $8E00: BD */ nes_instruction_boundary(0x8E00, 4); g_cpu.A = nes_read((0x05D4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E03:;
    /* $8E03: 18 */ nes_instruction_boundary(0x8E03, 2); g_cpu.C = 0;
label_8E04:;
    /* $8E04: 65 */ nes_instruction_boundary(0x8E04, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E06:;
    /* $8E06: 9D */ nes_instruction_boundary(0x8E06, 5); nes_write((0x05D4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8E09:;
    /* $8E09: BD */ nes_instruction_boundary(0x8E09, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 65 */ nes_instruction_boundary(0x8E0C, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E0E:;
    /* $8E0E: 9D */ nes_instruction_boundary(0x8E0E, 5); nes_write((0x05D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8E11:;
    /* $8E11: A0 */ nes_instruction_boundary(0x8E11, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8E13:;
    /* $8E13: BD */ nes_instruction_boundary(0x8E13, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 10 */ nes_instruction_boundary(0x8E16, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8E19; }
label_8E18:;
    /* $8E18: 88 */ nes_instruction_boundary(0x8E18, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8E19:;
    /* $8E19: 18 */ nes_instruction_boundary(0x8E19, 2); g_cpu.C = 0;
label_8E1A:;
    /* $8E1A: 6D */ nes_instruction_boundary(0x8E1A, 4); { uint8_t m=nes_read(0x6075); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E1D:;
    /* $8E1D: 8D */ nes_instruction_boundary(0x8E1D, 4); nes_write(0x006A, g_cpu.A);
label_8E20:;
    /* $8E20: 98 */ nes_instruction_boundary(0x8E20, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8E21:;
    /* $8E21: 6D */ nes_instruction_boundary(0x8E21, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E24:;
    /* $8E24: 8D */ nes_instruction_boundary(0x8E24, 4); nes_write(0x006B, g_cpu.A);
label_8E27:;
    /* $8E27: A0 */ nes_instruction_boundary(0x8E27, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8E29:;
    /* $8E29: BD */ nes_instruction_boundary(0x8E29, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E2C:;
    /* $8E2C: 10 */ nes_instruction_boundary(0x8E2C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8E2F; }
label_8E2E:;
    /* $8E2E: 88 */ nes_instruction_boundary(0x8E2E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8E2F:;
    /* $8E2F: 18 */ nes_instruction_boundary(0x8E2F, 2); g_cpu.C = 0;
label_8E30:;
    /* $8E30: 6D */ nes_instruction_boundary(0x8E30, 4); { uint8_t m=nes_read(0x6099); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E33:;
    /* $8E33: 8D */ nes_instruction_boundary(0x8E33, 4); nes_write(0x006C, g_cpu.A);
label_8E36:;
    /* $8E36: 98 */ nes_instruction_boundary(0x8E36, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8E37:;
    /* $8E37: 6D */ nes_instruction_boundary(0x8E37, 4); { uint8_t m=nes_read(0x60AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E3A:;
    /* $8E3A: 8D */ nes_instruction_boundary(0x8E3A, 4); nes_write(0x006D, g_cpu.A);
label_8E3D:;
    /* $8E3D: AD */ nes_instruction_boundary(0x8E3D, 4); g_cpu.A = nes_read(0x006A); FLAG_NZ(g_cpu.A);
label_8E40:;
    /* $8E40: 38 */ nes_instruction_boundary(0x8E40, 2); g_cpu.C = 1;
label_8E41:;
    /* $8E41: ED */ nes_instruction_boundary(0x8E41, 4); { uint8_t m=nes_read(0x00DD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E44:;
    /* $8E44: 8D */ nes_instruction_boundary(0x8E44, 4); nes_write(0x006A, g_cpu.A);
label_8E47:;
    /* $8E47: AD */ nes_instruction_boundary(0x8E47, 4); g_cpu.A = nes_read(0x006B); FLAG_NZ(g_cpu.A);
label_8E4A:;
    /* $8E4A: ED */ nes_instruction_boundary(0x8E4A, 4); { uint8_t m=nes_read(0x00DE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E4D:;
    /* $8E4D: 8D */ nes_instruction_boundary(0x8E4D, 4); nes_write(0x006B, g_cpu.A);
label_8E50:;
    /* $8E50: AD */ nes_instruction_boundary(0x8E50, 4); g_cpu.A = nes_read(0x006C); FLAG_NZ(g_cpu.A);
label_8E53:;
    /* $8E53: 38 */ nes_instruction_boundary(0x8E53, 2); g_cpu.C = 1;
label_8E54:;
    /* $8E54: ED */ nes_instruction_boundary(0x8E54, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E57:;
    /* $8E57: 8D */ nes_instruction_boundary(0x8E57, 4); nes_write(0x006C, g_cpu.A);
label_8E5A:;
    /* $8E5A: AD */ nes_instruction_boundary(0x8E5A, 4); g_cpu.A = nes_read(0x006D); FLAG_NZ(g_cpu.A);
label_8E5D:;
    /* $8E5D: ED */ nes_instruction_boundary(0x8E5D, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E60:;
    /* $8E60: 8D */ nes_instruction_boundary(0x8E60, 4); nes_write(0x006D, g_cpu.A);
label_8E63:;
    /* $8E63: 8A */ nes_instruction_boundary(0x8E63, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8E64:;
    /* $8E64: 48 */ nes_instruction_boundary(0x8E64, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8E65:;
    /* $8E65: A5 */ nes_instruction_boundary(0x8E65, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8E67:;
    /* $8E67: 48 */ nes_instruction_boundary(0x8E67, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8E68:;
    /* $8E68: A8 */ nes_instruction_boundary(0x8E68, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8E69:;
    /* $8E69: BD */ nes_instruction_boundary(0x8E69, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E6C:;
    /* $8E6C: 10 */ nes_instruction_boundary(0x8E6C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8E6F; }
label_8E6E:;
    /* $8E6E: C8 */ nes_instruction_boundary(0x8E6E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8E6F:;
    /* $8E6F: B9 */ nes_instruction_boundary(0x8E6F, 4); g_cpu.A = nes_read((0xAEA9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E72:;
    /* $8E72: AA */ nes_instruction_boundary(0x8E72, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E73:;
    /* $8E73: B9 */ nes_instruction_boundary(0x8E73, 4); g_cpu.A = nes_read((0xAEA5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E76:;
    /* $8E76: 20 */ nes_instruction_boundary(0x8E76, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E78); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E76, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E79:;
    /* $8E79: 68 */ nes_instruction_boundary(0x8E79, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E7A:;
    /* $8E7A: 85 */ nes_instruction_boundary(0x8E7A, 3); nes_write(0x02, g_cpu.A);
label_8E7C:;
    /* $8E7C: 68 */ nes_instruction_boundary(0x8E7C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E7D:;
    /* $8E7D: AA */ nes_instruction_boundary(0x8E7D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E7E:;
    /* $8E7E: CA */ nes_instruction_boundary(0x8E7E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8E7F:;
    /* $8E7F: 30 */ nes_instruction_boundary(0x8E7F, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8E84; }
label_8E81:;
    /* $8E81: 4C */ nes_instruction_boundary(0x8E81, 3); nes_cpu_instruction_boundary(0xAD56, 2); call_by_address_tail(0xAD56, 12); return;
label_8E84:;
    /* $8E84: 60 */ nes_instruction_boundary(0x8E84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90CA_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b12");
#endif
label_90CA:;
    /* $90CA: 20 */ nes_instruction_boundary(0x90CA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90CD:;
    /* $90CD: 90 */ nes_instruction_boundary(0x90CD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90D4; }
label_90CF:;
    /* $90CF: A2 */ nes_instruction_boundary(0x90CF, 2); g_cpu.X = 0x50; FLAG_NZ(g_cpu.X);
label_90D1:;
    /* $90D1: 4C */ nes_instruction_boundary(0x90D1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_90D4:;
    /* $90D4: 20 */ nes_instruction_boundary(0x90D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90D7:;
    /* $90D7: 90 */ nes_instruction_boundary(0x90D7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90DE; }
label_90D9:;
    /* $90D9: A2 */ nes_instruction_boundary(0x90D9, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_90DB:;
    /* $90DB: 4C */ nes_instruction_boundary(0x90DB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_90DE:;
    /* $90DE: 4C */ nes_instruction_boundary(0x90DE, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8D63_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8E7E;
    }
label_8D63:;
    /* $8D63: C8 */ nes_instruction_boundary(0x8D63, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D64:;
    /* $8D64: 29 */ nes_instruction_boundary(0x8D64, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8D66:;
    /* $8D66: A8 */ nes_instruction_boundary(0x8D66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D67:;
    /* $8D67: B9 */ nes_instruction_boundary(0x8D67, 4); g_cpu.A = nes_read((0xAE95 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: 9D */ nes_instruction_boundary(0x8D6A, 5); nes_write((0x05D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D6D:;
    /* $8D6D: B9 */ nes_instruction_boundary(0x8D6D, 4); g_cpu.A = nes_read((0xAE85 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: AC */ nes_instruction_boundary(0x8D70, 4); g_cpu.Y = nes_read(0x61DD); FLAG_NZ(g_cpu.Y);
label_8D73:;
    /* $8D73: 10 */ nes_instruction_boundary(0x8D73, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8D7A; }
label_8D75:;
    /* $8D75: 49 */ nes_instruction_boundary(0x8D75, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8D77:;
    /* $8D77: 18 */ nes_instruction_boundary(0x8D77, 2); g_cpu.C = 0;
label_8D78:;
    /* $8D78: 69 */ nes_instruction_boundary(0x8D78, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8D7A:;
    /* $8D7A: 9D */ nes_instruction_boundary(0x8D7A, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D7D:;
    /* $8D7D: BD */ nes_instruction_boundary(0x8D7D, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: 10 */ nes_instruction_boundary(0x8D80, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8D87; }
label_8D82:;
    /* $8D82: 49 */ nes_instruction_boundary(0x8D82, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 18 */ nes_instruction_boundary(0x8D84, 2); g_cpu.C = 0;
label_8D85:;
    /* $8D85: 69 */ nes_instruction_boundary(0x8D85, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8D87:;
    /* $8D87: C9 */ nes_instruction_boundary(0x8D87, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: B0 */ nes_instruction_boundary(0x8D89, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8D93; }
label_8D8B:;
    /* $8D8B: A9 */ nes_instruction_boundary(0x8D8B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D8D:;
    /* $8D8D: 9D */ nes_instruction_boundary(0x8D8D, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D90:;
    /* $8D90: 4C */ nes_instruction_boundary(0x8D90, 3); nes_cpu_instruction_boundary(0xAE7E, 2); call_by_address_tail(0xAE7E, 12); return;
label_8D93:;
    /* $8D93: BD */ nes_instruction_boundary(0x8D93, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 30 */ nes_instruction_boundary(0x8D96, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8D9E; }
label_8D98:;
    /* $8D98: A9 */ nes_instruction_boundary(0x8D98, 2); g_cpu.A = 0xC4; FLAG_NZ(g_cpu.A);
label_8D9A:;
    /* $8D9A: A0 */ nes_instruction_boundary(0x8D9A, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_8D9C:;
    /* $8D9C: D0 */ nes_instruction_boundary(0x8D9C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8DA2; }
label_8D9E:;
    /* $8D9E: A9 */ nes_instruction_boundary(0x8D9E, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_8DA0:;
    /* $8DA0: A0 */ nes_instruction_boundary(0x8DA0, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DA2:;
    /* $8DA2: 18 */ nes_instruction_boundary(0x8DA2, 2); g_cpu.C = 0;
label_8DA3:;
    /* $8DA3: 7D */ nes_instruction_boundary(0x8DA3, 4); { uint8_t m=nes_read((0x05DA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DA6:;
    /* $8DA6: 9D */ nes_instruction_boundary(0x8DA6, 5); nes_write((0x05DA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DA9:;
    /* $8DA9: 98 */ nes_instruction_boundary(0x8DA9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8DAA:;
    /* $8DAA: 7D */ nes_instruction_boundary(0x8DAA, 4); { uint8_t m=nes_read((0x05DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DAD:;
    /* $8DAD: 9D */ nes_instruction_boundary(0x8DAD, 5); nes_write((0x05DD + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DB0:;
    /* $8DB0: BD */ nes_instruction_boundary(0x8DB0, 4); g_cpu.A = nes_read((0x05CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 18 */ nes_instruction_boundary(0x8DB3, 2); g_cpu.C = 0;
label_8DB4:;
    /* $8DB4: 7D */ nes_instruction_boundary(0x8DB4, 4); { uint8_t m=nes_read((0x05DA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DB7:;
    /* $8DB7: 9D */ nes_instruction_boundary(0x8DB7, 5); nes_write((0x05CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DBA:;
    /* $8DBA: BD */ nes_instruction_boundary(0x8DBA, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DBD:;
    /* $8DBD: 7D */ nes_instruction_boundary(0x8DBD, 4); { uint8_t m=nes_read((0x05DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DC0:;
    /* $8DC0: 9D */ nes_instruction_boundary(0x8DC0, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ nes_instruction_boundary(0x8DC3, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 10 */ nes_instruction_boundary(0x8DC6, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8DCD; }
label_8DC8:;
    /* $8DC8: 49 */ nes_instruction_boundary(0x8DC8, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 18 */ nes_instruction_boundary(0x8DCA, 2); g_cpu.C = 0;
label_8DCB:;
    /* $8DCB: 69 */ nes_instruction_boundary(0x8DCB, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8DCD:;
    /* $8DCD: 4A */ nes_instruction_boundary(0x8DCD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 4A */ nes_instruction_boundary(0x8DCE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DCF:;
    /* $8DCF: 4A */ nes_instruction_boundary(0x8DCF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 4A */ nes_instruction_boundary(0x8DD0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 18 */ nes_instruction_boundary(0x8DD1, 2); g_cpu.C = 0;
label_8DD2:;
    /* $8DD2: 69 */ nes_instruction_boundary(0x8DD2, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_8DD4:;
    /* $8DD4: A8 */ nes_instruction_boundary(0x8DD4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD5:;
    /* $8DD5: BD */ nes_instruction_boundary(0x8DD5, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 10 */ nes_instruction_boundary(0x8DD8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8DDE; }
label_8DDA:;
    /* $8DDA: 49 */ nes_instruction_boundary(0x8DDA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DDC:;
    /* $8DDC: 69 */ nes_instruction_boundary(0x8DDC, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8DDE:;
    /* $8DDE: 85 */ nes_instruction_boundary(0x8DDE, 3); nes_write(0x01, g_cpu.A);
label_8DE0:;
    /* $8DE0: A9 */ nes_instruction_boundary(0x8DE0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 85 */ nes_instruction_boundary(0x8DE2, 3); nes_write(0x00, g_cpu.A);
label_8DE4:;
    /* $8DE4: 46 */ nes_instruction_boundary(0x8DE4, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8DE6:;
    /* $8DE6: 66 */ nes_instruction_boundary(0x8DE6, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DE8:;
    /* $8DE8: 88 */ nes_instruction_boundary(0x8DE8, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8DE9:;
    /* $8DE9: D0 */ nes_instruction_boundary(0x8DE9, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8DE4, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8DE4;
    }
label_8DEB:;
    /* $8DEB: BD */ nes_instruction_boundary(0x8DEB, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DEE:;
    /* $8DEE: 30 */ nes_instruction_boundary(0x8DEE, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_8E00; }
label_8DF0:;
    /* $8DF0: A5 */ nes_instruction_boundary(0x8DF0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 49 */ nes_instruction_boundary(0x8DF2, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DF4:;
    /* $8DF4: 69 */ nes_instruction_boundary(0x8DF4, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8DF6:;
    /* $8DF6: 85 */ nes_instruction_boundary(0x8DF6, 3); nes_write(0x00, g_cpu.A);
label_8DF8:;
    /* $8DF8: A5 */ nes_instruction_boundary(0x8DF8, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8DFA:;
    /* $8DFA: 49 */ nes_instruction_boundary(0x8DFA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DFC:;
    /* $8DFC: 69 */ nes_instruction_boundary(0x8DFC, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DFE:;
    /* $8DFE: 85 */ nes_instruction_boundary(0x8DFE, 3); nes_write(0x01, g_cpu.A);
label_8E00:;
    /* $8E00: BD */ nes_instruction_boundary(0x8E00, 4); g_cpu.A = nes_read((0x05D4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E03:;
    /* $8E03: 18 */ nes_instruction_boundary(0x8E03, 2); g_cpu.C = 0;
label_8E04:;
    /* $8E04: 65 */ nes_instruction_boundary(0x8E04, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E06:;
    /* $8E06: 9D */ nes_instruction_boundary(0x8E06, 5); nes_write((0x05D4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8E09:;
    /* $8E09: BD */ nes_instruction_boundary(0x8E09, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 65 */ nes_instruction_boundary(0x8E0C, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E0E:;
    /* $8E0E: 9D */ nes_instruction_boundary(0x8E0E, 5); nes_write((0x05D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8E11:;
    /* $8E11: A0 */ nes_instruction_boundary(0x8E11, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8E13:;
    /* $8E13: BD */ nes_instruction_boundary(0x8E13, 4); g_cpu.A = nes_read((0x05D1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 10 */ nes_instruction_boundary(0x8E16, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8E19; }
label_8E18:;
    /* $8E18: 88 */ nes_instruction_boundary(0x8E18, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8E19:;
    /* $8E19: 18 */ nes_instruction_boundary(0x8E19, 2); g_cpu.C = 0;
label_8E1A:;
    /* $8E1A: 6D */ nes_instruction_boundary(0x8E1A, 4); { uint8_t m=nes_read(0x6075); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E1D:;
    /* $8E1D: 8D */ nes_instruction_boundary(0x8E1D, 4); nes_write(0x006A, g_cpu.A);
label_8E20:;
    /* $8E20: 98 */ nes_instruction_boundary(0x8E20, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8E21:;
    /* $8E21: 6D */ nes_instruction_boundary(0x8E21, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E24:;
    /* $8E24: 8D */ nes_instruction_boundary(0x8E24, 4); nes_write(0x006B, g_cpu.A);
label_8E27:;
    /* $8E27: A0 */ nes_instruction_boundary(0x8E27, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8E29:;
    /* $8E29: BD */ nes_instruction_boundary(0x8E29, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E2C:;
    /* $8E2C: 10 */ nes_instruction_boundary(0x8E2C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8E2F; }
label_8E2E:;
    /* $8E2E: 88 */ nes_instruction_boundary(0x8E2E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8E2F:;
    /* $8E2F: 18 */ nes_instruction_boundary(0x8E2F, 2); g_cpu.C = 0;
label_8E30:;
    /* $8E30: 6D */ nes_instruction_boundary(0x8E30, 4); { uint8_t m=nes_read(0x6099); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E33:;
    /* $8E33: 8D */ nes_instruction_boundary(0x8E33, 4); nes_write(0x006C, g_cpu.A);
label_8E36:;
    /* $8E36: 98 */ nes_instruction_boundary(0x8E36, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8E37:;
    /* $8E37: 6D */ nes_instruction_boundary(0x8E37, 4); { uint8_t m=nes_read(0x60AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E3A:;
    /* $8E3A: 8D */ nes_instruction_boundary(0x8E3A, 4); nes_write(0x006D, g_cpu.A);
label_8E3D:;
    /* $8E3D: AD */ nes_instruction_boundary(0x8E3D, 4); g_cpu.A = nes_read(0x006A); FLAG_NZ(g_cpu.A);
label_8E40:;
    /* $8E40: 38 */ nes_instruction_boundary(0x8E40, 2); g_cpu.C = 1;
label_8E41:;
    /* $8E41: ED */ nes_instruction_boundary(0x8E41, 4); { uint8_t m=nes_read(0x00DD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E44:;
    /* $8E44: 8D */ nes_instruction_boundary(0x8E44, 4); nes_write(0x006A, g_cpu.A);
label_8E47:;
    /* $8E47: AD */ nes_instruction_boundary(0x8E47, 4); g_cpu.A = nes_read(0x006B); FLAG_NZ(g_cpu.A);
label_8E4A:;
    /* $8E4A: ED */ nes_instruction_boundary(0x8E4A, 4); { uint8_t m=nes_read(0x00DE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E4D:;
    /* $8E4D: 8D */ nes_instruction_boundary(0x8E4D, 4); nes_write(0x006B, g_cpu.A);
label_8E50:;
    /* $8E50: AD */ nes_instruction_boundary(0x8E50, 4); g_cpu.A = nes_read(0x006C); FLAG_NZ(g_cpu.A);
label_8E53:;
    /* $8E53: 38 */ nes_instruction_boundary(0x8E53, 2); g_cpu.C = 1;
label_8E54:;
    /* $8E54: ED */ nes_instruction_boundary(0x8E54, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E57:;
    /* $8E57: 8D */ nes_instruction_boundary(0x8E57, 4); nes_write(0x006C, g_cpu.A);
label_8E5A:;
    /* $8E5A: AD */ nes_instruction_boundary(0x8E5A, 4); g_cpu.A = nes_read(0x006D); FLAG_NZ(g_cpu.A);
label_8E5D:;
    /* $8E5D: ED */ nes_instruction_boundary(0x8E5D, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E60:;
    /* $8E60: 8D */ nes_instruction_boundary(0x8E60, 4); nes_write(0x006D, g_cpu.A);
label_8E63:;
    /* $8E63: 8A */ nes_instruction_boundary(0x8E63, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8E64:;
    /* $8E64: 48 */ nes_instruction_boundary(0x8E64, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8E65:;
    /* $8E65: A5 */ nes_instruction_boundary(0x8E65, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8E67:;
    /* $8E67: 48 */ nes_instruction_boundary(0x8E67, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8E68:;
    /* $8E68: A8 */ nes_instruction_boundary(0x8E68, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8E69:;
    /* $8E69: BD */ nes_instruction_boundary(0x8E69, 4); g_cpu.A = nes_read((0x05D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E6C:;
    /* $8E6C: 10 */ nes_instruction_boundary(0x8E6C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8E6F; }
label_8E6E:;
    /* $8E6E: C8 */ nes_instruction_boundary(0x8E6E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8E6F:;
    /* $8E6F: B9 */ nes_instruction_boundary(0x8E6F, 4); g_cpu.A = nes_read((0xAEA9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E72:;
    /* $8E72: AA */ nes_instruction_boundary(0x8E72, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E73:;
    /* $8E73: B9 */ nes_instruction_boundary(0x8E73, 4); g_cpu.A = nes_read((0xAEA5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E76:;
    /* $8E76: 20 */ nes_instruction_boundary(0x8E76, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E78); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E76, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E79:;
    /* $8E79: 68 */ nes_instruction_boundary(0x8E79, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E7A:;
    /* $8E7A: 85 */ nes_instruction_boundary(0x8E7A, 3); nes_write(0x02, g_cpu.A);
label_8E7C:;
    /* $8E7C: 68 */ nes_instruction_boundary(0x8E7C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E7D:;
    /* $8E7D: AA */ nes_instruction_boundary(0x8E7D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E7E:;
    /* $8E7E: CA */ nes_instruction_boundary(0x8E7E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8E7F:;
    /* $8E7F: 30 */ nes_instruction_boundary(0x8E7F, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8E84; }
label_8E81:;
    /* $8E81: 4C */ nes_instruction_boundary(0x8E81, 3); nes_cpu_instruction_boundary(0xAD56, 2); call_by_address_tail(0xAD56, 12); return;
label_8E84:;
    /* $8E84: 60 */ nes_instruction_boundary(0x8E84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D63_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b12");
#endif
    func_8D63_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8E7E_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E7E_b12");
#endif
    func_8D63_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0A9_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A9_b12");
#endif
label_A0A9:;
    /* $A0A9: AD */ nes_instruction_boundary(0xA0A9, 4); g_cpu.A = nes_read(0x5019); FLAG_NZ(g_cpu.A);
label_A0AC:;
    /* $A0AC: 08 */ nes_instruction_boundary(0xA0AC, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0AD:;
    /* $A0AD: 09 */ nes_instruction_boundary(0xA0AD, 2); g_cpu.A |= 0x0D; FLAG_NZ(g_cpu.A);
label_A0AF:;
    /* $A0AF: 08 */ nes_instruction_boundary(0xA0AF, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0B0:;
    /* $A0B0: 01 */ nes_instruction_boundary(0xA0B0, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0B2:;
    /* $A0B2: CD */ nes_instruction_boundary(0xA0B2, 4); { uint8_t m=nes_read(0x2195); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0B5:;
    /* $A0B5: 50 */ nes_instruction_boundary(0xA0B5, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00D7), 12); return; }
label_A0B7:;
    /* $A0B7: 06 */ nes_instruction_boundary(0xA0B7, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0B9:;
    /* $A0B9: 01 */ nes_instruction_boundary(0xA0B9, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0BB:;
    /* $A0BB: D0 */ nes_instruction_boundary(0xA0BB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A108; }
label_A0BD:;
    /* $A0BD: DE */ nes_instruction_boundary(0xA0BD, 7); { uint16_t a=(0x5223 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0C0:;
    /* $A0C0: 21 */ nes_instruction_boundary(0xA0C0, 6); g_cpu.A &= nes_read(nes_read16zp((0x72 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 02 */ nes_instruction_boundary(0xA0C2, 2); /* ILLEGAL $02 — skip 1 */
label_A0C3:;
    /* $A0C3: 70 */ nes_instruction_boundary(0xA0C3, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00C6), 12); return; }
label_A0C5:;
    /* $A0C5: 04 */ nes_instruction_boundary(0xA0C5, 3); (void)nes_read(0x37); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0C7:;
    /* $A0C7: FF */ nes_instruction_boundary(0xA0C7, 7); { uint16_t a=(0x06FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0CA:;
    /* $A0CA: 02 */ nes_instruction_boundary(0xA0CA, 2); /* ILLEGAL $02 — skip 1 */
label_A0CB:;
    /* $A0CB: 02 */ nes_instruction_boundary(0xA0CB, 2); /* ILLEGAL $02 — skip 1 */
label_A0CC:;
    /* $A0CC: 70 */ nes_instruction_boundary(0xA0CC, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00CF), 12); return; }
label_A0CE:;
    /* $A0CE: 04 */ nes_instruction_boundary(0xA0CE, 3); (void)nes_read(0x37); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D0:;
    /* $A0D0: FF */ nes_instruction_boundary(0xA0D0, 7); { uint16_t a=(0x06FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0D3:;
    /* $A0D3: 02 */ nes_instruction_boundary(0xA0D3, 2); /* ILLEGAL $02 — skip 1 */
label_A0D4:;
    /* $A0D4: 02 */ nes_instruction_boundary(0xA0D4, 2); /* ILLEGAL $02 — skip 1 */
label_A0D5:;
    /* $A0D5: 2D */ nes_instruction_boundary(0xA0D5, 4); g_cpu.A &= nes_read(0xFFF8); FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 08 */ nes_instruction_boundary(0xA0D8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0D9:;
    /* $A0D9: DE */ nes_instruction_boundary(0xA0D9, 7); { uint16_t a=(0x2195 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0DC:;
    /* $A0DC: D0 */ nes_instruction_boundary(0xA0DC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x012B), 12); return; }
label_A0DE:;
    /* $A0DE: 88 */ nes_instruction_boundary(0xA0DE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DF:;
    /* $A0DF: 50 */ nes_instruction_boundary(0xA0DF, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00F5), 12); return; }
label_A0E1:;
    /* $A0E1: 06 */ nes_instruction_boundary(0xA0E1, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0E3:;
    /* $A0E3: D0 */ nes_instruction_boundary(0xA0E3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0140), 12); return; }
label_A0E5:;
    /* $A0E5: A1 */ nes_instruction_boundary(0xA0E5, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0E7:;
    /* $A0E7: 51 */ nes_instruction_boundary(0xA0E7, 5); g_cpu.A ^= nes_read((nes_read16zp(0xDE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E9:;
    /* $A0E9: 04 */ nes_instruction_boundary(0xA0E9, 3); (void)nes_read(0x48); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0EB:;
    /* $A0EB: F7 */ nes_instruction_boundary(0xA0EB, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0ED:;
    /* $A0ED: 07 */ nes_instruction_boundary(0xA0ED, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0EF:;
    /* $A0EF: 06 */ nes_instruction_boundary(0xA0EF, 5); { uint16_t a=0x1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0F1:;
    /* $A0F1: 1E */ nes_instruction_boundary(0xA0F1, 7); { uint16_t a=(0x0F01 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0F4:;
    /* $A0F4: 07 */ nes_instruction_boundary(0xA0F4, 5); { uint16_t a=0x63; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0F6:;
    /* $A0F6: A1 */ nes_instruction_boundary(0xA0F6, 6); g_cpu.A = nes_read(nes_read16zp((0xD5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0F8:;
    /* $A0F8: A1 */ nes_instruction_boundary(0xA0F8, 6); g_cpu.A = nes_read(nes_read16zp((0x3C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0FA:;
    /* $A0FA: A2 */ nes_instruction_boundary(0xA0FA, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_A0FC:;
    /* $A0FC: A2 */ nes_instruction_boundary(0xA0FC, 2); g_cpu.X = 0xEF; FLAG_NZ(g_cpu.X);
label_A0FE:;
    /* $A0FE: A2 */ nes_instruction_boundary(0xA0FE, 2); g_cpu.X = 0x52; FLAG_NZ(g_cpu.X);
label_A100:;
    /* $A100: A3 */ nes_instruction_boundary(0xA100, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A102:;
    /* $A102: A3 */ nes_instruction_boundary(0xA102, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xD1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A104:;
    /* $A104: 50 */ nes_instruction_boundary(0xA104, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x00A7), 12); return; }
label_A106:;
    /* $A106: 0B */ nes_instruction_boundary(0xA106, 2); g_cpu.A &= 0x12; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A108:;
    /* $A108: A1 */ nes_instruction_boundary(0xA108, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A10A:;
    /* $A10A: 9B */ nes_instruction_boundary(0xA10A, 5); /* ILLEGAL $9B — skip 3 */
label_A10D:;
    /* $A10D: 03 */ nes_instruction_boundary(0xA10D, 8); { uint16_t a=nes_read16zp((0xA1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A10F:;
    /* $A10F: 17 */ nes_instruction_boundary(0xA10F, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A111:;
    /* $A111: A0 */ nes_instruction_boundary(0xA111, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A113:;
    /* $A113: 3C */ nes_instruction_boundary(0xA113, 4); (void)nes_read((0xA2D0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A116:;
    /* $A116: AC */ nes_instruction_boundary(0xA116, 4); g_cpu.Y = nes_read(0x0401); FLAG_NZ(g_cpu.Y);
label_A119:;
    /* $A119: D6 */ nes_instruction_boundary(0xA119, 6); { uint16_t a=(0x96 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A11B:;
    /* $A11B: C9 */ nes_instruction_boundary(0xA11B, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A11D:;
    /* $A11D: 11 */ nes_instruction_boundary(0xA11D, 5); g_cpu.A |= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A11F:;
    /* $A11F: 05 */ nes_instruction_boundary(0xA11F, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A121:;
    /* $A121: 00 */ nes_instruction_boundary(0xA121, 7); nes_brk_executed(0xA121); return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12D:; return;
label_A12F:; return;
label_A132:; return;
label_A134:; return;
label_A135:; return;
label_A137:; return;
label_A138:; return;
label_A13A:; return;
label_A13C:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A146:; return;
label_A147:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14D:; return;
label_A14F:; return;
label_A152:; return;
label_A154:; return;
label_A156:; return;
label_A158:; return;
label_A159:; return;
label_A15A:; return;
label_A15B:; return;
label_A15E:; return;
label_A15F:; return;
label_A162:; return;
label_A163:; return;
label_A165:; return;
label_A168:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A170:; return;
label_A171:; return;
label_A172:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A17E:; return;
label_A17F:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A186:; return;
label_A189:; return;
label_A18C:; return;
label_A18E:; return;
label_A18F:; return;
label_A190:; return;
label_A193:; return;
label_A194:; return;
label_A195:; return;
label_A196:; return;
label_A198:; return;
label_A199:; return;
label_A19A:; return;
label_A19B:; return;
label_A19D:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A4:; return;
label_A1A7:; return;
label_A1AA:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B3:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CE:; return;
label_A1D1:; return;
label_A1D2:; return;
label_A1D4:; return;
label_A1D6:; return;
label_A1D8:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E0:; return;
label_A1E3:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F4:; return;
label_A1F5:; return;
label_A1F6:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A1FF:; return;
label_A202:; return;
label_A205:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20E:; return;
label_A210:; return;
label_A211:; return;
label_A213:; return;
label_A214:; return;
label_A216:; return;
label_A218:; return;
label_A21A:; return;
label_A21D:; return;
label_A21F:; return;
label_A222:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22A:; return;
label_A22B:; return;
label_A22C:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A234:; return;
label_A235:; return;
label_A236:; return;
label_A237:; return;
label_A239:; return;
label_A23B:; return;
label_A23D:; return;
label_A23F:; return;
label_A240:; return;
label_A242:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A249:; return;
label_A24B:; return;
label_A24D:; return;
label_A24F:; return;
label_A251:; return;
label_A252:; return;
label_A253:; return;
label_A255:; return;
label_A256:; return;
label_A259:; return;
label_A25B:; return;
label_A25C:; return;
label_A25D:; return;
label_A25F:; return;
label_A260:; return;
label_A263:; return;
label_A265:; return;
label_A266:; return;
label_A267:; return;
label_A269:; return;
label_A26A:; return;
label_A26C:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A275:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A27A:; return;
label_A27C:; return;
label_A27E:; return;
label_A280:; return;
label_A282:; return;
label_A283:; return;
label_A286:; return;
label_A289:; return;
label_A28B:; return;
label_A28C:; return;
label_A28D:; return;
label_A290:; return;
label_A293:; return;
label_A296:; return;
label_A298:; return;
label_A299:; return;
label_A29C:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A4:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BA:; return;
label_A2BC:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CA:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D6:; return;
label_A2D8:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E3:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E6:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EE:; return;
label_A2F0:; return;
label_A2F2:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FA:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A302:; return;
label_A304:; return;
label_A306:; return;
label_A307:; return;
label_A308:; return;
label_A309:; return;
label_A30A:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A316:; return;
label_A319:; return;
label_A31B:; return;
label_A31D:; return;
label_A31F:; return;
label_A320:; return;
label_A323:; return;
label_A324:; return;
label_A326:; return;
label_A327:; return;
label_A329:; return;
label_A32C:; return;
label_A32D:; return;
label_A32E:; return;
label_A330:; return;
label_A332:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A338:; return;
label_A33A:; return;
label_A33C:; return;
label_A33E:; return;
label_A340:; return;
label_A342:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A349:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A351:; return;
label_A353:; return;
label_A355:; return;
label_A356:; return;
label_A358:; return;
label_A35B:; return;
label_A35E:; return;
label_A360:; return;
label_A363:; return;
label_A364:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36B:; return;
label_A36C:; return;
label_A36E:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A378:; return;
label_A37B:; return;
label_A37D:; return;
label_A37F:; return;
label_A381:; return;
label_A383:; return;
label_A384:; return;
label_A386:; return;
label_A389:; return;
label_A38C:; return;
label_A38E:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A399:; return;
label_A39C:; return;
label_A39E:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AC:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C4:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CC:; return;
label_A3CD:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D2:; return;
label_A3D5:; return;
label_A3D6:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3D9:; return;
label_A3DB:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E5:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A400:; return;
label_A402:; return;
label_A404:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40D:; return;
label_A40F:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A416:; return;
label_A418:; return;
label_A41A:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A421:; return;
label_A423:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A431:; return;
label_A432:; return;
label_A434:; return;
label_A435:; return;
label_A438:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A440:; return;
label_A442:; return;
label_A445:; return;
label_A448:; return;
label_A44A:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A452:; return;
label_A454:; return;
label_A457:; return;
label_A458:; return;
label_A45A:; return;
label_A45C:; return;
label_A45E:; return;
label_A460:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A469:; return;
label_A46A:; return;
label_A46B:; return;
label_A46C:; return;
label_A46D:; return;
label_A46F:; return;
label_A472:; return;
label_A473:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47C:; return;
label_A47D:; return;
label_A47F:; return;
label_A480:; return;
label_A481:; return;
label_A483:; return;
label_A484:; return;
label_A487:; return;
label_A489:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A493:; return;
label_A495:; return;
label_A496:; return;
label_A498:; return;
label_A499:; return;
label_A49B:; return;
label_A49D:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A3:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B3:; return;
label_A4B4:; return;
label_A4B5:; return;
label_A4B6:; return;
label_A4B7:; return;
label_A4B8:; return;
label_A4BA:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4BF:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C6:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CE:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4DE:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E1:; return;
label_A4E2:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FA:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A505:; return;
label_A508:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51A:; return;
label_A51B:; return;
label_A51C:; return;
label_A51F:; return;
label_A522:; return;
label_A525:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A52A:; return;
label_A52B:; return;
label_A52C:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A531:; return;
label_A532:; return;
label_A534:; return;
label_A535:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53D:; return;
label_A540:; return;
label_A541:; return;
label_A542:; return;
label_A544:; return;
label_A547:; return;
label_A548:; return;
label_A54B:; return;
label_A54C:; return;
label_A54E:; return;
label_A54F:; return;
label_A550:; return;
label_A552:; return;
label_A555:; return;
label_A557:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A55F:; return;
label_A562:; return;
label_A563:; return;
label_A566:; return;
label_A568:; return;
label_A56A:; return;
label_A56C:; return;
label_A56E:; return;
label_A570:; return;
label_A572:; return;
label_A575:; return;
label_A576:; return;
label_A578:; return;
label_A579:; return;
label_A57C:; return;
label_A57E:; return;
label_A57F:; return;
label_A581:; return;
label_A583:; return;
label_A584:; return;
label_A587:; return;
label_A588:; return;
label_A589:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A593:; return;
label_A594:; return;
label_A597:; return;
label_A598:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A0:; return;
label_A5A3:; return;
label_A5A6:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CF:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FB:; return;
label_A5FE:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60C:; return;
label_A60F:; return;
label_A610:; return;
label_A612:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A662:; return;
label_A664:; return;
label_A666:; return;
label_A668:; return;
label_A66B:; return;
label_A66E:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A678:; return;
label_A679:; return;
label_A67B:; return;
label_A67C:; return;
label_A67E:; return;
label_A67F:; return;
label_A681:; return;
label_A682:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68D:; return;
label_A68E:; return;
label_A68F:; return;
label_A690:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A696:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69B:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DD:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F1:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A701:; return;
label_A702:; return;
label_A704:; return;
label_A707:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71C:; return;
label_A71D:; return;
label_A71E:; return;
label_A71F:; return;
label_A720:; return;
label_A722:; return;
label_A723:; return;
label_A725:; return;
label_A727:; return;
label_A728:; return;
label_A729:; return;
label_A72A:; return;
label_A72B:; return;
label_A72D:; return;
label_A72E:; return;
label_A730:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A737:; return;
label_A73A:; return;
label_A73D:; return;
label_A740:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A74A:; return;
label_A74D:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75B:; return;
label_A75C:; return;
label_A75F:; return;
label_A760:; return;
label_A763:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77D:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78D:; return;
label_A78F:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A798:; return;
label_A799:; return;
label_A79A:; return;
label_A79B:; return;
label_A79D:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7E1:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A802:; return;
label_A805:; return;
label_A808:; return;
label_A80B:; return;
label_A80E:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81B:; return;
label_A81C:; return;
label_A81D:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A826:; return;
label_A828:; return;
label_A829:; return;
label_A82A:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A835:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83E:; return;
label_A840:; return;
label_A842:; return;
label_A844:; return;
label_A847:; return;
label_A84A:; return;
label_A84D:; return;
label_A84E:; return;
label_A850:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A858:; return;
label_A85A:; return;
label_A85B:; return;
label_A85D:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A872:; return;
label_A875:; return;
label_A877:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A880:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A888:; return;
label_A88B:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A891:; return;
label_A892:; return;
label_A893:; return;
label_A894:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89A:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F5:; return;
label_A8F7:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FF:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A907:; return;
label_A90A:; return;
label_A90D:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91F:; return;
label_A922:; return;
label_A925:; return;
label_A927:; return;
label_A928:; return;
label_A929:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A931:; return;
label_A934:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A949:; return;
label_A94A:; return;
label_A94C:; return;
label_A94F:; return;
label_A951:; return;
label_A952:; return;
label_A953:; return;
label_A954:; return;
label_A956:; return;
label_A959:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A979:; return;
label_A97B:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A985:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA13:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA31:; return;
label_AA32:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA45:; return;
label_AA46:; return;
label_AA47:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA76:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA92:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB13:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB56:; return;
label_AB57:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB62:; return;
label_AB65:; return;
label_AB67:; return;
label_AB6A:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC13:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC64:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC77:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC86:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD03:; return;
label_AD04:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD14:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD72:; return;
label_AD74:; return;
label_AD75:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD88:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD92:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE5:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE13:; return;
label_AE14:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2A:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE53:; return;
label_AE56:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE62:; return;
label_AE65:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7E:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE96:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC5:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECB:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF24:; return;
label_AF27:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF32:; return;
label_AF34:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF75:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF95:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD2:; return;
label_AFD3:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEB:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B001:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00B:; return;
label_B00C:; return;
label_B00D:; return;
label_B010:; return;
label_B013:; return;
label_B014:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01E:; return;
label_B021:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05E:; return;
label_B061:; return;
label_B063:; return;
label_B066:; return;
label_B068:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
}

void func_ADA0_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADA0_b12");
#endif
label_ADA0:;
    /* $ADA0: 87 */ nes_instruction_boundary(0xADA0, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_ADA2:;
    /* $ADA2: CD */ nes_instruction_boundary(0xADA2, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ADA5:;
    /* $ADA5: 21 */ nes_instruction_boundary(0xADA5, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADA7:;
    /* $ADA7: 20 */ nes_instruction_boundary(0xADA7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADAA:;
    /* $ADAA: 20 */ nes_instruction_boundary(0xADAA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADAD:;
    /* $ADAD: 90 */ nes_instruction_boundary(0xADAD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ADBD; }
label_ADAF:;
    /* $ADAF: A6 */ nes_instruction_boundary(0xADAF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_ADB1:;
    /* $ADB1: A9 */ nes_instruction_boundary(0xADB1, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_ADB3:;
    /* $ADB3: 8D */ nes_instruction_boundary(0xADB3, 4); nes_write(0x6031, g_cpu.A);
label_ADB6:;
    /* $ADB6: A9 */ nes_instruction_boundary(0xADB6, 2); g_cpu.A = 0x39; FLAG_NZ(g_cpu.A);
label_ADB8:;
    /* $ADB8: A0 */ nes_instruction_boundary(0xADB8, 2); g_cpu.Y = 0xA4; FLAG_NZ(g_cpu.Y);
label_ADBA:;
    /* $ADBA: 4C */ nes_instruction_boundary(0xADBA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_ADBD:;
    /* $ADBD: 60 */ nes_instruction_boundary(0xADBD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3A8_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3A8_b12");
#endif
label_B3A8:;
    /* $B3A8: 01 */ nes_instruction_boundary(0xB3A8, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B3AA:;
    /* $B3AA: C0 */ nes_instruction_boundary(0xB3AA, 2); { int r=g_cpu.Y-0xB3; g_cpu.C=(g_cpu.Y>=0xB3)?1:0; FLAG_NZ(r&0xFF); }
label_B3AC:;
    /* $B3AC: 19 */ nes_instruction_boundary(0xB3AC, 4); g_cpu.A |= nes_read((0x15D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3AF:;
    /* $B3AF: 80 */ nes_instruction_boundary(0xB3AF, 2); /* NOP */
label_B3B1:;
    /* $B3B1: BA */ nes_instruction_boundary(0xB3B1, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3B2:;
    /* $B3B2: B3 */ nes_instruction_boundary(0xB3B2, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3B4:;
    /* $B3B4: 97 */ nes_instruction_boundary(0xB3B4, 4); nes_write((0xB3 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B3B6:;
    /* $B3B6: 10 */ nes_instruction_boundary(0xB3B6, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B3D0; }
label_B3B8:;
    /* $B3B8: 03 */ nes_instruction_boundary(0xB3B8, 8); { uint16_t a=nes_read16zp((0x80 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B3BA:;
    /* $B3BA: D2 */ nes_instruction_boundary(0xB3BA, 2); /* ILLEGAL $D2 — skip 1 */
label_B3BB:;
    /* $B3BB: 83 */ nes_instruction_boundary(0xB3BB, 6); nes_write(nes_read16zp((0xB3 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B3BD:;
    /* $B3BD: 17 */ nes_instruction_boundary(0xB3BD, 6); { uint16_t a=(0xBA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B3BF:;
    /* $B3BF: B3 */ nes_instruction_boundary(0xB3BF, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3C1:;
    /* $B3C1: 12 */ nes_instruction_boundary(0xB3C1, 2); /* ILLEGAL $12 — skip 1 */
label_B3C2:;
    /* $B3C2: 81 */ nes_instruction_boundary(0xB3C2, 6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_B3C4:;
    /* $B3C4: C3 */ nes_instruction_boundary(0xB3C4, 8); { uint16_t a=nes_read16zp((0x98 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C6:;
    /* $B3C6: 20 */ nes_instruction_boundary(0xB3C6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3C9:;
    /* $B3C9: 98 */ nes_instruction_boundary(0xB3C9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B3CA:;
    /* $B3CA: 18 */ nes_instruction_boundary(0xB3CA, 2); g_cpu.C = 0;
label_B3CB:;
    /* $B3CB: 69 */ nes_instruction_boundary(0xB3CB, 2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_B3CD:;
    /* $B3CD: A8 */ nes_instruction_boundary(0xB3CD, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B3CE:;
    /* $B3CE: A5 */ nes_instruction_boundary(0xB3CE, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_B3D0:;
    /* $B3D0: 3D */ nes_instruction_boundary(0xB3D0, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3D3:;
    /* $B3D3: 20 */ nes_instruction_boundary(0xB3D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3D6:;
    /* $B3D6: 20 */ nes_instruction_boundary(0xB3D6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13D8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3D6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3D9:;
    /* $B3D9: 20 */ nes_instruction_boundary(0xB3D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB422, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3DC:;
    /* $B3DC: 90 */ nes_instruction_boundary(0xB3DC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B3E3; }
label_B3DE:;
    /* $B3DE: A2 */ nes_instruction_boundary(0xB3DE, 2); g_cpu.X = 0xD3; FLAG_NZ(g_cpu.X);
label_B3E0:;
    /* $B3E0: 4C */ nes_instruction_boundary(0xB3E0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B3E3:;
    /* $B3E3: 20 */ nes_instruction_boundary(0xB3E3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13E5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3E3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3E6:;
    /* $B3E6: 90 */ nes_instruction_boundary(0xB3E6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B3ED; }
label_B3E8:;
    /* $B3E8: A2 */ nes_instruction_boundary(0xB3E8, 2); g_cpu.X = 0xD7; FLAG_NZ(g_cpu.X);
label_B3EA:;
    /* $B3EA: 4C */ nes_instruction_boundary(0xB3EA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B3ED:;
    /* $B3ED: 20 */ nes_instruction_boundary(0xB3ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3F0:;
    /* $B3F0: 90 */ nes_instruction_boundary(0xB3F0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B3F7; }
label_B3F2:;
    /* $B3F2: A2 */ nes_instruction_boundary(0xB3F2, 2); g_cpu.X = 0xD2; FLAG_NZ(g_cpu.X);
label_B3F4:;
    /* $B3F4: 4C */ nes_instruction_boundary(0xB3F4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B3F7:;
    /* $B3F7: 20 */ nes_instruction_boundary(0xB3F7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3F7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3FA:;
    /* $B3FA: 90 */ nes_instruction_boundary(0xB3FA, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_B401; }
label_B3FC:;
    /* $B3FC: A2 */ nes_instruction_boundary(0xB3FC, 2); g_cpu.X = 0xD4; FLAG_NZ(g_cpu.X);
label_B3FE:;
    /* $B3FE: 4C */ nes_instruction_boundary(0xB3FE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B401:;
    /* $B401: 20 */ nes_instruction_boundary(0xB401, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1403); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB401, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B404:;
    /* $B404: 90 */ nes_instruction_boundary(0xB404, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B40B; }
label_B406:;
    /* $B406: A2 */ nes_instruction_boundary(0xB406, 2); g_cpu.X = 0xD5; FLAG_NZ(g_cpu.X);
label_B408:;
    /* $B408: 4C */ nes_instruction_boundary(0xB408, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B40B:;
    /* $B40B: 20 */ nes_instruction_boundary(0xB40B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB40B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B40E:;
    /* $B40E: 90 */ nes_instruction_boundary(0xB40E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B415; }
label_B410:;
    /* $B410: A2 */ nes_instruction_boundary(0xB410, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B412:;
    /* $B412: 4C */ nes_instruction_boundary(0xB412, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B415:;
    /* $B415: 20 */ nes_instruction_boundary(0xB415, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1417); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB415, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B418:;
    /* $B418: 90 */ nes_instruction_boundary(0xB418, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B41F; }
label_B41A:;
    /* $B41A: A2 */ nes_instruction_boundary(0xB41A, 2); g_cpu.X = 0xD9; FLAG_NZ(g_cpu.X);
label_B41C:;
    /* $B41C: 4C */ nes_instruction_boundary(0xB41C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B41F:;
    /* $B41F: 4C */ nes_instruction_boundary(0xB41F, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_B020_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B020_b12");
#endif
label_B020:;
    /* $B020: 61 */ nes_instruction_boundary(0xB020, 6); { uint8_t m=nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B022:;
    /* $B022: B9 */ nes_instruction_boundary(0xB022, 4); g_cpu.A = nes_read((0xB052 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B025:;
    /* $B025: 9D */ nes_instruction_boundary(0xB025, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B028:;
    /* $B028: BD */ nes_instruction_boundary(0xB028, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B02B:;
    /* $B02B: 4A */ nes_instruction_boundary(0xB02B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B02C:;
    /* $B02C: B0 */ nes_instruction_boundary(0xB02C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B03C; }
label_B02E:;
    /* $B02E: A6 */ nes_instruction_boundary(0xB02E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B030:;
    /* $B030: A9 */ nes_instruction_boundary(0xB030, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B032:;
    /* $B032: 8D */ nes_instruction_boundary(0xB032, 4); nes_write(0x6031, g_cpu.A);
label_B035:;
    /* $B035: A9 */ nes_instruction_boundary(0xB035, 2); g_cpu.A = 0x27; FLAG_NZ(g_cpu.A);
label_B037:;
    /* $B037: A0 */ nes_instruction_boundary(0xB037, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B039:;
    /* $B039: 4C */ nes_instruction_boundary(0xB039, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_B03C:;
    /* $B03C: A6 */ nes_instruction_boundary(0xB03C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B03E:;
    /* $B03E: A9 */ nes_instruction_boundary(0xB03E, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B040:;
    /* $B040: 8D */ nes_instruction_boundary(0xB040, 4); nes_write(0x6031, g_cpu.A);
label_B043:;
    /* $B043: A9 */ nes_instruction_boundary(0xB043, 2); g_cpu.A = 0x2E; FLAG_NZ(g_cpu.A);
label_B045:;
    /* $B045: A0 */ nes_instruction_boundary(0xB045, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B047:;
    /* $B047: 4C */ nes_instruction_boundary(0xB047, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B062_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B062_b12");
#endif
label_B062:;
    /* $B062: 19 */ nes_instruction_boundary(0xB062, 4); g_cpu.A |= nes_read((0x318D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B065:;
    /* $B065: 60 */ nes_instruction_boundary(0xB065, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B02D_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B02D_b12");
#endif
label_B02D:;
    /* $B02D: 0E */ nes_instruction_boundary(0xB02D, 6); { uint16_t a=0x6EA6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B030:;
    /* $B030: A9 */ nes_instruction_boundary(0xB030, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B032:;
    /* $B032: 8D */ nes_instruction_boundary(0xB032, 4); nes_write(0x6031, g_cpu.A);
label_B035:;
    /* $B035: A9 */ nes_instruction_boundary(0xB035, 2); g_cpu.A = 0x27; FLAG_NZ(g_cpu.A);
label_B037:;
    /* $B037: A0 */ nes_instruction_boundary(0xB037, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B039:;
    /* $B039: 4C */ nes_instruction_boundary(0xB039, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B031_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B031_b12");
#endif
label_B031:;
    /* $B031: 19 */ nes_instruction_boundary(0xB031, 4); g_cpu.A |= nes_read((0x318D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B034:;
    /* $B034: 60 */ nes_instruction_boundary(0xB034, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B5DA_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5DA_b12");
#endif
label_B5DA:;
    /* $B5DA: 20 */ nes_instruction_boundary(0xB5DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E1F7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: A5 */ nes_instruction_boundary(0xB5DD, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_B5DF:;
    /* $B5DF: 8D */ nes_instruction_boundary(0xB5DF, 4); nes_write(0x05BD, g_cpu.A);
label_B5E2:;
    /* $B5E2: A5 */ nes_instruction_boundary(0xB5E2, 3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_B5E4:;
    /* $B5E4: 8D */ nes_instruction_boundary(0xB5E4, 4); nes_write(0x05BE, g_cpu.A);
label_B5E7:;
    /* $B5E7: AD */ nes_instruction_boundary(0xB5E7, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5EA:;
    /* $B5EA: 38 */ nes_instruction_boundary(0xB5EA, 2); g_cpu.C = 1;
label_B5EB:;
    /* $B5EB: E9 */ nes_instruction_boundary(0xB5EB, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5ED:;
    /* $B5ED: AD */ nes_instruction_boundary(0xB5ED, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B5F0:;
    /* $B5F0: E9 */ nes_instruction_boundary(0xB5F0, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F2:;
    /* $B5F2: B0 */ nes_instruction_boundary(0xB5F2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B5FC; }
label_B5F4:;
    /* $B5F4: A9 */ nes_instruction_boundary(0xB5F4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B5F6:;
    /* $B5F6: 8D */ nes_instruction_boundary(0xB5F6, 4); nes_write(0x05BD, g_cpu.A);
label_B5F9:;
    /* $B5F9: 8D */ nes_instruction_boundary(0xB5F9, 4); nes_write(0x05BE, g_cpu.A);
label_B5FC:;
    /* $B5FC: AD */ nes_instruction_boundary(0xB5FC, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5FF:;
    /* $B5FF: 49 */ nes_instruction_boundary(0xB5FF, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B601:;
    /* $B601: 18 */ nes_instruction_boundary(0xB601, 2); g_cpu.C = 0;
label_B602:;
    /* $B602: 69 */ nes_instruction_boundary(0xB602, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B604:;
    /* $B604: 8D */ nes_instruction_boundary(0xB604, 4); nes_write(0x05BD, g_cpu.A);
label_B607:;
    /* $B607: AD */ nes_instruction_boundary(0xB607, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B60A:;
    /* $B60A: 49 */ nes_instruction_boundary(0xB60A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B60C:;
    /* $B60C: 69 */ nes_instruction_boundary(0xB60C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B60E:;
    /* $B60E: 8D */ nes_instruction_boundary(0xB60E, 4); nes_write(0x05BE, g_cpu.A);
label_B611:;
    /* $B611: 38 */ nes_instruction_boundary(0xB611, 2); g_cpu.C = 1;
label_B612:;
    /* $B612: 60 */ nes_instruction_boundary(0xB612, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B5DD_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5DD_b12");
#endif
label_B5DD:;
    /* $B5DD: A5 */ nes_instruction_boundary(0xB5DD, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_B5DF:;
    /* $B5DF: 8D */ nes_instruction_boundary(0xB5DF, 4); nes_write(0x05BD, g_cpu.A);
label_B5E2:;
    /* $B5E2: A5 */ nes_instruction_boundary(0xB5E2, 3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_B5E4:;
    /* $B5E4: 8D */ nes_instruction_boundary(0xB5E4, 4); nes_write(0x05BE, g_cpu.A);
label_B5E7:;
    /* $B5E7: AD */ nes_instruction_boundary(0xB5E7, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5EA:;
    /* $B5EA: 38 */ nes_instruction_boundary(0xB5EA, 2); g_cpu.C = 1;
label_B5EB:;
    /* $B5EB: E9 */ nes_instruction_boundary(0xB5EB, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5ED:;
    /* $B5ED: AD */ nes_instruction_boundary(0xB5ED, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B5F0:;
    /* $B5F0: E9 */ nes_instruction_boundary(0xB5F0, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F2:;
    /* $B5F2: B0 */ nes_instruction_boundary(0xB5F2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B5FC; }
label_B5F4:;
    /* $B5F4: A9 */ nes_instruction_boundary(0xB5F4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B5F6:;
    /* $B5F6: 8D */ nes_instruction_boundary(0xB5F6, 4); nes_write(0x05BD, g_cpu.A);
label_B5F9:;
    /* $B5F9: 8D */ nes_instruction_boundary(0xB5F9, 4); nes_write(0x05BE, g_cpu.A);
label_B5FC:;
    /* $B5FC: AD */ nes_instruction_boundary(0xB5FC, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5FF:;
    /* $B5FF: 49 */ nes_instruction_boundary(0xB5FF, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B601:;
    /* $B601: 18 */ nes_instruction_boundary(0xB601, 2); g_cpu.C = 0;
label_B602:;
    /* $B602: 69 */ nes_instruction_boundary(0xB602, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B604:;
    /* $B604: 8D */ nes_instruction_boundary(0xB604, 4); nes_write(0x05BD, g_cpu.A);
label_B607:;
    /* $B607: AD */ nes_instruction_boundary(0xB607, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B60A:;
    /* $B60A: 49 */ nes_instruction_boundary(0xB60A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B60C:;
    /* $B60C: 69 */ nes_instruction_boundary(0xB60C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B60E:;
    /* $B60E: 8D */ nes_instruction_boundary(0xB60E, 4); nes_write(0x05BE, g_cpu.A);
label_B611:;
    /* $B611: 38 */ nes_instruction_boundary(0xB611, 2); g_cpu.C = 1;
label_B612:;
    /* $B612: 60 */ nes_instruction_boundary(0xB612, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B5E5_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5E5_b12");
#endif
label_B5E5:;
    /* $B5E5: BE */ nes_instruction_boundary(0xB5E5, 4); g_cpu.X = nes_read((0xAD05 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B5E8:;
    /* $B5E8: BD */ nes_instruction_boundary(0xB5E8, 4); g_cpu.A = nes_read((0x3805 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5EB:;
    /* $B5EB: E9 */ nes_instruction_boundary(0xB5EB, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5ED:;
    /* $B5ED: AD */ nes_instruction_boundary(0xB5ED, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B5F0:;
    /* $B5F0: E9 */ nes_instruction_boundary(0xB5F0, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5F2:;
    /* $B5F2: B0 */ nes_instruction_boundary(0xB5F2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B5FC; }
label_B5F4:;
    /* $B5F4: A9 */ nes_instruction_boundary(0xB5F4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B5F6:;
    /* $B5F6: 8D */ nes_instruction_boundary(0xB5F6, 4); nes_write(0x05BD, g_cpu.A);
label_B5F9:;
    /* $B5F9: 8D */ nes_instruction_boundary(0xB5F9, 4); nes_write(0x05BE, g_cpu.A);
label_B5FC:;
    /* $B5FC: AD */ nes_instruction_boundary(0xB5FC, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_B5FF:;
    /* $B5FF: 49 */ nes_instruction_boundary(0xB5FF, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B601:;
    /* $B601: 18 */ nes_instruction_boundary(0xB601, 2); g_cpu.C = 0;
label_B602:;
    /* $B602: 69 */ nes_instruction_boundary(0xB602, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B604:;
    /* $B604: 8D */ nes_instruction_boundary(0xB604, 4); nes_write(0x05BD, g_cpu.A);
label_B607:;
    /* $B607: AD */ nes_instruction_boundary(0xB607, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_B60A:;
    /* $B60A: 49 */ nes_instruction_boundary(0xB60A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B60C:;
    /* $B60C: 69 */ nes_instruction_boundary(0xB60C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B60E:;
    /* $B60E: 8D */ nes_instruction_boundary(0xB60E, 4); nes_write(0x05BE, g_cpu.A);
label_B611:;
    /* $B611: 38 */ nes_instruction_boundary(0xB611, 2); g_cpu.C = 1;
label_B612:;
    /* $B612: 60 */ nes_instruction_boundary(0xB612, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1F3_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1F3_b12");
#endif
label_B1F3:;
    /* $B1F3: D0 */ nes_instruction_boundary(0xB1F3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B240; }
label_B1F5:;
    /* $B1F5: DE */ nes_instruction_boundary(0xB1F5, 7); { uint16_t a=(0xD044 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1F8:;
    /* $B1F8: DC */ nes_instruction_boundary(0xB1F8, 4); (void)nes_read((0x4A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1FB:;
    /* $B1FB: 06 */ nes_instruction_boundary(0xB1FB, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1FD:;
    /* $B1FD: 01 */ nes_instruction_boundary(0xB1FD, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1FF:;
    /* $B1FF: 91 */ nes_instruction_boundary(0xB1FF, 6); nes_write((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B201:;
    /* $B201: 60 */ nes_instruction_boundary(0xB201, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B202:;
    /* $B202: F6 */ nes_instruction_boundary(0xB202, 6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B204:;
    /* $B204: D0 */ nes_instruction_boundary(0xB204, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1251), 12); return; }
label_B206:;
    /* $B206: DE */ nes_instruction_boundary(0xB206, 7); { uint16_t a=(0xD844 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B209:;
    /* $B209: DC */ nes_instruction_boundary(0xB209, 4); (void)nes_read((0x568F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B20C:;
    /* $B20C: 01 */ nes_instruction_boundary(0xB20C, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B20E:;
    /* $B20E: 01 */ nes_instruction_boundary(0xB20E, 6); g_cpu.A |= nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B210:;
    /* $B210: 91 */ nes_instruction_boundary(0xB210, 6); nes_write((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B212:;
    /* $B212: 60 */ nes_instruction_boundary(0xB212, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B213:;
    /* $B213: E0 */ nes_instruction_boundary(0xB213, 2); { int r=g_cpu.X-0x02; g_cpu.C=(g_cpu.X>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B215:;
    /* $B215: D8 */ nes_instruction_boundary(0xB215, 2); g_cpu.D = 0;
label_B216:;
    /* $B216: DC */ nes_instruction_boundary(0xB216, 4); (void)nes_read((0x568F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B219:;
    /* $B219: 19 */ nes_instruction_boundary(0xB219, 4); g_cpu.A |= nes_read((0x000D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21C:;
    /* $B21C: 03 */ nes_instruction_boundary(0xB21C, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B21E:;
    /* $B21E: E1 */ nes_instruction_boundary(0xB21E, 6); { uint8_t m=nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B220:;
    /* $B220: 16 */ nes_instruction_boundary(0xB220, 6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B222:;
    /* $B222: 01 */ nes_instruction_boundary(0xB222, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B224:;
    /* $B224: 1A */ nes_instruction_boundary(0xB224, 2); /* NOP */
label_B225:;
    /* $B225: 76 */ nes_instruction_boundary(0xB225, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B227:;
    /* $B227: 1A */ nes_instruction_boundary(0xB227, 2); /* NOP */
label_B228:;
    /* $B228: D4 */ nes_instruction_boundary(0xB228, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B22A:;
    /* $B22A: 8F */ nes_instruction_boundary(0xB22A, 4); nes_write(0x1A00, g_cpu.A & g_cpu.X); /* SAX */
label_B22D:;
    /* $B22D: AE */ nes_instruction_boundary(0xB22D, 4); g_cpu.X = nes_read(0x1B9D); FLAG_NZ(g_cpu.X);
label_B230:;
    /* $B230: D4 */ nes_instruction_boundary(0xB230, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B232:;
    /* $B232: 8F */ nes_instruction_boundary(0xB232, 4); nes_write(0x0202, g_cpu.A & g_cpu.X); /* SAX */
label_B235:;
    /* $B235: 19 */ nes_instruction_boundary(0xB235, 4); g_cpu.A |= nes_read((0x0301 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B238:;
    /* $B238: 1A */ nes_instruction_boundary(0xB238, 2); /* NOP */
label_B239:;
    /* $B239: EE */ nes_instruction_boundary(0xB239, 6); { uint16_t a=0x1B9B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B23C:;
    /* $B23C: D2 */ nes_instruction_boundary(0xB23C, 2); /* ILLEGAL $D2 — skip 1 */
label_B23D:;
    /* $B23D: DC */ nes_instruction_boundary(0xB23D, 4); (void)nes_read((0x008F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B240:;
    /* $B240: 92 */ nes_instruction_boundary(0xB240, 2); /* ILLEGAL $92 — skip 1 */
label_B241:;
    /* $B241: 92 */ nes_instruction_boundary(0xB241, 2); /* ILLEGAL $92 — skip 1 */
label_B242:;
    /* $B242: 92 */ nes_instruction_boundary(0xB242, 2); /* ILLEGAL $92 — skip 1 */
label_B243:;
    /* $B243: 92 */ nes_instruction_boundary(0xB243, 2); /* ILLEGAL $92 — skip 1 */
label_B244:;
    /* $B244: 92 */ nes_instruction_boundary(0xB244, 2); /* ILLEGAL $92 — skip 1 */
label_B245:;
    /* $B245: 92 */ nes_instruction_boundary(0xB245, 2); /* ILLEGAL $92 — skip 1 */
label_B246:;
    /* $B246: 92 */ nes_instruction_boundary(0xB246, 2); /* ILLEGAL $92 — skip 1 */
label_B247:;
    /* $B247: 02 */ nes_instruction_boundary(0xB247, 2); /* ILLEGAL $02 — skip 1 */
label_B248:;
    /* $B248: 19 */ nes_instruction_boundary(0xB248, 4); g_cpu.A |= nes_read((0x5A1A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B24B:;
    /* $B24B: 9E */ nes_instruction_boundary(0xB24B, 5); /* ILLEGAL $9E — skip 3 */
label_B24E:;
    /* $B24E: D5 */ nes_instruction_boundary(0xB24E, 4); { uint8_t m=nes_read((0x98 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B250:;
    /* $B250: 0B */ nes_instruction_boundary(0xB250, 2); g_cpu.A &= 0x6E; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B252:;
    /* $B252: B2 */ nes_instruction_boundary(0xB252, 2); /* ILLEGAL $B2 — skip 1 */
label_B253:;
    /* $B253: 52 */ nes_instruction_boundary(0xB253, 2); /* ILLEGAL $52 — skip 1 */
label_B254:;
    /* $B254: 0F */ nes_instruction_boundary(0xB254, 6); { uint16_t a=0x0852; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B257:;
    /* $B257: 72 */ nes_instruction_boundary(0xB257, 2); /* ILLEGAL $72 — skip 1 */
label_B258:;
    /* $B258: 72 */ nes_instruction_boundary(0xB258, 2); /* ILLEGAL $72 — skip 1 */
label_B259:;
    /* $B259: 72 */ nes_instruction_boundary(0xB259, 2); /* ILLEGAL $72 — skip 1 */
label_B25A:;
    /* $B25A: 72 */ nes_instruction_boundary(0xB25A, 2); /* ILLEGAL $72 — skip 1 */
label_B25B:;
    /* $B25B: 72 */ nes_instruction_boundary(0xB25B, 2); /* ILLEGAL $72 — skip 1 */
label_B25C:;
    /* $B25C: 72 */ nes_instruction_boundary(0xB25C, 2); /* ILLEGAL $72 — skip 1 */
label_B25D:;
    /* $B25D: 01 */ nes_instruction_boundary(0xB25D, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B25F:;
    /* $B25F: 52 */ nes_instruction_boundary(0xB25F, 2); /* ILLEGAL $52 — skip 1 */
label_B260:;
    /* $B260: 10 */ nes_instruction_boundary(0xB260, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B2D4; }
label_B262:;
    /* $B262: 72 */ nes_instruction_boundary(0xB262, 2); /* ILLEGAL $72 — skip 1 */
label_B263:;
    /* $B263: 72 */ nes_instruction_boundary(0xB263, 2); /* ILLEGAL $72 — skip 1 */
label_B264:;
    /* $B264: 02 */ nes_instruction_boundary(0xB264, 2); /* ILLEGAL $02 — skip 1 */
label_B265:;
    /* $B265: 01 */ nes_instruction_boundary(0xB265, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B267:;
    /* $B267: 51 */ nes_instruction_boundary(0xB267, 5); g_cpu.A ^= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B269:;
    /* $B269: 71 */ nes_instruction_boundary(0xB269, 5); { uint8_t m=nes_read((nes_read16zp(0x71) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B26B:;
    /* $B26B: 71 */ nes_instruction_boundary(0xB26B, 5); { uint8_t m=nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B26D:;
    /* $B26D: 19 */ nes_instruction_boundary(0xB26D, 4); g_cpu.A |= nes_read((0x0952 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B270:;
    /* $B270: 82 */ nes_instruction_boundary(0xB270, 2); /* NOP */
label_B272:;
    /* $B272: 0F */ nes_instruction_boundary(0xB272, 6); { uint16_t a=0x8282; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B275:;
    /* $B275: 82 */ nes_instruction_boundary(0xB275, 2); /* NOP */
label_B277:;
    /* $B277: 82 */ nes_instruction_boundary(0xB277, 2); /* NOP */
label_B279:;
    /* $B279: 02 */ nes_instruction_boundary(0xB279, 2); /* ILLEGAL $02 — skip 1 */
label_B27A:;
    /* $B27A: 52 */ nes_instruction_boundary(0xB27A, 2); /* ILLEGAL $52 — skip 1 */
label_B27B:;
    /* $B27B: 13 */ nes_instruction_boundary(0xB27B, 8); { uint16_t a=(nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B27D:;
    /* $B27D: 82 */ nes_instruction_boundary(0xB27D, 2); /* NOP */
label_B27F:;
    /* $B27F: 02 */ nes_instruction_boundary(0xB27F, 2); /* ILLEGAL $02 — skip 1 */
label_B280:;
    /* $B280: 01 */ nes_instruction_boundary(0xB280, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B282:;
    /* $B282: 51 */ nes_instruction_boundary(0xB282, 5); g_cpu.A ^= nes_read((nes_read16zp(0x13) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B284:;
    /* $B284: 81 */ nes_instruction_boundary(0xB284, 6); nes_write(nes_read16zp((0x81 + g_cpu.X) & 0xFF), g_cpu.A);
label_B286:;
    /* $B286: 81 */ nes_instruction_boundary(0xB286, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A);
label_B288:;
    /* $B288: 19 */ nes_instruction_boundary(0xB288, 4); g_cpu.A |= nes_read((0xDCD8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B28B:;
    /* $B28B: 8F */ nes_instruction_boundary(0xB28B, 4); nes_write(0x9000, g_cpu.A & g_cpu.X); /* SAX */
label_B28E:;
    /* $B28E: 06 */ nes_instruction_boundary(0xB28E, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B290:;
    /* $B290: D0 */ nes_instruction_boundary(0xB290, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2FC; }
label_B292:;
    /* $B292: 9A */ nes_instruction_boundary(0xB292, 2); g_cpu.S = g_cpu.X;
label_B293:;
    /* $B293: EE */ nes_instruction_boundary(0xB293, 6); { uint16_t a=0x009A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B296:;
    /* $B296: 00 */ nes_instruction_boundary(0xB296, 7); nes_brk_executed(0xB296); return;
label_B297:;
    /* $B297: 19 */ nes_instruction_boundary(0xB297, 4); g_cpu.A |= nes_read((0xDCD8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B29A:;
    /* $B29A: 8F */ nes_instruction_boundary(0xB29A, 4); nes_write(0x9000, g_cpu.A & g_cpu.X); /* SAX */
label_B29D:;
    /* $B29D: 06 */ nes_instruction_boundary(0xB29D, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B29F:;
    /* $B29F: 19 */ nes_instruction_boundary(0xB29F, 4); g_cpu.A |= nes_read((0x000D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2A2:;
    /* $B2A2: 00 */ nes_instruction_boundary(0xB2A2, 7); nes_brk_executed(0xB2A2); return;
label_B2A3:;
    /* $B2A3: 3A */ nes_instruction_boundary(0xB2A3, 2); /* NOP */
label_B2A4:;
    /* $B2A4: FF */ nes_instruction_boundary(0xB2A4, 7); { uint16_t a=(0xD000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2A7:;
    /* $B2A7: E9 */ nes_instruction_boundary(0xB2A7, 2); { uint8_t m=0xB2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2A9:;
    /* $B2A9: 08 */ nes_instruction_boundary(0xB2A9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2AA:;
    /* $B2AA: E1 */ nes_instruction_boundary(0xB2AA, 6); { uint8_t m=nes_read(nes_read16zp((0xB2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2AC:;
    /* $B2AC: 19 */ nes_instruction_boundary(0xB2AC, 4); g_cpu.A |= nes_read((0xBB21 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2AF:;
    /* $B2AF: D9 */ nes_instruction_boundary(0xB2AF, 4); { uint8_t m=nes_read((0xCB1A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B2B2:;
    /* $B2B2: 9C */ nes_instruction_boundary(0xB2B2, 5); /* ILLEGAL $9C — skip 3 */
label_B2B5:;
    /* $B2B5: 2F */ nes_instruction_boundary(0xB2B5, 6); { uint16_t a=0x0138; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B2B8:;
    /* $B2B8: 08 */ nes_instruction_boundary(0xB2B8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2B9:;
    /* $B2B9: C2 */ nes_instruction_boundary(0xB2B9, 2); /* NOP */
label_B2BB:;
    /* $B2BB: 01 */ nes_instruction_boundary(0xB2BB, 6); g_cpu.A |= nes_read(nes_read16zp((0xC2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2BD:;
    /* $B2BD: 00 */ nes_instruction_boundary(0xB2BD, 7); nes_brk_executed(0xB2BD); return;
label_B2BE:;
    /* $B2BE: FF */ nes_instruction_boundary(0xB2BE, 7); { uint16_t a=(0x3802 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C1:;
    /* $B2C1: 06 */ nes_instruction_boundary(0xB2C1, 5); { uint16_t a=0x78; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C3:;
    /* $B2C3: 0E */ nes_instruction_boundary(0xB2C3, 6); { uint16_t a=0x4BD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C6:;
    /* $B2C6: DE */ nes_instruction_boundary(0xB2C6, 7); { uint16_t a=(0x3A19 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C9:;
    /* $B2C9: 80 */ nes_instruction_boundary(0xB2C9, 2); /* NOP */
label_B2CB:;
    /* $B2CB: 1A */ nes_instruction_boundary(0xB2CB, 2); /* NOP */
label_B2CC:;
    /* $B2CC: C2 */ nes_instruction_boundary(0xB2CC, 2); /* NOP */
label_B2CE:;
    /* $B2CE: 1C */ nes_instruction_boundary(0xB2CE, 4); (void)nes_read((0x7203 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B2D1:;
    /* $B2D1: AC */ nes_instruction_boundary(0xB2D1, 4); g_cpu.Y = nes_read(0x2816); FLAG_NZ(g_cpu.Y);
label_B2D4:;
    /* $B2D4: 21 */ nes_instruction_boundary(0xB2D4, 6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2D6:;
    /* $B2D6: 4B */ nes_instruction_boundary(0xB2D6, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B2D8:;
    /* $B2D8: 4E */ nes_instruction_boundary(0xB2D8, 6); { uint16_t a=0xEAD0; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B2DB:;
    /* $B2DB: 99 */ nes_instruction_boundary(0xB2DB, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2DE:;
    /* $B2DE: 0A */ nes_instruction_boundary(0xB2DE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B2DF:;
    /* $B2DF: 00 */ nes_instruction_boundary(0xB2DF, 7); nes_brk_executed(0xB2DF); return;
label_B2E0:;
    /* $B2E0: 00 */ nes_instruction_boundary(0xB2E0, 7); nes_brk_executed(0xB2E0); return;
label_B2E1:;
    /* $B2E1: A9 */ nes_instruction_boundary(0xB2E1, 2); g_cpu.A = 0xD4; FLAG_NZ(g_cpu.A);
label_B2E3:;
    /* $B2E3: A2 */ nes_instruction_boundary(0xB2E3, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_B2E5:;
    /* $B2E5: 20 */ nes_instruction_boundary(0xB2E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2E8:;
    /* $B2E8: 60 */ nes_instruction_boundary(0xB2E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2E9:;
    /* $B2E9: A6 */ nes_instruction_boundary(0xB2E9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2EB:;
    /* $B2EB: A9 */ nes_instruction_boundary(0xB2EB, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_B2ED:;
    /* $B2ED: 9D */ nes_instruction_boundary(0xB2ED, 5); nes_write((0x6128 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2F0:;
    /* $B2F0: 60 */ nes_instruction_boundary(0xB2F0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2F1:;
    /* $B2F1: 18 */ nes_instruction_boundary(0xB2F1, 2); g_cpu.C = 0;
label_B2F2:;
    /* $B2F2: 1D */ nes_instruction_boundary(0xB2F2, 4); g_cpu.A |= nes_read((0xD0B3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2F5:;
    /* $B2F5: 4B */ nes_instruction_boundary(0xB2F5, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B2F7:;
    /* $B2F7: 4C */ nes_instruction_boundary(0xB2F7, 3); nes_cpu_instruction_boundary(0x8ED0, 2); call_by_address_tail(0x8ED0, 12); return;
label_B2FC:;
    /* $B2FC: 52 */ nes_instruction_boundary(0xB2FC, 2); /* ILLEGAL $52 — skip 1 */
label_B2FD:;
    /* $B2FD: 99 */ nes_instruction_boundary(0xB2FD, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B300:;
    /* $B300: 03 */ nes_instruction_boundary(0xB300, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B302:;
    /* $B302: 06 */ nes_instruction_boundary(0xB302, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B304:;
    /* $B304: 17 */ nes_instruction_boundary(0xB304, 6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B306:;
    /* $B306: B3 */ nes_instruction_boundary(0xB306, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B308:;
    /* $B308: 1D */ nes_instruction_boundary(0xB308, 4); g_cpu.A |= nes_read((0xD0B3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B30B:;
    /* $B30B: F7 */ nes_instruction_boundary(0xB30B, 6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30D:;
    /* $B30D: 0F */ nes_instruction_boundary(0xB30D, 6); { uint16_t a=0x2907; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B310:;
    /* $B310: B3 */ nes_instruction_boundary(0xB310, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B312:;
    /* $B312: B3 */ nes_instruction_boundary(0xB312, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B314:;
    /* $B314: B3 */ nes_instruction_boundary(0xB314, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B316:;
    /* $B316: B5 */ nes_instruction_boundary(0xB316, 4); g_cpu.A = nes_read((0x29 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B318:;
    /* $B318: B3 */ nes_instruction_boundary(0xB318, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B31A:;
    /* $B31A: B3 */ nes_instruction_boundary(0xB31A, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B31C:;
    /* $B31C: B5 */ nes_instruction_boundary(0xB31C, 4); g_cpu.A = nes_read((0x11 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B31E:;
    /* $B31E: E0 */ nes_instruction_boundary(0xB31E, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_B320:;
    /* $B320: 0B */ nes_instruction_boundary(0xB320, 2); g_cpu.A &= 0x1A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B322:;
    /* $B322: EE */ nes_instruction_boundary(0xB322, 6); { uint16_t a=0x1B9B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B325:;
    /* $B325: 0D */ nes_instruction_boundary(0xB325, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_B328:;
    /* $B328: 19 */ nes_instruction_boundary(0xB328, 4); g_cpu.A |= nes_read((0xE111 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B32B:;
    /* $B32B: 05 */ nes_instruction_boundary(0xB32B, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B32D:;
    /* $B32D: 08 */ nes_instruction_boundary(0xB32D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B32E:;
    /* $B32E: 42 */ nes_instruction_boundary(0xB32E, 2); /* ILLEGAL $42 — skip 1 */
label_B32F:;
    /* $B32F: B3 */ nes_instruction_boundary(0xB32F, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B331:;
    /* $B331: D0 */ nes_instruction_boundary(0xB331, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B348; }
label_B333:;
    /* $B333: 80 */ nes_instruction_boundary(0xB333, 2); /* NOP */
label_B335:;
    /* $B335: 3E */ nes_instruction_boundary(0xB335, 7); { uint16_t a=(0xD0B3 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B338:;
    /* $B338: 97 */ nes_instruction_boundary(0xB338, 4); nes_write((0xB3 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B33A:;
    /* $B33A: 10 */ nes_instruction_boundary(0xB33A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1354), 12); return; }
label_B33C:;
    /* $B33C: 03 */ nes_instruction_boundary(0xB33C, 8); { uint16_t a=nes_read16zp((0x80 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B33E:;
    /* $B33E: D0 */ nes_instruction_boundary(0xB33E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB2CE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2CE;
    }
label_B340:;
    /* $B340: B3 */ nes_instruction_boundary(0xB340, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x09) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B342:;
    /* $B342: 20 */ nes_instruction_boundary(0xB342, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1344); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB342, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B345:;
    /* $B345: 20 */ nes_instruction_boundary(0xB345, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1347); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB345, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B348:;
    /* $B348: 20 */ nes_instruction_boundary(0xB348, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x134A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB348, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B34B:;
    /* $B34B: 20 */ nes_instruction_boundary(0xB34B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x134D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB34B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B34E:;
    /* $B34E: 20 */ nes_instruction_boundary(0xB34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B351:;
    /* $B351: 90 */ nes_instruction_boundary(0xB351, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B358; }
label_B353:;
    /* $B353: A2 */ nes_instruction_boundary(0xB353, 2); g_cpu.X = 0xD7; FLAG_NZ(g_cpu.X);
label_B355:;
    /* $B355: 4C */ nes_instruction_boundary(0xB355, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B358:;
    /* $B358: 20 */ nes_instruction_boundary(0xB358, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x135A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB358, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B35B:;
    /* $B35B: 90 */ nes_instruction_boundary(0xB35B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B362; }
label_B35D:;
    /* $B35D: A2 */ nes_instruction_boundary(0xB35D, 2); g_cpu.X = 0xD3; FLAG_NZ(g_cpu.X);
label_B35F:;
    /* $B35F: 4C */ nes_instruction_boundary(0xB35F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B362:;
    /* $B362: 20 */ nes_instruction_boundary(0xB362, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1364); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB362, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B365:;
    /* $B365: 90 */ nes_instruction_boundary(0xB365, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B36C; }
label_B367:;
    /* $B367: A2 */ nes_instruction_boundary(0xB367, 2); g_cpu.X = 0xD5; FLAG_NZ(g_cpu.X);
label_B369:;
    /* $B369: 4C */ nes_instruction_boundary(0xB369, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B36C:;
    /* $B36C: 20 */ nes_instruction_boundary(0xB36C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x136E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB36C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B36F:;
    /* $B36F: 90 */ nes_instruction_boundary(0xB36F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B376; }
label_B371:;
    /* $B371: A2 */ nes_instruction_boundary(0xB371, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B373:;
    /* $B373: 4C */ nes_instruction_boundary(0xB373, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B376:;
    /* $B376: 20 */ nes_instruction_boundary(0xB376, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1378); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB376, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B379:;
    /* $B379: 90 */ nes_instruction_boundary(0xB379, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B380; }
label_B37B:;
    /* $B37B: A2 */ nes_instruction_boundary(0xB37B, 2); g_cpu.X = 0xD9; FLAG_NZ(g_cpu.X);
label_B37D:;
    /* $B37D: 4C */ nes_instruction_boundary(0xB37D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B380:;
    /* $B380: 4C */ nes_instruction_boundary(0xB380, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
label_B383:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B391:; return;
label_B392:; return;
label_B394:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A5:; return;
label_B3A7:; return;
label_B3A9:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40B:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B415:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B443:; return;
label_B445:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B466:; return;
label_B468:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B484:; return;
label_B486:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B498:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EE:; return;
label_B4F1:; return;
label_B4F4:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B501:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B50A:; return;
label_B50B:; return;
label_B50D:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B517:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B534:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B567:; return;
label_B56A:; return;
label_B56C:; return;
label_B56E:; return;
label_B571:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58C:; return;
label_B58F:; return;
label_B592:; return;
label_B594:; return;
label_B596:; return;
label_B599:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C2:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E7:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B601:; return;
label_B602:; return;
label_B604:; return;
label_B607:; return;
label_B60A:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B612:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B619:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B628:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B636:; return;
label_B638:; return;
label_B63B:; return;
label_B63D:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B642:; return;
label_B644:; return;
label_B647:; return;
label_B64A:; return;
label_B64C:; return;
label_B64D:; return;
label_B650:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B65A:; return;
label_B65D:; return;
label_B65E:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66E:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B679:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B68B:; return;
label_B68D:; return;
label_B68E:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B697:; return;
label_B698:; return;
label_B69A:; return;
label_B69B:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C6:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DB:; return;
label_B6DE:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F4:; return;
label_B6F6:; return;
label_B6F8:; return;
label_B6FB:; return;
label_B6FE:; return;
label_B700:; return;
label_B702:; return;
label_B705:; return;
label_B708:; return;
label_B70A:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B713:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71E:; return;
label_B721:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72E:; return;
label_B730:; return;
label_B732:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
label_B73F:; return;
label_B765:; return;
label_B767:; return;
label_B768:; return;
label_B76A:; return;
label_B76B:; return;
label_B76E:; return;
label_B770:; return;
label_B773:; return;
label_B774:; return;
label_B777:; return;
label_B779:; return;
label_B77B:; return;
label_B77D:; return;
label_B77E:; return;
label_B780:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78C:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B795:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A6:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B4:; return;
label_B7B5:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CB:; return;
label_B7CC:; return;
label_B7CF:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7ED:; return;
label_B7F0:; return;
label_B7F3:; return;
label_B7F4:; return;
label_B7F7:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B807:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B819:; return;
label_B81B:; return;
label_B81E:; return;
label_B85B:; return;
label_B85C:; return;
label_B85F:; return;
label_B861:; return;
label_B864:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86E:; return;
label_B870:; return;
label_B872:; return;
label_B875:; return;
label_B877:; return;
label_B87A:; return;
label_B87C:; return;
label_B87E:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B88A:; return;
label_B88B:; return;
label_B88D:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B897:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A1:; return;
label_B8A3:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B4:; return;
label_B8B7:; return;
label_B8BA:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8BF:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C9:; return;
label_B8CB:; return;
label_B8CE:; return;
label_B8CF:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D3:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DB:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EC:; return;
label_B8EF:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F7:; return;
label_B8F9:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B901:; return;
label_B903:; return;
label_B905:; return;
label_B907:; return;
label_B90A:; return;
label_B90C:; return;
label_B90E:; return;
label_B911:; return;
label_B913:; return;
label_B915:; return;
label_B918:; return;
label_B91A:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92F:; return;
label_B930:; return;
label_B933:; return;
label_B934:; return;
label_B937:; return;
label_B93A:; return;
label_B93C:; return;
label_B93E:; return;
label_B940:; return;
label_B942:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94B:; return;
label_B94D:; return;
label_B950:; return;
label_B951:; return;
label_B954:; return;
label_B956:; return;
label_B958:; return;
label_B95B:; return;
label_B95D:; return;
label_B960:; return;
label_B962:; return;
label_B964:; return;
label_B966:; return;
label_B968:; return;
label_B969:; return;
label_B96C:; return;
label_B96E:; return;
label_B971:; return;
label_B973:; return;
label_B975:; return;
label_B977:; return;
label_B978:; return;
label_B97B:; return;
label_B97D:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B987:; return;
label_B98A:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B995:; return;
label_B997:; return;
label_B99A:; return;
label_B99C:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A6:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AC:; return;
label_B9AF:; return;
label_B9B1:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BB:; return;
label_B9BE:; return;
label_B9C0:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9C9:; return;
label_B9CA:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D0:; return;
label_B9D3:; return;
label_B9D4:; return;
label_B9D7:; return;
label_B9D9:; return;
label_B9DC:; return;
label_B9DF:; return;
label_B9E1:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9EC:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F3:; return;
label_B9F4:; return;
label_B9F7:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA06:; return;
label_BA08:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA11:; return;
label_BA12:; return;
label_BA13:; return;
label_BA15:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1F:; return;
label_BA21:; return;
label_BA22:; return;
label_BA25:; return;
label_BA26:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA34:; return;
label_BA36:; return;
label_BA38:; return;
label_BA3B:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA40:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA47:; return;
label_BA4A:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA56:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5A:; return;
label_BA5C:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA61:; return;
label_BA64:; return;
label_BA65:; return;
label_BA68:; return;
label_BA69:; return;
label_BA6B:; return;
label_BA6E:; return;
label_BA70:; return;
label_BA73:; return;
label_BA74:; return;
label_BA76:; return;
label_BA77:; return;
label_BA78:; return;
label_BA79:; return;
label_BA7B:; return;
label_BA7E:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA83:; return;
label_BA85:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8B:; return;
label_BA8C:; return;
label_BA8F:; return;
label_BA90:; return;
label_BA91:; return;
label_BA93:; return;
label_BA94:; return;
label_BA96:; return;
label_BA99:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA0:; return;
label_BAA2:; return;
label_BAA3:; return;
label_BAA4:; return;
label_BAA5:; return;
label_BAA6:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB2:; return;
label_BAB3:; return;
label_BAB5:; return;
label_BAB8:; return;
label_BAB9:; return;
label_BABC:; return;
label_BABE:; return;
label_BABF:; return;
label_BAC1:; return;
label_BAC3:; return;
label_BAC6:; return;
label_BAC8:; return;
label_BACA:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD8:; return;
label_BAD9:; return;
label_BADA:; return;
label_BADC:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE3:; return;
label_BAE5:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF3:; return;
label_BAF6:; return;
label_BAF8:; return;
label_BAFA:; return;
label_BAFB:; return;
label_BAFD:; return;
label_BB00:; return;
label_BB01:; return;
label_BB04:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0F:; return;
label_BB10:; return;
label_BB13:; return;
label_BB16:; return;
label_BB19:; return;
label_BB1B:; return;
label_BB1E:; return;
label_BB21:; return;
label_BB24:; return;
label_BB27:; return;
label_BB28:; return;
label_BB2B:; return;
label_BB2C:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB30:; return;
label_BB32:; return;
label_BB35:; return;
label_BB38:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3C:; return;
label_BB3F:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4F:; return;
label_BB50:; return;
label_BB51:; return;
label_BB53:; return;
label_BB54:; return;
label_BB55:; return;
label_BB56:; return;
label_BB57:; return;
label_BB58:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB5E:; return;
label_BB5F:; return;
label_BB60:; return;
label_BB61:; return;
label_BB62:; return;
label_BB63:; return;
label_BB64:; return;
label_BB66:; return;
label_BB67:; return;
label_BB69:; return;
label_BB6A:; return;
label_BB6B:; return;
label_BB6C:; return;
label_BB6D:; return;
label_BB6F:; return;
label_BB71:; return;
label_BB72:; return;
label_BB74:; return;
label_BB75:; return;
label_BB77:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7B:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB80:; return;
label_BB81:; return;
label_BB83:; return;
label_BB84:; return;
label_BB85:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8A:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB90:; return;
label_BB91:; return;
label_BB93:; return;
label_BB94:; return;
label_BB95:; return;
label_BB96:; return;
label_BB98:; return;
label_BB99:; return;
label_BB9A:; return;
label_BB9B:; return;
label_BB9C:; return;
label_BB9D:; return;
label_BB9E:; return;
label_BB9F:; return;
label_BBA0:; return;
label_BBA1:; return;
label_BBA2:; return;
label_BBA5:; return;
label_BBA7:; return;
label_BBA8:; return;
label_BBA9:; return;
label_BBAA:; return;
label_BBAB:; return;
label_BBAD:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB4:; return;
label_BBB5:; return;
label_BBB7:; return;
label_BBB9:; return;
label_BBBA:; return;
label_BBBB:; return;
label_BBBC:; return;
label_BBBD:; return;
label_BBBE:; return;
label_BBBF:; return;
label_BBC0:; return;
label_BBC1:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCE:; return;
label_BBCF:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD6:; return;
label_BBD7:; return;
label_BBD8:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDD:; return;
label_BBDF:; return;
label_BBE0:; return;
label_BBE1:; return;
label_BBE2:; return;
label_BBE3:; return;
label_BBE4:; return;
label_BBE5:; return;
label_BBE6:; return;
label_BBE7:; return;
label_BBEA:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEE:; return;
label_BBEF:; return;
label_BBF0:; return;
label_BBF3:; return;
label_BBF5:; return;
label_BBF6:; return;
label_BBF7:; return;
label_BBF9:; return;
label_BBFA:; return;
label_BBFD:; return;
label_BBFE:; return;
label_BBFF:; return;
label_BC02:; return;
label_BC04:; return;
label_BC05:; return;
label_BC06:; return;
label_BC09:; return;
label_BC0B:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC10:; return;
label_BC11:; return;
label_BC12:; return;
label_BC14:; return;
label_BC17:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1A:; return;
label_BC1B:; return;
label_BC1D:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC22:; return;
label_BC23:; return;
label_BC24:; return;
label_BC25:; return;
label_BC26:; return;
label_BC27:; return;
label_BC28:; return;
label_BC29:; return;
label_BC2B:; return;
label_BC2C:; return;
label_BC2D:; return;
label_BC2F:; return;
label_BC30:; return;
label_BC31:; return;
label_BC32:; return;
label_BC34:; return;
label_BC35:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3D:; return;
label_BC3E:; return;
label_BC40:; return;
label_BC42:; return;
label_BC43:; return;
label_BC44:; return;
label_BC45:; return;
label_BC46:; return;
label_BC47:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4B:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC50:; return;
label_BC51:; return;
label_BC52:; return;
label_BC54:; return;
label_BC56:; return;
label_BC58:; return;
label_BC59:; return;
label_BC5A:; return;
label_BC5B:; return;
label_BC5C:; return;
label_BC5E:; return;
label_BC5F:; return;
label_BC61:; return;
label_BC62:; return;
label_BC63:; return;
label_BC65:; return;
label_BC66:; return;
label_BC67:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6B:; return;
label_BC6C:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC72:; return;
label_BC73:; return;
label_BC75:; return;
label_BC76:; return;
label_BC77:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC7F:; return;
label_BC81:; return;
label_BC82:; return;
label_BC83:; return;
label_BC85:; return;
label_BC86:; return;
label_BC87:; return;
label_BC89:; return;
label_BC8A:; return;
label_BC8B:; return;
label_BC8C:; return;
label_BC8E:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC91:; return;
label_BC92:; return;
label_BC93:; return;
label_BC94:; return;
label_BC95:; return;
label_BC96:; return;
label_BC97:; return;
label_BC98:; return;
label_BC99:; return;
label_BC9A:; return;
label_BC9B:; return;
label_BC9C:; return;
label_BC9D:; return;
label_BC9E:; return;
label_BC9F:; return;
label_BCA1:; return;
label_BCA3:; return;
label_BCA4:; return;
label_BCA6:; return;
label_BCA7:; return;
label_BCA9:; return;
label_BCAA:; return;
label_BCAB:; return;
label_BCAC:; return;
label_BCAE:; return;
label_BCB0:; return;
label_BCB3:; return;
label_BCB4:; return;
label_BCB5:; return;
label_BCB7:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBC:; return;
label_BCBF:; return;
label_BCC0:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC5:; return;
label_BCC6:; return;
label_BCC7:; return;
label_BCC9:; return;
label_BCCA:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCD:; return;
label_BCCF:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD3:; return;
label_BCD5:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCD9:; return;
label_BCDA:; return;
label_BCDB:; return;
label_BCDD:; return;
label_BCDE:; return;
label_BCDF:; return;
label_BCE0:; return;
label_BCE1:; return;
label_BCE2:; return;
label_BCE3:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE7:; return;
label_BCE8:; return;
label_BCE9:; return;
label_BCEA:; return;
label_BCEC:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF1:; return;
label_BCF2:; return;
label_BCF3:; return;
label_BCF4:; return;
label_BCF7:; return;
label_BCF8:; return;
label_BCF9:; return;
label_BCFA:; return;
label_BCFB:; return;
label_BCFC:; return;
label_BCFD:; return;
label_BCFE:; return;
label_BCFF:; return;
label_BD00:; return;
label_BD01:; return;
label_BD02:; return;
label_BD04:; return;
label_BD07:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0A:; return;
label_BD0B:; return;
label_BD0C:; return;
label_BD0D:; return;
label_BD0F:; return;
label_BD10:; return;
label_BD12:; return;
label_BD13:; return;
label_BD14:; return;
label_BD15:; return;
label_BD17:; return;
label_BD18:; return;
label_BD19:; return;
label_BD1A:; return;
label_BD1B:; return;
label_BD1C:; return;
label_BD1D:; return;
label_BD1E:; return;
label_BD20:; return;
label_BD21:; return;
label_BD22:; return;
label_BD24:; return;
label_BD26:; return;
label_BD27:; return;
label_BD28:; return;
label_BD29:; return;
label_BD2A:; return;
label_BD2B:; return;
label_BD2C:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD31:; return;
label_BD32:; return;
label_BD33:; return;
label_BD35:; return;
label_BD36:; return;
label_BD37:; return;
label_BD38:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3B:; return;
label_BD3C:; return;
label_BD3D:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD41:; return;
label_BD42:; return;
label_BD43:; return;
label_BD44:; return;
label_BD45:; return;
label_BD47:; return;
label_BD48:; return;
label_BD49:; return;
label_BD4B:; return;
label_BD4C:; return;
label_BD4E:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD52:; return;
label_BD54:; return;
label_BD56:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5A:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5D:; return;
label_BD5E:; return;
label_BD5F:; return;
label_BD61:; return;
label_BD62:; return;
label_BD64:; return;
label_BD66:; return;
label_BD67:; return;
label_BD68:; return;
label_BD69:; return;
label_BD6A:; return;
label_BD6B:; return;
label_BD6C:; return;
label_BD6E:; return;
label_BD6F:; return;
label_BD70:; return;
label_BD71:; return;
label_BD72:; return;
label_BD74:; return;
label_BD75:; return;
label_BD76:; return;
label_BD78:; return;
label_BD79:; return;
label_BD7B:; return;
label_BD7C:; return;
label_BD7E:; return;
label_BD80:; return;
label_BD81:; return;
label_BD82:; return;
label_BD83:; return;
label_BD84:; return;
label_BD86:; return;
label_BD87:; return;
label_BD88:; return;
label_BD8A:; return;
label_BD8B:; return;
label_BD8C:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD92:; return;
label_BD93:; return;
label_BD94:; return;
label_BD95:; return;
label_BD96:; return;
label_BD97:; return;
label_BD98:; return;
label_BD99:; return;
label_BD9A:; return;
label_BD9B:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BD9F:; return;
label_BDA0:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA3:; return;
label_BDA4:; return;
label_BDA5:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAB:; return;
label_BDAD:; return;
label_BDAF:; return;
label_BDB0:; return;
label_BDB1:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB5:; return;
label_BDB6:; return;
label_BDB7:; return;
label_BDB8:; return;
label_BDB9:; return;
label_BDBB:; return;
label_BDBC:; return;
label_BDBD:; return;
label_BDBF:; return;
label_BDC0:; return;
label_BDC1:; return;
label_BDC2:; return;
label_BDC4:; return;
label_BDC7:; return;
label_BDC9:; return;
label_BDCB:; return;
label_BDCC:; return;
label_BDCE:; return;
label_BDCF:; return;
label_BDD0:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDD9:; return;
label_BDDA:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE7:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDEB:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF3:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDF9:; return;
label_BDFA:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE03:; return;
label_BE04:; return;
label_BE05:; return;
label_BE06:; return;
label_BE08:; return;
label_BE0A:; return;
label_BE0B:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0F:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE16:; return;
label_BE19:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1D:; return;
label_BE1F:; return;
label_BE20:; return;
label_BE21:; return;
label_BE22:; return;
label_BE23:; return;
label_BE25:; return;
label_BE26:; return;
label_BE27:; return;
label_BE28:; return;
label_BE29:; return;
label_BE2A:; return;
label_BE2C:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE30:; return;
label_BE31:; return;
label_BE32:; return;
label_BE34:; return;
label_BE36:; return;
label_BE37:; return;
label_BE38:; return;
label_BE3A:; return;
label_BE3B:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE49:; return;
label_BE4A:; return;
label_BE4B:; return;
label_BE4C:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE53:; return;
label_BE54:; return;
label_BE55:; return;
label_BE56:; return;
label_BE57:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5B:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE61:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE66:; return;
label_BE67:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6C:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE70:; return;
label_BE71:; return;
label_BE72:; return;
label_BE73:; return;
label_BE74:; return;
label_BE75:; return;
label_BE76:; return;
label_BE77:; return;
label_BE78:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7B:; return;
label_BE7C:; return;
label_BE7D:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE82:; return;
label_BE83:; return;
label_BE84:; return;
label_BE85:; return;
label_BE87:; return;
label_BE89:; return;
label_BE8A:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8E:; return;
label_BE91:; return;
label_BE92:; return;
label_BE93:; return;
label_BE94:; return;
label_BE96:; return;
label_BE97:; return;
label_BE98:; return;
label_BE99:; return;
label_BE9A:; return;
label_BE9B:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA1:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA8:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAC:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB7:; return;
label_BEB8:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBD:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BECB:; return;
label_BECD:; return;
label_BECF:; return;
label_BED0:; return;
label_BED1:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED5:; return;
label_BED7:; return;
label_BED8:; return;
label_BEDB:; return;
label_BEDC:; return;
label_BEDD:; return;
label_BEDE:; return;
label_BEDF:; return;
label_BEE0:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE3:; return;
label_BEE4:; return;
label_BEE5:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEA:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF1:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF7:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF02:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF07:; return;
label_BF08:; return;
label_BF09:; return;
label_BF0A:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0D:; return;
label_BF0E:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF12:; return;
label_BF14:; return;
label_BF15:; return;
label_BF16:; return;
label_BF17:; return;
label_BF18:; return;
label_BF19:; return;
label_BF1A:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1F:; return;
label_BF20:; return;
label_BF21:; return;
label_BF23:; return;
label_BF25:; return;
label_BF26:; return;
label_BF27:; return;
label_BF28:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2D:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF31:; return;
label_BF32:; return;
label_BF34:; return;
label_BF36:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3D:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF41:; return;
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
label_BF51:; return;
label_BF52:; return;
label_BF53:; return;
label_BF54:; return;
label_BF55:; return;
label_BF57:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5A:; return;
label_BF5C:; return;
label_BF5D:; return;
label_BF5E:; return;
label_BF5F:; return;
label_BF60:; return;
label_BF61:; return;
label_BF62:; return;
label_BF63:; return;
label_BF64:; return;
label_BF67:; return;
label_BF68:; return;
label_BF69:; return;
label_BF6A:; return;
label_BF6B:; return;
label_BF6D:; return;
label_BF6E:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF74:; return;
label_BF76:; return;
label_BF77:; return;
label_BF78:; return;
label_BF79:; return;
label_BF7A:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7E:; return;
label_BF7F:; return;
label_BF80:; return;
label_BF81:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF86:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF96:; return;
label_BF97:; return;
label_BF99:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFAA:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB3:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBB:; return;
label_BFBD:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC6:; return;
label_BFC8:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCC:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD1:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE0:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE6:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF1:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFFA:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_C000:; return;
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
}

void func_B21A_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B21A_b12");
#endif
label_B21A:;
    /* $B21A: 0D */ nes_instruction_boundary(0xB21A, 4); g_cpu.A |= nes_read(0x0300); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: 04 */ nes_instruction_boundary(0xB21D, 3); (void)nes_read(0xE1); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B21F:;
    /* $B21F: A0 */ nes_instruction_boundary(0xB21F, 2); g_cpu.Y = 0x16; FLAG_NZ(g_cpu.Y);
label_B221:;
    /* $B221: 19 */ nes_instruction_boundary(0xB221, 4); g_cpu.A |= nes_read((0x0401 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B224:;
    /* $B224: 1A */ nes_instruction_boundary(0xB224, 2); /* NOP */
label_B225:;
    /* $B225: 76 */ nes_instruction_boundary(0xB225, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B227:;
    /* $B227: 1A */ nes_instruction_boundary(0xB227, 2); /* NOP */
label_B228:;
    /* $B228: D4 */ nes_instruction_boundary(0xB228, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B22A:;
    /* $B22A: 8F */ nes_instruction_boundary(0xB22A, 4); nes_write(0x1A00, g_cpu.A & g_cpu.X); /* SAX */
label_B22D:;
    /* $B22D: AE */ nes_instruction_boundary(0xB22D, 4); g_cpu.X = nes_read(0x1B9D); FLAG_NZ(g_cpu.X);
label_B230:;
    /* $B230: D4 */ nes_instruction_boundary(0xB230, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B232:;
    /* $B232: 8F */ nes_instruction_boundary(0xB232, 4); nes_write(0x0202, g_cpu.A & g_cpu.X); /* SAX */
label_B235:;
    /* $B235: 19 */ nes_instruction_boundary(0xB235, 4); g_cpu.A |= nes_read((0x0301 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B238:;
    /* $B238: 1A */ nes_instruction_boundary(0xB238, 2); /* NOP */
label_B239:;
    /* $B239: EE */ nes_instruction_boundary(0xB239, 6); { uint16_t a=0x1B9B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B23C:;
    /* $B23C: D2 */ nes_instruction_boundary(0xB23C, 2); /* ILLEGAL $D2 — skip 1 */
label_B23D:;
    /* $B23D: DC */ nes_instruction_boundary(0xB23D, 4); (void)nes_read((0x008F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B240:;
    /* $B240: 92 */ nes_instruction_boundary(0xB240, 2); /* ILLEGAL $92 — skip 1 */
label_B241:;
    /* $B241: 92 */ nes_instruction_boundary(0xB241, 2); /* ILLEGAL $92 — skip 1 */
label_B242:;
    /* $B242: 92 */ nes_instruction_boundary(0xB242, 2); /* ILLEGAL $92 — skip 1 */
label_B243:;
    /* $B243: 92 */ nes_instruction_boundary(0xB243, 2); /* ILLEGAL $92 — skip 1 */
label_B244:;
    /* $B244: 92 */ nes_instruction_boundary(0xB244, 2); /* ILLEGAL $92 — skip 1 */
label_B245:;
    /* $B245: 92 */ nes_instruction_boundary(0xB245, 2); /* ILLEGAL $92 — skip 1 */
label_B246:;
    /* $B246: 92 */ nes_instruction_boundary(0xB246, 2); /* ILLEGAL $92 — skip 1 */
label_B247:;
    /* $B247: 02 */ nes_instruction_boundary(0xB247, 2); /* ILLEGAL $02 — skip 1 */
label_B248:;
    /* $B248: 19 */ nes_instruction_boundary(0xB248, 4); g_cpu.A |= nes_read((0x5A1A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B24B:;
    /* $B24B: 9E */ nes_instruction_boundary(0xB24B, 5); /* ILLEGAL $9E — skip 3 */
label_B24E:;
    /* $B24E: D5 */ nes_instruction_boundary(0xB24E, 4); { uint8_t m=nes_read((0x98 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B250:;
    /* $B250: 0B */ nes_instruction_boundary(0xB250, 2); g_cpu.A &= 0x6E; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B252:;
    /* $B252: B2 */ nes_instruction_boundary(0xB252, 2); /* ILLEGAL $B2 — skip 1 */
label_B253:;
    /* $B253: 52 */ nes_instruction_boundary(0xB253, 2); /* ILLEGAL $52 — skip 1 */
label_B254:;
    /* $B254: 0F */ nes_instruction_boundary(0xB254, 6); { uint16_t a=0x0852; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B257:;
    /* $B257: 72 */ nes_instruction_boundary(0xB257, 2); /* ILLEGAL $72 — skip 1 */
label_B258:;
    /* $B258: 72 */ nes_instruction_boundary(0xB258, 2); /* ILLEGAL $72 — skip 1 */
label_B259:;
    /* $B259: 72 */ nes_instruction_boundary(0xB259, 2); /* ILLEGAL $72 — skip 1 */
label_B25A:;
    /* $B25A: 72 */ nes_instruction_boundary(0xB25A, 2); /* ILLEGAL $72 — skip 1 */
label_B25B:;
    /* $B25B: 72 */ nes_instruction_boundary(0xB25B, 2); /* ILLEGAL $72 — skip 1 */
label_B25C:;
    /* $B25C: 72 */ nes_instruction_boundary(0xB25C, 2); /* ILLEGAL $72 — skip 1 */
label_B25D:;
    /* $B25D: 01 */ nes_instruction_boundary(0xB25D, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B25F:;
    /* $B25F: 52 */ nes_instruction_boundary(0xB25F, 2); /* ILLEGAL $52 — skip 1 */
label_B260:;
    /* $B260: 10 */ nes_instruction_boundary(0xB260, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B2D4; }
label_B262:;
    /* $B262: 72 */ nes_instruction_boundary(0xB262, 2); /* ILLEGAL $72 — skip 1 */
label_B263:;
    /* $B263: 72 */ nes_instruction_boundary(0xB263, 2); /* ILLEGAL $72 — skip 1 */
label_B264:;
    /* $B264: 02 */ nes_instruction_boundary(0xB264, 2); /* ILLEGAL $02 — skip 1 */
label_B265:;
    /* $B265: 01 */ nes_instruction_boundary(0xB265, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B267:;
    /* $B267: 51 */ nes_instruction_boundary(0xB267, 5); g_cpu.A ^= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B269:;
    /* $B269: 71 */ nes_instruction_boundary(0xB269, 5); { uint8_t m=nes_read((nes_read16zp(0x71) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B26B:;
    /* $B26B: 71 */ nes_instruction_boundary(0xB26B, 5); { uint8_t m=nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B26D:;
    /* $B26D: 19 */ nes_instruction_boundary(0xB26D, 4); g_cpu.A |= nes_read((0x0952 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B270:;
    /* $B270: 82 */ nes_instruction_boundary(0xB270, 2); /* NOP */
label_B272:;
    /* $B272: 0F */ nes_instruction_boundary(0xB272, 6); { uint16_t a=0x8282; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B275:;
    /* $B275: 82 */ nes_instruction_boundary(0xB275, 2); /* NOP */
label_B277:;
    /* $B277: 82 */ nes_instruction_boundary(0xB277, 2); /* NOP */
label_B279:;
    /* $B279: 02 */ nes_instruction_boundary(0xB279, 2); /* ILLEGAL $02 — skip 1 */
label_B27A:;
    /* $B27A: 52 */ nes_instruction_boundary(0xB27A, 2); /* ILLEGAL $52 — skip 1 */
label_B27B:;
    /* $B27B: 13 */ nes_instruction_boundary(0xB27B, 8); { uint16_t a=(nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B27D:;
    /* $B27D: 82 */ nes_instruction_boundary(0xB27D, 2); /* NOP */
label_B27F:;
    /* $B27F: 02 */ nes_instruction_boundary(0xB27F, 2); /* ILLEGAL $02 — skip 1 */
label_B280:;
    /* $B280: 01 */ nes_instruction_boundary(0xB280, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B282:;
    /* $B282: 51 */ nes_instruction_boundary(0xB282, 5); g_cpu.A ^= nes_read((nes_read16zp(0x13) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B284:;
    /* $B284: 81 */ nes_instruction_boundary(0xB284, 6); nes_write(nes_read16zp((0x81 + g_cpu.X) & 0xFF), g_cpu.A);
label_B286:;
    /* $B286: 81 */ nes_instruction_boundary(0xB286, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A);
label_B288:;
    /* $B288: 19 */ nes_instruction_boundary(0xB288, 4); g_cpu.A |= nes_read((0xDCD8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B28B:;
    /* $B28B: 8F */ nes_instruction_boundary(0xB28B, 4); nes_write(0x9000, g_cpu.A & g_cpu.X); /* SAX */
label_B28E:;
    /* $B28E: 06 */ nes_instruction_boundary(0xB28E, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B290:;
    /* $B290: D0 */ nes_instruction_boundary(0xB290, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2FC; }
label_B292:;
    /* $B292: 9A */ nes_instruction_boundary(0xB292, 2); g_cpu.S = g_cpu.X;
label_B293:;
    /* $B293: EE */ nes_instruction_boundary(0xB293, 6); { uint16_t a=0x009A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B296:;
    /* $B296: 00 */ nes_instruction_boundary(0xB296, 7); nes_brk_executed(0xB296); return;
label_B297:;
    /* $B297: 19 */ nes_instruction_boundary(0xB297, 4); g_cpu.A |= nes_read((0xDCD8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B29A:;
    /* $B29A: 8F */ nes_instruction_boundary(0xB29A, 4); nes_write(0x9000, g_cpu.A & g_cpu.X); /* SAX */
label_B29D:;
    /* $B29D: 06 */ nes_instruction_boundary(0xB29D, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B29F:;
    /* $B29F: 19 */ nes_instruction_boundary(0xB29F, 4); g_cpu.A |= nes_read((0x000D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2A2:;
    /* $B2A2: 00 */ nes_instruction_boundary(0xB2A2, 7); nes_brk_executed(0xB2A2); return;
label_B2A3:;
    /* $B2A3: 3A */ nes_instruction_boundary(0xB2A3, 2); /* NOP */
label_B2A4:;
    /* $B2A4: FF */ nes_instruction_boundary(0xB2A4, 7); { uint16_t a=(0xD000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2A7:;
    /* $B2A7: E9 */ nes_instruction_boundary(0xB2A7, 2); { uint8_t m=0xB2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2A9:;
    /* $B2A9: 08 */ nes_instruction_boundary(0xB2A9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2AA:;
    /* $B2AA: E1 */ nes_instruction_boundary(0xB2AA, 6); { uint8_t m=nes_read(nes_read16zp((0xB2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2AC:;
    /* $B2AC: 19 */ nes_instruction_boundary(0xB2AC, 4); g_cpu.A |= nes_read((0xBB21 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2AF:;
    /* $B2AF: D9 */ nes_instruction_boundary(0xB2AF, 4); { uint8_t m=nes_read((0xCB1A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B2B2:;
    /* $B2B2: 9C */ nes_instruction_boundary(0xB2B2, 5); /* ILLEGAL $9C — skip 3 */
label_B2B5:;
    /* $B2B5: 2F */ nes_instruction_boundary(0xB2B5, 6); { uint16_t a=0x0138; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B2B8:;
    /* $B2B8: 08 */ nes_instruction_boundary(0xB2B8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2B9:;
    /* $B2B9: C2 */ nes_instruction_boundary(0xB2B9, 2); /* NOP */
label_B2BB:;
    /* $B2BB: 01 */ nes_instruction_boundary(0xB2BB, 6); g_cpu.A |= nes_read(nes_read16zp((0xC2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2BD:;
    /* $B2BD: 00 */ nes_instruction_boundary(0xB2BD, 7); nes_brk_executed(0xB2BD); return;
label_B2BE:;
    /* $B2BE: FF */ nes_instruction_boundary(0xB2BE, 7); { uint16_t a=(0x3802 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C1:;
    /* $B2C1: 06 */ nes_instruction_boundary(0xB2C1, 5); { uint16_t a=0x78; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C3:;
    /* $B2C3: 0E */ nes_instruction_boundary(0xB2C3, 6); { uint16_t a=0x4BD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C6:;
    /* $B2C6: DE */ nes_instruction_boundary(0xB2C6, 7); { uint16_t a=(0x3A19 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C9:;
    /* $B2C9: 80 */ nes_instruction_boundary(0xB2C9, 2); /* NOP */
label_B2CB:;
    /* $B2CB: 1A */ nes_instruction_boundary(0xB2CB, 2); /* NOP */
label_B2CC:;
    /* $B2CC: C2 */ nes_instruction_boundary(0xB2CC, 2); /* NOP */
label_B2CE:;
    /* $B2CE: 1C */ nes_instruction_boundary(0xB2CE, 4); (void)nes_read((0x7203 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B2D1:;
    /* $B2D1: AC */ nes_instruction_boundary(0xB2D1, 4); g_cpu.Y = nes_read(0x2816); FLAG_NZ(g_cpu.Y);
label_B2D4:;
    /* $B2D4: 21 */ nes_instruction_boundary(0xB2D4, 6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2D6:;
    /* $B2D6: 4B */ nes_instruction_boundary(0xB2D6, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B2D8:;
    /* $B2D8: 4E */ nes_instruction_boundary(0xB2D8, 6); { uint16_t a=0xEAD0; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B2DB:;
    /* $B2DB: 99 */ nes_instruction_boundary(0xB2DB, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2DE:;
    /* $B2DE: 0A */ nes_instruction_boundary(0xB2DE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B2DF:;
    /* $B2DF: 00 */ nes_instruction_boundary(0xB2DF, 7); nes_brk_executed(0xB2DF); return;
label_B2E0:;
    /* $B2E0: 00 */ nes_instruction_boundary(0xB2E0, 7); nes_brk_executed(0xB2E0); return;
label_B2E1:;
    /* $B2E1: A9 */ nes_instruction_boundary(0xB2E1, 2); g_cpu.A = 0xD4; FLAG_NZ(g_cpu.A);
label_B2E3:;
    /* $B2E3: A2 */ nes_instruction_boundary(0xB2E3, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_B2E5:;
    /* $B2E5: 20 */ nes_instruction_boundary(0xB2E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2E8:;
    /* $B2E8: 60 */ nes_instruction_boundary(0xB2E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2E9:;
    /* $B2E9: A6 */ nes_instruction_boundary(0xB2E9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2EB:;
    /* $B2EB: A9 */ nes_instruction_boundary(0xB2EB, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_B2ED:;
    /* $B2ED: 9D */ nes_instruction_boundary(0xB2ED, 5); nes_write((0x6128 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2F0:;
    /* $B2F0: 60 */ nes_instruction_boundary(0xB2F0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2F1:;
    /* $B2F1: 18 */ nes_instruction_boundary(0xB2F1, 2); g_cpu.C = 0;
label_B2F2:;
    /* $B2F2: 1D */ nes_instruction_boundary(0xB2F2, 4); g_cpu.A |= nes_read((0xD0B3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2F5:;
    /* $B2F5: 4B */ nes_instruction_boundary(0xB2F5, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B2F7:;
    /* $B2F7: 4C */ nes_instruction_boundary(0xB2F7, 3); nes_cpu_instruction_boundary(0x8ED0, 2); call_by_address_tail(0x8ED0, 12); return;
label_B2FC:;
    /* $B2FC: 52 */ nes_instruction_boundary(0xB2FC, 2); /* ILLEGAL $52 — skip 1 */
label_B2FD:;
    /* $B2FD: 99 */ nes_instruction_boundary(0xB2FD, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B300:;
    /* $B300: 03 */ nes_instruction_boundary(0xB300, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B302:;
    /* $B302: 06 */ nes_instruction_boundary(0xB302, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B304:;
    /* $B304: 17 */ nes_instruction_boundary(0xB304, 6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B306:;
    /* $B306: B3 */ nes_instruction_boundary(0xB306, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B308:;
    /* $B308: 1D */ nes_instruction_boundary(0xB308, 4); g_cpu.A |= nes_read((0xD0B3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B30B:;
    /* $B30B: F7 */ nes_instruction_boundary(0xB30B, 6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30D:;
    /* $B30D: 0F */ nes_instruction_boundary(0xB30D, 6); { uint16_t a=0x2907; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B310:;
    /* $B310: B3 */ nes_instruction_boundary(0xB310, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B312:;
    /* $B312: B3 */ nes_instruction_boundary(0xB312, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B314:;
    /* $B314: B3 */ nes_instruction_boundary(0xB314, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B316:;
    /* $B316: B5 */ nes_instruction_boundary(0xB316, 4); g_cpu.A = nes_read((0x29 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B318:;
    /* $B318: B3 */ nes_instruction_boundary(0xB318, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B31A:;
    /* $B31A: B3 */ nes_instruction_boundary(0xB31A, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B31C:;
    /* $B31C: B5 */ nes_instruction_boundary(0xB31C, 4); g_cpu.A = nes_read((0x11 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B31E:;
    /* $B31E: E0 */ nes_instruction_boundary(0xB31E, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_B320:;
    /* $B320: 0B */ nes_instruction_boundary(0xB320, 2); g_cpu.A &= 0x1A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B322:;
    /* $B322: EE */ nes_instruction_boundary(0xB322, 6); { uint16_t a=0x1B9B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B325:;
    /* $B325: 0D */ nes_instruction_boundary(0xB325, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_B328:;
    /* $B328: 19 */ nes_instruction_boundary(0xB328, 4); g_cpu.A |= nes_read((0xE111 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B32B:;
    /* $B32B: 05 */ nes_instruction_boundary(0xB32B, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B32D:;
    /* $B32D: 08 */ nes_instruction_boundary(0xB32D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B32E:;
    /* $B32E: 42 */ nes_instruction_boundary(0xB32E, 2); /* ILLEGAL $42 — skip 1 */
label_B32F:;
    /* $B32F: B3 */ nes_instruction_boundary(0xB32F, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B331:;
    /* $B331: D0 */ nes_instruction_boundary(0xB331, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B348; }
label_B333:;
    /* $B333: 80 */ nes_instruction_boundary(0xB333, 2); /* NOP */
label_B335:;
    /* $B335: 3E */ nes_instruction_boundary(0xB335, 7); { uint16_t a=(0xD0B3 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B338:;
    /* $B338: 97 */ nes_instruction_boundary(0xB338, 4); nes_write((0xB3 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B33A:;
    /* $B33A: 10 */ nes_instruction_boundary(0xB33A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1354), 12); return; }
label_B33C:;
    /* $B33C: 03 */ nes_instruction_boundary(0xB33C, 8); { uint16_t a=nes_read16zp((0x80 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B33E:;
    /* $B33E: D0 */ nes_instruction_boundary(0xB33E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB2CE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2CE;
    }
label_B340:;
    /* $B340: B3 */ nes_instruction_boundary(0xB340, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x09) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B342:;
    /* $B342: 20 */ nes_instruction_boundary(0xB342, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1344); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB342, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B345:;
    /* $B345: 20 */ nes_instruction_boundary(0xB345, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1347); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB345, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B348:;
    /* $B348: 20 */ nes_instruction_boundary(0xB348, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x134A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB348, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B34B:;
    /* $B34B: 20 */ nes_instruction_boundary(0xB34B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x134D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB34B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B34E:;
    /* $B34E: 20 */ nes_instruction_boundary(0xB34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B351:;
    /* $B351: 90 */ nes_instruction_boundary(0xB351, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B358; }
label_B353:;
    /* $B353: A2 */ nes_instruction_boundary(0xB353, 2); g_cpu.X = 0xD7; FLAG_NZ(g_cpu.X);
label_B355:;
    /* $B355: 4C */ nes_instruction_boundary(0xB355, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B358:;
    /* $B358: 20 */ nes_instruction_boundary(0xB358, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x135A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB358, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B35B:;
    /* $B35B: 90 */ nes_instruction_boundary(0xB35B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B362; }
label_B35D:;
    /* $B35D: A2 */ nes_instruction_boundary(0xB35D, 2); g_cpu.X = 0xD3; FLAG_NZ(g_cpu.X);
label_B35F:;
    /* $B35F: 4C */ nes_instruction_boundary(0xB35F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B362:;
    /* $B362: 20 */ nes_instruction_boundary(0xB362, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1364); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB362, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B365:;
    /* $B365: 90 */ nes_instruction_boundary(0xB365, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B36C; }
label_B367:;
    /* $B367: A2 */ nes_instruction_boundary(0xB367, 2); g_cpu.X = 0xD5; FLAG_NZ(g_cpu.X);
label_B369:;
    /* $B369: 4C */ nes_instruction_boundary(0xB369, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B36C:;
    /* $B36C: 20 */ nes_instruction_boundary(0xB36C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x136E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB36C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B36F:;
    /* $B36F: 90 */ nes_instruction_boundary(0xB36F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B376; }
label_B371:;
    /* $B371: A2 */ nes_instruction_boundary(0xB371, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B373:;
    /* $B373: 4C */ nes_instruction_boundary(0xB373, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B376:;
    /* $B376: 20 */ nes_instruction_boundary(0xB376, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1378); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB376, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B379:;
    /* $B379: 90 */ nes_instruction_boundary(0xB379, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B380; }
label_B37B:;
    /* $B37B: A2 */ nes_instruction_boundary(0xB37B, 2); g_cpu.X = 0xD9; FLAG_NZ(g_cpu.X);
label_B37D:;
    /* $B37D: 4C */ nes_instruction_boundary(0xB37D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B380:;
    /* $B380: 4C */ nes_instruction_boundary(0xB380, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
label_B383:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B391:; return;
label_B392:; return;
label_B394:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A5:; return;
label_B3A7:; return;
label_B3A9:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40B:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B415:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B443:; return;
label_B445:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B466:; return;
label_B468:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B484:; return;
label_B486:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B498:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EE:; return;
label_B4F1:; return;
label_B4F4:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B501:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B50A:; return;
label_B50B:; return;
label_B50D:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B517:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B534:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B567:; return;
label_B56A:; return;
label_B56C:; return;
label_B56E:; return;
label_B571:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58C:; return;
label_B58F:; return;
label_B592:; return;
label_B594:; return;
label_B596:; return;
label_B599:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C2:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E7:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B601:; return;
label_B602:; return;
label_B604:; return;
label_B607:; return;
label_B60A:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B612:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B619:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B628:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B636:; return;
label_B638:; return;
label_B63B:; return;
label_B63D:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B642:; return;
label_B644:; return;
label_B647:; return;
label_B64A:; return;
label_B64C:; return;
label_B64D:; return;
label_B650:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B65A:; return;
label_B65D:; return;
label_B65E:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66E:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B679:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B68B:; return;
label_B68D:; return;
label_B68E:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B697:; return;
label_B698:; return;
label_B69A:; return;
label_B69B:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C6:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DB:; return;
label_B6DE:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F4:; return;
label_B6F6:; return;
label_B6F8:; return;
label_B6FB:; return;
label_B6FE:; return;
label_B700:; return;
label_B702:; return;
label_B705:; return;
label_B708:; return;
label_B70A:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B713:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71E:; return;
label_B721:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72E:; return;
label_B730:; return;
label_B732:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
label_B73F:; return;
label_B765:; return;
label_B767:; return;
label_B768:; return;
label_B76A:; return;
label_B76B:; return;
label_B76E:; return;
label_B770:; return;
label_B773:; return;
label_B774:; return;
label_B777:; return;
label_B779:; return;
label_B77B:; return;
label_B77D:; return;
label_B77E:; return;
label_B780:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78C:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B795:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A6:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B4:; return;
label_B7B5:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C5:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CB:; return;
label_B7CC:; return;
label_B7CF:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7ED:; return;
label_B7F0:; return;
label_B7F3:; return;
label_B7F4:; return;
label_B7F7:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B807:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B819:; return;
label_B81B:; return;
label_B81E:; return;
label_B85B:; return;
label_B85C:; return;
label_B85F:; return;
label_B861:; return;
label_B864:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86E:; return;
label_B870:; return;
label_B872:; return;
label_B875:; return;
label_B877:; return;
label_B87A:; return;
label_B87C:; return;
label_B87E:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B887:; return;
label_B88A:; return;
label_B88B:; return;
label_B88D:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B897:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A1:; return;
label_B8A3:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B4:; return;
label_B8B7:; return;
label_B8BA:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8BF:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C9:; return;
label_B8CB:; return;
label_B8CE:; return;
label_B8CF:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D3:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DB:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EC:; return;
label_B8EF:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F7:; return;
label_B8F9:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B901:; return;
label_B903:; return;
label_B905:; return;
label_B907:; return;
label_B90A:; return;
label_B90C:; return;
label_B90E:; return;
label_B911:; return;
label_B913:; return;
label_B915:; return;
label_B918:; return;
label_B91A:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92F:; return;
label_B930:; return;
label_B933:; return;
label_B934:; return;
label_B937:; return;
label_B93A:; return;
label_B93C:; return;
label_B93E:; return;
label_B940:; return;
label_B942:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94B:; return;
label_B94D:; return;
label_B950:; return;
label_B951:; return;
label_B954:; return;
label_B956:; return;
label_B958:; return;
label_B95B:; return;
label_B95D:; return;
label_B960:; return;
label_B962:; return;
label_B964:; return;
label_B966:; return;
label_B968:; return;
label_B969:; return;
label_B96C:; return;
label_B96E:; return;
label_B971:; return;
label_B973:; return;
label_B975:; return;
label_B977:; return;
label_B978:; return;
label_B97B:; return;
label_B97D:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B987:; return;
label_B98A:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B995:; return;
label_B997:; return;
label_B99A:; return;
label_B99C:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A6:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AC:; return;
label_B9AF:; return;
label_B9B1:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BB:; return;
label_B9BE:; return;
label_B9C0:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9C9:; return;
label_B9CA:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D0:; return;
label_B9D3:; return;
label_B9D4:; return;
label_B9D7:; return;
label_B9D9:; return;
label_B9DC:; return;
label_B9DF:; return;
label_B9E1:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9EC:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F3:; return;
label_B9F4:; return;
label_B9F7:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA06:; return;
label_BA08:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA11:; return;
label_BA12:; return;
label_BA13:; return;
label_BA15:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1F:; return;
label_BA21:; return;
label_BA22:; return;
label_BA25:; return;
label_BA26:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA34:; return;
label_BA36:; return;
label_BA38:; return;
label_BA3B:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA40:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA47:; return;
label_BA4A:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA56:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5A:; return;
label_BA5C:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA61:; return;
label_BA64:; return;
label_BA65:; return;
label_BA68:; return;
label_BA69:; return;
label_BA6B:; return;
label_BA6E:; return;
label_BA70:; return;
label_BA73:; return;
label_BA74:; return;
label_BA76:; return;
label_BA77:; return;
label_BA78:; return;
label_BA79:; return;
label_BA7B:; return;
label_BA7E:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA83:; return;
label_BA85:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8B:; return;
label_BA8C:; return;
label_BA8F:; return;
label_BA90:; return;
label_BA91:; return;
label_BA93:; return;
label_BA94:; return;
label_BA96:; return;
label_BA99:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA0:; return;
label_BAA2:; return;
label_BAA3:; return;
label_BAA4:; return;
label_BAA5:; return;
label_BAA6:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB2:; return;
label_BAB3:; return;
label_BAB5:; return;
label_BAB8:; return;
label_BAB9:; return;
label_BABC:; return;
label_BABE:; return;
label_BABF:; return;
label_BAC1:; return;
label_BAC3:; return;
label_BAC6:; return;
label_BAC8:; return;
label_BACA:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD8:; return;
label_BAD9:; return;
label_BADA:; return;
label_BADC:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE3:; return;
label_BAE5:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF3:; return;
label_BAF6:; return;
label_BAF8:; return;
label_BAFA:; return;
label_BAFB:; return;
label_BAFD:; return;
label_BB00:; return;
label_BB01:; return;
label_BB04:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0F:; return;
label_BB10:; return;
label_BB13:; return;
label_BB16:; return;
label_BB19:; return;
label_BB1B:; return;
label_BB1E:; return;
label_BB21:; return;
label_BB24:; return;
label_BB27:; return;
label_BB28:; return;
label_BB2B:; return;
label_BB2C:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB30:; return;
label_BB32:; return;
label_BB35:; return;
label_BB38:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3C:; return;
label_BB3F:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4F:; return;
label_BB50:; return;
label_BB51:; return;
label_BB53:; return;
label_BB54:; return;
label_BB55:; return;
label_BB56:; return;
label_BB57:; return;
label_BB58:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB5E:; return;
label_BB5F:; return;
label_BB60:; return;
label_BB61:; return;
label_BB62:; return;
label_BB63:; return;
label_BB64:; return;
label_BB66:; return;
label_BB67:; return;
label_BB69:; return;
label_BB6A:; return;
label_BB6B:; return;
label_BB6C:; return;
label_BB6D:; return;
label_BB6F:; return;
label_BB71:; return;
label_BB72:; return;
label_BB74:; return;
label_BB75:; return;
label_BB77:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7B:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB80:; return;
label_BB81:; return;
label_BB83:; return;
label_BB84:; return;
label_BB85:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8A:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB90:; return;
label_BB91:; return;
label_BB93:; return;
label_BB94:; return;
label_BB95:; return;
label_BB96:; return;
label_BB98:; return;
label_BB99:; return;
label_BB9A:; return;
label_BB9B:; return;
label_BB9C:; return;
label_BB9D:; return;
label_BB9E:; return;
label_BB9F:; return;
label_BBA0:; return;
label_BBA1:; return;
label_BBA2:; return;
label_BBA5:; return;
label_BBA7:; return;
label_BBA8:; return;
label_BBA9:; return;
label_BBAA:; return;
label_BBAB:; return;
label_BBAD:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB4:; return;
label_BBB5:; return;
label_BBB7:; return;
label_BBB9:; return;
label_BBBA:; return;
label_BBBB:; return;
label_BBBC:; return;
label_BBBD:; return;
label_BBBE:; return;
label_BBBF:; return;
label_BBC0:; return;
label_BBC1:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCE:; return;
label_BBCF:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD6:; return;
label_BBD7:; return;
label_BBD8:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDD:; return;
label_BBDF:; return;
label_BBE0:; return;
label_BBE1:; return;
label_BBE2:; return;
label_BBE3:; return;
label_BBE4:; return;
label_BBE5:; return;
label_BBE6:; return;
label_BBE7:; return;
label_BBEA:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEE:; return;
label_BBEF:; return;
label_BBF0:; return;
label_BBF3:; return;
label_BBF5:; return;
label_BBF6:; return;
label_BBF7:; return;
label_BBF9:; return;
label_BBFA:; return;
label_BBFD:; return;
label_BBFE:; return;
label_BBFF:; return;
label_BC02:; return;
label_BC04:; return;
label_BC05:; return;
label_BC06:; return;
label_BC09:; return;
label_BC0B:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC10:; return;
label_BC11:; return;
label_BC12:; return;
label_BC14:; return;
label_BC17:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1A:; return;
label_BC1B:; return;
label_BC1D:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC22:; return;
label_BC23:; return;
label_BC24:; return;
label_BC25:; return;
label_BC26:; return;
label_BC27:; return;
label_BC28:; return;
label_BC29:; return;
label_BC2B:; return;
label_BC2C:; return;
label_BC2D:; return;
label_BC2F:; return;
label_BC30:; return;
label_BC31:; return;
label_BC32:; return;
label_BC34:; return;
label_BC35:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3D:; return;
label_BC3E:; return;
label_BC40:; return;
label_BC42:; return;
label_BC43:; return;
label_BC44:; return;
label_BC45:; return;
label_BC46:; return;
label_BC47:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4B:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC50:; return;
label_BC51:; return;
label_BC52:; return;
label_BC54:; return;
label_BC56:; return;
label_BC58:; return;
label_BC59:; return;
label_BC5A:; return;
label_BC5B:; return;
label_BC5C:; return;
label_BC5E:; return;
label_BC5F:; return;
label_BC61:; return;
label_BC62:; return;
label_BC63:; return;
label_BC65:; return;
label_BC66:; return;
label_BC67:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6B:; return;
label_BC6C:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC72:; return;
label_BC73:; return;
label_BC75:; return;
label_BC76:; return;
label_BC77:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC7F:; return;
label_BC81:; return;
label_BC82:; return;
label_BC83:; return;
label_BC85:; return;
label_BC86:; return;
label_BC87:; return;
label_BC89:; return;
label_BC8A:; return;
label_BC8B:; return;
label_BC8C:; return;
label_BC8E:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC91:; return;
label_BC92:; return;
label_BC93:; return;
label_BC94:; return;
label_BC95:; return;
label_BC96:; return;
label_BC97:; return;
label_BC98:; return;
label_BC99:; return;
label_BC9A:; return;
label_BC9B:; return;
label_BC9C:; return;
label_BC9D:; return;
label_BC9E:; return;
label_BC9F:; return;
label_BCA1:; return;
label_BCA3:; return;
label_BCA4:; return;
label_BCA6:; return;
label_BCA7:; return;
label_BCA9:; return;
label_BCAA:; return;
label_BCAB:; return;
label_BCAC:; return;
label_BCAE:; return;
label_BCB0:; return;
label_BCB3:; return;
label_BCB4:; return;
label_BCB5:; return;
label_BCB7:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBC:; return;
label_BCBF:; return;
label_BCC0:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC5:; return;
label_BCC6:; return;
label_BCC7:; return;
label_BCC9:; return;
label_BCCA:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCD:; return;
label_BCCF:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD3:; return;
label_BCD5:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCD9:; return;
label_BCDA:; return;
label_BCDB:; return;
label_BCDD:; return;
label_BCDE:; return;
label_BCDF:; return;
label_BCE0:; return;
label_BCE1:; return;
label_BCE2:; return;
label_BCE3:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE7:; return;
label_BCE8:; return;
label_BCE9:; return;
label_BCEA:; return;
label_BCEC:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF1:; return;
label_BCF2:; return;
label_BCF3:; return;
label_BCF4:; return;
label_BCF7:; return;
label_BCF8:; return;
label_BCF9:; return;
label_BCFA:; return;
label_BCFB:; return;
label_BCFC:; return;
label_BCFD:; return;
label_BCFE:; return;
label_BCFF:; return;
label_BD00:; return;
label_BD01:; return;
label_BD02:; return;
label_BD04:; return;
label_BD07:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0A:; return;
label_BD0B:; return;
label_BD0C:; return;
label_BD0D:; return;
label_BD0F:; return;
label_BD10:; return;
label_BD12:; return;
label_BD13:; return;
label_BD14:; return;
label_BD15:; return;
label_BD17:; return;
label_BD18:; return;
label_BD19:; return;
label_BD1A:; return;
label_BD1B:; return;
label_BD1C:; return;
label_BD1D:; return;
label_BD1E:; return;
label_BD20:; return;
label_BD21:; return;
label_BD22:; return;
label_BD24:; return;
label_BD26:; return;
label_BD27:; return;
label_BD28:; return;
label_BD29:; return;
label_BD2A:; return;
label_BD2B:; return;
label_BD2C:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD31:; return;
label_BD32:; return;
label_BD33:; return;
label_BD35:; return;
label_BD36:; return;
label_BD37:; return;
label_BD38:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3B:; return;
label_BD3C:; return;
label_BD3D:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD41:; return;
label_BD42:; return;
label_BD43:; return;
label_BD44:; return;
label_BD45:; return;
label_BD47:; return;
label_BD48:; return;
label_BD49:; return;
label_BD4B:; return;
label_BD4C:; return;
label_BD4E:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD52:; return;
label_BD54:; return;
label_BD56:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5A:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5D:; return;
label_BD5E:; return;
label_BD5F:; return;
label_BD61:; return;
label_BD62:; return;
label_BD64:; return;
label_BD66:; return;
label_BD67:; return;
label_BD68:; return;
label_BD69:; return;
label_BD6A:; return;
label_BD6B:; return;
label_BD6C:; return;
label_BD6E:; return;
label_BD6F:; return;
label_BD70:; return;
label_BD71:; return;
label_BD72:; return;
label_BD74:; return;
label_BD75:; return;
label_BD76:; return;
label_BD78:; return;
label_BD79:; return;
label_BD7B:; return;
label_BD7C:; return;
label_BD7E:; return;
label_BD80:; return;
label_BD81:; return;
label_BD82:; return;
label_BD83:; return;
label_BD84:; return;
label_BD86:; return;
label_BD87:; return;
label_BD88:; return;
label_BD8A:; return;
label_BD8B:; return;
label_BD8C:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD92:; return;
label_BD93:; return;
label_BD94:; return;
label_BD95:; return;
label_BD96:; return;
label_BD97:; return;
label_BD98:; return;
label_BD99:; return;
label_BD9A:; return;
label_BD9B:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BD9F:; return;
label_BDA0:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA3:; return;
label_BDA4:; return;
label_BDA5:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAB:; return;
label_BDAD:; return;
label_BDAF:; return;
label_BDB0:; return;
label_BDB1:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB5:; return;
label_BDB6:; return;
label_BDB7:; return;
label_BDB8:; return;
label_BDB9:; return;
label_BDBB:; return;
label_BDBC:; return;
label_BDBD:; return;
label_BDBF:; return;
label_BDC0:; return;
label_BDC1:; return;
label_BDC2:; return;
label_BDC4:; return;
label_BDC7:; return;
label_BDC9:; return;
label_BDCB:; return;
label_BDCC:; return;
label_BDCE:; return;
label_BDCF:; return;
label_BDD0:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDD9:; return;
label_BDDA:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE7:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDEB:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF3:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDF9:; return;
label_BDFA:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE03:; return;
label_BE04:; return;
label_BE05:; return;
label_BE06:; return;
label_BE08:; return;
label_BE0A:; return;
label_BE0B:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0F:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE16:; return;
label_BE19:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1D:; return;
label_BE1F:; return;
label_BE20:; return;
label_BE21:; return;
label_BE22:; return;
label_BE23:; return;
label_BE25:; return;
label_BE26:; return;
label_BE27:; return;
label_BE28:; return;
label_BE29:; return;
label_BE2A:; return;
label_BE2C:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE30:; return;
label_BE31:; return;
label_BE32:; return;
label_BE34:; return;
label_BE36:; return;
label_BE37:; return;
label_BE38:; return;
label_BE3A:; return;
label_BE3B:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE49:; return;
label_BE4A:; return;
label_BE4B:; return;
label_BE4C:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE53:; return;
label_BE54:; return;
label_BE55:; return;
label_BE56:; return;
label_BE57:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5B:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE61:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE66:; return;
label_BE67:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6C:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE70:; return;
label_BE71:; return;
label_BE72:; return;
label_BE73:; return;
label_BE74:; return;
label_BE75:; return;
label_BE76:; return;
label_BE77:; return;
label_BE78:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7B:; return;
label_BE7C:; return;
label_BE7D:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE82:; return;
label_BE83:; return;
label_BE84:; return;
label_BE85:; return;
label_BE87:; return;
label_BE89:; return;
label_BE8A:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8E:; return;
label_BE91:; return;
label_BE92:; return;
label_BE93:; return;
label_BE94:; return;
label_BE96:; return;
label_BE97:; return;
label_BE98:; return;
label_BE99:; return;
label_BE9A:; return;
label_BE9B:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA1:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA8:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAC:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB7:; return;
label_BEB8:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBD:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BECB:; return;
label_BECD:; return;
label_BECF:; return;
label_BED0:; return;
label_BED1:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED5:; return;
label_BED7:; return;
label_BED8:; return;
label_BEDB:; return;
label_BEDC:; return;
label_BEDD:; return;
label_BEDE:; return;
label_BEDF:; return;
label_BEE0:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE3:; return;
label_BEE4:; return;
label_BEE5:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEA:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF1:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF7:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF02:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF07:; return;
label_BF08:; return;
label_BF09:; return;
label_BF0A:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0D:; return;
label_BF0E:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF12:; return;
label_BF14:; return;
label_BF15:; return;
label_BF16:; return;
label_BF17:; return;
label_BF18:; return;
label_BF19:; return;
label_BF1A:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1F:; return;
label_BF20:; return;
label_BF21:; return;
label_BF23:; return;
label_BF25:; return;
label_BF26:; return;
label_BF27:; return;
label_BF28:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2D:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF31:; return;
label_BF32:; return;
label_BF34:; return;
label_BF36:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3D:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF41:; return;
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
label_BF51:; return;
label_BF52:; return;
label_BF53:; return;
label_BF54:; return;
label_BF55:; return;
label_BF57:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5A:; return;
label_BF5C:; return;
label_BF5D:; return;
label_BF5E:; return;
label_BF5F:; return;
label_BF60:; return;
label_BF61:; return;
label_BF62:; return;
label_BF63:; return;
label_BF64:; return;
label_BF67:; return;
label_BF68:; return;
label_BF69:; return;
label_BF6A:; return;
label_BF6B:; return;
label_BF6D:; return;
label_BF6E:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF74:; return;
label_BF76:; return;
label_BF77:; return;
label_BF78:; return;
label_BF79:; return;
label_BF7A:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7E:; return;
label_BF7F:; return;
label_BF80:; return;
label_BF81:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF86:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF96:; return;
label_BF97:; return;
label_BF99:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFAA:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB3:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBB:; return;
label_BFBD:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC6:; return;
label_BFC8:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCC:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD1:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE0:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE6:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF1:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFFA:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_C000:; return;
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
label_C0A0:; return;
label_C0A2:; return;
label_C0A3:; return;
label_C0A5:; return;
label_C0A7:; return;
label_C0A9:; return;
label_C0AB:; return;
label_C0AD:; return;
label_C0AF:; return;
}

void func_B289_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B708;
        case 2: goto label_BAF0;
        case 3: goto label_B2E1;
        case 4: goto label_B2E9;
        case 5: goto label_B866;
        case 6: goto label_BA18;
        case 7: goto label_B7B7;
        case 8: goto label_B6C9;
    }
label_B289:;
    /* $B289: D8 */ nes_instruction_boundary(0xB289, 2); g_cpu.D = 0;
label_B28A:;
    /* $B28A: DC */ nes_instruction_boundary(0xB28A, 4); (void)nes_read((0x008F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B28D:;
    /* $B28D: 90 */ nes_instruction_boundary(0xB28D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1295), 12); return; }
label_B28F:;
    /* $B28F: 18 */ nes_instruction_boundary(0xB28F, 2); g_cpu.C = 0;
label_B290:;
    /* $B290: D0 */ nes_instruction_boundary(0xB290, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2FC; }
label_B292:;
    /* $B292: 9A */ nes_instruction_boundary(0xB292, 2); g_cpu.S = g_cpu.X;
label_B293:;
    /* $B293: EE */ nes_instruction_boundary(0xB293, 6); { uint16_t a=0x009A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B296:;
    /* $B296: 00 */ nes_instruction_boundary(0xB296, 7); nes_brk_executed(0xB296); return;
label_B297:;
    /* $B297: 19 */ nes_instruction_boundary(0xB297, 4); g_cpu.A |= nes_read((0xDCD8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B29A:;
    /* $B29A: 8F */ nes_instruction_boundary(0xB29A, 4); nes_write(0x9000, g_cpu.A & g_cpu.X); /* SAX */
label_B29D:;
    /* $B29D: 06 */ nes_instruction_boundary(0xB29D, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B29F:;
    /* $B29F: 19 */ nes_instruction_boundary(0xB29F, 4); g_cpu.A |= nes_read((0x000D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2A2:;
    /* $B2A2: 00 */ nes_instruction_boundary(0xB2A2, 7); nes_brk_executed(0xB2A2); return;
label_B2A3:;
    /* $B2A3: 3A */ nes_instruction_boundary(0xB2A3, 2); /* NOP */
label_B2A4:;
    /* $B2A4: FF */ nes_instruction_boundary(0xB2A4, 7); { uint16_t a=(0xD000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2A7:;
    /* $B2A7: E9 */ nes_instruction_boundary(0xB2A7, 2); { uint8_t m=0xB2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2A9:;
    /* $B2A9: 08 */ nes_instruction_boundary(0xB2A9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2AA:;
    /* $B2AA: E1 */ nes_instruction_boundary(0xB2AA, 6); { uint8_t m=nes_read(nes_read16zp((0xB2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2AC:;
    /* $B2AC: 19 */ nes_instruction_boundary(0xB2AC, 4); g_cpu.A |= nes_read((0xBB21 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2AF:;
    /* $B2AF: D9 */ nes_instruction_boundary(0xB2AF, 4); { uint8_t m=nes_read((0xCB1A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B2B2:;
    /* $B2B2: 9C */ nes_instruction_boundary(0xB2B2, 5); /* ILLEGAL $9C — skip 3 */
label_B2B5:;
    /* $B2B5: 2F */ nes_instruction_boundary(0xB2B5, 6); { uint16_t a=0x0138; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B2B8:;
    /* $B2B8: 08 */ nes_instruction_boundary(0xB2B8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2B9:;
    /* $B2B9: C2 */ nes_instruction_boundary(0xB2B9, 2); /* NOP */
label_B2BB:;
    /* $B2BB: 01 */ nes_instruction_boundary(0xB2BB, 6); g_cpu.A |= nes_read(nes_read16zp((0xC2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2BD:;
    /* $B2BD: 00 */ nes_instruction_boundary(0xB2BD, 7); nes_brk_executed(0xB2BD); return;
label_B2BE:;
    /* $B2BE: FF */ nes_instruction_boundary(0xB2BE, 7); { uint16_t a=(0x3802 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C1:;
    /* $B2C1: 06 */ nes_instruction_boundary(0xB2C1, 5); { uint16_t a=0x78; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C3:;
    /* $B2C3: 0E */ nes_instruction_boundary(0xB2C3, 6); { uint16_t a=0x4BD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C6:;
    /* $B2C6: DE */ nes_instruction_boundary(0xB2C6, 7); { uint16_t a=(0x3A19 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2C9:;
    /* $B2C9: 80 */ nes_instruction_boundary(0xB2C9, 2); /* NOP */
label_B2CB:;
    /* $B2CB: 1A */ nes_instruction_boundary(0xB2CB, 2); /* NOP */
label_B2CC:;
    /* $B2CC: C2 */ nes_instruction_boundary(0xB2CC, 2); /* NOP */
label_B2CE:;
    /* $B2CE: 1C */ nes_instruction_boundary(0xB2CE, 4); (void)nes_read((0x7203 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B2D1:;
    /* $B2D1: AC */ nes_instruction_boundary(0xB2D1, 4); g_cpu.Y = nes_read(0x2816); FLAG_NZ(g_cpu.Y);
label_B2D4:;
    /* $B2D4: 21 */ nes_instruction_boundary(0xB2D4, 6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2D6:;
    /* $B2D6: 4B */ nes_instruction_boundary(0xB2D6, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B2D8:;
    /* $B2D8: 4E */ nes_instruction_boundary(0xB2D8, 6); { uint16_t a=0xEAD0; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B2DB:;
    /* $B2DB: 99 */ nes_instruction_boundary(0xB2DB, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2DE:;
    /* $B2DE: 0A */ nes_instruction_boundary(0xB2DE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B2DF:;
    /* $B2DF: 00 */ nes_instruction_boundary(0xB2DF, 7); nes_brk_executed(0xB2DF); return;
label_B2E0:;
    /* $B2E0: 00 */ nes_instruction_boundary(0xB2E0, 7); nes_brk_executed(0xB2E0); return;
label_B2E1:;
    /* $B2E1: A9 */ nes_instruction_boundary(0xB2E1, 2); g_cpu.A = 0xD4; FLAG_NZ(g_cpu.A);
label_B2E3:;
    /* $B2E3: A2 */ nes_instruction_boundary(0xB2E3, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_B2E5:;
    /* $B2E5: 20 */ nes_instruction_boundary(0xB2E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2E8:;
    /* $B2E8: 60 */ nes_instruction_boundary(0xB2E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2E9:;
    /* $B2E9: A6 */ nes_instruction_boundary(0xB2E9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2EB:;
    /* $B2EB: A9 */ nes_instruction_boundary(0xB2EB, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_B2ED:;
    /* $B2ED: 9D */ nes_instruction_boundary(0xB2ED, 5); nes_write((0x6128 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2F0:;
    /* $B2F0: 60 */ nes_instruction_boundary(0xB2F0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2F1:;
    /* $B2F1: 18 */ nes_instruction_boundary(0xB2F1, 2); g_cpu.C = 0;
label_B2F2:;
    /* $B2F2: 1D */ nes_instruction_boundary(0xB2F2, 4); g_cpu.A |= nes_read((0xD0B3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2F5:;
    /* $B2F5: 4B */ nes_instruction_boundary(0xB2F5, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B2F7:;
    /* $B2F7: 4C */ nes_instruction_boundary(0xB2F7, 3); nes_cpu_instruction_boundary(0x8ED0, 2); call_by_address_tail(0x8ED0, 12); return;
label_B2FC:;
    /* $B2FC: 52 */ nes_instruction_boundary(0xB2FC, 2); /* ILLEGAL $52 — skip 1 */
label_B2FD:;
    /* $B2FD: 99 */ nes_instruction_boundary(0xB2FD, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B300:;
    /* $B300: 03 */ nes_instruction_boundary(0xB300, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B302:;
    /* $B302: 06 */ nes_instruction_boundary(0xB302, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B304:;
    /* $B304: 17 */ nes_instruction_boundary(0xB304, 6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B306:;
    /* $B306: B3 */ nes_instruction_boundary(0xB306, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B308:;
    /* $B308: 1D */ nes_instruction_boundary(0xB308, 4); g_cpu.A |= nes_read((0xD0B3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B30B:;
    /* $B30B: F7 */ nes_instruction_boundary(0xB30B, 6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30D:;
    /* $B30D: 0F */ nes_instruction_boundary(0xB30D, 6); { uint16_t a=0x2907; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B310:;
    /* $B310: B3 */ nes_instruction_boundary(0xB310, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B312:;
    /* $B312: B3 */ nes_instruction_boundary(0xB312, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B314:;
    /* $B314: B3 */ nes_instruction_boundary(0xB314, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B316:;
    /* $B316: B5 */ nes_instruction_boundary(0xB316, 4); g_cpu.A = nes_read((0x29 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B318:;
    /* $B318: B3 */ nes_instruction_boundary(0xB318, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B31A:;
    /* $B31A: B3 */ nes_instruction_boundary(0xB31A, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B31C:;
    /* $B31C: B5 */ nes_instruction_boundary(0xB31C, 4); g_cpu.A = nes_read((0x11 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B31E:;
    /* $B31E: E0 */ nes_instruction_boundary(0xB31E, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_B320:;
    /* $B320: 0B */ nes_instruction_boundary(0xB320, 2); g_cpu.A &= 0x1A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B322:;
    /* $B322: EE */ nes_instruction_boundary(0xB322, 6); { uint16_t a=0x1B9B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B325:;
    /* $B325: 0D */ nes_instruction_boundary(0xB325, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_B328:;
    /* $B328: 19 */ nes_instruction_boundary(0xB328, 4); g_cpu.A |= nes_read((0xE111 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B32B:;
    /* $B32B: 05 */ nes_instruction_boundary(0xB32B, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B32D:;
    /* $B32D: 08 */ nes_instruction_boundary(0xB32D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B32E:;
    /* $B32E: 42 */ nes_instruction_boundary(0xB32E, 2); /* ILLEGAL $42 — skip 1 */
label_B32F:;
    /* $B32F: B3 */ nes_instruction_boundary(0xB32F, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B331:;
    /* $B331: D0 */ nes_instruction_boundary(0xB331, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B348; }
label_B333:;
    /* $B333: 80 */ nes_instruction_boundary(0xB333, 2); /* NOP */
label_B335:;
    /* $B335: 3E */ nes_instruction_boundary(0xB335, 7); { uint16_t a=(0xD0B3 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B338:;
    /* $B338: 97 */ nes_instruction_boundary(0xB338, 4); nes_write((0xB3 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B33A:;
    /* $B33A: 10 */ nes_instruction_boundary(0xB33A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1354), 12); return; }
label_B33C:;
    /* $B33C: 03 */ nes_instruction_boundary(0xB33C, 8); { uint16_t a=nes_read16zp((0x80 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B33E:;
    /* $B33E: D0 */ nes_instruction_boundary(0xB33E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB2CE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2CE;
    }
label_B340:;
    /* $B340: B3 */ nes_instruction_boundary(0xB340, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x09) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B342:;
    /* $B342: 20 */ nes_instruction_boundary(0xB342, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1344); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB342, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B345:;
    /* $B345: 20 */ nes_instruction_boundary(0xB345, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1347); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB345, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B348:;
    /* $B348: 20 */ nes_instruction_boundary(0xB348, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x134A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB348, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B34B:;
    /* $B34B: 20 */ nes_instruction_boundary(0xB34B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x134D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB34B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B34E:;
    /* $B34E: 20 */ nes_instruction_boundary(0xB34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B351:;
    /* $B351: 90 */ nes_instruction_boundary(0xB351, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B358; }
label_B353:;
    /* $B353: A2 */ nes_instruction_boundary(0xB353, 2); g_cpu.X = 0xD7; FLAG_NZ(g_cpu.X);
label_B355:;
    /* $B355: 4C */ nes_instruction_boundary(0xB355, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B358:;
    /* $B358: 20 */ nes_instruction_boundary(0xB358, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x135A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB358, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B35B:;
    /* $B35B: 90 */ nes_instruction_boundary(0xB35B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B362; }
label_B35D:;
    /* $B35D: A2 */ nes_instruction_boundary(0xB35D, 2); g_cpu.X = 0xD3; FLAG_NZ(g_cpu.X);
label_B35F:;
    /* $B35F: 4C */ nes_instruction_boundary(0xB35F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B362:;
    /* $B362: 20 */ nes_instruction_boundary(0xB362, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1364); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB362, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B365:;
    /* $B365: 90 */ nes_instruction_boundary(0xB365, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B36C; }
label_B367:;
    /* $B367: A2 */ nes_instruction_boundary(0xB367, 2); g_cpu.X = 0xD5; FLAG_NZ(g_cpu.X);
label_B369:;
    /* $B369: 4C */ nes_instruction_boundary(0xB369, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B36C:;
    /* $B36C: 20 */ nes_instruction_boundary(0xB36C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x136E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB36C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B36F:;
    /* $B36F: 90 */ nes_instruction_boundary(0xB36F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B376; }
label_B371:;
    /* $B371: A2 */ nes_instruction_boundary(0xB371, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B373:;
    /* $B373: 4C */ nes_instruction_boundary(0xB373, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B376:;
    /* $B376: 20 */ nes_instruction_boundary(0xB376, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1378); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB376, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B379:;
    /* $B379: 90 */ nes_instruction_boundary(0xB379, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B380; }
label_B37B:;
    /* $B37B: A2 */ nes_instruction_boundary(0xB37B, 2); g_cpu.X = 0xD9; FLAG_NZ(g_cpu.X);
label_B37D:;
    /* $B37D: 4C */ nes_instruction_boundary(0xB37D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B380:;
    /* $B380: 4C */ nes_instruction_boundary(0xB380, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
label_B6C9:;
    /* $B6C9: A0 */ nes_instruction_boundary(0xB6C9, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_B6CB:;
    /* $B6CB: 20 */ nes_instruction_boundary(0xB6CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6CE:;
    /* $B6CE: 20 */ nes_instruction_boundary(0xB6CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6D1:;
    /* $B6D1: A0 */ nes_instruction_boundary(0xB6D1, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_B6D3:;
    /* $B6D3: A9 */ nes_instruction_boundary(0xB6D3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6D5:;
    /* $B6D5: 20 */ nes_instruction_boundary(0xB6D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6D8:;
    /* $B6D8: 20 */ nes_instruction_boundary(0xB6D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6DB:;
    /* $B6DB: 20 */ nes_instruction_boundary(0xB6DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB708, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6DE:;
    /* $B6DE: 20 */ nes_instruction_boundary(0xB6DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x941C, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6E1:;
    /* $B6E1: 20 */ nes_instruction_boundary(0xB6E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6E4:;
    /* $B6E4: 20 */ nes_instruction_boundary(0xB6E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6E7:;
    /* $B6E7: 90 */ nes_instruction_boundary(0xB6E7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B6EE; }
label_B6E9:;
    /* $B6E9: A2 */ nes_instruction_boundary(0xB6E9, 2); g_cpu.X = 0xD0; FLAG_NZ(g_cpu.X);
label_B6EB:;
    /* $B6EB: 4C */ nes_instruction_boundary(0xB6EB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B6EE:;
    /* $B6EE: 20 */ nes_instruction_boundary(0xB6EE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6F1:;
    /* $B6F1: 20 */ nes_instruction_boundary(0xB6F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6F4:;
    /* $B6F4: 90 */ nes_instruction_boundary(0xB6F4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B6FB; }
label_B6F6:;
    /* $B6F6: A2 */ nes_instruction_boundary(0xB6F6, 2); g_cpu.X = 0xD1; FLAG_NZ(g_cpu.X);
label_B6F8:;
    /* $B6F8: 4C */ nes_instruction_boundary(0xB6F8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B6FB:;
    /* $B6FB: 20 */ nes_instruction_boundary(0xB6FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6FE:;
    /* $B6FE: 90 */ nes_instruction_boundary(0xB6FE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B705; }
label_B700:;
    /* $B700: A2 */ nes_instruction_boundary(0xB700, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_B702:;
    /* $B702: 4C */ nes_instruction_boundary(0xB702, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B705:;
    /* $B705: 4C */ nes_instruction_boundary(0xB705, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
label_B708:;
    /* $B708: A9 */ nes_instruction_boundary(0xB708, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_B70A:;
    /* $B70A: A0 */ nes_instruction_boundary(0xB70A, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_B70C:;
    /* $B70C: A2 */ nes_instruction_boundary(0xB70C, 2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_B70E:;
    /* $B70E: 4C */ nes_instruction_boundary(0xB70E, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 12); return;
label_B7B7:;
    /* $B7B7: 20 */ nes_instruction_boundary(0xB7B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x802E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7BA:;
    /* $B7BA: 90 */ nes_instruction_boundary(0xB7BA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B7CA; }
label_B7BC:;
    /* $B7BC: A6 */ nes_instruction_boundary(0xB7BC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B7BE:;
    /* $B7BE: A9 */ nes_instruction_boundary(0xB7BE, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B7C0:;
    /* $B7C0: 8D */ nes_instruction_boundary(0xB7C0, 4); nes_write(0x6031, g_cpu.A);
label_B7C3:;
    /* $B7C3: A9 */ nes_instruction_boundary(0xB7C3, 2); g_cpu.A = 0x9B; FLAG_NZ(g_cpu.A);
label_B7C5:;
    /* $B7C5: A0 */ nes_instruction_boundary(0xB7C5, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_B7C7:;
    /* $B7C7: 4C */ nes_instruction_boundary(0xB7C7, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_B7CA:;
    /* $B7CA: 60 */ nes_instruction_boundary(0xB7CA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7CB:;
    /* $B7CB: 3A */ nes_instruction_boundary(0xB7CB, 2); /* NOP */
label_B7CC:;
    /* $B7CC: FF */ nes_instruction_boundary(0xB7CC, 7); { uint16_t a=(0x0800 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7CF:;
    /* $B7CF: D5 */ nes_instruction_boundary(0xB7CF, 4); { uint8_t m=nes_read((0xB7 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7D1:;
    /* $B7D1: 19 */ nes_instruction_boundary(0xB7D1, 4); g_cpu.A |= nes_read((0x0050 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B7D4:;
    /* $B7D4: 09 */ nes_instruction_boundary(0xB7D4, 2); g_cpu.A |= 0xA9; FLAG_NZ(g_cpu.A);
label_B7D6:;
    /* $B7D6: 44 */ nes_instruction_boundary(0xB7D6, 3); (void)nes_read(0xA2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7D8:;
    /* $B7D8: 93 */ nes_instruction_boundary(0xB7D8, 6); /* ILLEGAL $93 — skip 2 */
label_B7DA:;
    /* $B7DA: 1D */ nes_instruction_boundary(0xB7DA, 4); g_cpu.A |= nes_read((0x20E3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B7DD:;
    /* $B7DD: F0 */ nes_instruction_boundary(0xB7DD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1799), 12); return; }
label_B7DF:;
    /* $B7DF: 4C */ nes_instruction_boundary(0xB7DF, 3); nes_cpu_instruction_boundary(0xBB2E, 2); call_by_address_tail(0xBB2E, 12); return;
label_B866:;
    /* $B866: 20 */ nes_instruction_boundary(0xB866, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1868); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9CE, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB866, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B869:;
    /* $B869: A6 */ nes_instruction_boundary(0xB869, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B86B:;
    /* $B86B: DE */ nes_instruction_boundary(0xB86B, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B86E:;
    /* $B86E: D0 */ nes_instruction_boundary(0xB86E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B88B; }
label_B870:;
    /* $B870: A9 */ nes_instruction_boundary(0xB870, 2); g_cpu.A = 0x7A; FLAG_NZ(g_cpu.A);
label_B872:;
    /* $B872: 9D */ nes_instruction_boundary(0xB872, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B875:;
    /* $B875: A9 */ nes_instruction_boundary(0xB875, 2); g_cpu.A = 0xB8; FLAG_NZ(g_cpu.A);
label_B877:;
    /* $B877: 9D */ nes_instruction_boundary(0xB877, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B87A:;
    /* $B87A: A9 */ nes_instruction_boundary(0xB87A, 2); g_cpu.A = 0xA4; FLAG_NZ(g_cpu.A);
label_B87C:;
    /* $B87C: A2 */ nes_instruction_boundary(0xB87C, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_B87E:;
    /* $B87E: 20 */ nes_instruction_boundary(0xB87E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1880); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB87E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B881:;
    /* $B881: 90 */ nes_instruction_boundary(0xB881, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B88B; }
label_B883:;
    /* $B883: A6 */ nes_instruction_boundary(0xB883, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B885:;
    /* $B885: A9 */ nes_instruction_boundary(0xB885, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_B887:;
    /* $B887: 9D */ nes_instruction_boundary(0xB887, 5); nes_write((0x630E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B88A:;
    /* $B88A: 60 */ nes_instruction_boundary(0xB88A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B88B:;
    /* $B88B: A6 */ nes_instruction_boundary(0xB88B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B88D:;
    /* $B88D: AD */ nes_instruction_boundary(0xB88D, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_B890:;
    /* $B890: 10 */ nes_instruction_boundary(0xB890, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B8F7; }
label_B892:;
    /* $B892: 20 */ nes_instruction_boundary(0xB892, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1894); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9CE, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB892, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B895:;
    /* $B895: A2 */ nes_instruction_boundary(0xB895, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B897:;
    /* $B897: A0 */ nes_instruction_boundary(0xB897, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B899:;
    /* $B899: 20 */ nes_instruction_boundary(0xB899, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x189B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB899, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B89C:;
    /* $B89C: 20 */ nes_instruction_boundary(0xB89C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x189E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB89C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B89F:;
    /* $B89F: B0 */ nes_instruction_boundary(0xB89F, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_B90A; }
label_B8A1:;
    /* $B8A1: A2 */ nes_instruction_boundary(0xB8A1, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B8A3:;
    /* $B8A3: A0 */ nes_instruction_boundary(0xB8A3, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B8A5:;
    /* $B8A5: 20 */ nes_instruction_boundary(0xB8A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8A8:;
    /* $B8A8: 20 */ nes_instruction_boundary(0xB8A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8AB:;
    /* $B8AB: C9 */ nes_instruction_boundary(0xB8AB, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_B8AD:;
    /* $B8AD: F0 */ nes_instruction_boundary(0xB8AD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B8F7; }
label_B8AF:;
    /* $B8AF: A9 */ nes_instruction_boundary(0xB8AF, 2); g_cpu.A = 0x15; FLAG_NZ(g_cpu.A);
label_B8B1:;
    /* $B8B1: 20 */ nes_instruction_boundary(0xB8B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8B4:;
    /* $B8B4: 20 */ nes_instruction_boundary(0xB8B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB951, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8B7:;
    /* $B8B7: 20 */ nes_instruction_boundary(0xB8B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8BA:;
    /* $B8BA: A6 */ nes_instruction_boundary(0xB8BA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B8BC:;
    /* $B8BC: 90 */ nes_instruction_boundary(0xB8BC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B8CF; }
label_B8BE:;
    /* $B8BE: 48 */ nes_instruction_boundary(0xB8BE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B8BF:;
    /* $B8BF: A9 */ nes_instruction_boundary(0xB8BF, 2); g_cpu.A = 0xFD; FLAG_NZ(g_cpu.A);
label_B8C1:;
    /* $B8C1: 9D */ nes_instruction_boundary(0xB8C1, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8C4:;
    /* $B8C4: A9 */ nes_instruction_boundary(0xB8C4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8C6:;
    /* $B8C6: 9D */ nes_instruction_boundary(0xB8C6, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8C9:;
    /* $B8C9: A9 */ nes_instruction_boundary(0xB8C9, 2); g_cpu.A = 0x41; FLAG_NZ(g_cpu.A);
label_B8CB:;
    /* $B8CB: 20 */ nes_instruction_boundary(0xB8CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8CE:;
    /* $B8CE: 68 */ nes_instruction_boundary(0xB8CE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B8CF:;
    /* $B8CF: 4A */ nes_instruction_boundary(0xB8CF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B8D0:;
    /* $B8D0: 90 */ nes_instruction_boundary(0xB8D0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B8DC; }
label_B8D2:;
    /* $B8D2: 48 */ nes_instruction_boundary(0xB8D2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B8D3:;
    /* $B8D3: 20 */ nes_instruction_boundary(0xB8D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8D6:;
    /* $B8D6: A9 */ nes_instruction_boundary(0xB8D6, 2); g_cpu.A = 0x41; FLAG_NZ(g_cpu.A);
label_B8D8:;
    /* $B8D8: 20 */ nes_instruction_boundary(0xB8D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8DB:;
    /* $B8DB: 68 */ nes_instruction_boundary(0xB8DB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B8DC:;
    /* $B8DC: 4A */ nes_instruction_boundary(0xB8DC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B8DD:;
    /* $B8DD: 90 */ nes_instruction_boundary(0xB8DD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B8EC; }
label_B8DF:;
    /* $B8DF: A9 */ nes_instruction_boundary(0xB8DF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8E1:;
    /* $B8E1: 9D */ nes_instruction_boundary(0xB8E1, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8E4:;
    /* $B8E4: 9D */ nes_instruction_boundary(0xB8E4, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8E7:;
    /* $B8E7: A9 */ nes_instruction_boundary(0xB8E7, 2); g_cpu.A = 0x41; FLAG_NZ(g_cpu.A);
label_B8E9:;
    /* $B8E9: 20 */ nes_instruction_boundary(0xB8E9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18EB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8E9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8EC:;
    /* $B8EC: DE */ nes_instruction_boundary(0xB8EC, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8EF:;
    /* $B8EF: D0 */ nes_instruction_boundary(0xB8EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B8F6; }
label_B8F1:;
    /* $B8F1: DE */ nes_instruction_boundary(0xB8F1, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8F4:;
    /* $B8F4: 30 */ nes_instruction_boundary(0xB8F4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B8F7; }
label_B8F6:;
    /* $B8F6: 60 */ nes_instruction_boundary(0xB8F6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B8F7:;
    /* $B8F7: A9 */ nes_instruction_boundary(0xB8F7, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_B8F9:;
    /* $B8F9: 20 */ nes_instruction_boundary(0xB8F9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18FB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8F9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8FC:;
    /* $B8FC: A9 */ nes_instruction_boundary(0xB8FC, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_B8FE:;
    /* $B8FE: 8D */ nes_instruction_boundary(0xB8FE, 4); nes_write(0x6031, g_cpu.A);
label_B901:;
    /* $B901: A9 */ nes_instruction_boundary(0xB901, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_B903:;
    /* $B903: A0 */ nes_instruction_boundary(0xB903, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_B905:;
    /* $B905: A6 */ nes_instruction_boundary(0xB905, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B907:;
    /* $B907: 4C */ nes_instruction_boundary(0xB907, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_B90A:;
    /* $B90A: A6 */ nes_instruction_boundary(0xB90A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B90C:;
    /* $B90C: A9 */ nes_instruction_boundary(0xB90C, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B90E:;
    /* $B90E: 8D */ nes_instruction_boundary(0xB90E, 4); nes_write(0x6031, g_cpu.A);
label_B911:;
    /* $B911: A9 */ nes_instruction_boundary(0xB911, 2); g_cpu.A = 0x54; FLAG_NZ(g_cpu.A);
label_B913:;
    /* $B913: A0 */ nes_instruction_boundary(0xB913, 2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_B915:;
    /* $B915: 4C */ nes_instruction_boundary(0xB915, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BA18:;
    /* $BA18: A6 */ nes_instruction_boundary(0xBA18, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BA1A:;
    /* $BA1A: A0 */ nes_instruction_boundary(0xBA1A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BA1C:;
    /* $BA1C: BD */ nes_instruction_boundary(0xBA1C, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA1F:;
    /* $BA1F: 10 */ nes_instruction_boundary(0xBA1F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BA22; }
label_BA21:;
    /* $BA21: C8 */ nes_instruction_boundary(0xBA21, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA22:;
    /* $BA22: BD */ nes_instruction_boundary(0xBA22, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA25:;
    /* $BA25: 18 */ nes_instruction_boundary(0xBA25, 2); g_cpu.C = 0;
label_BA26:;
    /* $BA26: 79 */ nes_instruction_boundary(0xBA26, 4); { uint8_t m=nes_read((0xBA3C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA29:;
    /* $BA29: D9 */ nes_instruction_boundary(0xBA29, 4); { uint8_t m=nes_read((0xBA3E + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BA2C:;
    /* $BA2C: D0 */ nes_instruction_boundary(0xBA2C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BA31; }
label_BA2E:;
    /* $BA2E: B9 */ nes_instruction_boundary(0xBA2E, 4); g_cpu.A = nes_read((0xBA40 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA31:;
    /* $BA31: 9D */ nes_instruction_boundary(0xBA31, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA34:;
    /* $BA34: A6 */ nes_instruction_boundary(0xBA34, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_BA36:;
    /* $BA36: A9 */ nes_instruction_boundary(0xBA36, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_BA38:;
    /* $BA38: 9D */ nes_instruction_boundary(0xBA38, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA3B:;
    /* $BA3B: 60 */ nes_instruction_boundary(0xBA3B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BA3C:;
    /* $BA3C: 01 */ nes_instruction_boundary(0xBA3C, 6); g_cpu.A |= nes_read(nes_read16zp((0xFF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BA3E:;
    /* $BA3E: 04 */ nes_instruction_boundary(0xBA3E, 3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA40:;
    /* $BA40: 00 */ nes_instruction_boundary(0xBA40, 7); nes_brk_executed(0xBA40); return;
label_BA41:;
    /* $BA41: 03 */ nes_instruction_boundary(0xBA41, 8); { uint16_t a=nes_read16zp((0xA6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BA43:;
    /* $BA43: 6E */ nes_instruction_boundary(0xBA43, 6); { uint16_t a=0x00BC; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA46:;
    /* $BA46: 62 */ nes_instruction_boundary(0xBA46, 2); /* ILLEGAL $62 — skip 1 */
label_BA47:;
    /* $BA47: B9 */ nes_instruction_boundary(0xBA47, 4); g_cpu.A = nes_read((0xBA69 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA4A:;
    /* $BA4A: 48 */ nes_instruction_boundary(0xBA4A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA4B:;
    /* $BA4B: B9 */ nes_instruction_boundary(0xBA4B, 4); g_cpu.A = nes_read((0xBA6C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA4E:;
    /* $BA4E: BC */ nes_instruction_boundary(0xBA4E, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BA51:;
    /* $BA51: 10 */ nes_instruction_boundary(0xBA51, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BA61; }
label_BA53:;
    /* $BA53: 49 */ nes_instruction_boundary(0xBA53, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA55:;
    /* $BA55: A8 */ nes_instruction_boundary(0xBA55, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BA56:;
    /* $BA56: 68 */ nes_instruction_boundary(0xBA56, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA57:;
    /* $BA57: 49 */ nes_instruction_boundary(0xBA57, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA59:;
    /* $BA59: 18 */ nes_instruction_boundary(0xBA59, 2); g_cpu.C = 0;
label_BA5A:;
    /* $BA5A: 69 */ nes_instruction_boundary(0xBA5A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BA5C:;
    /* $BA5C: 48 */ nes_instruction_boundary(0xBA5C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA5D:;
    /* $BA5D: D0 */ nes_instruction_boundary(0xBA5D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BA60; }
label_BA5F:;
    /* $BA5F: C8 */ nes_instruction_boundary(0xBA5F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA60:;
    /* $BA60: 98 */ nes_instruction_boundary(0xBA60, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BA61:;
    /* $BA61: 9D */ nes_instruction_boundary(0xBA61, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA64:;
    /* $BA64: 68 */ nes_instruction_boundary(0xBA64, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA65:;
    /* $BA65: 9D */ nes_instruction_boundary(0xBA65, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA68:;
    /* $BA68: 60 */ nes_instruction_boundary(0xBA68, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BA69:;
    /* $BA69: 66 */ nes_instruction_boundary(0xBA69, 5); { uint16_t a=0x9D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA6B:;
    /* $BA6B: CC */ nes_instruction_boundary(0xBA6B, 4); { uint8_t m=nes_read(0x0101); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BA6E:;
    /* $BA6E: 01 */ nes_instruction_boundary(0xBA6E, 6); g_cpu.A |= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BA70:;
    /* $BA70: 7D */ nes_instruction_boundary(0xBA70, 4); { uint8_t m=nes_read((0x1AD9 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA73:;
    /* $BA73: 00 */ nes_instruction_boundary(0xBA73, 7); nes_brk_executed(0xBA73); return;
label_BA74:;
    /* $BA74: 80 */ nes_instruction_boundary(0xBA74, 2); /* NOP */
label_BA76:;
    /* $BA76: 28 */ nes_instruction_boundary(0xBA76, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_BA77:;
    /* $BA77: 22 */ nes_instruction_boundary(0xBA77, 2); /* ILLEGAL $22 — skip 1 */
label_BA78:;
    /* $BA78: 08 */ nes_instruction_boundary(0xBA78, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BA79:;
    /* $BA79: A9 */ nes_instruction_boundary(0xBA79, 2); g_cpu.A = 0xBA; FLAG_NZ(g_cpu.A);
label_BA7B:;
    /* $BA7B: 19 */ nes_instruction_boundary(0xBA7B, 4); g_cpu.A |= nes_read((0xD4D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA7E:;
    /* $BA7E: BA */ nes_instruction_boundary(0xBA7E, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BA7F:;
    /* $BA7F: 38 */ nes_instruction_boundary(0xBA7F, 2); g_cpu.C = 1;
label_BA80:;
    /* $BA80: 0D */ nes_instruction_boundary(0xBA80, 4); g_cpu.A |= nes_read(0x0A05); FLAG_NZ(g_cpu.A);
label_BA83:;
    /* $BA83: D0 */ nes_instruction_boundary(0xBA83, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BAD0; }
label_BA85:;
    /* $BA85: DE */ nes_instruction_boundary(0xBA85, 7); { uint16_t a=(0x5223 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA88:;
    /* $BA88: 73 */ nes_instruction_boundary(0xBA88, 8); { uint16_t a=(nes_read16zp(0x72) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BA8A:;
    /* $BA8A: 72 */ nes_instruction_boundary(0xBA8A, 2); /* ILLEGAL $72 — skip 1 */
label_BA8B:;
    /* $BA8B: 52 */ nes_instruction_boundary(0xBA8B, 2); /* ILLEGAL $52 — skip 1 */
label_BA8C:;
    /* $BA8C: 6E */ nes_instruction_boundary(0xBA8C, 6); { uint16_t a=0x0401; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA8F:;
    /* $BA8F: 72 */ nes_instruction_boundary(0xBA8F, 2); /* ILLEGAL $72 — skip 1 */
label_BA90:;
    /* $BA90: 02 */ nes_instruction_boundary(0xBA90, 2); /* ILLEGAL $02 — skip 1 */
label_BA91:;
    /* $BA91: 17 */ nes_instruction_boundary(0xBA91, 6); { uint16_t a=(0x87 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BA93:;
    /* $BA93: BA */ nes_instruction_boundary(0xBA93, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BA94:;
    /* $BA94: D0 */ nes_instruction_boundary(0xBA94, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BAE1; }
label_BA96:;
    /* $BA96: DE */ nes_instruction_boundary(0xBA96, 7); { uint16_t a=(0x2D20 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA99:;
    /* $BA99: FF */ nes_instruction_boundary(0xBA99, 7); { uint16_t a=(0x08FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BA9C:;
    /* $BA9C: CD */ nes_instruction_boundary(0xBA9C, 4); { uint8_t m=nes_read(0x19BA); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BA9F:;
    /* $BA9F: 38 */ nes_instruction_boundary(0xBA9F, 2); g_cpu.C = 1;
label_BAA0:;
    /* $BAA0: 01 */ nes_instruction_boundary(0xBAA0, 6); g_cpu.A |= nes_read(nes_read16zp((0x09 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BAA2:;
    /* $BAA2: 58 */ nes_instruction_boundary(0xBAA2, 2); g_cpu.I = 0;
label_BAA3:;
    /* $BAA3: 6A */ nes_instruction_boundary(0xBAA3, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_BAA4:;
    /* $BAA4: 78 */ nes_instruction_boundary(0xBAA4, 2); g_cpu.I = 1;
label_BAA5:;
    /* $BAA5: 78 */ nes_instruction_boundary(0xBAA5, 2); g_cpu.I = 1;
label_BAA6:;
    /* $BAA6: 02 */ nes_instruction_boundary(0xBAA6, 2); /* ILLEGAL $02 — skip 1 */
label_BAA7:;
    /* $BAA7: 78 */ nes_instruction_boundary(0xBAA7, 2); g_cpu.I = 1;
label_BAA8:;
    /* $BAA8: 09 */ nes_instruction_boundary(0xBAA8, 2); g_cpu.A |= 0xA9; FLAG_NZ(g_cpu.A);
label_BAAA:;
    /* $BAAA: 15 */ nes_instruction_boundary(0xBAAA, 4); g_cpu.A |= nes_read((0x20 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BAAC:;
    /* $BAAC: 1E */ nes_instruction_boundary(0xBAAC, 7); { uint16_t a=(0xA685 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BAAF:;
    /* $BAAF: 6E */ nes_instruction_boundary(0xBAAF, 6); { uint16_t a=0x24BC; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BAB2:;
    /* $BAB2: 62 */ nes_instruction_boundary(0xBAB2, 2); /* ILLEGAL $62 — skip 1 */
label_BAB3:;
    /* $BAB3: F0 */ nes_instruction_boundary(0xBAB3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BAB9; }
label_BAB5:;
    /* $BAB5: DE */ nes_instruction_boundary(0xBAB5, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BAB8:;
    /* $BAB8: 60 */ nes_instruction_boundary(0xBAB8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BAB9:;
    /* $BAB9: 20 */ nes_instruction_boundary(0xBAB9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ABB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAB9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BABC:;
    /* $BABC: B0 */ nes_instruction_boundary(0xBABC, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BABF; }
label_BABE:;
    /* $BABE: 60 */ nes_instruction_boundary(0xBABE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BABF:;
    /* $BABF: A6 */ nes_instruction_boundary(0xBABF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BAC1:;
    /* $BAC1: A9 */ nes_instruction_boundary(0xBAC1, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_BAC3:;
    /* $BAC3: 8D */ nes_instruction_boundary(0xBAC3, 4); nes_write(0x6031, g_cpu.A);
label_BAC6:;
    /* $BAC6: A9 */ nes_instruction_boundary(0xBAC6, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_BAC8:;
    /* $BAC8: A0 */ nes_instruction_boundary(0xBAC8, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_BACA:;
    /* $BACA: 4C */ nes_instruction_boundary(0xBACA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BAD0:;
    /* $BAD0: 93 */ nes_instruction_boundary(0xBAD0, 6); /* ILLEGAL $93 — skip 2 */
label_BAD2:;
    /* $BAD2: 1D */ nes_instruction_boundary(0xBAD2, 4); g_cpu.A |= nes_read((0xA6E3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BAD5:;
    /* $BAD5: 6E */ nes_instruction_boundary(0xBAD5, 6); { uint16_t a=0xDDAD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BAD8:;
    /* $BAD8: 00 */ nes_instruction_boundary(0xBAD8, 7); nes_brk_executed(0xBAD8); return;
label_BAD9:;
    /* $BAD9: 18 */ nes_instruction_boundary(0xBAD9, 2); g_cpu.C = 0;
label_BADA:;
    /* $BADA: 69 */ nes_instruction_boundary(0xBADA, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_BADC:;
    /* $BADC: 95 */ nes_instruction_boundary(0xBADC, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_BADE:;
    /* $BADE: AD */ nes_instruction_boundary(0xBADE, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_BAE1:;
    /* $BAE1: 69 */ nes_instruction_boundary(0xBAE1, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_BAE3:;
    /* $BAE3: 95 */ nes_instruction_boundary(0xBAE3, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_BAE5:;
    /* $BAE5: AD */ nes_instruction_boundary(0xBAE5, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_BAE8:;
    /* $BAE8: 95 */ nes_instruction_boundary(0xBAE8, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_BAEA:;
    /* $BAEA: AD */ nes_instruction_boundary(0xBAEA, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_BAED:;
    /* $BAED: 95 */ nes_instruction_boundary(0xBAED, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_BAEF:;
    /* $BAEF: 60 */ nes_instruction_boundary(0xBAEF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BAF0:;
    /* $BAF0: 20 */ nes_instruction_boundary(0xBAF0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAF3:;
    /* $BAF3: 20 */ nes_instruction_boundary(0xBAF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAF6:;
    /* $BAF6: A0 */ nes_instruction_boundary(0xBAF6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BAF8:;
    /* $BAF8: 90 */ nes_instruction_boundary(0xBAF8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BAFB; }
label_BAFA:;
    /* $BAFA: C8 */ nes_instruction_boundary(0xBAFA, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BAFB:;
    /* $BAFB: A6 */ nes_instruction_boundary(0xBAFB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BAFD:;
    /* $BAFD: BD */ nes_instruction_boundary(0xBAFD, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB00:;
    /* $BB00: 18 */ nes_instruction_boundary(0xBB00, 2); g_cpu.C = 0;
label_BB01:;
    /* $BB01: 79 */ nes_instruction_boundary(0xBB01, 4); { uint8_t m=nes_read((0xBB28 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BB04:;
    /* $BB04: 9D */ nes_instruction_boundary(0xBB04, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB07:;
    /* $BB07: 90 */ nes_instruction_boundary(0xBB07, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BB0C; }
label_BB09:;
    /* $BB09: FE */ nes_instruction_boundary(0xBB09, 7); { uint16_t a=(0x6116 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB0C:;
    /* $BB0C: B9 */ nes_instruction_boundary(0xBB0C, 4); g_cpu.A = nes_read((0xBB2A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB0F:;
    /* $BB0F: 38 */ nes_instruction_boundary(0xBB0F, 2); g_cpu.C = 1;
label_BB10:;
    /* $BB10: FD */ nes_instruction_boundary(0xBB10, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BB13:;
    /* $BB13: B9 */ nes_instruction_boundary(0xBB13, 4); g_cpu.A = nes_read((0xBB2C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB16:;
    /* $BB16: FD */ nes_instruction_boundary(0xBB16, 4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BB19:;
    /* $BB19: B0 */ nes_instruction_boundary(0xBB19, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BB27; }
label_BB1B:;
    /* $BB1B: B9 */ nes_instruction_boundary(0xBB1B, 4); g_cpu.A = nes_read((0xBB2A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB1E:;
    /* $BB1E: 9D */ nes_instruction_boundary(0xBB1E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB21:;
    /* $BB21: B9 */ nes_instruction_boundary(0xBB21, 4); g_cpu.A = nes_read((0xBB2C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB24:;
    /* $BB24: 9D */ nes_instruction_boundary(0xBB24, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB27:;
    /* $BB27: 60 */ nes_instruction_boundary(0xBB27, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B383:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B391:; return;
label_B392:; return;
label_B394:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A5:; return;
label_B3A7:; return;
label_B3A9:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40B:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B415:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B443:; return;
label_B445:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B466:; return;
label_B468:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B484:; return;
label_B486:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B498:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EE:; return;
label_B4F1:; return;
label_B4F4:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B501:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B50A:; return;
label_B50B:; return;
label_B50D:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B517:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B534:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B567:; return;
label_B56A:; return;
label_B56C:; return;
label_B56E:; return;
label_B571:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58C:; return;
label_B58F:; return;
label_B592:; return;
label_B594:; return;
label_B596:; return;
label_B599:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C2:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E7:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B601:; return;
label_B602:; return;
label_B604:; return;
label_B607:; return;
label_B60A:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B612:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B619:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B628:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B636:; return;
label_B638:; return;
label_B63B:; return;
label_B63D:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B642:; return;
label_B644:; return;
label_B647:; return;
label_B64A:; return;
label_B64C:; return;
label_B64D:; return;
label_B650:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B65A:; return;
label_B65D:; return;
label_B65E:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66E:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B679:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B68B:; return;
label_B68D:; return;
label_B68E:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B697:; return;
label_B698:; return;
label_B69A:; return;
label_B69B:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C6:; return;
label_B711:; return;
label_B713:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71E:; return;
label_B721:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72E:; return;
label_B730:; return;
label_B732:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
label_B73F:; return;
label_B765:; return;
label_B767:; return;
label_B768:; return;
label_B76A:; return;
label_B76B:; return;
label_B76E:; return;
label_B770:; return;
label_B773:; return;
label_B774:; return;
label_B777:; return;
label_B779:; return;
label_B77B:; return;
label_B77D:; return;
label_B77E:; return;
label_B780:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78C:; return;
label_B78E:; return;
label_B791:; return;
label_B793:; return;
label_B795:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A6:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B4:; return;
label_B7B5:; return;
label_B7B6:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E6:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7ED:; return;
label_B7F0:; return;
label_B7F3:; return;
label_B7F4:; return;
label_B7F7:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B800:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B807:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B819:; return;
label_B81B:; return;
label_B81E:; return;
label_B85B:; return;
label_B85C:; return;
label_B85F:; return;
label_B861:; return;
label_B864:; return;
label_B918:; return;
label_B91A:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92F:; return;
label_B930:; return;
label_B933:; return;
label_B934:; return;
label_B937:; return;
label_B93A:; return;
label_B93C:; return;
label_B93E:; return;
label_B940:; return;
label_B942:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94B:; return;
label_B94D:; return;
label_B950:; return;
label_B951:; return;
label_B954:; return;
label_B956:; return;
label_B958:; return;
label_B95B:; return;
label_B95D:; return;
label_B960:; return;
label_B962:; return;
label_B964:; return;
label_B966:; return;
label_B968:; return;
label_B969:; return;
label_B96C:; return;
label_B96E:; return;
label_B971:; return;
label_B973:; return;
label_B975:; return;
label_B977:; return;
label_B978:; return;
label_B97B:; return;
label_B97D:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B987:; return;
label_B98A:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B992:; return;
label_B995:; return;
label_B997:; return;
label_B99A:; return;
label_B99C:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A6:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AC:; return;
label_B9AF:; return;
label_B9B1:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BB:; return;
label_B9BE:; return;
label_B9C0:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9C9:; return;
label_B9CA:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D0:; return;
label_B9D3:; return;
label_B9D4:; return;
label_B9D7:; return;
label_B9D9:; return;
label_B9DC:; return;
label_B9DF:; return;
label_B9E1:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9EC:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F3:; return;
label_B9F4:; return;
label_B9F7:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA06:; return;
label_BA08:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA11:; return;
label_BA12:; return;
label_BA13:; return;
label_BA15:; return;
label_BB28:; return;
label_BB2B:; return;
label_BB2C:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB30:; return;
label_BB32:; return;
label_BB35:; return;
label_BB38:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3C:; return;
label_BB3F:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4F:; return;
label_BB50:; return;
label_BB51:; return;
label_BB53:; return;
label_BB54:; return;
label_BB55:; return;
label_BB56:; return;
label_BB57:; return;
label_BB58:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB5E:; return;
label_BB5F:; return;
label_BB60:; return;
label_BB61:; return;
label_BB62:; return;
label_BB63:; return;
label_BB64:; return;
label_BB66:; return;
label_BB67:; return;
label_BB69:; return;
label_BB6A:; return;
label_BB6B:; return;
label_BB6C:; return;
label_BB6D:; return;
label_BB6F:; return;
label_BB71:; return;
label_BB72:; return;
label_BB74:; return;
label_BB75:; return;
label_BB77:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7B:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB80:; return;
label_BB81:; return;
label_BB83:; return;
label_BB84:; return;
label_BB85:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8A:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB90:; return;
label_BB91:; return;
label_BB93:; return;
label_BB94:; return;
label_BB95:; return;
label_BB96:; return;
label_BB98:; return;
label_BB99:; return;
label_BB9A:; return;
label_BB9B:; return;
label_BB9C:; return;
label_BB9D:; return;
label_BB9E:; return;
label_BB9F:; return;
label_BBA0:; return;
label_BBA1:; return;
label_BBA2:; return;
label_BBA5:; return;
label_BBA7:; return;
label_BBA8:; return;
label_BBA9:; return;
label_BBAA:; return;
label_BBAB:; return;
label_BBAD:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB4:; return;
label_BBB5:; return;
label_BBB7:; return;
label_BBB9:; return;
label_BBBA:; return;
label_BBBB:; return;
label_BBBC:; return;
label_BBBD:; return;
label_BBBE:; return;
label_BBBF:; return;
label_BBC0:; return;
label_BBC1:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCE:; return;
label_BBCF:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD6:; return;
label_BBD7:; return;
label_BBD8:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDD:; return;
label_BBDF:; return;
label_BBE0:; return;
label_BBE1:; return;
label_BBE2:; return;
label_BBE3:; return;
label_BBE4:; return;
label_BBE5:; return;
label_BBE6:; return;
label_BBE7:; return;
label_BBEA:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEE:; return;
label_BBEF:; return;
label_BBF0:; return;
label_BBF3:; return;
label_BBF5:; return;
label_BBF6:; return;
label_BBF7:; return;
label_BBF9:; return;
label_BBFA:; return;
label_BBFD:; return;
label_BBFE:; return;
label_BBFF:; return;
label_BC02:; return;
label_BC04:; return;
label_BC05:; return;
label_BC06:; return;
label_BC09:; return;
label_BC0B:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC10:; return;
label_BC11:; return;
label_BC12:; return;
label_BC14:; return;
label_BC17:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1A:; return;
label_BC1B:; return;
label_BC1D:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC22:; return;
label_BC23:; return;
label_BC24:; return;
label_BC25:; return;
label_BC26:; return;
label_BC27:; return;
label_BC28:; return;
label_BC29:; return;
label_BC2B:; return;
label_BC2C:; return;
label_BC2D:; return;
label_BC2F:; return;
label_BC30:; return;
label_BC31:; return;
label_BC32:; return;
label_BC34:; return;
label_BC35:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3D:; return;
label_BC3E:; return;
label_BC40:; return;
label_BC42:; return;
label_BC43:; return;
label_BC44:; return;
label_BC45:; return;
label_BC46:; return;
label_BC47:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4B:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC50:; return;
label_BC51:; return;
label_BC52:; return;
label_BC54:; return;
label_BC56:; return;
label_BC58:; return;
label_BC59:; return;
label_BC5A:; return;
label_BC5B:; return;
label_BC5C:; return;
label_BC5E:; return;
label_BC5F:; return;
label_BC61:; return;
label_BC62:; return;
label_BC63:; return;
label_BC65:; return;
label_BC66:; return;
label_BC67:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6B:; return;
label_BC6C:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC72:; return;
label_BC73:; return;
label_BC75:; return;
label_BC76:; return;
label_BC77:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC7F:; return;
label_BC81:; return;
label_BC82:; return;
label_BC83:; return;
label_BC85:; return;
label_BC86:; return;
label_BC87:; return;
label_BC89:; return;
label_BC8A:; return;
label_BC8B:; return;
label_BC8C:; return;
label_BC8E:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC91:; return;
label_BC92:; return;
label_BC93:; return;
label_BC94:; return;
label_BC95:; return;
label_BC96:; return;
label_BC97:; return;
label_BC98:; return;
label_BC99:; return;
label_BC9A:; return;
label_BC9B:; return;
label_BC9C:; return;
label_BC9D:; return;
label_BC9E:; return;
label_BC9F:; return;
label_BCA1:; return;
label_BCA3:; return;
label_BCA4:; return;
label_BCA6:; return;
label_BCA7:; return;
label_BCA9:; return;
label_BCAA:; return;
label_BCAB:; return;
label_BCAC:; return;
label_BCAE:; return;
label_BCB0:; return;
label_BCB3:; return;
label_BCB4:; return;
label_BCB5:; return;
label_BCB7:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBC:; return;
label_BCBF:; return;
label_BCC0:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC5:; return;
label_BCC6:; return;
label_BCC7:; return;
label_BCC9:; return;
label_BCCA:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCD:; return;
label_BCCF:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD3:; return;
label_BCD5:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCD9:; return;
label_BCDA:; return;
label_BCDB:; return;
label_BCDD:; return;
label_BCDE:; return;
label_BCDF:; return;
label_BCE0:; return;
label_BCE1:; return;
label_BCE2:; return;
label_BCE3:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE7:; return;
label_BCE8:; return;
label_BCE9:; return;
label_BCEA:; return;
label_BCEC:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF1:; return;
label_BCF2:; return;
label_BCF3:; return;
label_BCF4:; return;
label_BCF7:; return;
label_BCF8:; return;
label_BCF9:; return;
label_BCFA:; return;
label_BCFB:; return;
label_BCFC:; return;
label_BCFD:; return;
label_BCFE:; return;
label_BCFF:; return;
label_BD00:; return;
label_BD01:; return;
label_BD02:; return;
label_BD04:; return;
label_BD07:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0A:; return;
label_BD0B:; return;
label_BD0C:; return;
label_BD0D:; return;
label_BD0F:; return;
label_BD10:; return;
label_BD12:; return;
label_BD13:; return;
label_BD14:; return;
label_BD15:; return;
label_BD17:; return;
label_BD18:; return;
label_BD19:; return;
label_BD1A:; return;
label_BD1B:; return;
label_BD1C:; return;
label_BD1D:; return;
label_BD1E:; return;
label_BD20:; return;
label_BD21:; return;
label_BD22:; return;
label_BD24:; return;
label_BD26:; return;
label_BD27:; return;
label_BD28:; return;
label_BD29:; return;
label_BD2A:; return;
label_BD2B:; return;
label_BD2C:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD31:; return;
label_BD32:; return;
label_BD33:; return;
label_BD35:; return;
label_BD36:; return;
label_BD37:; return;
label_BD38:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3B:; return;
label_BD3C:; return;
label_BD3D:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD41:; return;
label_BD42:; return;
label_BD43:; return;
label_BD44:; return;
label_BD45:; return;
label_BD47:; return;
label_BD48:; return;
label_BD49:; return;
label_BD4B:; return;
label_BD4C:; return;
label_BD4E:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD52:; return;
label_BD54:; return;
label_BD56:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5A:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5D:; return;
label_BD5E:; return;
label_BD5F:; return;
label_BD61:; return;
label_BD62:; return;
label_BD64:; return;
label_BD66:; return;
label_BD67:; return;
label_BD68:; return;
label_BD69:; return;
label_BD6A:; return;
label_BD6B:; return;
label_BD6C:; return;
label_BD6E:; return;
label_BD6F:; return;
label_BD70:; return;
label_BD71:; return;
label_BD72:; return;
label_BD74:; return;
label_BD75:; return;
label_BD76:; return;
label_BD78:; return;
label_BD79:; return;
label_BD7B:; return;
label_BD7C:; return;
label_BD7E:; return;
label_BD80:; return;
label_BD81:; return;
label_BD82:; return;
label_BD83:; return;
label_BD84:; return;
label_BD86:; return;
label_BD87:; return;
label_BD88:; return;
label_BD8A:; return;
label_BD8B:; return;
label_BD8C:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD92:; return;
label_BD93:; return;
label_BD94:; return;
label_BD95:; return;
label_BD96:; return;
label_BD97:; return;
label_BD98:; return;
label_BD99:; return;
label_BD9A:; return;
label_BD9B:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BD9F:; return;
label_BDA0:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA3:; return;
label_BDA4:; return;
label_BDA5:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAB:; return;
label_BDAD:; return;
label_BDAF:; return;
label_BDB0:; return;
label_BDB1:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB5:; return;
label_BDB6:; return;
label_BDB7:; return;
label_BDB8:; return;
label_BDB9:; return;
label_BDBB:; return;
label_BDBC:; return;
label_BDBD:; return;
label_BDBF:; return;
label_BDC0:; return;
label_BDC1:; return;
label_BDC2:; return;
label_BDC4:; return;
label_BDC7:; return;
label_BDC9:; return;
label_BDCB:; return;
label_BDCC:; return;
label_BDCE:; return;
label_BDCF:; return;
label_BDD0:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDD9:; return;
label_BDDA:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE7:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDEB:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF3:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDF9:; return;
label_BDFA:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE03:; return;
label_BE04:; return;
label_BE05:; return;
label_BE06:; return;
label_BE08:; return;
label_BE0A:; return;
label_BE0B:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0F:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE16:; return;
label_BE19:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1D:; return;
label_BE1F:; return;
label_BE20:; return;
label_BE21:; return;
label_BE22:; return;
label_BE23:; return;
label_BE25:; return;
label_BE26:; return;
label_BE27:; return;
label_BE28:; return;
label_BE29:; return;
label_BE2A:; return;
label_BE2C:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE30:; return;
label_BE31:; return;
label_BE32:; return;
label_BE34:; return;
label_BE36:; return;
label_BE37:; return;
label_BE38:; return;
label_BE3A:; return;
label_BE3B:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE49:; return;
label_BE4A:; return;
label_BE4B:; return;
label_BE4C:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE53:; return;
label_BE54:; return;
label_BE55:; return;
label_BE56:; return;
label_BE57:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5B:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE61:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE66:; return;
label_BE67:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6C:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE70:; return;
label_BE71:; return;
label_BE72:; return;
label_BE73:; return;
label_BE74:; return;
label_BE75:; return;
label_BE76:; return;
label_BE77:; return;
label_BE78:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7B:; return;
label_BE7C:; return;
label_BE7D:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE82:; return;
label_BE83:; return;
label_BE84:; return;
label_BE85:; return;
label_BE87:; return;
label_BE89:; return;
label_BE8A:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8E:; return;
label_BE91:; return;
label_BE92:; return;
label_BE93:; return;
label_BE94:; return;
label_BE96:; return;
label_BE97:; return;
label_BE98:; return;
label_BE99:; return;
label_BE9A:; return;
label_BE9B:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA1:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA8:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAC:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB7:; return;
label_BEB8:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBD:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BECB:; return;
label_BECD:; return;
label_BECF:; return;
label_BED0:; return;
label_BED1:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED5:; return;
label_BED7:; return;
label_BED8:; return;
label_BEDB:; return;
label_BEDC:; return;
label_BEDD:; return;
label_BEDE:; return;
label_BEDF:; return;
label_BEE0:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE3:; return;
label_BEE4:; return;
label_BEE5:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEA:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF1:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF7:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF02:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF07:; return;
label_BF08:; return;
label_BF09:; return;
label_BF0A:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0D:; return;
label_BF0E:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF12:; return;
label_BF14:; return;
label_BF15:; return;
label_BF16:; return;
label_BF17:; return;
label_BF18:; return;
label_BF19:; return;
label_BF1A:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1F:; return;
label_BF20:; return;
label_BF21:; return;
label_BF23:; return;
label_BF25:; return;
label_BF26:; return;
label_BF27:; return;
label_BF28:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2D:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF31:; return;
label_BF32:; return;
label_BF34:; return;
label_BF36:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3D:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF41:; return;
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
label_BF51:; return;
label_BF52:; return;
label_BF53:; return;
label_BF54:; return;
label_BF55:; return;
label_BF57:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5A:; return;
label_BF5C:; return;
label_BF5D:; return;
label_BF5E:; return;
label_BF5F:; return;
label_BF60:; return;
label_BF61:; return;
label_BF62:; return;
label_BF63:; return;
label_BF64:; return;
label_BF67:; return;
label_BF68:; return;
label_BF69:; return;
label_BF6A:; return;
label_BF6B:; return;
label_BF6D:; return;
label_BF6E:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF74:; return;
label_BF76:; return;
label_BF77:; return;
label_BF78:; return;
label_BF79:; return;
label_BF7A:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7E:; return;
label_BF7F:; return;
label_BF80:; return;
label_BF81:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF86:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF96:; return;
label_BF97:; return;
label_BF99:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFAA:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB3:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBB:; return;
label_BFBD:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC6:; return;
label_BFC8:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCC:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD1:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE0:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE6:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF1:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFFA:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_C000:; return;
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
label_C0A0:; return;
label_C0A2:; return;
label_C0A3:; return;
label_C0A5:; return;
label_C0A7:; return;
label_C0A9:; return;
label_C0AB:; return;
label_C0AD:; return;
label_C0AF:; return;
label_C0B1:; return;
label_C0B3:; return;
label_C0B5:; return;
label_C0B7:; return;
label_C0B9:; return;
label_C0BB:; return;
label_C0BC:; return;
label_C0BD:; return;
label_C0BE:; return;
label_C0BF:; return;
label_C0C1:; return;
label_C0C2:; return;
label_C0C4:; return;
label_C0C5:; return;
label_C0C7:; return;
label_C0C8:; return;
label_C0CA:; return;
label_C0CB:; return;
label_C0CD:; return;
label_C0CE:; return;
label_C0CF:; return;
label_C0D0:; return;
label_C0D1:; return;
label_C0D2:; return;
label_C0D4:; return;
label_C0D6:; return;
label_C0D7:; return;
label_C0D8:; return;
label_C0DA:; return;
label_C0DC:; return;
label_C0DE:; return;
label_C0E0:; return;
label_C0E2:; return;
label_C0E4:; return;
label_C0E5:; return;
label_C0E7:; return;
label_C0E9:; return;
label_C0EA:; return;
label_C0EC:; return;
label_C0EE:; return;
label_C0EF:; return;
label_C0F1:; return;
label_C0F3:; return;
label_C0F4:; return;
label_C0F6:; return;
label_C0F8:; return;
label_C0F9:; return;
label_C0FB:; return;
label_C0FD:; return;
label_C0FF:; return;
label_C100:; return;
label_C101:; return;
label_C103:; return;
label_C104:; return;
label_C106:; return;
label_C108:; return;
label_C10B:; return;
label_C10D:; return;
label_C10F:; return;
label_C111:; return;
label_C112:; return;
}

void func_B289_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B289_b12");
#endif
    func_B289_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B708_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B708_b12");
#endif
    func_B289_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BAF0_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BAF0_b12");
#endif
    func_B289_b12_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B2E1_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E1_b12");
#endif
    func_B289_b12_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B2E9_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E9_b12");
#endif
    func_B289_b12_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B866_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B866_b12");
#endif
    func_B289_b12_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BA18_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA18_b12");
#endif
    func_B289_b12_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B7B7_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7B7_b12");
#endif
    func_B289_b12_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B6C9_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6C9_b12");
#endif
    func_B289_b12_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9200_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9200_b12");
#endif
label_9200:;
    /* $9200: 3E */ nes_instruction_boundary(0x9200, 7); { uint16_t a=(0x2087 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9203:;
    /* $9203: CD */ nes_instruction_boundary(0x9203, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9206:;
    /* $9206: 21 */ nes_instruction_boundary(0x9206, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9208:;
    /* $9208: 20 */ nes_instruction_boundary(0x9208, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x120A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9208, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_920B:;
    /* $920B: 90 */ nes_instruction_boundary(0x920B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9212; }
label_920D:;
    /* $920D: A2 */ nes_instruction_boundary(0x920D, 2); g_cpu.X = 0x57; FLAG_NZ(g_cpu.X);
label_920F:;
    /* $920F: 4C */ nes_instruction_boundary(0x920F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9212:;
    /* $9212: 20 */ nes_instruction_boundary(0x9212, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1214); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9212, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9215:;
    /* $9215: 90 */ nes_instruction_boundary(0x9215, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_921C; }
label_9217:;
    /* $9217: A2 */ nes_instruction_boundary(0x9217, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_9219:;
    /* $9219: 4C */ nes_instruction_boundary(0x9219, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_921C:;
    /* $921C: 20 */ nes_instruction_boundary(0x921C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x121E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x921C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_921F:;
    /* $921F: 90 */ nes_instruction_boundary(0x921F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9226; }
label_9221:;
    /* $9221: A2 */ nes_instruction_boundary(0x9221, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_9223:;
    /* $9223: 4C */ nes_instruction_boundary(0x9223, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9226:;
    /* $9226: 20 */ nes_instruction_boundary(0x9226, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1228); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9226, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9229:;
    /* $9229: 90 */ nes_instruction_boundary(0x9229, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9230; }
label_922B:;
    /* $922B: A2 */ nes_instruction_boundary(0x922B, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_922D:;
    /* $922D: 4C */ nes_instruction_boundary(0x922D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9230:;
    /* $9230: 20 */ nes_instruction_boundary(0x9230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9233:;
    /* $9233: 90 */ nes_instruction_boundary(0x9233, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_923A; }
label_9235:;
    /* $9235: A2 */ nes_instruction_boundary(0x9235, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9237:;
    /* $9237: 4C */ nes_instruction_boundary(0x9237, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_923A:;
    /* $923A: 4C */ nes_instruction_boundary(0x923A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_9292_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9292_b12");
#endif
label_9292:;
    /* $9292: 8A */ nes_instruction_boundary(0x9292, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9293:;
    /* $9293: 90 */ nes_instruction_boundary(0x9293, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_929A; }
label_9295:;
    /* $9295: A2 */ nes_instruction_boundary(0x9295, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9297:;
    /* $9297: 4C */ nes_instruction_boundary(0x9297, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_929A:;
    /* $929A: 4C */ nes_instruction_boundary(0x929A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_A6CC_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6CC_b12");
#endif
label_A6CC:;
    /* $A6CC: 50 */ nes_instruction_boundary(0xA6CC, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_A702; }
label_A6CE:;
    /* $A6CE: 06 */ nes_instruction_boundary(0xA6CE, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D0:;
    /* $A6D0: 50 */ nes_instruction_boundary(0xA6D0, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0700), 12); return; }
label_A6D2:;
    /* $A6D2: 06 */ nes_instruction_boundary(0xA6D2, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D4:;
    /* $A6D4: 50 */ nes_instruction_boundary(0xA6D4, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_A70A; }
label_A6D6:;
    /* $A6D6: 06 */ nes_instruction_boundary(0xA6D6, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D8:;
    /* $A6D8: 18 */ nes_instruction_boundary(0xA6D8, 2); g_cpu.C = 0;
label_A6D9:;
    /* $A6D9: B2 */ nes_instruction_boundary(0xA6D9, 2); /* ILLEGAL $B2 — skip 1 */
label_A6DA:;
    /* $A6DA: AA */ nes_instruction_boundary(0xA6DA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A6DB:;
    /* $A6DB: 18 */ nes_instruction_boundary(0xA6DB, 2); g_cpu.C = 0;
label_A6DC:;
    /* $A6DC: B2 */ nes_instruction_boundary(0xA6DC, 2); /* ILLEGAL $B2 — skip 1 */
label_A6DD:;
    /* $A6DD: AA */ nes_instruction_boundary(0xA6DD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A6DE:;
    /* $A6DE: 50 */ nes_instruction_boundary(0xA6DE, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_A712; }
label_A6E0:;
    /* $A6E0: 06 */ nes_instruction_boundary(0xA6E0, 5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6E2:;
    /* $A6E2: 50 */ nes_instruction_boundary(0xA6E2, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_A72D; }
label_A6E4:;
    /* $A6E4: 19 */ nes_instruction_boundary(0xA6E4, 4); g_cpu.A |= nes_read((0x00C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6E7:;
    /* $A6E7: FE */ nes_instruction_boundary(0xA6E7, 7); { uint16_t a=(0x00C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6EA:;
    /* $A6EA: FF */ nes_instruction_boundary(0xA6EA, 7); { uint16_t a=(0xC0C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6ED:;
    /* $A6ED: FF */ nes_instruction_boundary(0xA6ED, 7); { uint16_t a=(0x40C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6F0:;
    /* $A6F0: 00 */ nes_instruction_boundary(0xA6F0, 7); nes_brk_executed(0xA6F0); return;
label_A6F1:;
    /* $A6F1: C8 */ nes_instruction_boundary(0xA6F1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A6F2:;
    /* $A6F2: 00 */ nes_instruction_boundary(0xA6F2, 7); nes_brk_executed(0xA6F2); return;
label_A6F3:;
    /* $A6F3: 01 */ nes_instruction_boundary(0xA6F3, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A6F5:;
    /* $A6F5: 00 */ nes_instruction_boundary(0xA6F5, 7); nes_brk_executed(0xA6F5); return;
label_A6F6:;
    /* $A6F6: 02 */ nes_instruction_boundary(0xA6F6, 2); /* ILLEGAL $02 — skip 1 */
label_A6F7:;
    /* $A6F7: 38 */ nes_instruction_boundary(0xA6F7, 2); g_cpu.C = 1;
label_A6F8:;
    /* $A6F8: 06 */ nes_instruction_boundary(0xA6F8, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6FA:;
    /* $A6FA: 18 */ nes_instruction_boundary(0xA6FA, 2); g_cpu.C = 0;
label_A6FB:;
    /* $A6FB: 35 */ nes_instruction_boundary(0xA6FB, 4); g_cpu.A &= nes_read((0xA7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A6FD:;
    /* $A6FD: 01 */ nes_instruction_boundary(0xA6FD, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A6FF:;
    /* $A6FF: B0 */ nes_instruction_boundary(0xA6FF, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x06C1), 12); return; }
label_A701:;
    /* $A701: 00 */ nes_instruction_boundary(0xA701, 7); nes_brk_executed(0xA701); return;
label_A702:;
    /* $A702: C4 */ nes_instruction_boundary(0xA702, 3); { uint8_t m=nes_read(0xC0); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A704:;
    /* $A704: FE */ nes_instruction_boundary(0xA704, 7); { uint16_t a=(0x80C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A707:;
    /* $A707: FF */ nes_instruction_boundary(0xA707, 7); { uint16_t a=(0x80C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A70A:;
    /* $A70A: 00 */ nes_instruction_boundary(0xA70A, 7); nes_brk_executed(0xA70A); return;
label_A70B:;
    /* $A70B: C4 */ nes_instruction_boundary(0xA70B, 3); { uint8_t m=nes_read(0x40); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A70D:;
    /* $A70D: 01 */ nes_instruction_boundary(0xA70D, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A70F:;
    /* $A70F: 18 */ nes_instruction_boundary(0xA70F, 2); g_cpu.C = 0;
label_A710:;
    /* $A710: 35 */ nes_instruction_boundary(0xA710, 4); g_cpu.A &= nes_read((0xA7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A712:;
    /* $A712: 38 */ nes_instruction_boundary(0xA712, 2); g_cpu.C = 1;
label_A713:;
    /* $A713: 06 */ nes_instruction_boundary(0xA713, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A715:;
    /* $A715: B0 */ nes_instruction_boundary(0xA715, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A717; }
label_A717:;
    /* $A717: FE */ nes_instruction_boundary(0xA717, 7); { uint16_t a=(0x4818 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A71A:;
    /* $A71A: A7 */ nes_instruction_boundary(0xA71A, 3); g_cpu.A = g_cpu.X = nes_read(0xB0); FLAG_NZ(g_cpu.A);
label_A71C:;
    /* $A71C: 00 */ nes_instruction_boundary(0xA71C, 7); nes_brk_executed(0xA71C); return;
label_A71D:;
    /* $A71D: 02 */ nes_instruction_boundary(0xA71D, 2); /* ILLEGAL $02 — skip 1 */
label_A71E:;
    /* $A71E: 18 */ nes_instruction_boundary(0xA71E, 2); g_cpu.C = 0;
label_A71F:;
    /* $A71F: 48 */ nes_instruction_boundary(0xA71F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A720:;
    /* $A720: A7 */ nes_instruction_boundary(0xA720, 3); g_cpu.A = g_cpu.X = nes_read(0xB8); FLAG_NZ(g_cpu.A);
label_A722:;
    /* $A722: 40 */ nes_instruction_boundary(0xA722, 6); /* RTI */ g_rti_source = 0xA722; g_rti_bank = 12; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A723:;
    /* $A723: 01 */ nes_instruction_boundary(0xA723, 6); g_cpu.A |= nes_read(nes_read16zp((0xB8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A725:;
    /* $A725: 80 */ nes_instruction_boundary(0xA725, 2); /* NOP */
label_A727:;
    /* $A727: B8 */ nes_instruction_boundary(0xA727, 2); g_cpu.V = 0;
label_A728:;
    /* $A728: 40 */ nes_instruction_boundary(0xA728, 6); /* RTI */ g_rti_source = 0xA728; g_rti_bank = 12; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A729:;
    /* $A729: 00 */ nes_instruction_boundary(0xA729, 7); nes_brk_executed(0xA729); return;
label_A72A:;
    /* $A72A: B8 */ nes_instruction_boundary(0xA72A, 2); g_cpu.V = 0;
label_A72B:;
    /* $A72B: C0 */ nes_instruction_boundary(0xA72B, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_A72D:;
    /* $A72D: B8 */ nes_instruction_boundary(0xA72D, 2); g_cpu.V = 0;
label_A72E:;
    /* $A72E: 80 */ nes_instruction_boundary(0xA72E, 2); /* NOP */
label_A730:;
    /* $A730: B8 */ nes_instruction_boundary(0xA730, 2); g_cpu.V = 0;
label_A731:;
    /* $A731: C0 */ nes_instruction_boundary(0xA731, 2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A733:;
    /* $A733: 38 */ nes_instruction_boundary(0xA733, 2); g_cpu.C = 1;
label_A734:;
    /* $A734: 0C */ nes_instruction_boundary(0xA734, 4); (void)nes_read(0x40B0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A737:;
    /* $A737: FF */ nes_instruction_boundary(0xA737, 7); { uint16_t a=(0xC0C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A73A:;
    /* $A73A: FE */ nes_instruction_boundary(0xA73A, 7); { uint16_t a=(0x80C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A73D:;
    /* $A73D: FF */ nes_instruction_boundary(0xA73D, 7); { uint16_t a=(0x80C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A740:;
    /* $A740: 00 */ nes_instruction_boundary(0xA740, 7); nes_brk_executed(0xA740); return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A74A:; return;
label_A74D:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75B:; return;
label_A75C:; return;
label_A75F:; return;
label_A760:; return;
label_A763:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77D:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78D:; return;
label_A78F:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A798:; return;
label_A799:; return;
label_A79A:; return;
label_A79B:; return;
label_A79D:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7E1:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A802:; return;
label_A805:; return;
label_A808:; return;
label_A80B:; return;
label_A80E:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81B:; return;
label_A81C:; return;
label_A81D:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A826:; return;
label_A828:; return;
label_A829:; return;
label_A82A:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A835:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83E:; return;
label_A840:; return;
label_A842:; return;
label_A844:; return;
label_A847:; return;
label_A84A:; return;
label_A84D:; return;
label_A84E:; return;
label_A850:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A858:; return;
label_A85A:; return;
label_A85B:; return;
label_A85D:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A872:; return;
label_A875:; return;
label_A877:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A880:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A888:; return;
label_A88B:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A891:; return;
label_A892:; return;
label_A893:; return;
label_A894:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89A:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DA:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F5:; return;
label_A8F7:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FF:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A907:; return;
label_A90A:; return;
label_A90D:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91F:; return;
label_A922:; return;
label_A925:; return;
label_A927:; return;
label_A928:; return;
label_A929:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A931:; return;
label_A934:; return;
label_A936:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A949:; return;
label_A94A:; return;
label_A94C:; return;
label_A94F:; return;
label_A951:; return;
label_A952:; return;
label_A953:; return;
label_A954:; return;
label_A956:; return;
label_A959:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A979:; return;
label_A97B:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A985:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA13:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA31:; return;
label_AA32:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA45:; return;
label_AA46:; return;
label_AA47:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA76:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA92:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB13:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB56:; return;
label_AB57:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB62:; return;
label_AB65:; return;
label_AB67:; return;
label_AB6A:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC13:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC47:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC64:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC77:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC86:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD03:; return;
label_AD04:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD14:; return;
label_AD15:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD72:; return;
label_AD74:; return;
label_AD75:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD88:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD92:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA1:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADBA:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE5:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE13:; return;
label_AE14:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2A:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE53:; return;
label_AE56:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE62:; return;
label_AE65:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7E:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE96:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA0:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBA:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC5:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECB:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF24:; return;
label_AF27:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF32:; return;
label_AF34:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF75:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF95:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD2:; return;
label_AFD3:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEB:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B001:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00B:; return;
label_B00C:; return;
label_B00D:; return;
label_B010:; return;
label_B013:; return;
label_B014:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01E:; return;
label_B021:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02B:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05E:; return;
label_B061:; return;
label_B063:; return;
label_B066:; return;
label_B068:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B084:; return;
label_B087:; return;
label_B08A:; return;
label_B08D:; return;
label_B090:; return;
label_B093:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BF:; return;
label_B0C0:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E7:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F2:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F8:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B100:; return;
label_B101:; return;
label_B102:; return;
label_B103:; return;
label_B104:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10F:; return;
label_B110:; return;
label_B113:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B121:; return;
label_B122:; return;
label_B125:; return;
label_B126:; return;
label_B129:; return;
label_B12B:; return;
label_B12E:; return;
label_B130:; return;
label_B131:; return;
label_B133:; return;
label_B135:; return;
label_B138:; return;
label_B13B:; return;
label_B13D:; return;
label_B13E:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B144:; return;
label_B147:; return;
label_B14A:; return;
label_B14C:; return;
label_B14E:; return;
label_B14F:; return;
label_B151:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15F:; return;
label_B161:; return;
label_B163:; return;
label_B166:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B176:; return;
label_B179:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B184:; return;
label_B187:; return;
label_B18A:; return;
label_B18B:; return;
label_B18E:; return;
label_B191:; return;
label_B193:; return;
label_B195:; return;
label_B198:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AB:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BD:; return;
label_B1BE:; return;
label_B1BF:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CB:; return;
label_B1CE:; return;
label_B1CF:; return;
label_B1D0:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E3:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1E8:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B202:; return;
label_B204:; return;
label_B206:; return;
label_B209:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B213:; return;
label_B215:; return;
label_B216:; return;
label_B219:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B222:; return;
label_B224:; return;
label_B225:; return;
label_B227:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B238:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B241:; return;
label_B242:; return;
label_B243:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24B:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B257:; return;
label_B258:; return;
label_B259:; return;
label_B25A:; return;
label_B25B:; return;
label_B25C:; return;
label_B25D:; return;
label_B25F:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B272:; return;
label_B275:; return;
label_B277:; return;
label_B279:; return;
label_B27A:; return;
label_B27B:; return;
label_B27D:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B286:; return;
label_B288:; return;
label_B28B:; return;
label_B28E:; return;
label_B290:; return;
label_B292:; return;
label_B293:; return;
label_B296:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B29F:; return;
label_B2A2:; return;
label_B2A3:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AA:; return;
label_B2AC:; return;
label_B2AF:; return;
label_B2B2:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C3:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CB:; return;
label_B2CC:; return;
label_B2CE:; return;
label_B2D1:; return;
label_B2D4:; return;
label_B2D6:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E8:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2FC:; return;
label_B2FD:; return;
label_B300:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B310:; return;
label_B312:; return;
label_B314:; return;
label_B316:; return;
label_B318:; return;
label_B31A:; return;
label_B31C:; return;
label_B31E:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B328:; return;
label_B32B:; return;
label_B32D:; return;
label_B32E:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B338:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B340:; return;
label_B342:; return;
label_B345:; return;
label_B348:; return;
label_B34B:; return;
label_B34E:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B358:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B362:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36C:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B383:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B391:; return;
label_B392:; return;
label_B394:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A5:; return;
label_B3A7:; return;
label_B3A9:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40B:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B415:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B443:; return;
label_B445:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B466:; return;
label_B468:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B484:; return;
label_B486:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B498:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A9:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EE:; return;
label_B4F1:; return;
label_B4F4:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B501:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B50A:; return;
label_B50B:; return;
label_B50D:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B517:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B534:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B567:; return;
label_B56A:; return;
label_B56C:; return;
label_B56E:; return;
label_B571:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B585:; return;
label_B588:; return;
label_B58A:; return;
label_B58C:; return;
label_B58F:; return;
label_B592:; return;
label_B594:; return;
label_B596:; return;
label_B599:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C2:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E4:; return;
label_B5E7:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B601:; return;
label_B602:; return;
label_B604:; return;
label_B607:; return;
label_B60A:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B612:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B619:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B628:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B636:; return;
label_B638:; return;
label_B63B:; return;
label_B63D:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B642:; return;
label_B644:; return;
label_B647:; return;
label_B64A:; return;
label_B64C:; return;
label_B64D:; return;
label_B650:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B65A:; return;
label_B65D:; return;
label_B65E:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66E:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B679:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B68B:; return;
label_B68D:; return;
label_B68E:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B697:; return;
label_B698:; return;
label_B69A:; return;
label_B69B:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C6:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DB:; return;
label_B6DE:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F4:; return;
label_B6F6:; return;
label_B6F8:; return;
label_B6FB:; return;
label_B6FE:; return;
label_B700:; return;
label_B702:; return;
label_B705:; return;
label_B708:; return;
label_B70A:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B713:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71E:; return;
label_B721:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72E:; return;
label_B730:; return;
label_B732:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
}

void func_8C12_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8C9A;
        case 2: goto label_8CBE;
    }
label_8C12:;
    /* $8C12: 08 */ nes_instruction_boundary(0x8C12, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C13:;
    /* $8C13: 66 */ nes_instruction_boundary(0x8C13, 5); { uint16_t a=0xAC; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C15:;
    /* $8C15: 18 */ nes_instruction_boundary(0x8C15, 2); g_cpu.C = 0;
label_8C16:;
    /* $8C16: D0 */ nes_instruction_boundary(0x8C16, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0C28), 12); return; }
label_8C18:;
    /* $8C18: 87 */ nes_instruction_boundary(0x8C18, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8C1A:;
    /* $8C1A: 04 */ nes_instruction_boundary(0x8C1A, 3); (void)nes_read(0x98); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C1C:;
    /* $8C1C: 01 */ nes_instruction_boundary(0x8C1C, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C1E:;
    /* $8C1E: D2 */ nes_instruction_boundary(0x8C1E, 2); /* ILLEGAL $D2 — skip 1 */
label_8C1F:;
    /* $8C1F: DC */ nes_instruction_boundary(0x8C1F, 4); (void)nes_read((0x1C8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C22:;
    /* $8C22: 92 */ nes_instruction_boundary(0x8C22, 2); /* ILLEGAL $92 — skip 1 */
label_8C23:;
    /* $8C23: 92 */ nes_instruction_boundary(0x8C23, 2); /* ILLEGAL $92 — skip 1 */
label_8C24:;
    /* $8C24: 02 */ nes_instruction_boundary(0x8C24, 2); /* ILLEGAL $02 — skip 1 */
label_8C25:;
    /* $8C25: 11 */ nes_instruction_boundary(0x8C25, 5); g_cpu.A |= nes_read((nes_read16zp(0xE0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C27:;
    /* $8C27: 05 */ nes_instruction_boundary(0x8C27, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8C29:;
    /* $8C29: 08 */ nes_instruction_boundary(0x8C29, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C2A:;
    /* $8C2A: 9A */ nes_instruction_boundary(0x8C2A, 2); g_cpu.S = g_cpu.X;
label_8C2B:;
    /* $8C2B: AC */ nes_instruction_boundary(0x8C2B, 4); g_cpu.Y = nes_read(0xD018); FLAG_NZ(g_cpu.Y);
label_8C2E:;
    /* $8C2E: 10 */ nes_instruction_boundary(0x8C2E, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB7), 12); return; }
label_8C30:;
    /* $8C30: 80 */ nes_instruction_boundary(0x8C30, 2); /* NOP */
label_8C32:;
    /* $8C32: 94 */ nes_instruction_boundary(0x8C32, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8C34:;
    /* $8C34: 94 */ nes_instruction_boundary(0x8C34, 4); nes_write((0x03 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8C36:;
    /* $8C36: D9 */ nes_instruction_boundary(0x8C36, 4); { uint8_t m=nes_read((0x14B2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C39:;
    /* $8C39: D0 */ nes_instruction_boundary(0x8C39, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8C86; }
label_8C3B:;
    /* $8C3B: DE */ nes_instruction_boundary(0x8C3B, 7); { uint16_t a=(0xD040 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C3E:;
    /* $8C3E: 52 */ nes_instruction_boundary(0x8C3E, 2); /* ILLEGAL $52 — skip 1 */
label_8C3F:;
    /* $8C3F: 99 */ nes_instruction_boundary(0x8C3F, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8C42:;
    /* $8C42: 0C */ nes_instruction_boundary(0x8C42, 4); (void)nes_read(0xD000); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C45:;
    /* $8C45: B6 */ nes_instruction_boundary(0x8C45, 4); g_cpu.X = nes_read((0x9D + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8C47:;
    /* $8C47: 17 */ nes_instruction_boundary(0x8C47, 6); { uint16_t a=(0x4F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C49:;
    /* $8C49: AC */ nes_instruction_boundary(0x8C49, 4); g_cpu.Y = nes_read(0x10D0); FLAG_NZ(g_cpu.Y);
label_8C4C:;
    /* $8C4C: 87 */ nes_instruction_boundary(0x8C4C, 3); nes_write(0x80, g_cpu.A & g_cpu.X); /* SAX */
label_8C4E:;
    /* $8C4E: 01 */ nes_instruction_boundary(0x8C4E, 6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C50:;
    /* $8C50: F0 */ nes_instruction_boundary(0x8C50, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0C57), 12); return; }
label_8C52:;
    /* $8C52: 19 */ nes_instruction_boundary(0x8C52, 4); g_cpu.A |= nes_read((0xBED0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C55:;
    /* $8C55: AC */ nes_instruction_boundary(0x8C55, 4); g_cpu.Y = nes_read(0xD903); FLAG_NZ(g_cpu.Y);
label_8C58:;
    /* $8C58: B2 */ nes_instruction_boundary(0x8C58, 2); /* ILLEGAL $B2 — skip 1 */
label_8C59:;
    /* $8C59: 14 */ nes_instruction_boundary(0x8C59, 4); (void)nes_read((0x20 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5B:;
    /* $8C5B: CD */ nes_instruction_boundary(0x8C5B, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C5E:;
    /* $8C5E: 21 */ nes_instruction_boundary(0x8C5E, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C60:;
    /* $8C60: 20 */ nes_instruction_boundary(0x8C60, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C63:;
    /* $8C63: 4C */ nes_instruction_boundary(0x8C63, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
label_8C86:;
    /* $8C86: 90 */ nes_instruction_boundary(0x8C86, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C8D; }
label_8C88:;
    /* $8C88: A2 */ nes_instruction_boundary(0x8C88, 2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_8C8A:;
    /* $8C8A: 4C */ nes_instruction_boundary(0x8C8A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8C8D:;
    /* $8C8D: 20 */ nes_instruction_boundary(0x8C8D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C8D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C90:;
    /* $8C90: 90 */ nes_instruction_boundary(0x8C90, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C97; }
label_8C92:;
    /* $8C92: A2 */ nes_instruction_boundary(0x8C92, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_8C94:;
    /* $8C94: 4C */ nes_instruction_boundary(0x8C94, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8C97:;
    /* $8C97: 4C */ nes_instruction_boundary(0x8C97, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
label_8C9A:;
    /* $8C9A: A0 */ nes_instruction_boundary(0x8C9A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8C9C:;
    /* $8C9C: 20 */ nes_instruction_boundary(0x8C9C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C9C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9F:;
    /* $8C9F: 20 */ nes_instruction_boundary(0x8C9F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C9F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CA2:;
    /* $8CA2: 20 */ nes_instruction_boundary(0x8CA2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CA2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CA5:;
    /* $8CA5: 20 */ nes_instruction_boundary(0x8CA5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CA5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CA8:;
    /* $8CA8: 20 */ nes_instruction_boundary(0x8CA8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CAA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CA8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CAB:;
    /* $8CAB: 4C */ nes_instruction_boundary(0x8CAB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
label_8CBE:;
    /* $8CBE: A2 */ nes_instruction_boundary(0x8CBE, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8CC0:;
    /* $8CC0: BD */ nes_instruction_boundary(0x8CC0, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CC3:;
    /* $8CC3: C9 */ nes_instruction_boundary(0x8CC3, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8CC5:;
    /* $8CC5: D0 */ nes_instruction_boundary(0x8CC5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CD1; }
label_8CC7:;
    /* $8CC7: BD */ nes_instruction_boundary(0x8CC7, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CCA:;
    /* $8CCA: C9 */ nes_instruction_boundary(0x8CCA, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_8CCC:;
    /* $8CCC: D0 */ nes_instruction_boundary(0x8CCC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CD1; }
label_8CCE:;
    /* $8CCE: 20 */ nes_instruction_boundary(0x8CCE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CCE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD1:;
    /* $8CD1: E8 */ nes_instruction_boundary(0x8CD1, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8CD2:;
    /* $8CD2: E0 */ nes_instruction_boundary(0x8CD2, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8CD4:;
    /* $8CD4: 90 */ nes_instruction_boundary(0x8CD4, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8CC0, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CC0;
    }
label_8CD6:;
    /* $8CD6: 60 */ nes_instruction_boundary(0x8CD6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CAE:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBA:; return;
label_8CBB:; return;
label_8CBC:; return;
label_8CD7:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDB:; return;
label_8CDD:; return;
label_8CDF:; return;
label_8CE1:; return;
label_8CE4:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEB:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF1:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D03:; return;
label_8D06:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0D:; return;
label_8D10:; return;
label_8D12:; return;
label_8D14:; return;
label_8D17:; return;
label_8D1A:; return;
label_8D1C:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D39:; return;
label_8D3C:; return;
label_8D3F:; return;
label_8D42:; return;
label_8D45:; return;
label_8D47:; return;
label_8D48:; return;
label_8D49:; return;
label_8D4B:; return;
label_8D4C:; return;
label_8D4D:; return;
label_8D50:; return;
label_8D52:; return;
label_8D54:; return;
label_8D56:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5E:; return;
label_8D61:; return;
label_8D64:; return;
label_8D66:; return;
label_8D67:; return;
label_8D6A:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D73:; return;
label_8D75:; return;
label_8D77:; return;
label_8D78:; return;
label_8D7A:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D85:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8D:; return;
label_8D90:; return;
label_8D93:; return;
label_8D96:; return;
label_8D98:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9E:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA3:; return;
label_8DA6:; return;
label_8DA9:; return;
label_8DAA:; return;
label_8DAD:; return;
label_8DB0:; return;
label_8DB3:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC8:; return;
label_8DCA:; return;
label_8DCB:; return;
label_8DCD:; return;
label_8DCE:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD5:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDC:; return;
label_8DDE:; return;
label_8DE0:; return;
label_8DE2:; return;
label_8DE4:; return;
label_8DE6:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8DF4:; return;
label_8DF6:; return;
label_8DF8:; return;
label_8DFA:; return;
label_8DFC:; return;
label_8DFE:; return;
label_8E00:; return;
label_8E03:; return;
label_8E04:; return;
label_8E06:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0E:; return;
label_8E11:; return;
label_8E13:; return;
label_8E16:; return;
label_8E18:; return;
label_8E19:; return;
label_8E1A:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E21:; return;
label_8E24:; return;
label_8E27:; return;
label_8E29:; return;
label_8E2C:; return;
label_8E2E:; return;
label_8E2F:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E37:; return;
label_8E3A:; return;
label_8E3D:; return;
label_8E40:; return;
label_8E41:; return;
label_8E44:; return;
label_8E47:; return;
label_8E4A:; return;
label_8E4D:; return;
label_8E50:; return;
label_8E53:; return;
label_8E54:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E60:; return;
label_8E63:; return;
label_8E64:; return;
label_8E65:; return;
label_8E67:; return;
label_8E68:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E73:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7A:; return;
label_8E7C:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E7F:; return;
label_8E81:; return;
label_8E84:; return;
label_8E85:; return;
label_8E88:; return;
label_8E8B:; return;
label_8E8E:; return;
label_8E91:; return;
label_8E94:; return;
label_8E97:; return;
label_8E9A:; return;
label_8E9D:; return;
label_8E9F:; return;
label_8EA1:; return;
label_8EA3:; return;
label_8EA5:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAE:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC2:; return;
label_8EC4:; return;
label_8EC7:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ECF:; return;
label_8ED1:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8ED9:; return;
label_8EDB:; return;
label_8EDE:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EE9:; return;
label_8EEB:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF6:; return;
label_8EF9:; return;
label_8EFC:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F02:; return;
label_8F04:; return;
label_8F05:; return;
label_8F06:; return;
label_8F08:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F10:; return;
label_8F12:; return;
label_8F13:; return;
label_8F14:; return;
label_8F16:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F22:; return;
label_8F25:; return;
label_8F28:; return;
label_8F2B:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F38:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F6F:; return;
label_8F70:; return;
label_8F72:; return;
label_8F75:; return;
label_8F77:; return;
label_8F78:; return;
label_8F79:; return;
label_8F7B:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F88:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F94:; return;
label_8F96:; return;
label_8F99:; return;
label_8F9C:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA3:; return;
label_8FA6:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAD:; return;
label_8FB0:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBC:; return;
label_8FBE:; return;
label_8FC1:; return;
label_8FC4:; return;
label_8FC6:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD5:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDC:; return;
label_8FDD:; return;
label_8FDF:; return;
label_8FE2:; return;
label_8FE3:; return;
label_8FE4:; return;
label_8FE7:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FEF:; return;
label_8FF1:; return;
label_8FF3:; return;
label_8FF6:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFA:; return;
label_8FFB:; return;
label_8FFC:; return;
label_8FFE:; return;
label_9000:; return;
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
label_9026:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9031:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903B:; return;
label_903E:; return;
label_9041:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905F:; return;
label_9061:; return;
label_9063:; return;
label_9066:; return;
label_9068:; return;
label_906A:; return;
label_906C:; return;
label_906E:; return;
label_9071:; return;
label_9073:; return;
label_9075:; return;
label_9077:; return;
label_907A:; return;
label_907D:; return;
label_907F:; return;
label_9081:; return;
label_9084:; return;
label_9087:; return;
label_9089:; return;
label_908B:; return;
label_908E:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909F:; return;
label_90A2:; return;
label_90A5:; return;
label_90A7:; return;
label_90A9:; return;
label_90AC:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B9:; return;
label_90BB:; return;
label_90BD:; return;
label_90C0:; return;
label_90C3:; return;
label_90C5:; return;
label_90C7:; return;
label_90CA:; return;
label_90CD:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D7:; return;
label_90D9:; return;
label_90DB:; return;
label_90DE:; return;
label_90E1:; return;
label_90E3:; return;
label_90E6:; return;
label_90E7:; return;
label_90EA:; return;
label_90EC:; return;
label_90EE:; return;
label_90F0:; return;
label_90F1:; return;
label_90F4:; return;
label_90F5:; return;
label_90F6:; return;
label_90F8:; return;
label_90F9:; return;
label_90FC:; return;
label_90FE:; return;
label_9100:; return;
label_9103:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910D:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_911A:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9128:; return;
label_912B:; return;
label_912E:; return;
label_9130:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913F:; return;
label_9142:; return;
label_9144:; return;
label_9146:; return;
label_9149:; return;
label_914C:; return;
label_914E:; return;
label_9150:; return;
label_9153:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915D:; return;
label_9160:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9169:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9171:; return;
label_9172:; return;
label_9175:; return;
label_9177:; return;
label_9179:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9184:; return;
label_9187:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9191:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9199:; return;
label_919C:; return;
label_919F:; return;
label_91A1:; return;
label_91A3:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B5:; return;
label_91B7:; return;
label_91BA:; return;
label_91BD:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C4:; return;
label_91C5:; return;
label_91C7:; return;
label_91C8:; return;
label_91CA:; return;
label_91CC:; return;
label_91CF:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D7:; return;
label_91D9:; return;
label_91DA:; return;
label_91DC:; return;
label_91DD:; return;
label_91DF:; return;
label_91E2:; return;
label_91E5:; return;
label_91E8:; return;
label_91E9:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F1:; return;
label_91F3:; return;
label_91F6:; return;
label_91F9:; return;
label_91FC:; return;
label_91FF:; return;
label_9202:; return;
label_9205:; return;
label_9208:; return;
label_920B:; return;
label_920D:; return;
label_920F:; return;
label_9212:; return;
label_9215:; return;
label_9217:; return;
label_9219:; return;
label_921C:; return;
label_921F:; return;
label_9221:; return;
label_9223:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_9230:; return;
label_9233:; return;
label_9235:; return;
label_9237:; return;
label_923A:; return;
label_923D:; return;
label_923F:; return;
label_9241:; return;
label_9242:; return;
label_9243:; return;
label_9244:; return;
label_9245:; return;
label_9246:; return;
label_9247:; return;
label_9249:; return;
label_924C:; return;
label_924E:; return;
label_9250:; return;
label_9253:; return;
label_9256:; return;
label_9258:; return;
label_925A:; return;
label_925D:; return;
label_9260:; return;
label_9263:; return;
label_9266:; return;
label_9269:; return;
label_926C:; return;
label_926F:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9279:; return;
label_927C:; return;
label_927F:; return;
label_9281:; return;
label_9283:; return;
label_9286:; return;
label_9289:; return;
label_928B:; return;
label_928D:; return;
label_9290:; return;
label_9293:; return;
label_9295:; return;
label_9297:; return;
label_929A:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A3:; return;
label_92A5:; return;
label_92A7:; return;
label_92A9:; return;
label_92AC:; return;
label_92AE:; return;
label_92AF:; return;
label_92B0:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B8:; return;
label_92BA:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C9:; return;
label_92CC:; return;
label_92CD:; return;
label_92CE:; return;
label_92D0:; return;
label_92D3:; return;
label_92D5:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DF:; return;
label_92E2:; return;
label_92E4:; return;
label_92E7:; return;
label_92E9:; return;
label_92EC:; return;
label_92EF:; return;
label_92F2:; return;
label_92F5:; return;
label_92F8:; return;
label_92FB:; return;
label_92FE:; return;
label_9300:; return;
label_9302:; return;
label_9305:; return;
label_931B:; return;
label_931C:; return;
label_931D:; return;
label_931E:; return;
label_9320:; return;
label_9323:; return;
label_9325:; return;
label_9327:; return;
label_9329:; return;
label_932B:; return;
label_932C:; return;
label_932D:; return;
label_932E:; return;
label_9330:; return;
label_9332:; return;
label_9334:; return;
label_9335:; return;
label_9336:; return;
label_9338:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9345:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934D:; return;
label_934F:; return;
label_9351:; return;
label_9352:; return;
label_9354:; return;
label_9356:; return;
label_9359:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936B:; return;
label_936D:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9375:; return;
label_9377:; return;
label_937A:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9382:; return;
label_9383:; return;
label_9385:; return;
label_9388:; return;
label_9389:; return;
label_938B:; return;
label_938C:; return;
label_938F:; return;
label_9391:; return;
label_9394:; return;
label_9396:; return;
label_9398:; return;
label_939A:; return;
label_939D:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A6:; return;
label_93A9:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B0:; return;
label_93B2:; return;
label_93B5:; return;
label_93B7:; return;
label_93B8:; return;
label_93BA:; return;
label_93BD:; return;
label_93BE:; return;
label_93BF:; return;
label_93C2:; return;
label_93C4:; return;
label_93C7:; return;
label_93CA:; return;
label_93CD:; return;
label_93D0:; return;
label_93D2:; return;
label_93D5:; return;
label_93D6:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93E0:; return;
label_93E3:; return;
label_93E5:; return;
label_93E6:; return;
label_93E8:; return;
label_93EA:; return;
label_93F4:; return;
label_93F6:; return;
label_93F9:; return;
label_93FB:; return;
label_93FD:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9407:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9413:; return;
label_9416:; return;
label_9417:; return;
label_941A:; return;
label_941B:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9424:; return;
label_9427:; return;
label_942A:; return;
label_942D:; return;
label_9430:; return;
label_9433:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943C:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944E:; return;
label_9450:; return;
label_9452:; return;
label_9454:; return;
label_9455:; return;
label_9456:; return;
label_9457:; return;
label_9458:; return;
label_945A:; return;
label_945B:; return;
label_945E:; return;
label_9461:; return;
label_9464:; return;
label_9467:; return;
label_9469:; return;
label_946C:; return;
label_946D:; return;
label_9470:; return;
label_9471:; return;
label_9473:; return;
label_9476:; return;
label_9478:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9481:; return;
label_9482:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948B:; return;
label_948E:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_949F:; return;
label_94A1:; return;
label_94A3:; return;
label_94A5:; return;
label_94A7:; return;
label_94A9:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B3:; return;
label_94B5:; return;
label_94B7:; return;
label_94BA:; return;
label_94BC:; return;
label_94BD:; return;
label_94BF:; return;
label_94C0:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C8:; return;
label_94C9:; return;
label_94CC:; return;
label_94CF:; return;
label_94D1:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9502:; return;
label_9505:; return;
label_9508:; return;
label_950A:; return;
label_950C:; return;
label_950F:; return;
label_9512:; return;
label_9514:; return;
label_9516:; return;
label_9517:; return;
label_951A:; return;
label_951B:; return;
label_951C:; return;
label_951E:; return;
label_9520:; return;
label_9523:; return;
label_9525:; return;
label_9527:; return;
label_9529:; return;
label_952B:; return;
label_952D:; return;
label_952F:; return;
label_9531:; return;
label_9533:; return;
label_9535:; return;
label_9537:; return;
label_953A:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9542:; return;
label_9545:; return;
label_9547:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_954F:; return;
label_9551:; return;
label_9553:; return;
label_9556:; return;
label_9557:; return;
label_9558:; return;
label_955A:; return;
label_955B:; return;
label_955D:; return;
label_9560:; return;
label_9563:; return;
label_9566:; return;
label_9569:; return;
label_956B:; return;
label_956D:; return;
label_9570:; return;
label_9573:; return;
label_9575:; return;
label_9577:; return;
label_957A:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958E:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9598:; return;
label_959B:; return;
label_959D:; return;
label_959F:; return;
label_95A2:; return;
label_95A5:; return;
label_95A7:; return;
label_95A9:; return;
label_95AC:; return;
label_95AF:; return;
label_95B1:; return;
label_95B3:; return;
label_95B6:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95C0:; return;
label_95C3:; return;
label_95C5:; return;
label_95C7:; return;
label_95C8:; return;
label_95CA:; return;
label_95CB:; return;
label_95CE:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D7:; return;
label_95D9:; return;
label_95DB:; return;
label_95DD:; return;
label_95DF:; return;
label_95E1:; return;
label_95E3:; return;
label_95E6:; return;
label_95E8:; return;
label_95EA:; return;
label_95ED:; return;
label_95EE:; return;
label_95F0:; return;
label_95F2:; return;
label_95F4:; return;
label_95F5:; return;
label_95F7:; return;
label_95F8:; return;
label_95FB:; return;
label_95FE:; return;
label_9600:; return;
label_9602:; return;
label_9605:; return;
label_9608:; return;
label_960B:; return;
label_960D:; return;
label_960F:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961A:; return;
label_961C:; return;
label_961F:; return;
label_9622:; return;
label_9624:; return;
label_9626:; return;
label_9629:; return;
label_962C:; return;
label_962E:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963D:; return;
label_9640:; return;
label_9643:; return;
label_9645:; return;
label_9648:; return;
label_964A:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965C:; return;
label_965E:; return;
label_9660:; return;
label_9662:; return;
label_9664:; return;
label_9665:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9677:; return;
label_9679:; return;
label_967B:; return;
label_967E:; return;
label_9680:; return;
label_9682:; return;
label_9685:; return;
label_9686:; return;
label_9689:; return;
label_968A:; return;
label_968B:; return;
label_968E:; return;
label_9690:; return;
label_9692:; return;
label_9695:; return;
label_9697:; return;
label_9698:; return;
label_9699:; return;
label_969A:; return;
label_969D:; return;
label_969E:; return;
label_96A0:; return;
label_96A2:; return;
label_96A5:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CD:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D6:; return;
label_96D8:; return;
label_96DB:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E5:; return;
label_96E7:; return;
label_96E9:; return;
label_96EC:; return;
label_96ED:; return;
label_96EE:; return;
label_96F0:; return;
label_96F1:; return;
label_96F3:; return;
label_96F6:; return;
label_96F9:; return;
label_96FC:; return;
label_96FF:; return;
label_9701:; return;
label_9703:; return;
label_9706:; return;
label_9709:; return;
label_970B:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9717:; return;
label_971A:; return;
label_971D:; return;
label_971F:; return;
label_9721:; return;
label_9724:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9731:; return;
label_9733:; return;
label_9735:; return;
label_9738:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9742:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974C:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9756:; return;
label_9759:; return;
label_975B:; return;
label_975D:; return;
label_975E:; return;
label_9760:; return;
label_9761:; return;
label_9764:; return;
label_9767:; return;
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
label_977F:; return;
label_9781:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978C:; return;
label_978F:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979E:; return;
label_97A1:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AB:; return;
label_97AE:; return;
label_97B0:; return;
label_97B2:; return;
label_97B5:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C2:; return;
label_97C4:; return;
label_97C6:; return;
label_97C9:; return;
label_97CC:; return;
label_97CE:; return;
label_97D0:; return;
label_97D3:; return;
label_97D6:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E0:; return;
label_97E2:; return;
label_97E4:; return;
label_97E6:; return;
label_97E8:; return;
label_97EA:; return;
label_97ED:; return;
label_97EF:; return;
label_97F2:; return;
label_97F4:; return;
label_97F6:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FE:; return;
label_9801:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9813:; return;
label_9815:; return;
label_9816:; return;
label_9818:; return;
label_981B:; return;
label_981C:; return;
label_981F:; return;
label_9820:; return;
label_9821:; return;
label_9824:; return;
label_9826:; return;
label_9828:; return;
label_982B:; return;
label_982D:; return;
label_982E:; return;
label_982F:; return;
label_9831:; return;
label_9832:; return;
label_9833:; return;
label_9835:; return;
label_9836:; return;
label_9837:; return;
label_9838:; return;
label_9839:; return;
label_983A:; return;
label_983B:; return;
label_983C:; return;
label_983D:; return;
label_983F:; return;
label_9841:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9848:; return;
label_984B:; return;
label_984C:; return;
label_984E:; return;
label_984F:; return;
label_9850:; return;
label_9851:; return;
label_9852:; return;
label_9853:; return;
label_9854:; return;
label_9855:; return;
label_9856:; return;
label_9857:; return;
label_9858:; return;
label_985B:; return;
label_985C:; return;
label_985D:; return;
label_9860:; return;
label_9861:; return;
label_9862:; return;
label_9863:; return;
label_9864:; return;
label_9865:; return;
label_9866:; return;
label_9867:; return;
label_9868:; return;
label_9869:; return;
label_986B:; return;
label_986D:; return;
label_986F:; return;
label_9870:; return;
label_9871:; return;
label_9872:; return;
label_9873:; return;
label_9874:; return;
label_9875:; return;
label_9877:; return;
label_9878:; return;
label_9879:; return;
label_987B:; return;
label_987C:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9882:; return;
label_9883:; return;
label_9884:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_988E:; return;
label_988F:; return;
label_9890:; return;
label_9891:; return;
label_9893:; return;
label_9894:; return;
label_9895:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989A:; return;
label_989B:; return;
label_989C:; return;
label_989D:; return;
label_989E:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
label_98A4:; return;
label_98A5:; return;
label_98A6:; return;
label_98A8:; return;
label_98A9:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AD:; return;
label_98AE:; return;
label_98B1:; return;
label_98B3:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98BA:; return;
label_98BB:; return;
label_98BE:; return;
label_98BF:; return;
label_98C0:; return;
label_98C1:; return;
label_98C2:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C6:; return;
label_98C7:; return;
label_98CA:; return;
label_98CD:; return;
label_98CE:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D4:; return;
label_98D5:; return;
label_98D7:; return;
label_98D8:; return;
label_98D9:; return;
label_98DA:; return;
label_98DC:; return;
label_98DF:; return;
label_98E0:; return;
label_98E1:; return;
label_98E3:; return;
label_98E5:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98ED:; return;
label_98EE:; return;
label_98EF:; return;
label_98F0:; return;
label_98F2:; return;
label_98F3:; return;
label_98F4:; return;
label_98F5:; return;
label_98F6:; return;
label_98F7:; return;
label_98F9:; return;
label_98FB:; return;
label_98FD:; return;
label_98FE:; return;
label_9901:; return;
label_9903:; return;
label_9904:; return;
label_9905:; return;
label_9906:; return;
label_9907:; return;
label_9908:; return;
label_9909:; return;
label_990A:; return;
label_990B:; return;
label_990D:; return;
label_990E:; return;
label_990F:; return;
label_9910:; return;
label_9911:; return;
label_9912:; return;
label_9913:; return;
label_9915:; return;
label_9916:; return;
label_9917:; return;
label_9918:; return;
label_9919:; return;
label_991A:; return;
label_991C:; return;
label_991D:; return;
label_991F:; return;
label_9921:; return;
label_9922:; return;
label_9925:; return;
label_9926:; return;
label_9927:; return;
label_9929:; return;
label_992A:; return;
label_992B:; return;
label_992C:; return;
label_992D:; return;
label_992E:; return;
label_992F:; return;
label_9930:; return;
label_9931:; return;
label_9932:; return;
label_9933:; return;
label_9934:; return;
label_9935:; return;
label_9936:; return;
label_9937:; return;
label_9938:; return;
label_9939:; return;
label_993A:; return;
label_993B:; return;
label_993C:; return;
label_993D:; return;
label_993E:; return;
label_993F:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9943:; return;
label_9944:; return;
label_9945:; return;
label_9946:; return;
label_9947:; return;
label_9948:; return;
label_9949:; return;
label_994A:; return;
label_994B:; return;
label_994C:; return;
label_994D:; return;
label_994F:; return;
label_9950:; return;
label_9951:; return;
label_9952:; return;
label_9953:; return;
label_9954:; return;
label_9955:; return;
label_9956:; return;
label_9957:; return;
label_9958:; return;
label_9959:; return;
label_995A:; return;
label_995B:; return;
label_995C:; return;
label_995D:; return;
label_995F:; return;
label_9960:; return;
label_9961:; return;
label_9963:; return;
label_9964:; return;
label_9965:; return;
label_9967:; return;
label_9968:; return;
label_9969:; return;
label_996A:; return;
label_996C:; return;
label_996D:; return;
label_996E:; return;
label_996F:; return;
label_9970:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9975:; return;
label_9977:; return;
label_9978:; return;
label_9979:; return;
label_997A:; return;
label_997B:; return;
label_997D:; return;
label_997E:; return;
label_997F:; return;
label_9981:; return;
label_9984:; return;
label_9985:; return;
label_9987:; return;
label_9988:; return;
label_9989:; return;
label_998B:; return;
label_998C:; return;
label_998E:; return;
label_998F:; return;
label_9990:; return;
label_9992:; return;
label_9993:; return;
label_9996:; return;
label_9997:; return;
label_9998:; return;
label_999A:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A3:; return;
label_99A4:; return;
label_99A5:; return;
label_99A6:; return;
label_99A7:; return;
label_99A8:; return;
label_99A9:; return;
label_99AA:; return;
label_99AD:; return;
label_99AE:; return;
label_99AF:; return;
label_99B0:; return;
label_99B1:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B7:; return;
label_99B8:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99BF:; return;
label_99C1:; return;
label_99C2:; return;
label_99C3:; return;
label_99C5:; return;
label_99C6:; return;
label_99C7:; return;
label_99C9:; return;
label_99CA:; return;
label_99CD:; return;
label_99CE:; return;
label_99CF:; return;
label_99D0:; return;
label_99D1:; return;
label_99D3:; return;
label_99D4:; return;
label_99D5:; return;
label_99D6:; return;
label_99D7:; return;
label_99D9:; return;
label_99DB:; return;
label_99DC:; return;
label_99DE:; return;
label_99DF:; return;
label_99E1:; return;
label_99E2:; return;
label_99E4:; return;
label_99E5:; return;
label_99E7:; return;
label_99E8:; return;
label_99EA:; return;
label_99EB:; return;
label_99ED:; return;
label_99EE:; return;
label_99EF:; return;
label_99F0:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F6:; return;
label_99F7:; return;
label_99FA:; return;
label_99FB:; return;
label_99FD:; return;
label_99FE:; return;
label_99FF:; return;
label_9A02:; return;
label_9A05:; return;
label_9A06:; return;
label_9A07:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A11:; return;
label_9A12:; return;
label_9A13:; return;
label_9A15:; return;
label_9A16:; return;
label_9A17:; return;
label_9A18:; return;
label_9A19:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1E:; return;
label_9A1F:; return;
label_9A20:; return;
label_9A21:; return;
label_9A22:; return;
label_9A23:; return;
label_9A25:; return;
label_9A26:; return;
label_9A28:; return;
label_9A29:; return;
label_9A2A:; return;
label_9A2B:; return;
label_9A2C:; return;
label_9A2D:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A32:; return;
label_9A35:; return;
label_9A36:; return;
label_9A37:; return;
label_9A38:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3B:; return;
label_9A3C:; return;
label_9A3F:; return;
label_9A40:; return;
label_9A42:; return;
label_9A45:; return;
label_9A47:; return;
label_9A48:; return;
label_9A49:; return;
label_9A4B:; return;
label_9A4D:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A50:; return;
label_9A51:; return;
label_9A52:; return;
label_9A53:; return;
label_9A55:; return;
label_9A56:; return;
label_9A57:; return;
label_9A58:; return;
label_9A59:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5C:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A5F:; return;
label_9A60:; return;
label_9A61:; return;
label_9A62:; return;
label_9A64:; return;
label_9A65:; return;
label_9A66:; return;
label_9A68:; return;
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
label_9A7E:; return;
label_9A7F:; return;
label_9A81:; return;
label_9A82:; return;
label_9A83:; return;
label_9A84:; return;
label_9A85:; return;
label_9A87:; return;
label_9A88:; return;
label_9A89:; return;
label_9A8B:; return;
label_9A8E:; return;
label_9A8F:; return;
label_9A92:; return;
label_9A94:; return;
label_9A95:; return;
label_9A96:; return;
label_9A98:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9C:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9A9F:; return;
label_9AA1:; return;
label_9AA2:; return;
label_9AA3:; return;
label_9AA6:; return;
label_9AA7:; return;
label_9AA8:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB1:; return;
label_9AB2:; return;
label_9AB4:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABC:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC2:; return;
label_9AC3:; return;
label_9AC4:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACA:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9ACF:; return;
label_9AD0:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD6:; return;
label_9AD7:; return;
label_9ADA:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE1:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF0:; return;
label_9AF1:; return;
label_9AF2:; return;
label_9AF3:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF6:; return;
label_9AF7:; return;
label_9AFA:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFE:; return;
label_9B00:; return;
label_9B01:; return;
label_9B02:; return;
label_9B05:; return;
label_9B07:; return;
label_9B08:; return;
label_9B09:; return;
label_9B0A:; return;
label_9B0B:; return;
label_9B0C:; return;
label_9B0D:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B14:; return;
label_9B15:; return;
label_9B17:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1B:; return;
label_9B1C:; return;
label_9B1D:; return;
label_9B1E:; return;
label_9B20:; return;
label_9B21:; return;
label_9B22:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2A:; return;
label_9B2D:; return;
label_9B2E:; return;
label_9B2F:; return;
label_9B30:; return;
label_9B31:; return;
label_9B32:; return;
label_9B33:; return;
label_9B34:; return;
label_9B35:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3A:; return;
label_9B3B:; return;
label_9B3C:; return;
label_9B3D:; return;
label_9B3E:; return;
label_9B40:; return;
label_9B42:; return;
label_9B43:; return;
label_9B45:; return;
label_9B47:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4B:; return;
label_9B4D:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B51:; return;
label_9B52:; return;
label_9B53:; return;
label_9B54:; return;
label_9B55:; return;
label_9B56:; return;
label_9B57:; return;
label_9B58:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B5E:; return;
label_9B5F:; return;
label_9B61:; return;
label_9B63:; return;
label_9B64:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B71:; return;
label_9B72:; return;
label_9B73:; return;
label_9B74:; return;
label_9B75:; return;
label_9B77:; return;
label_9B78:; return;
label_9B7B:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B7E:; return;
label_9B80:; return;
label_9B81:; return;
label_9B82:; return;
label_9B83:; return;
label_9B85:; return;
label_9B87:; return;
label_9B88:; return;
label_9B89:; return;
label_9B8A:; return;
label_9B8B:; return;
label_9B8C:; return;
label_9B8D:; return;
label_9B8E:; return;
label_9B8F:; return;
label_9B92:; return;
label_9B93:; return;
label_9B94:; return;
label_9B95:; return;
label_9B97:; return;
label_9B98:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA1:; return;
label_9BA2:; return;
label_9BA3:; return;
label_9BA4:; return;
label_9BA7:; return;
label_9BA8:; return;
label_9BA9:; return;
label_9BAA:; return;
label_9BAB:; return;
label_9BAC:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB0:; return;
label_9BB1:; return;
label_9BB2:; return;
label_9BB3:; return;
label_9BB5:; return;
label_9BB6:; return;
label_9BB7:; return;
label_9BB8:; return;
label_9BB9:; return;
label_9BBA:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBE:; return;
label_9BBF:; return;
label_9BC0:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC3:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC6:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BC9:; return;
label_9BCA:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD3:; return;
label_9BD4:; return;
label_9BD5:; return;
label_9BD6:; return;
label_9BD7:; return;
label_9BD8:; return;
label_9BD9:; return;
label_9BDA:; return;
label_9BDB:; return;
label_9BDC:; return;
label_9BDD:; return;
label_9BDE:; return;
label_9BDF:; return;
label_9BE1:; return;
label_9BE2:; return;
label_9BE3:; return;
label_9BE4:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE8:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BEC:; return;
label_9BED:; return;
label_9BEF:; return;
}

void func_8C12_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C12_b12");
#endif
    func_8C12_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C9A_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C9A_b12");
#endif
    func_8C12_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CBE_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CBE_b12");
#endif
    func_8C12_b12_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B960_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B960_b12");
#endif
label_B960:;
    /* $B960: C9 */ nes_instruction_boundary(0xB960, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_B962:;
    /* $B962: F0 */ nes_instruction_boundary(0xB962, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B973; }
label_B964:;
    /* $B964: A6 */ nes_instruction_boundary(0xB964, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B966:;
    /* $B966: B5 */ nes_instruction_boundary(0xB966, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B968:;
    /* $B968: 38 */ nes_instruction_boundary(0xB968, 2); g_cpu.C = 1;
label_B969:;
    /* $B969: ED */ nes_instruction_boundary(0xB969, 4); { uint8_t m=nes_read(0x05C8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B96C:;
    /* $B96C: B5 */ nes_instruction_boundary(0xB96C, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B96E:;
    /* $B96E: ED */ nes_instruction_boundary(0xB96E, 4); { uint8_t m=nes_read(0x05C9); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B971:;
    /* $B971: 30 */ nes_instruction_boundary(0xB971, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B9C9; }
label_B973:;
    /* $B973: A6 */ nes_instruction_boundary(0xB973, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B975:;
    /* $B975: B5 */ nes_instruction_boundary(0xB975, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B977:;
    /* $B977: 38 */ nes_instruction_boundary(0xB977, 2); g_cpu.C = 1;
label_B978:;
    /* $B978: ED */ nes_instruction_boundary(0xB978, 4); { uint8_t m=nes_read(0x05C8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B97B:;
    /* $B97B: B5 */ nes_instruction_boundary(0xB97B, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B97D:;
    /* $B97D: ED */ nes_instruction_boundary(0xB97D, 4); { uint8_t m=nes_read(0x05C9); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B980:;
    /* $B980: 10 */ nes_instruction_boundary(0xB980, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B98F; }
label_B982:;
    /* $B982: AD */ nes_instruction_boundary(0xB982, 4); g_cpu.A = nes_read(0x05C8); FLAG_NZ(g_cpu.A);
label_B985:;
    /* $B985: 95 */ nes_instruction_boundary(0xB985, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B987:;
    /* $B987: AD */ nes_instruction_boundary(0xB987, 4); g_cpu.A = nes_read(0x05C9); FLAG_NZ(g_cpu.A);
label_B98A:;
    /* $B98A: 95 */ nes_instruction_boundary(0xB98A, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_B98C:;
    /* $B98C: 4C */ nes_instruction_boundary(0xB98C, 3); nes_cpu_instruction_boundary(0xB9A6, 2); call_by_address_tail(0xB9A6, 12); return;
label_B98F:;
    /* $B98F: B5 */ nes_instruction_boundary(0xB98F, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B991:;
    /* $B991: 18 */ nes_instruction_boundary(0xB991, 2); g_cpu.C = 0;
label_B992:;
    /* $B992: ED */ nes_instruction_boundary(0xB992, 4); { uint8_t m=nes_read(0x05CA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B995:;
    /* $B995: B5 */ nes_instruction_boundary(0xB995, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B997:;
    /* $B997: ED */ nes_instruction_boundary(0xB997, 4); { uint8_t m=nes_read(0x05CB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B99A:;
    /* $B99A: 30 */ nes_instruction_boundary(0xB99A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B9A9; }
label_B99C:;
    /* $B99C: AD */ nes_instruction_boundary(0xB99C, 4); g_cpu.A = nes_read(0x05CA); FLAG_NZ(g_cpu.A);
label_B99F:;
    /* $B99F: 95 */ nes_instruction_boundary(0xB99F, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B9A1:;
    /* $B9A1: AD */ nes_instruction_boundary(0xB9A1, 4); g_cpu.A = nes_read(0x05CB); FLAG_NZ(g_cpu.A);
label_B9A4:;
    /* $B9A4: 95 */ nes_instruction_boundary(0xB9A4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_B9A6:;
    /* $B9A6: 20 */ nes_instruction_boundary(0xB9A6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19A8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9A6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9A9:;
    /* $B9A9: B5 */ nes_instruction_boundary(0xB9A9, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B9AB:;
    /* $B9AB: 38 */ nes_instruction_boundary(0xB9AB, 2); g_cpu.C = 1;
label_B9AC:;
    /* $B9AC: ED */ nes_instruction_boundary(0xB9AC, 4); { uint8_t m=nes_read(0x05CC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9AF:;
    /* $B9AF: B5 */ nes_instruction_boundary(0xB9AF, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B9B1:;
    /* $B9B1: ED */ nes_instruction_boundary(0xB9B1, 4); { uint8_t m=nes_read(0x05CD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9B4:;
    /* $B9B4: 10 */ nes_instruction_boundary(0xB9B4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B9C8; }
label_B9B6:;
    /* $B9B6: AD */ nes_instruction_boundary(0xB9B6, 4); g_cpu.A = nes_read(0x05CC); FLAG_NZ(g_cpu.A);
label_B9B9:;
    /* $B9B9: 95 */ nes_instruction_boundary(0xB9B9, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_B9BB:;
    /* $B9BB: AD */ nes_instruction_boundary(0xB9BB, 4); g_cpu.A = nes_read(0x05CD); FLAG_NZ(g_cpu.A);
label_B9BE:;
    /* $B9BE: 95 */ nes_instruction_boundary(0xB9BE, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_B9C0:;
    /* $B9C0: A9 */ nes_instruction_boundary(0xB9C0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9C2:;
    /* $B9C2: 9D */ nes_instruction_boundary(0xB9C2, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C5:;
    /* $B9C5: 9D */ nes_instruction_boundary(0xB9C5, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C8:;
    /* $B9C8: 60 */ nes_instruction_boundary(0xB9C8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B9C9:;
    /* $B9C9: 68 */ nes_instruction_boundary(0xB9C9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9CA:;
    /* $B9CA: 68 */ nes_instruction_boundary(0xB9CA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9CB:;
    /* $B9CB: 4C */ nes_instruction_boundary(0xB9CB, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_B948_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B948_b12");
#endif
label_B948:;
    /* $B948: 60 */ nes_instruction_boundary(0xB948, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B16E_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B16E_b12");
#endif
label_B16E:;
    /* $B16E: 05 */ nes_instruction_boundary(0xB16E, 3); g_cpu.A |= nes_read(0xD4); FLAG_NZ(g_cpu.A);
label_B170:;
    /* $B170: EA */ nes_instruction_boundary(0xB170, 2); /* NOP */
label_B171:;
    /* $B171: 99 */ nes_instruction_boundary(0xB171, 5); nes_write((0x0004 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B174:;
    /* $B174: 01 */ nes_instruction_boundary(0xB174, 6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B176:;
    /* $B176: 0C */ nes_instruction_boundary(0xB176, 4); (void)nes_read(0xDCD8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B179:;
    /* $B179: 8F */ nes_instruction_boundary(0xB179, 4); nes_write(0x9008, g_cpu.A & g_cpu.X); /* SAX */
label_B17C:;
    /* $B17C: 01 */ nes_instruction_boundary(0xB17C, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B17E:;
    /* $B17E: D0 */ nes_instruction_boundary(0xB17E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B1CB; }
label_B180:;
    /* $B180: DE */ nes_instruction_boundary(0xB180, 7); { uint16_t a=(0xD239 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B183:;
    /* $B183: 52 */ nes_instruction_boundary(0xB183, 2); /* ILLEGAL $52 — skip 1 */
label_B184:;
    /* $B184: 99 */ nes_instruction_boundary(0xB184, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B187:;
    /* $B187: 1B */ nes_instruction_boundary(0xB187, 7); { uint16_t a=(0xD000 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B18A:;
    /* $B18A: 52 */ nes_instruction_boundary(0xB18A, 2); /* ILLEGAL $52 — skip 1 */
label_B18B:;
    /* $B18B: 99 */ nes_instruction_boundary(0xB18B, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B18E:;
    /* $B18E: 1B */ nes_instruction_boundary(0xB18E, 7); { uint16_t a=(0x9200 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B191:;
    /* $B191: A0 */ nes_instruction_boundary(0xB191, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B193:;
    /* $B193: D0 */ nes_instruction_boundary(0xB193, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B1E0; }
label_B195:;
    /* $B195: DE */ nes_instruction_boundary(0xB195, 7); { uint16_t a=(0xD8FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B198:;
    /* $B198: DC */ nes_instruction_boundary(0xB198, 4); (void)nes_read((0x088F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B19B:;
    /* $B19B: 19 */ nes_instruction_boundary(0xB19B, 4); g_cpu.A |= nes_read((0xCC04 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B19E:;
    /* $B19E: A1 */ nes_instruction_boundary(0xB19E, 6); g_cpu.A = nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1A0:;
    /* $B1A0: 19 */ nes_instruction_boundary(0xB1A0, 4); g_cpu.A |= nes_read((0xEC04 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1A3:;
    /* $B1A3: A1 */ nes_instruction_boundary(0xB1A3, 6); g_cpu.A = nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1A5:;
    /* $B1A5: 19 */ nes_instruction_boundary(0xB1A5, 4); g_cpu.A |= nes_read((0x6AD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1A8:;
    /* $B1A8: 9A */ nes_instruction_boundary(0xB1A8, 2); g_cpu.S = g_cpu.X;
label_B1A9:;
    /* $B1A9: 06 */ nes_instruction_boundary(0xB1A9, 5); { uint16_t a=0x9B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1AB:;
    /* $B1AB: 00 */ nes_instruction_boundary(0xB1AB, 7); nes_brk_executed(0xB1AB); return;
label_B1AC:;
    /* $B1AC: 01 */ nes_instruction_boundary(0xB1AC, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1AE:;
    /* $B1AE: 4B */ nes_instruction_boundary(0xB1AE, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B1B0:;
    /* $B1B0: 3E */ nes_instruction_boundary(0xB1B0, 7); { uint16_t a=(0xDCD3 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1B3:;
    /* $B1B3: 8F */ nes_instruction_boundary(0xB1B3, 4); nes_write(0x9216, g_cpu.A & g_cpu.X); /* SAX */
label_B1B6:;
    /* $B1B6: 98 */ nes_instruction_boundary(0xB1B6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B1B7:;
    /* $B1B7: 01 */ nes_instruction_boundary(0xB1B7, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1B9:;
    /* $B1B9: D2 */ nes_instruction_boundary(0xB1B9, 2); /* ILLEGAL $D2 — skip 1 */
label_B1BA:;
    /* $B1BA: DC */ nes_instruction_boundary(0xB1BA, 4); (void)nes_read((0x1C8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1BD:;
    /* $B1BD: 92 */ nes_instruction_boundary(0xB1BD, 2); /* ILLEGAL $92 — skip 1 */
label_B1BE:;
    /* $B1BE: 92 */ nes_instruction_boundary(0xB1BE, 2); /* ILLEGAL $92 — skip 1 */
label_B1BF:;
    /* $B1BF: 02 */ nes_instruction_boundary(0xB1BF, 2); /* ILLEGAL $02 — skip 1 */
label_B1C0:;
    /* $B1C0: 94 */ nes_instruction_boundary(0xB1C0, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B1C2:;
    /* $B1C2: 94 */ nes_instruction_boundary(0xB1C2, 4); nes_write((0x19 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B1C4:;
    /* $B1C4: 1A */ nes_instruction_boundary(0xB1C4, 2); /* NOP */
label_B1C5:;
    /* $B1C5: AE */ nes_instruction_boundary(0xB1C5, 4); g_cpu.X = nes_read(0x1B9C); FLAG_NZ(g_cpu.X);
label_B1C8:;
    /* $B1C8: 01 */ nes_instruction_boundary(0xB1C8, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1CA:;
    /* $B1CA: D2 */ nes_instruction_boundary(0xB1CA, 2); /* ILLEGAL $D2 — skip 1 */
label_B1CB:;
    /* $B1CB: DC */ nes_instruction_boundary(0xB1CB, 4); (void)nes_read((0x008F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1CE:;
    /* $B1CE: 92 */ nes_instruction_boundary(0xB1CE, 2); /* ILLEGAL $92 — skip 1 */
label_B1CF:;
    /* $B1CF: 92 */ nes_instruction_boundary(0xB1CF, 2); /* ILLEGAL $92 — skip 1 */
label_B1D0:;
    /* $B1D0: 92 */ nes_instruction_boundary(0xB1D0, 2); /* ILLEGAL $92 — skip 1 */
label_B1D1:;
    /* $B1D1: 02 */ nes_instruction_boundary(0xB1D1, 2); /* ILLEGAL $02 — skip 1 */
label_B1D2:;
    /* $B1D2: 01 */ nes_instruction_boundary(0xB1D2, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1D4:;
    /* $B1D4: D1 */ nes_instruction_boundary(0xB1D4, 5); { uint8_t m=nes_read((nes_read16zp(0xDC) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B1D6:;
    /* $B1D6: 8F */ nes_instruction_boundary(0xB1D6, 4); nes_write(0x9100, g_cpu.A & g_cpu.X); /* SAX */
label_B1D9:;
    /* $B1D9: 91 */ nes_instruction_boundary(0xB1D9, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B1DB:;
    /* $B1DB: 02 */ nes_instruction_boundary(0xB1DB, 2); /* ILLEGAL $02 — skip 1 */
label_B1DC:;
    /* $B1DC: 19 */ nes_instruction_boundary(0xB1DC, 4); g_cpu.A |= nes_read((0x0301 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1DF:;
    /* $B1DF: 1A */ nes_instruction_boundary(0xB1DF, 2); /* NOP */
label_B1E0:;
    /* $B1E0: 76 */ nes_instruction_boundary(0xB1E0, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1E2:;
    /* $B1E2: 1A */ nes_instruction_boundary(0xB1E2, 2); /* NOP */
label_B1E3:;
    /* $B1E3: D2 */ nes_instruction_boundary(0xB1E3, 2); /* ILLEGAL $D2 — skip 1 */
label_B1E4:;
    /* $B1E4: DC */ nes_instruction_boundary(0xB1E4, 4); (void)nes_read((0x008F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1E7:;
    /* $B1E7: 1A */ nes_instruction_boundary(0xB1E7, 2); /* NOP */
label_B1E8:;
    /* $B1E8: 0A */ nes_instruction_boundary(0xB1E8, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B1E9:;
    /* $B1E9: 82 */ nes_instruction_boundary(0xB1E9, 2); /* NOP */
label_B1EB:;
    /* $B1EB: D2 */ nes_instruction_boundary(0xB1EB, 2); /* ILLEGAL $D2 — skip 1 */
label_B1EC:;
    /* $B1EC: DC */ nes_instruction_boundary(0xB1EC, 4); (void)nes_read((0x408F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1EF:;
    /* $B1EF: 92 */ nes_instruction_boundary(0xB1EF, 2); /* ILLEGAL $92 — skip 1 */
label_B1F0:;
    /* $B1F0: A2 */ nes_instruction_boundary(0xB1F0, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B1F2:;
    /* $B1F2: 19 */ nes_instruction_boundary(0xB1F2, 4); g_cpu.A |= nes_read((0x4BD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F5:;
    /* $B1F5: DE */ nes_instruction_boundary(0xB1F5, 7); { uint16_t a=(0xD044 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1F8:;
    /* $B1F8: DC */ nes_instruction_boundary(0xB1F8, 4); (void)nes_read((0x4A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1FB:;
    /* $B1FB: 06 */ nes_instruction_boundary(0xB1FB, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1FD:;
    /* $B1FD: 01 */ nes_instruction_boundary(0xB1FD, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B1FF:;
    /* $B1FF: 91 */ nes_instruction_boundary(0xB1FF, 6); nes_write((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B201:;
    /* $B201: 60 */ nes_instruction_boundary(0xB201, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB55_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB55_b12");
#endif
label_AB55:;
    /* $AB55: 99 */ nes_instruction_boundary(0xAB55, 5); nes_write((0x2C1A + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB58:;
    /* $AB58: 30 */ nes_instruction_boundary(0xAB58, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AB5A; }
label_AB5A:;
    /* $AB5A: 2D */ nes_instruction_boundary(0xAB5A, 4); g_cpu.A &= nes_read(0x0060); FLAG_NZ(g_cpu.A);
label_AB5D:;
    /* $AB5D: B0 */ nes_instruction_boundary(0xAB5D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB5F; }
label_AB5F:;
    /* $AB5F: FC */ nes_instruction_boundary(0xAB5F, 4); (void)nes_read((0x00C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB62:;
    /* $AB62: FD */ nes_instruction_boundary(0xAB62, 4); { uint8_t m=nes_read((0x6056 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB65:;
    /* $AB65: B6 */ nes_instruction_boundary(0xAB65, 4); g_cpu.X = nes_read((0x00 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_AB67:;
    /* $AB67: FE */ nes_instruction_boundary(0xAB67, 7); { uint16_t a=(0x00B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB6A:;
    /* $AB6A: FF */ nes_instruction_boundary(0xAB6A, 7); { uint16_t a=(0x80B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB6D:;
    /* $AB6D: FF */ nes_instruction_boundary(0xAB6D, 7); { uint16_t a=(0x80B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB70:;
    /* $AB70: 00 */ nes_instruction_boundary(0xAB70, 7); nes_brk_executed(0xAB70); return;
}

void func_8F17_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F17_b12");
#endif
label_8F17:;
    /* $8F17: A0 */ nes_instruction_boundary(0x8F17, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8F19:;
    /* $8F19: 20 */ nes_instruction_boundary(0x8F19, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F19, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F1C:;
    /* $8F1C: 20 */ nes_instruction_boundary(0x8F1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F1F:;
    /* $8F1F: 20 */ nes_instruction_boundary(0x8F1F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F21); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F1F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F22:;
    /* $8F22: 20 */ nes_instruction_boundary(0x8F22, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F24); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F22, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F25:;
    /* $8F25: 20 */ nes_instruction_boundary(0x8F25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F28:;
    /* $8F28: 20 */ nes_instruction_boundary(0x8F28, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2B:;
    /* $8F2B: 20 */ nes_instruction_boundary(0x8F2B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F2B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2E:;
    /* $8F2E: 20 */ nes_instruction_boundary(0x8F2E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F30); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F2E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F31:;
    /* $8F31: 90 */ nes_instruction_boundary(0x8F31, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F38; }
label_8F33:;
    /* $8F33: A2 */ nes_instruction_boundary(0x8F33, 2); g_cpu.X = 0x5A; FLAG_NZ(g_cpu.X);
label_8F35:;
    /* $8F35: 4C */ nes_instruction_boundary(0x8F35, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8F38:;
    /* $8F38: 4C */ nes_instruction_boundary(0x8F38, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8F3B_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F3B_b12");
#endif
label_8F3B:;
    /* $8F3B: A2 */ nes_instruction_boundary(0x8F3B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8F3D:;
    /* $8F3D: AD */ nes_instruction_boundary(0x8F3D, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_8F40:;
    /* $8F40: F0 */ nes_instruction_boundary(0x8F40, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8F4E; }
label_8F42:;
    /* $8F42: E8 */ nes_instruction_boundary(0x8F42, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F43:;
    /* $8F43: AD */ nes_instruction_boundary(0x8F43, 4); g_cpu.A = nes_read(0x05E7); FLAG_NZ(g_cpu.A);
label_8F46:;
    /* $8F46: F0 */ nes_instruction_boundary(0x8F46, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8F4E; }
label_8F48:;
    /* $8F48: E8 */ nes_instruction_boundary(0x8F48, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F49:;
    /* $8F49: C9 */ nes_instruction_boundary(0x8F49, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8F4B:;
    /* $8F4B: 90 */ nes_instruction_boundary(0x8F4B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F4E; }
label_8F4D:;
    /* $8F4D: E8 */ nes_instruction_boundary(0x8F4D, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F4E:;
    /* $8F4E: 8A */ nes_instruction_boundary(0x8F4E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8F4F:;
    /* $8F4F: 60 */ nes_instruction_boundary(0x8F4F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8F83_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F83_b12");
#endif
label_8F83:;
    /* $8F83: 20 */ nes_instruction_boundary(0x8F83, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F85); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F83, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F86:;
    /* $8F86: 20 */ nes_instruction_boundary(0x8F86, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F88); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F89:;
    /* $8F89: 20 */ nes_instruction_boundary(0x8F89, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F8B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F89, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F8C:;
    /* $8F8C: 20 */ nes_instruction_boundary(0x8F8C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F8F:;
    /* $8F8F: 20 */ nes_instruction_boundary(0x8F8F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F91); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F8F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F92:;
    /* $8F92: 90 */ nes_instruction_boundary(0x8F92, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F99; }
label_8F94:;
    /* $8F94: A2 */ nes_instruction_boundary(0x8F94, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_8F96:;
    /* $8F96: 4C */ nes_instruction_boundary(0x8F96, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8F99:;
    /* $8F99: 20 */ nes_instruction_boundary(0x8F99, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F9B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F99, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F9C:;
    /* $8F9C: 90 */ nes_instruction_boundary(0x8F9C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FA3; }
label_8F9E:;
    /* $8F9E: A2 */ nes_instruction_boundary(0x8F9E, 2); g_cpu.X = 0x4F; FLAG_NZ(g_cpu.X);
label_8FA0:;
    /* $8FA0: 4C */ nes_instruction_boundary(0x8FA0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FA3:;
    /* $8FA3: 20 */ nes_instruction_boundary(0x8FA3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FA5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FA3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FA6:;
    /* $8FA6: 90 */ nes_instruction_boundary(0x8FA6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FAD; }
label_8FA8:;
    /* $8FA8: A2 */ nes_instruction_boundary(0x8FA8, 2); g_cpu.X = 0x54; FLAG_NZ(g_cpu.X);
label_8FAA:;
    /* $8FAA: 4C */ nes_instruction_boundary(0x8FAA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FAD:;
    /* $8FAD: 20 */ nes_instruction_boundary(0x8FAD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB0:;
    /* $8FB0: 90 */ nes_instruction_boundary(0x8FB0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FB7; }
label_8FB2:;
    /* $8FB2: A2 */ nes_instruction_boundary(0x8FB2, 2); g_cpu.X = 0x59; FLAG_NZ(g_cpu.X);
label_8FB4:;
    /* $8FB4: 4C */ nes_instruction_boundary(0x8FB4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FB7:;
    /* $8FB7: 20 */ nes_instruction_boundary(0x8FB7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FBA:;
    /* $8FBA: 90 */ nes_instruction_boundary(0x8FBA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FC1; }
label_8FBC:;
    /* $8FBC: A2 */ nes_instruction_boundary(0x8FBC, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_8FBE:;
    /* $8FBE: 4C */ nes_instruction_boundary(0x8FBE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FC1:;
    /* $8FC1: 20 */ nes_instruction_boundary(0x8FC1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC4:;
    /* $8FC4: 90 */ nes_instruction_boundary(0x8FC4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FCB; }
label_8FC6:;
    /* $8FC6: A2 */ nes_instruction_boundary(0x8FC6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8FC8:;
    /* $8FC8: 4C */ nes_instruction_boundary(0x8FC8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FCB:;
    /* $8FCB: 20 */ nes_instruction_boundary(0x8FCB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FCD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FCB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FCE:;
    /* $8FCE: 90 */ nes_instruction_boundary(0x8FCE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8FD5; }
label_8FD0:;
    /* $8FD0: A2 */ nes_instruction_boundary(0x8FD0, 2); g_cpu.X = 0x4E; FLAG_NZ(g_cpu.X);
label_8FD2:;
    /* $8FD2: 4C */ nes_instruction_boundary(0x8FD2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8FD5:;
    /* $8FD5: 4C */ nes_instruction_boundary(0x8FD5, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_9308_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9308_b12");
#endif
label_9308:;
    /* $9308: AD */ nes_instruction_boundary(0x9308, 4); g_cpu.A = nes_read(0x05A0); FLAG_NZ(g_cpu.A);
label_930B:;
    /* $930B: C9 */ nes_instruction_boundary(0x930B, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_930D:;
    /* $930D: D0 */ nes_instruction_boundary(0x930D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9314; }
label_930F:;
    /* $930F: A9 */ nes_instruction_boundary(0x930F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9311:;
    /* $9311: 8D */ nes_instruction_boundary(0x9311, 4); nes_write(0x05A0, g_cpu.A);
label_9314:;
    /* $9314: 60 */ nes_instruction_boundary(0x9314, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9315_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9315_b12");
#endif
label_9315:;
    /* $9315: A2 */ nes_instruction_boundary(0x9315, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9317:;
    /* $9317: AD */ nes_instruction_boundary(0x9317, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_931A:;
    /* $931A: 4A */ nes_instruction_boundary(0x931A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_931B:;
    /* $931B: 4A */ nes_instruction_boundary(0x931B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_931C:;
    /* $931C: 4A */ nes_instruction_boundary(0x931C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_931D:;
    /* $931D: 4A */ nes_instruction_boundary(0x931D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_931E:;
    /* $931E: 85 */ nes_instruction_boundary(0x931E, 3); nes_write(0x10, g_cpu.A);
label_9320:;
    /* $9320: AD */ nes_instruction_boundary(0x9320, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_9323:;
    /* $9323: 29 */ nes_instruction_boundary(0x9323, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_9325:;
    /* $9325: 65 */ nes_instruction_boundary(0x9325, 3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9327:;
    /* $9327: C9 */ nes_instruction_boundary(0x9327, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9329:;
    /* $9329: B0 */ nes_instruction_boundary(0x9329, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_932C; }
label_932B:;
    /* $932B: E8 */ nes_instruction_boundary(0x932B, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_932C:;
    /* $932C: 8A */ nes_instruction_boundary(0x932C, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_932D:;
    /* $932D: 60 */ nes_instruction_boundary(0x932D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_93E7_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93E7_b12");
#endif
label_93E7:;
    /* $93E7: 20 */ nes_instruction_boundary(0x93E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93EA:;
    /* $93EA: 4C */ nes_instruction_boundary(0x93EA, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_9407_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9407_b12");
#endif
label_9407:;
    /* $9407: AD */ nes_instruction_boundary(0x9407, 4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_940A:;
    /* $940A: 18 */ nes_instruction_boundary(0x940A, 2); g_cpu.C = 0;
label_940B:;
    /* $940B: 69 */ nes_instruction_boundary(0x940B, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_940D:;
    /* $940D: C9 */ nes_instruction_boundary(0x940D, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_940F:;
    /* $940F: 90 */ nes_instruction_boundary(0x940F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9413; }
label_9411:;
    /* $9411: A9 */ nes_instruction_boundary(0x9411, 2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_9413:;
    /* $9413: 8D */ nes_instruction_boundary(0x9413, 4); nes_write(0x05F9, g_cpu.A);
label_9416:;
    /* $9416: 60 */ nes_instruction_boundary(0x9416, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_945B_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_945B_b12");
#endif
label_945B:;
    /* $945B: AD */ nes_instruction_boundary(0x945B, 4); g_cpu.A = nes_read(0x05E2); FLAG_NZ(g_cpu.A);
label_945E:;
    /* $945E: 8D */ nes_instruction_boundary(0x945E, 4); nes_write(0x05E3, g_cpu.A);
label_9461:;
    /* $9461: AD */ nes_instruction_boundary(0x9461, 4); g_cpu.A = nes_read(0x05E8); FLAG_NZ(g_cpu.A);
label_9464:;
    /* $9464: 8D */ nes_instruction_boundary(0x9464, 4); nes_write(0x0598, g_cpu.A);
label_9467:;
    /* $9467: A2 */ nes_instruction_boundary(0x9467, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9469:;
    /* $9469: 8E */ nes_instruction_boundary(0x9469, 4); nes_write(0x05FD, g_cpu.X);
label_946C:;
    /* $946C: CA */ nes_instruction_boundary(0x946C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_946D:;
    /* $946D: 8E */ nes_instruction_boundary(0x946D, 4); nes_write(0x05E2, g_cpu.X);
label_9470:;
    /* $9470: 60 */ nes_instruction_boundary(0x9470, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9471_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9471_b12");
#endif
label_9471:;
    /* $9471: A2 */ nes_instruction_boundary(0x9471, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9473:;
    /* $9473: AD */ nes_instruction_boundary(0x9473, 4); g_cpu.A = nes_read(0x05E2); FLAG_NZ(g_cpu.A);
label_9476:;
    /* $9476: 30 */ nes_instruction_boundary(0x9476, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9481; }
label_9478:;
    /* $9478: E8 */ nes_instruction_boundary(0x9478, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9479:;
    /* $9479: AD */ nes_instruction_boundary(0x9479, 4); g_cpu.A = nes_read(0x05E7); FLAG_NZ(g_cpu.A);
label_947C:;
    /* $947C: C9 */ nes_instruction_boundary(0x947C, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_947E:;
    /* $947E: 90 */ nes_instruction_boundary(0x947E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9481; }
label_9480:;
    /* $9480: E8 */ nes_instruction_boundary(0x9480, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9481:;
    /* $9481: 8A */ nes_instruction_boundary(0x9481, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9482:;
    /* $9482: 60 */ nes_instruction_boundary(0x9482, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9483_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9483_b12");
#endif
label_9483:;
    /* $9483: AE */ nes_instruction_boundary(0x9483, 4); g_cpu.X = nes_read(0x05E3); FLAG_NZ(g_cpu.X);
label_9486:;
    /* $9486: 10 */ nes_instruction_boundary(0x9486, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_948B; }
label_9488:;
    /* $9488: A9 */ nes_instruction_boundary(0x9488, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_948A:;
    /* $948A: 60 */ nes_instruction_boundary(0x948A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_948B:;
    /* $948B: BD */ nes_instruction_boundary(0x948B, 4); g_cpu.A = nes_read((0xB48F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_948E:;
    /* $948E: 60 */ nes_instruction_boundary(0x948E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_968C_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9693;
    }
label_968C:;
    /* $968C: AD */ nes_instruction_boundary(0x968C, 4); g_cpu.A = nes_read(0x05E4); FLAG_NZ(g_cpu.A);
label_968F:;
    /* $968F: 30 */ nes_instruction_boundary(0x968F, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9698; }
label_9691:;
    /* $9691: A9 */ nes_instruction_boundary(0x9691, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9693:;
    /* $9693: 8D */ nes_instruction_boundary(0x9693, 4); nes_write(0x05E4, g_cpu.A);
label_9696:;
    /* $9696: A9 */ nes_instruction_boundary(0x9696, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9698:;
    /* $9698: 60 */ nes_instruction_boundary(0x9698, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_968C_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_968C_b12");
#endif
    func_968C_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9693_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9693_b12");
#endif
    func_968C_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BA42_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA42_b12");
#endif
label_BA42:;
    /* $BA42: A6 */ nes_instruction_boundary(0xBA42, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BA44:;
    /* $BA44: BC */ nes_instruction_boundary(0xBA44, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BA47:;
    /* $BA47: B9 */ nes_instruction_boundary(0xBA47, 4); g_cpu.A = nes_read((0xBA69 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA4A:;
    /* $BA4A: 48 */ nes_instruction_boundary(0xBA4A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA4B:;
    /* $BA4B: B9 */ nes_instruction_boundary(0xBA4B, 4); g_cpu.A = nes_read((0xBA6C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA4E:;
    /* $BA4E: BC */ nes_instruction_boundary(0xBA4E, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BA51:;
    /* $BA51: 10 */ nes_instruction_boundary(0xBA51, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BA61; }
label_BA53:;
    /* $BA53: 49 */ nes_instruction_boundary(0xBA53, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA55:;
    /* $BA55: A8 */ nes_instruction_boundary(0xBA55, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BA56:;
    /* $BA56: 68 */ nes_instruction_boundary(0xBA56, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA57:;
    /* $BA57: 49 */ nes_instruction_boundary(0xBA57, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA59:;
    /* $BA59: 18 */ nes_instruction_boundary(0xBA59, 2); g_cpu.C = 0;
label_BA5A:;
    /* $BA5A: 69 */ nes_instruction_boundary(0xBA5A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BA5C:;
    /* $BA5C: 48 */ nes_instruction_boundary(0xBA5C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA5D:;
    /* $BA5D: D0 */ nes_instruction_boundary(0xBA5D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BA60; }
label_BA5F:;
    /* $BA5F: C8 */ nes_instruction_boundary(0xBA5F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA60:;
    /* $BA60: 98 */ nes_instruction_boundary(0xBA60, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BA61:;
    /* $BA61: 9D */ nes_instruction_boundary(0xBA61, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA64:;
    /* $BA64: 68 */ nes_instruction_boundary(0xBA64, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA65:;
    /* $BA65: 9D */ nes_instruction_boundary(0xBA65, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA68:;
    /* $BA68: 60 */ nes_instruction_boundary(0xBA68, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90FD_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90FD_b12");
#endif
label_90FD:;
    /* $90FD: 20 */ nes_instruction_boundary(0x90FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9100:;
    /* $9100: 20 */ nes_instruction_boundary(0x9100, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1102); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9100, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9103:;
    /* $9103: 20 */ nes_instruction_boundary(0x9103, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1105); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9103, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9106:;
    /* $9106: 90 */ nes_instruction_boundary(0x9106, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_910D; }
label_9108:;
    /* $9108: A2 */ nes_instruction_boundary(0x9108, 2); g_cpu.X = 0x4E; FLAG_NZ(g_cpu.X);
label_910A:;
    /* $910A: 4C */ nes_instruction_boundary(0x910A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_910D:;
    /* $910D: 20 */ nes_instruction_boundary(0x910D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x110F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x910D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9110:;
    /* $9110: 90 */ nes_instruction_boundary(0x9110, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9117; }
label_9112:;
    /* $9112: A2 */ nes_instruction_boundary(0x9112, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_9114:;
    /* $9114: 4C */ nes_instruction_boundary(0x9114, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9117:;
    /* $9117: 20 */ nes_instruction_boundary(0x9117, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1119); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9117, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_911A:;
    /* $911A: 90 */ nes_instruction_boundary(0x911A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9121; }
label_911C:;
    /* $911C: A2 */ nes_instruction_boundary(0x911C, 2); g_cpu.X = 0x53; FLAG_NZ(g_cpu.X);
label_911E:;
    /* $911E: 4C */ nes_instruction_boundary(0x911E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9121:;
    /* $9121: 20 */ nes_instruction_boundary(0x9121, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1123); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9121, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9124:;
    /* $9124: 90 */ nes_instruction_boundary(0x9124, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_912B; }
label_9126:;
    /* $9126: A2 */ nes_instruction_boundary(0x9126, 2); g_cpu.X = 0x4F; FLAG_NZ(g_cpu.X);
label_9128:;
    /* $9128: 4C */ nes_instruction_boundary(0x9128, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_912B:;
    /* $912B: 20 */ nes_instruction_boundary(0x912B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x112D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x912B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_912E:;
    /* $912E: 90 */ nes_instruction_boundary(0x912E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9135; }
label_9130:;
    /* $9130: A2 */ nes_instruction_boundary(0x9130, 2); g_cpu.X = 0x54; FLAG_NZ(g_cpu.X);
label_9132:;
    /* $9132: 4C */ nes_instruction_boundary(0x9132, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9135:;
    /* $9135: 20 */ nes_instruction_boundary(0x9135, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1137); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9135, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9138:;
    /* $9138: 90 */ nes_instruction_boundary(0x9138, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_913F; }
label_913A:;
    /* $913A: A2 */ nes_instruction_boundary(0x913A, 2); g_cpu.X = 0x59; FLAG_NZ(g_cpu.X);
label_913C:;
    /* $913C: 4C */ nes_instruction_boundary(0x913C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_913F:;
    /* $913F: 20 */ nes_instruction_boundary(0x913F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1141); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x913F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9142:;
    /* $9142: 90 */ nes_instruction_boundary(0x9142, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9149; }
label_9144:;
    /* $9144: A2 */ nes_instruction_boundary(0x9144, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_9146:;
    /* $9146: 4C */ nes_instruction_boundary(0x9146, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9149:;
    /* $9149: 20 */ nes_instruction_boundary(0x9149, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9149, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_914C:;
    /* $914C: 90 */ nes_instruction_boundary(0x914C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9153; }
label_914E:;
    /* $914E: A2 */ nes_instruction_boundary(0x914E, 2); g_cpu.X = 0x52; FLAG_NZ(g_cpu.X);
label_9150:;
    /* $9150: 4C */ nes_instruction_boundary(0x9150, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9153:;
    /* $9153: 20 */ nes_instruction_boundary(0x9153, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1155); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9153, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9156:;
    /* $9156: 90 */ nes_instruction_boundary(0x9156, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_915D; }
label_9158:;
    /* $9158: A2 */ nes_instruction_boundary(0x9158, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_915A:;
    /* $915A: 4C */ nes_instruction_boundary(0x915A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_915D:;
    /* $915D: 4C */ nes_instruction_boundary(0x915D, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_91E7_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_91F1;
    }
label_91E7:;
    /* $91E7: 20 */ nes_instruction_boundary(0x91E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91EA:;
    /* $91EA: 90 */ nes_instruction_boundary(0x91EA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_91F1; }
label_91EC:;
    /* $91EC: A2 */ nes_instruction_boundary(0x91EC, 2); g_cpu.X = 0x55; FLAG_NZ(g_cpu.X);
label_91EE:;
    /* $91EE: 4C */ nes_instruction_boundary(0x91EE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_91F1:;
    /* $91F1: A0 */ nes_instruction_boundary(0x91F1, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_91F3:;
    /* $91F3: 20 */ nes_instruction_boundary(0x91F3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91F6:;
    /* $91F6: 20 */ nes_instruction_boundary(0x91F6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91F9:;
    /* $91F9: 20 */ nes_instruction_boundary(0x91F9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11FB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91F9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91FC:;
    /* $91FC: 20 */ nes_instruction_boundary(0x91FC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91FF:;
    /* $91FF: 20 */ nes_instruction_boundary(0x91FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1201); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9202:;
    /* $9202: 20 */ nes_instruction_boundary(0x9202, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1204); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9202, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9205:;
    /* $9205: 20 */ nes_instruction_boundary(0x9205, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1207); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9205, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9208:;
    /* $9208: 20 */ nes_instruction_boundary(0x9208, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x120A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9208, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_920B:;
    /* $920B: 90 */ nes_instruction_boundary(0x920B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9212; }
label_920D:;
    /* $920D: A2 */ nes_instruction_boundary(0x920D, 2); g_cpu.X = 0x57; FLAG_NZ(g_cpu.X);
label_920F:;
    /* $920F: 4C */ nes_instruction_boundary(0x920F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9212:;
    /* $9212: 20 */ nes_instruction_boundary(0x9212, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1214); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9212, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9215:;
    /* $9215: 90 */ nes_instruction_boundary(0x9215, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_921C; }
label_9217:;
    /* $9217: A2 */ nes_instruction_boundary(0x9217, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_9219:;
    /* $9219: 4C */ nes_instruction_boundary(0x9219, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_921C:;
    /* $921C: 20 */ nes_instruction_boundary(0x921C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x121E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x921C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_921F:;
    /* $921F: 90 */ nes_instruction_boundary(0x921F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9226; }
label_9221:;
    /* $9221: A2 */ nes_instruction_boundary(0x9221, 2); g_cpu.X = 0x56; FLAG_NZ(g_cpu.X);
label_9223:;
    /* $9223: 4C */ nes_instruction_boundary(0x9223, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9226:;
    /* $9226: 20 */ nes_instruction_boundary(0x9226, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1228); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9226, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9229:;
    /* $9229: 90 */ nes_instruction_boundary(0x9229, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9230; }
label_922B:;
    /* $922B: A2 */ nes_instruction_boundary(0x922B, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_922D:;
    /* $922D: 4C */ nes_instruction_boundary(0x922D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9230:;
    /* $9230: 20 */ nes_instruction_boundary(0x9230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9233:;
    /* $9233: 90 */ nes_instruction_boundary(0x9233, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_923A; }
label_9235:;
    /* $9235: A2 */ nes_instruction_boundary(0x9235, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9237:;
    /* $9237: 4C */ nes_instruction_boundary(0x9237, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_923A:;
    /* $923A: 4C */ nes_instruction_boundary(0x923A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_91E7_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91E7_b12");
#endif
    func_91E7_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_91F1_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91F1_b12");
#endif
    func_91E7_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACC1_b12_body(int _entry) {
    switch (_entry) {
        case 1: goto label_ACC9;
        case 2: goto label_ACD8;
    }
label_ACC1:;
    /* $ACC1: A0 */ nes_instruction_boundary(0xACC1, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_ACC3:;
    /* $ACC3: 20 */ nes_instruction_boundary(0xACC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACC6:;
    /* $ACC6: 20 */ nes_instruction_boundary(0xACC6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACC6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACC9:;
    /* $ACC9: A2 */ nes_instruction_boundary(0xACC9, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_ACCB:;
    /* $ACCB: A0 */ nes_instruction_boundary(0xACCB, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_ACCD:;
    /* $ACCD: C8 */ nes_instruction_boundary(0xACCD, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_ACCE:;
    /* $ACCE: AD */ nes_instruction_boundary(0xACCE, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_ACD1:;
    /* $ACD1: D9 */ nes_instruction_boundary(0xACD1, 4); { uint8_t m=nes_read((0xACFE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ACD4:;
    /* $ACD4: F0 */ nes_instruction_boundary(0xACD4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACE1; }
label_ACD6:;
    /* $ACD6: 90 */ nes_instruction_boundary(0xACD6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ACEB; }
label_ACD8:;
    /* $ACD8: BC */ nes_instruction_boundary(0xACD8, 4); g_cpu.Y = nes_read((0xACF2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_ACDB:;
    /* $ACDB: 20 */ nes_instruction_boundary(0xACDB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CDD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E6D5(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACDB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACDE:;
    /* $ACDE: 4C */ nes_instruction_boundary(0xACDE, 3); nes_cpu_instruction_boundary(0xC977, 2); call_by_address_tail(0xC977, -1); return;
label_ACE1:;
    /* $ACE1: 88 */ nes_instruction_boundary(0xACE1, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_ACE2:;
    /* $ACE2: AD */ nes_instruction_boundary(0xACE2, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_ACE5:;
    /* $ACE5: D9 */ nes_instruction_boundary(0xACE5, 4); { uint8_t m=nes_read((0xACFE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ACE8:;
    /* $ACE8: B0 */ nes_instruction_boundary(0xACE8, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xACD8, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_ACD8;
    }
label_ACEA:;
    /* $ACEA: C8 */ nes_instruction_boundary(0xACEA, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_ACEB:;
    /* $ACEB: 88 */ nes_instruction_boundary(0xACEB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_ACEC:;
    /* $ACEC: E8 */ nes_instruction_boundary(0xACEC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_ACED:;
    /* $ACED: C8 */ nes_instruction_boundary(0xACED, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_ACEE:;
    /* $ACEE: C8 */ nes_instruction_boundary(0xACEE, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_ACEF:;
    /* $ACEF: 4C */ nes_instruction_boundary(0xACEF, 3); nes_cpu_instruction_boundary(0xACCD, 2); call_by_address_tail(0xACCD, 12); return;
}

void func_ACC1_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACC1_b12");
#endif
    func_ACC1_b12_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACC9_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACC9_b12");
#endif
    func_ACC1_b12_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACD8_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACD8_b12");
#endif
    func_ACC1_b12_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B7D5_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7D5_b12");
#endif
label_B7D5:;
    /* $B7D5: A9 */ nes_instruction_boundary(0xB7D5, 2); g_cpu.A = 0x44; FLAG_NZ(g_cpu.A);
label_B7D7:;
    /* $B7D7: A2 */ nes_instruction_boundary(0xB7D7, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_B7D9:;
    /* $B7D9: 20 */ nes_instruction_boundary(0xB7D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7DC:;
    /* $B7DC: 20 */ nes_instruction_boundary(0xB7DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBAF0, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7DF:;
    /* $B7DF: 4C */ nes_instruction_boundary(0xB7DF, 3); nes_cpu_instruction_boundary(0xBB2E, 2); call_by_address_tail(0xBB2E, 12); return;
}

void func_B05A_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B05A_b12");
#endif
label_B05A:;
    /* $B05A: AD */ nes_instruction_boundary(0xB05A, 4); g_cpu.A = nes_read(0x625B); FLAG_NZ(g_cpu.A);
label_B05D:;
    /* $B05D: F0 */ nes_instruction_boundary(0xB05D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B06D; }
label_B05F:;
    /* $B05F: A6 */ nes_instruction_boundary(0xB05F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B061:;
    /* $B061: A9 */ nes_instruction_boundary(0xB061, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B063:;
    /* $B063: 8D */ nes_instruction_boundary(0xB063, 4); nes_write(0x6031, g_cpu.A);
label_B066:;
    /* $B066: A9 */ nes_instruction_boundary(0xB066, 2); g_cpu.A = 0x3A; FLAG_NZ(g_cpu.A);
label_B068:;
    /* $B068: A0 */ nes_instruction_boundary(0xB068, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B06A:;
    /* $B06A: 4C */ nes_instruction_boundary(0xB06A, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_B06D:;
    /* $B06D: A6 */ nes_instruction_boundary(0xB06D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B06F:;
    /* $B06F: BD */ nes_instruction_boundary(0xB06F, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B072:;
    /* $B072: 38 */ nes_instruction_boundary(0xB072, 2); g_cpu.C = 1;
label_B073:;
    /* $B073: FD */ nes_instruction_boundary(0xB073, 4); { uint8_t m=nes_read((0x6248 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B076:;
    /* $B076: C9 */ nes_instruction_boundary(0xB076, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_B078:;
    /* $B078: B0 */ nes_instruction_boundary(0xB078, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B07B; }
label_B07A:;
    /* $B07A: 60 */ nes_instruction_boundary(0xB07A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B07B:;
    /* $B07B: AD */ nes_instruction_boundary(0xB07B, 4); g_cpu.A = nes_read(0x0095); FLAG_NZ(g_cpu.A);
label_B07E:;
    /* $B07E: 9D */ nes_instruction_boundary(0xB07E, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B081:;
    /* $B081: 9D */ nes_instruction_boundary(0xB081, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B084:;
    /* $B084: AD */ nes_instruction_boundary(0xB084, 4); g_cpu.A = nes_read(0x0083); FLAG_NZ(g_cpu.A);
label_B087:;
    /* $B087: 9D */ nes_instruction_boundary(0xB087, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08A:;
    /* $B08A: 9D */ nes_instruction_boundary(0xB08A, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08D:;
    /* $B08D: AD */ nes_instruction_boundary(0xB08D, 4); g_cpu.A = nes_read(0x00CB); FLAG_NZ(g_cpu.A);
label_B090:;
    /* $B090: 9D */ nes_instruction_boundary(0xB090, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B093:;
    /* $B093: 9D */ nes_instruction_boundary(0xB093, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B096:;
    /* $B096: AD */ nes_instruction_boundary(0xB096, 4); g_cpu.A = nes_read(0x00B9); FLAG_NZ(g_cpu.A);
label_B099:;
    /* $B099: 9D */ nes_instruction_boundary(0xB099, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09C:;
    /* $B09C: 9D */ nes_instruction_boundary(0xB09C, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09F:;
    /* $B09F: A6 */ nes_instruction_boundary(0xB09F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0A1:;
    /* $B0A1: A9 */ nes_instruction_boundary(0xB0A1, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B0A3:;
    /* $B0A3: 8D */ nes_instruction_boundary(0xB0A3, 4); nes_write(0x6031, g_cpu.A);
label_B0A6:;
    /* $B0A6: A9 */ nes_instruction_boundary(0xB0A6, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_B0A8:;
    /* $B0A8: A0 */ nes_instruction_boundary(0xB0A8, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B0AA:;
    /* $B0AA: 4C */ nes_instruction_boundary(0xB0AA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_ACA2_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACA2_b12");
#endif
label_ACA2:;
    /* $ACA2: AD */ nes_instruction_boundary(0xACA2, 4); g_cpu.A = nes_read(0x0182); FLAG_NZ(g_cpu.A);
label_ACA5:;
    /* $ACA5: 8D */ nes_instruction_boundary(0xACA5, 4); nes_write(0x0186, g_cpu.A);
label_ACA8:;
    /* $ACA8: 8D */ nes_instruction_boundary(0xACA8, 4); nes_write(0x018A, g_cpu.A);
label_ACAB:;
    /* $ACAB: 8D */ nes_instruction_boundary(0xACAB, 4); nes_write(0x018E, g_cpu.A);
label_ACAE:;
    /* $ACAE: 8D */ nes_instruction_boundary(0xACAE, 4); nes_write(0x0192, g_cpu.A);
label_ACB1:;
    /* $ACB1: 8D */ nes_instruction_boundary(0xACB1, 4); nes_write(0x0196, g_cpu.A);
label_ACB4:;
    /* $ACB4: 8D */ nes_instruction_boundary(0xACB4, 4); nes_write(0x019A, g_cpu.A);
label_ACB7:;
    /* $ACB7: 8D */ nes_instruction_boundary(0xACB7, 4); nes_write(0x019E, g_cpu.A);
label_ACBA:;
    /* $ACBA: 60 */ nes_instruction_boundary(0xACBA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_840C_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_840C_b12");
#endif
label_840C:;
    /* $840C: AD */ nes_instruction_boundary(0x840C, 4); g_cpu.A = nes_read(0x6601); FLAG_NZ(g_cpu.A);
label_840F:;
    /* $840F: 38 */ nes_instruction_boundary(0x840F, 2); g_cpu.C = 1;
label_8410:;
    /* $8410: E9 */ nes_instruction_boundary(0x8410, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8412:;
    /* $8412: 0A */ nes_instruction_boundary(0x8412, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8413:;
    /* $8413: 09 */ nes_instruction_boundary(0x8413, 2); g_cpu.A |= 0x20; FLAG_NZ(g_cpu.A);
label_8415:;
    /* $8415: 8D */ nes_instruction_boundary(0x8415, 4); nes_write(0x058A, g_cpu.A);
label_8418:;
    /* $8418: 60 */ nes_instruction_boundary(0x8418, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_94C7_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94C7_b12");
#endif
label_94C7:;
    /* $94C7: 20 */ nes_instruction_boundary(0x94C7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94C7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94CA:;
    /* $94CA: 20 */ nes_instruction_boundary(0x94CA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94CD:;
    /* $94CD: 20 */ nes_instruction_boundary(0x94CD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94D0:;
    /* $94D0: 20 */ nes_instruction_boundary(0x94D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94D3:;
    /* $94D3: 20 */ nes_instruction_boundary(0x94D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94D6:;
    /* $94D6: 90 */ nes_instruction_boundary(0x94D6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94DD; }
label_94D8:;
    /* $94D8: A2 */ nes_instruction_boundary(0x94D8, 2); g_cpu.X = 0x5D; FLAG_NZ(g_cpu.X);
label_94DA:;
    /* $94DA: 4C */ nes_instruction_boundary(0x94DA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_94DD:;
    /* $94DD: 20 */ nes_instruction_boundary(0x94DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94E0:;
    /* $94E0: 90 */ nes_instruction_boundary(0x94E0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94E7; }
label_94E2:;
    /* $94E2: A2 */ nes_instruction_boundary(0x94E2, 2); g_cpu.X = 0x5D; FLAG_NZ(g_cpu.X);
label_94E4:;
    /* $94E4: 4C */ nes_instruction_boundary(0x94E4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_94E7:;
    /* $94E7: 20 */ nes_instruction_boundary(0x94E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94EA:;
    /* $94EA: 90 */ nes_instruction_boundary(0x94EA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94F1; }
label_94EC:;
    /* $94EC: A2 */ nes_instruction_boundary(0x94EC, 2); g_cpu.X = 0x5C; FLAG_NZ(g_cpu.X);
label_94EE:;
    /* $94EE: 4C */ nes_instruction_boundary(0x94EE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_94F1:;
    /* $94F1: 20 */ nes_instruction_boundary(0x94F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94F4:;
    /* $94F4: 90 */ nes_instruction_boundary(0x94F4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94FB; }
label_94F6:;
    /* $94F6: A2 */ nes_instruction_boundary(0x94F6, 2); g_cpu.X = 0x59; FLAG_NZ(g_cpu.X);
label_94F8:;
    /* $94F8: 4C */ nes_instruction_boundary(0x94F8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_94FB:;
    /* $94FB: 20 */ nes_instruction_boundary(0x94FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94FE:;
    /* $94FE: 90 */ nes_instruction_boundary(0x94FE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9505; }
label_9500:;
    /* $9500: A2 */ nes_instruction_boundary(0x9500, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_9502:;
    /* $9502: 4C */ nes_instruction_boundary(0x9502, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9505:;
    /* $9505: 20 */ nes_instruction_boundary(0x9505, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1507); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9505, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9508:;
    /* $9508: 90 */ nes_instruction_boundary(0x9508, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_950F; }
label_950A:;
    /* $950A: A2 */ nes_instruction_boundary(0x950A, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_950C:;
    /* $950C: 4C */ nes_instruction_boundary(0x950C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_950F:;
    /* $950F: 4C */ nes_instruction_boundary(0x950F, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_954D_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_954D_b12");
#endif
label_954D:;
    /* $954D: 20 */ nes_instruction_boundary(0x954D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x154F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x954D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9550:;
    /* $9550: 20 */ nes_instruction_boundary(0x9550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9553:;
    /* $9553: 20 */ nes_instruction_boundary(0x9553, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1555); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9553, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9556:;
    /* $9556: 98 */ nes_instruction_boundary(0x9556, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9557:;
    /* $9557: 18 */ nes_instruction_boundary(0x9557, 2); g_cpu.C = 0;
label_9558:;
    /* $9558: 69 */ nes_instruction_boundary(0x9558, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_955A:;
    /* $955A: A8 */ nes_instruction_boundary(0x955A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_955B:;
    /* $955B: A5 */ nes_instruction_boundary(0x955B, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_955D:;
    /* $955D: 3D */ nes_instruction_boundary(0x955D, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9560:;
    /* $9560: 20 */ nes_instruction_boundary(0x9560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9563:;
    /* $9563: 20 */ nes_instruction_boundary(0x9563, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1565); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9563, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9566:;
    /* $9566: 20 */ nes_instruction_boundary(0x9566, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1568); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9566, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9569:;
    /* $9569: 90 */ nes_instruction_boundary(0x9569, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9570; }
label_956B:;
    /* $956B: A2 */ nes_instruction_boundary(0x956B, 2); g_cpu.X = 0x5B; FLAG_NZ(g_cpu.X);
label_956D:;
    /* $956D: 4C */ nes_instruction_boundary(0x956D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9570:;
    /* $9570: 20 */ nes_instruction_boundary(0x9570, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1572); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9570, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9573:;
    /* $9573: 90 */ nes_instruction_boundary(0x9573, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_957A; }
label_9575:;
    /* $9575: A2 */ nes_instruction_boundary(0x9575, 2); g_cpu.X = 0x5D; FLAG_NZ(g_cpu.X);
label_9577:;
    /* $9577: 4C */ nes_instruction_boundary(0x9577, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_957A:;
    /* $957A: 20 */ nes_instruction_boundary(0x957A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x157C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x957A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_957D:;
    /* $957D: 90 */ nes_instruction_boundary(0x957D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9584; }
label_957F:;
    /* $957F: A2 */ nes_instruction_boundary(0x957F, 2); g_cpu.X = 0x5B; FLAG_NZ(g_cpu.X);
label_9581:;
    /* $9581: 4C */ nes_instruction_boundary(0x9581, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9584:;
    /* $9584: 20 */ nes_instruction_boundary(0x9584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9587:;
    /* $9587: 90 */ nes_instruction_boundary(0x9587, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_958E; }
label_9589:;
    /* $9589: A2 */ nes_instruction_boundary(0x9589, 2); g_cpu.X = 0x59; FLAG_NZ(g_cpu.X);
label_958B:;
    /* $958B: 4C */ nes_instruction_boundary(0x958B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_958E:;
    /* $958E: 20 */ nes_instruction_boundary(0x958E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1590); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x958E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9591:;
    /* $9591: 90 */ nes_instruction_boundary(0x9591, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9598; }
label_9593:;
    /* $9593: A2 */ nes_instruction_boundary(0x9593, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_9595:;
    /* $9595: 4C */ nes_instruction_boundary(0x9595, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9598:;
    /* $9598: 20 */ nes_instruction_boundary(0x9598, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9598, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_959B:;
    /* $959B: 90 */ nes_instruction_boundary(0x959B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95A2; }
label_959D:;
    /* $959D: A2 */ nes_instruction_boundary(0x959D, 2); g_cpu.X = 0x5D; FLAG_NZ(g_cpu.X);
label_959F:;
    /* $959F: 4C */ nes_instruction_boundary(0x959F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_95A2:;
    /* $95A2: 20 */ nes_instruction_boundary(0x95A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95A5:;
    /* $95A5: 90 */ nes_instruction_boundary(0x95A5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95AC; }
label_95A7:;
    /* $95A7: A2 */ nes_instruction_boundary(0x95A7, 2); g_cpu.X = 0x5C; FLAG_NZ(g_cpu.X);
label_95A9:;
    /* $95A9: 4C */ nes_instruction_boundary(0x95A9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_95AC:;
    /* $95AC: 20 */ nes_instruction_boundary(0x95AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95AF:;
    /* $95AF: 90 */ nes_instruction_boundary(0x95AF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95B6; }
label_95B1:;
    /* $95B1: A2 */ nes_instruction_boundary(0x95B1, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_95B3:;
    /* $95B3: 4C */ nes_instruction_boundary(0x95B3, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_95B6:;
    /* $95B6: 20 */ nes_instruction_boundary(0x95B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95B9:;
    /* $95B9: 90 */ nes_instruction_boundary(0x95B9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95C0; }
label_95BB:;
    /* $95BB: A2 */ nes_instruction_boundary(0x95BB, 2); g_cpu.X = 0x5F; FLAG_NZ(g_cpu.X);
label_95BD:;
    /* $95BD: 4C */ nes_instruction_boundary(0x95BD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_95C0:;
    /* $95C0: 4C */ nes_instruction_boundary(0x95C0, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_95F3_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95F3_b12");
#endif
label_95F3:;
    /* $95F3: 20 */ nes_instruction_boundary(0x95F3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB640, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95F6:;
    /* $95F6: 20 */ nes_instruction_boundary(0x95F6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95F9:;
    /* $95F9: 20 */ nes_instruction_boundary(0x95F9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15FB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95F9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95FC:;
    /* $95FC: 20 */ nes_instruction_boundary(0x95FC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95FF:;
    /* $95FF: 20 */ nes_instruction_boundary(0x95FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1601); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x874B, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9602:;
    /* $9602: 20 */ nes_instruction_boundary(0x9602, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1604); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9602, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9605:;
    /* $9605: 20 */ nes_instruction_boundary(0x9605, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1607); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9605, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9608:;
    /* $9608: 20 */ nes_instruction_boundary(0x9608, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x160A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9608, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_960B:;
    /* $960B: 90 */ nes_instruction_boundary(0x960B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9612; }
label_960D:;
    /* $960D: A2 */ nes_instruction_boundary(0x960D, 2); g_cpu.X = 0x5E; FLAG_NZ(g_cpu.X);
label_960F:;
    /* $960F: 4C */ nes_instruction_boundary(0x960F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9612:;
    /* $9612: 20 */ nes_instruction_boundary(0x9612, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1614); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9612, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9615:;
    /* $9615: 20 */ nes_instruction_boundary(0x9615, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1617); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9615, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9618:;
    /* $9618: 90 */ nes_instruction_boundary(0x9618, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_961F; }
label_961A:;
    /* $961A: A2 */ nes_instruction_boundary(0x961A, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_961C:;
    /* $961C: 4C */ nes_instruction_boundary(0x961C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_961F:;
    /* $961F: 20 */ nes_instruction_boundary(0x961F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1621); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A06, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x961F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9622:;
    /* $9622: 90 */ nes_instruction_boundary(0x9622, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9629; }
label_9624:;
    /* $9624: A2 */ nes_instruction_boundary(0x9624, 2); g_cpu.X = 0x5D; FLAG_NZ(g_cpu.X);
label_9626:;
    /* $9626: 4C */ nes_instruction_boundary(0x9626, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9629:;
    /* $9629: 20 */ nes_instruction_boundary(0x9629, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x162B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9629, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_962C:;
    /* $962C: 90 */ nes_instruction_boundary(0x962C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9633; }
label_962E:;
    /* $962E: A2 */ nes_instruction_boundary(0x962E, 2); g_cpu.X = 0x5F; FLAG_NZ(g_cpu.X);
label_9630:;
    /* $9630: 4C */ nes_instruction_boundary(0x9630, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_9633:;
    /* $9633: 20 */ nes_instruction_boundary(0x9633, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1635); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9633, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9636:;
    /* $9636: 90 */ nes_instruction_boundary(0x9636, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_963D; }
label_9638:;
    /* $9638: A2 */ nes_instruction_boundary(0x9638, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_963A:;
    /* $963A: 4C */ nes_instruction_boundary(0x963A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_963D:;
    /* $963D: 4C */ nes_instruction_boundary(0x963D, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_B6AD_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6AD_b12");
#endif
label_B6AD:;
    /* $B6AD: 20 */ nes_instruction_boundary(0xB6AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6B0:;
    /* $B6B0: 20 */ nes_instruction_boundary(0xB6B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6B3:;
    /* $B6B3: 20 */ nes_instruction_boundary(0xB6B3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16B5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6B6:;
    /* $B6B6: 20 */ nes_instruction_boundary(0xB6B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6B9:;
    /* $B6B9: 4C */ nes_instruction_boundary(0xB6B9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_B72F_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B72F_b12");
#endif
label_B72F:;
    /* $B72F: 20 */ nes_instruction_boundary(0xB72F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1731); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B732:;
    /* $B732: 20 */ nes_instruction_boundary(0xB732, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1734); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB732, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B735:;
    /* $B735: 90 */ nes_instruction_boundary(0xB735, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B73C; }
label_B737:;
    /* $B737: A2 */ nes_instruction_boundary(0xB737, 2); g_cpu.X = 0xD1; FLAG_NZ(g_cpu.X);
label_B739:;
    /* $B739: 4C */ nes_instruction_boundary(0xB739, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_B73C:;
    /* $B73C: 20 */ nes_instruction_boundary(0xB73C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x173E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB742, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB73C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B73F:;
    /* $B73F: 4C */ nes_instruction_boundary(0xB73F, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_8B0F_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B0F_b12");
#endif
label_8B0F:;
    /* $8B0F: A2 */ nes_instruction_boundary(0x8B0F, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8B11:;
    /* $8B11: A5 */ nes_instruction_boundary(0x8B11, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_8B13:;
    /* $8B13: 29 */ nes_instruction_boundary(0x8B13, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_8B15:;
    /* $8B15: F0 */ nes_instruction_boundary(0x8B15, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8B18; }
label_8B17:;
    /* $8B17: E8 */ nes_instruction_boundary(0x8B17, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8B18:;
    /* $8B18: BC */ nes_instruction_boundary(0x8B18, 4); g_cpu.Y = nes_read((0xAB21 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8B1B:;
    /* $8B1B: 20 */ nes_instruction_boundary(0x8B1B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B1B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B1E:;
    /* $8B1E: 4C */ nes_instruction_boundary(0x8B1E, 3); nes_cpu_instruction_boundary(0xAA6E, 2); call_by_address_tail(0xAA6E, 12); return;
}

void func_8C66_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C66_b12");
#endif
label_8C66:;
    /* $8C66: 20 */ nes_instruction_boundary(0x8C66, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C69:;
    /* $8C69: 20 */ nes_instruction_boundary(0x8C69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xACAE, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C6C:;
    /* $8C6C: 20 */ nes_instruction_boundary(0x8C6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9424, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C6F:;
    /* $8C6F: 20 */ nes_instruction_boundary(0x8C6F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C72:;
    /* $8C72: 90 */ nes_instruction_boundary(0x8C72, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C79; }
label_8C74:;
    /* $8C74: A2 */ nes_instruction_boundary(0x8C74, 2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_8C76:;
    /* $8C76: 4C */ nes_instruction_boundary(0x8C76, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8C79:;
    /* $8C79: 20 */ nes_instruction_boundary(0x8C79, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C7B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C2F, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C79, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C7C:;
    /* $8C7C: 90 */ nes_instruction_boundary(0x8C7C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C83; }
label_8C7E:;
    /* $8C7E: A2 */ nes_instruction_boundary(0x8C7E, 2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_8C80:;
    /* $8C80: 4C */ nes_instruction_boundary(0x8C80, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8C83:;
    /* $8C83: 20 */ nes_instruction_boundary(0x8C83, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C85); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C83, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C86:;
    /* $8C86: 90 */ nes_instruction_boundary(0x8C86, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C8D; }
label_8C88:;
    /* $8C88: A2 */ nes_instruction_boundary(0x8C88, 2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_8C8A:;
    /* $8C8A: 4C */ nes_instruction_boundary(0x8C8A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8C8D:;
    /* $8C8D: 20 */ nes_instruction_boundary(0x8C8D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 12)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C8D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C90:;
    /* $8C90: 90 */ nes_instruction_boundary(0x8C90, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8C97; }
label_8C92:;
    /* $8C92: A2 */ nes_instruction_boundary(0x8C92, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_8C94:;
    /* $8C94: 4C */ nes_instruction_boundary(0x8C94, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 12); return;
label_8C97:;
    /* $8C97: 4C */ nes_instruction_boundary(0x8C97, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 12); return;
}

void func_B802_b12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B802_b12");
#endif
label_B802:;
    /* $B802: A9 */ nes_instruction_boundary(0xB802, 2); g_cpu.A = 0x74; FLAG_NZ(g_cpu.A);
label_B804:;
    /* $B804: A2 */ nes_instruction_boundary(0xB804, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_B806:;
    /* $B806: 4C */ nes_instruction_boundary(0xB806, 3); nes_cpu_instruction_boundary(0xB7D9, 2); call_by_address_tail(0xB7D9, 12); return;
}

