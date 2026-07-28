/* kirbys-adventure_full_bank31_part19.c — PRG bank 31 function bodies (sub-part 19).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A91E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A91E_b31");
#endif
label_A91E:;
    /* $A91E: C4 */ nes_instruction_boundary(0xA91E, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ nes_instruction_boundary(0xA920, 2); if (g_cpu.C) goto label_A92E;
label_A922:;
    /* $A922: B1 */ nes_instruction_boundary(0xA922, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ nes_instruction_boundary(0xA924, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ nes_instruction_boundary(0xA926, 2); if (!g_cpu.Z) goto label_A92B;
label_A928:;
    /* $A928: 20 */ nes_instruction_boundary(0xA928, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ nes_instruction_boundary(0xA92B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ nes_instruction_boundary(0xA92C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA91E, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ nes_instruction_boundary(0xA92E, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ nes_instruction_boundary(0xA930, 2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ nes_instruction_boundary(0xA931, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) goto label_A939;
label_A935:;
    /* $A935: E6 */ nes_instruction_boundary(0xA935, 5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ nes_instruction_boundary(0xA937, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ nes_instruction_boundary(0xA939, 3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ nes_instruction_boundary(0xA93B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0904), -1); return; }
label_A93F:;
    /* $A93F: 20 */ nes_instruction_boundary(0xA93F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ nes_instruction_boundary(0xA942, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_895D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_895D_b31");
#endif
label_895D:;
    /* $895D: B9 */ nes_instruction_boundary(0x895D, 4); g_cpu.A = nes_read((0x0182 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8960:;
    /* $8960: 20 */ nes_instruction_boundary(0x8960, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0962); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC9B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8960, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8963:;
    /* $8963: 99 */ nes_instruction_boundary(0x8963, 5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8966:;
    /* $8966: 88 */ nes_instruction_boundary(0x8966, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8967:;
    /* $8967: 10 */ nes_instruction_boundary(0x8967, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x895D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_895D;
    }
label_8969:;
    /* $8969: A9 */ nes_instruction_boundary(0x8969, 2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_896B:;
    /* $896B: A2 */ nes_instruction_boundary(0x896B, 2); g_cpu.X = 0xC9; FLAG_NZ(g_cpu.X);
label_896D:;
    /* $896D: 4C */ nes_instruction_boundary(0x896D, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_82D7_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_82D9;
    }
label_82D7:;
    /* $82D7: 85 */ nes_instruction_boundary(0x82D7, 3); nes_write(0x14, g_cpu.A);
label_82D9:;
    /* $82D9: 20 */ nes_instruction_boundary(0x82D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC301, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82DC:;
    /* $82DC: C5 */ nes_instruction_boundary(0x82DC, 3); { uint8_t m=nes_read(0x14); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82DE:;
    /* $82DE: D0 */ nes_instruction_boundary(0x82DE, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x82D7, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_82D7;
    }
label_82E0:;
    /* $82E0: A5 */ nes_instruction_boundary(0x82E0, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 29 */ nes_instruction_boundary(0x82E2, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_82E4:;
    /* $82E4: C9 */ nes_instruction_boundary(0x82E4, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_82E6:;
    /* $82E6: D0 */ nes_instruction_boundary(0x82E6, 2); if (!g_cpu.Z) goto label_82EE;
label_82E8:;
    /* $82E8: A5 */ nes_instruction_boundary(0x82E8, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82EA:;
    /* $82EA: 29 */ nes_instruction_boundary(0x82EA, 2); g_cpu.A &= 0xF3; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ nes_instruction_boundary(0x82EC, 3); nes_write(0x14, g_cpu.A);
label_82EE:;
    /* $82EE: A5 */ nes_instruction_boundary(0x82EE, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F0:;
    /* $82F0: 29 */ nes_instruction_boundary(0x82F0, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: C9 */ nes_instruction_boundary(0x82F2, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_82F4:;
    /* $82F4: D0 */ nes_instruction_boundary(0x82F4, 2); if (!g_cpu.Z) goto label_82FC;
label_82F6:;
    /* $82F6: A5 */ nes_instruction_boundary(0x82F6, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 29 */ nes_instruction_boundary(0x82F8, 2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A);
label_82FA:;
    /* $82FA: 85 */ nes_instruction_boundary(0x82FA, 3); nes_write(0x14, g_cpu.A);
label_82FC:;
    /* $82FC: A5 */ nes_instruction_boundary(0x82FC, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82FE:;
    /* $82FE: 95 */ nes_instruction_boundary(0x82FE, 4); nes_write((0x3A + g_cpu.X) & 0xFF, g_cpu.A);
label_8300:;
    /* $8300: 60 */ nes_instruction_boundary(0x8300, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $D35E: 20 */ nes_instruction_boundary(0xD35E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1360); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6EE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD35E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D361:;
    /* $D361: B0 */ nes_instruction_boundary(0xD361, 2); if (g_cpu.C) goto label_D391;
label_D363:;
    /* $D363: 8C */ nes_instruction_boundary(0xD363, 4); nes_write(0x6037, g_cpu.Y);
label_D366:;
    /* $D366: A6 */ nes_instruction_boundary(0xD366, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D368:;
    /* $D368: BD */ nes_instruction_boundary(0xD368, 4); g_cpu.A = nes_read((0x6320 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D36B:;
    /* $D36B: 99 */ nes_instruction_boundary(0xD36B, 5); nes_write((0x6320 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D36E:;
    /* $D36E: 98 */ nes_instruction_boundary(0xD36E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D36F:;
    /* $D36F: 9D */ nes_instruction_boundary(0xD36F, 5); nes_write((0x6320 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D372:;
    /* $D372: 98 */ nes_instruction_boundary(0xD372, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D373:;
    /* $D373: AA */ nes_instruction_boundary(0xD373, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D374:;
    /* $D374: A9 */ nes_instruction_boundary(0xD374, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D376:;
    /* $D376: 9D */ nes_instruction_boundary(0xD376, 5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D379:;
    /* $D379: 9D */ nes_instruction_boundary(0xD379, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D37C:;
    /* $D37C: A0 */ nes_instruction_boundary(0xD37C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D37E:;
    /* $D37E: B1 */ nes_instruction_boundary(0xD37E, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D380:;
    /* $D380: 9D */ nes_instruction_boundary(0xD380, 5); nes_write((0x6380 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D383:;
    /* $D383: C8 */ nes_instruction_boundary(0xD383, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D384:;
    /* $D384: B1 */ nes_instruction_boundary(0xD384, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D386:;
    /* $D386: 9D */ nes_instruction_boundary(0xD386, 5); nes_write((0x63A0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D389:;
    /* $D389: A4 */ nes_instruction_boundary(0xD389, 3); g_cpu.Y = nes_read(0x6F); FLAG_NZ(g_cpu.Y);
label_D38B:;
    /* $D38B: B9 */ nes_instruction_boundary(0xD38B, 4); g_cpu.A = nes_read((0x63C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D38E:;
    /* $D38E: 9D */ nes_instruction_boundary(0xD38E, 5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D391:;
    /* $D391: A9 */ nes_instruction_boundary(0xD391, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D393:;
    /* $D393: 4C */ nes_instruction_boundary(0xD393, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D39E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D39E");
#endif
label_D39E:;
    /* $D39E: A6 */ nes_instruction_boundary(0xD39E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3A0:;
    /* $D3A0: A0 */ nes_instruction_boundary(0xD3A0, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D3A2:;
    /* $D3A2: B1 */ nes_instruction_boundary(0xD3A2, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3A4:;
    /* $D3A4: 9D */ nes_instruction_boundary(0xD3A4, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3A7:;
    /* $D3A7: C8 */ nes_instruction_boundary(0xD3A7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D3A8:;
    /* $D3A8: B1 */ nes_instruction_boundary(0xD3A8, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3AA:;
    /* $D3AA: 9D */ nes_instruction_boundary(0xD3AA, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3AD:;
    /* $D3AD: C8 */ nes_instruction_boundary(0xD3AD, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D3AE:;
    /* $D3AE: B1 */ nes_instruction_boundary(0xD3AE, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3B0:;
    /* $D3B0: 9D */ nes_instruction_boundary(0xD3B0, 5); nes_write((0x62A2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3B3:;
    /* $D3B3: A9 */ nes_instruction_boundary(0xD3B3, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_D3B5:;
    /* $D3B5: 4C */ nes_instruction_boundary(0xD3B5, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D250(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D250");
#endif
label_D250:;
    /* $D250: A6 */ nes_instruction_boundary(0xD250, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D252:;
    /* $D252: BD */ nes_instruction_boundary(0xD252, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D255:;
    /* $D255: D0 */ nes_instruction_boundary(0xD255, 2); if (!g_cpu.Z) goto label_D269;
label_D257:;
    /* $D257: A0 */ nes_instruction_boundary(0xD257, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D259:;
    /* $D259: B1 */ nes_instruction_boundary(0xD259, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D25B:;
    /* $D25B: 48 */ nes_instruction_boundary(0xD25B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_D25C:;
    /* $D25C: C8 */ nes_instruction_boundary(0xD25C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D25D:;
    /* $D25D: B1 */ nes_instruction_boundary(0xD25D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D25F:;
    /* $D25F: 85 */ nes_instruction_boundary(0xD25F, 3); nes_write(0x1F, g_cpu.A);
label_D261:;
    /* $D261: 68 */ nes_instruction_boundary(0xD261, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D262:;
    /* $D262: 85 */ nes_instruction_boundary(0xD262, 3); nes_write(0x1E, g_cpu.A);
label_D264:;
    /* $D264: A9 */ nes_instruction_boundary(0xD264, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D266:;
    /* $D266: 4C */ nes_instruction_boundary(0xD266, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D269:;
    /* $D269: A9 */ nes_instruction_boundary(0xD269, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D26B:;
    /* $D26B: 4C */ nes_instruction_boundary(0xD26B, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D26E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D26E");
#endif
label_D26E:;
    /* $D26E: A6 */ nes_instruction_boundary(0xD26E, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D270:;
    /* $D270: BD */ nes_instruction_boundary(0xD270, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D273:;
    /* $D273: F0 */ nes_instruction_boundary(0xD273, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1269), -1); return; }
label_D275:;
    /* $D275: 4C */ nes_instruction_boundary(0xD275, 3); nes_cpu_instruction_boundary(0xD257, 2); call_by_address_tail(0xD257, -1); return;
}

void func_D2A5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D2A5");
#endif
label_D2A5:;
    /* $D2A5: A6 */ nes_instruction_boundary(0xD2A5, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D2A7:;
    /* $D2A7: BD */ nes_instruction_boundary(0xD2A7, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2AA:;
    /* $D2AA: 85 */ nes_instruction_boundary(0xD2AA, 3); nes_write(0x10, g_cpu.A);
label_D2AC:;
    /* $D2AC: A0 */ nes_instruction_boundary(0xD2AC, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D2AE:;
    /* $D2AE: B1 */ nes_instruction_boundary(0xD2AE, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2B0:;
    /* $D2B0: C5 */ nes_instruction_boundary(0xD2B0, 3); { uint8_t m=nes_read(0x10); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_D2B2:;
    /* $D2B2: 90 */ nes_instruction_boundary(0xD2B2, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1289), -1); return; }
label_D2B4:;
    /* $D2B4: F0 */ nes_instruction_boundary(0xD2B4, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1289), -1); return; }
label_D2B6:;
    /* $D2B6: A6 */ nes_instruction_boundary(0xD2B6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D2B8:;
    /* $D2B8: BC */ nes_instruction_boundary(0xD2B8, 4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_D2BB:;
    /* $D2BB: 0A */ nes_instruction_boundary(0xD2BB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_D2BC:;
    /* $D2BC: 69 */ nes_instruction_boundary(0xD2BC, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_D2BE:;
    /* $D2BE: 65 */ nes_instruction_boundary(0xD2BE, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D2C0:;
    /* $D2C0: 91 */ nes_instruction_boundary(0xD2C0, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D2C2:;
    /* $D2C2: C8 */ nes_instruction_boundary(0xD2C2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D2C3:;
    /* $D2C3: A9 */ nes_instruction_boundary(0xD2C3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D2C5:;
    /* $D2C5: 65 */ nes_instruction_boundary(0xD2C5, 3); { uint8_t m=nes_read(0x1F); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D2C7:;
    /* $D2C7: 91 */ nes_instruction_boundary(0xD2C7, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D2C9:;
    /* $D2C9: C8 */ nes_instruction_boundary(0xD2C9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D2CA:;
    /* $D2CA: 98 */ nes_instruction_boundary(0xD2CA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D2CB:;
    /* $D2CB: 9D */ nes_instruction_boundary(0xD2CB, 5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D2CE:;
    /* $D2CE: 4C */ nes_instruction_boundary(0xD2CE, 3); nes_cpu_instruction_boundary(0xD28F, 2); call_by_address_tail(0xD28F, -1); return;
}

void func_D4BB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D4BB");
#endif
label_D4BB:;
    /* $D4BB: A0 */ nes_instruction_boundary(0xD4BB, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D4BD:;
    /* $D4BD: B1 */ nes_instruction_boundary(0xD4BD, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D4BF:;
    /* $D4BF: 85 */ nes_instruction_boundary(0xD4BF, 3); nes_write(0x16, g_cpu.A);
label_D4C1:;
    /* $D4C1: C8 */ nes_instruction_boundary(0xD4C1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D4C2:;
    /* $D4C2: B1 */ nes_instruction_boundary(0xD4C2, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D4C4:;
    /* $D4C4: 85 */ nes_instruction_boundary(0xD4C4, 3); nes_write(0x17, g_cpu.A);
label_D4C6:;
    /* $D4C6: C8 */ nes_instruction_boundary(0xD4C6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D4C7:;
    /* $D4C7: B1 */ nes_instruction_boundary(0xD4C7, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D4C9:;
    /* $D4C9: A0 */ nes_instruction_boundary(0xD4C9, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_D4CB:;
    /* $D4CB: 91 */ nes_instruction_boundary(0xD4CB, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D4CD:;
    /* $D4CD: A9 */ nes_instruction_boundary(0xD4CD, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_D4CF:;
    /* $D4CF: 4C */ nes_instruction_boundary(0xD4CF, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D396(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D396");
#endif
label_D396:;
    /* $D396: A6 */ nes_instruction_boundary(0xD396, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D398:;
    /* $D398: BC */ nes_instruction_boundary(0xD398, 4); g_cpu.Y = nes_read((0x6320 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_D39B:;
    /* $D39B: 4C */ nes_instruction_boundary(0xD39B, 3); nes_cpu_instruction_boundary(0xD347, 2); call_by_address_tail(0xD347, -1); return;
}

void func_CF2E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF2E");
#endif
label_CF2E:;
    /* $CF2E: A0 */ nes_instruction_boundary(0xCF2E, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF30:;
    /* $CF30: B1 */ nes_instruction_boundary(0xCF30, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF32:;
    /* $CF32: 48 */ nes_instruction_boundary(0xCF32, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF33:;
    /* $CF33: C8 */ nes_instruction_boundary(0xCF33, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF34:;
    /* $CF34: B1 */ nes_instruction_boundary(0xCF34, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF36:;
    /* $CF36: 85 */ nes_instruction_boundary(0xCF36, 3); nes_write(0x1F, g_cpu.A);
label_CF38:;
    /* $CF38: 68 */ nes_instruction_boundary(0xCF38, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF39:;
    /* $CF39: 85 */ nes_instruction_boundary(0xCF39, 3); nes_write(0x1E, g_cpu.A);
label_CF3B:;
    /* $CF3B: A9 */ nes_instruction_boundary(0xCF3B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF3D:;
    /* $CF3D: 4C */ nes_instruction_boundary(0xCF3D, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_CF5F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF5F");
#endif
label_CF5F:;
    /* $CF5F: A0 */ nes_instruction_boundary(0xCF5F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF61:;
    /* $CF61: B1 */ nes_instruction_boundary(0xCF61, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF63:;
    /* $CF63: 48 */ nes_instruction_boundary(0xCF63, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF64:;
    /* $CF64: C8 */ nes_instruction_boundary(0xCF64, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF65:;
    /* $CF65: B1 */ nes_instruction_boundary(0xCF65, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF67:;
    /* $CF67: 48 */ nes_instruction_boundary(0xCF67, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF68:;
    /* $CF68: A9 */ nes_instruction_boundary(0xCF68, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_CF6A:;
    /* $CF6A: 18 */ nes_instruction_boundary(0xCF6A, 2); g_cpu.C = 0;
label_CF6B:;
    /* $CF6B: 65 */ nes_instruction_boundary(0xCF6B, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CF6D:;
    /* $CF6D: A6 */ nes_instruction_boundary(0xCF6D, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CF6F:;
    /* $CF6F: BC */ nes_instruction_boundary(0xCF6F, 4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CF72:;
    /* $CF72: 91 */ nes_instruction_boundary(0xCF72, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CF74:;
    /* $CF74: C8 */ nes_instruction_boundary(0xCF74, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF75:;
    /* $CF75: A5 */ nes_instruction_boundary(0xCF75, 3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CF77:;
    /* $CF77: 69 */ nes_instruction_boundary(0xCF77, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CF79:;
    /* $CF79: 91 */ nes_instruction_boundary(0xCF79, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CF7B:;
    /* $CF7B: C8 */ nes_instruction_boundary(0xCF7B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF7C:;
    /* $CF7C: 98 */ nes_instruction_boundary(0xCF7C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CF7D:;
    /* $CF7D: 9D */ nes_instruction_boundary(0xCF7D, 5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CF80:;
    /* $CF80: 68 */ nes_instruction_boundary(0xCF80, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF81:;
    /* $CF81: 85 */ nes_instruction_boundary(0xCF81, 3); nes_write(0x1F, g_cpu.A);
label_CF83:;
    /* $CF83: 68 */ nes_instruction_boundary(0xCF83, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF84:;
    /* $CF84: 85 */ nes_instruction_boundary(0xCF84, 3); nes_write(0x1E, g_cpu.A);
label_CF86:;
    /* $CF86: A9 */ nes_instruction_boundary(0xCF86, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF88:;
    /* $CF88: 4C */ nes_instruction_boundary(0xCF88, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D54A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D54A");
#endif
label_D54A:;
    /* $D54A: A0 */ nes_instruction_boundary(0xD54A, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D54C:;
    /* $D54C: B1 */ nes_instruction_boundary(0xD54C, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D54E:;
    /* $D54E: 85 */ nes_instruction_boundary(0xD54E, 3); nes_write(0x16, g_cpu.A);
label_D550:;
    /* $D550: C8 */ nes_instruction_boundary(0xD550, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D551:;
    /* $D551: B1 */ nes_instruction_boundary(0xD551, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D553:;
    /* $D553: 85 */ nes_instruction_boundary(0xD553, 3); nes_write(0x17, g_cpu.A);
label_D555:;
    /* $D555: A0 */ nes_instruction_boundary(0xD555, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_D557:;
    /* $D557: B1 */ nes_instruction_boundary(0xD557, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D559:;
    /* $D559: A6 */ nes_instruction_boundary(0xD559, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D55B:;
    /* $D55B: 9D */ nes_instruction_boundary(0xD55B, 5); nes_write((0x63E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D55E:;
    /* $D55E: A9 */ nes_instruction_boundary(0xD55E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D560:;
    /* $D560: 4C */ nes_instruction_boundary(0xD560, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D563(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D563");
#endif
label_D563:;
    /* $D563: A0 */ nes_instruction_boundary(0xD563, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D565:;
    /* $D565: B1 */ nes_instruction_boundary(0xD565, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D567:;
    /* $D567: AA */ nes_instruction_boundary(0xD567, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D568:;
    /* $D568: BD */ nes_instruction_boundary(0xD568, 4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D56B:;
    /* $D56B: 85 */ nes_instruction_boundary(0xD56B, 3); nes_write(0x16, g_cpu.A);
label_D56D:;
    /* $D56D: BD */ nes_instruction_boundary(0xD56D, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D570:;
    /* $D570: 85 */ nes_instruction_boundary(0xD570, 3); nes_write(0x17, g_cpu.A);
label_D572:;
    /* $D572: A6 */ nes_instruction_boundary(0xD572, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D574:;
    /* $D574: BD */ nes_instruction_boundary(0xD574, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D577:;
    /* $D577: A4 */ nes_instruction_boundary(0xD577, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_D579:;
    /* $D579: 91 */ nes_instruction_boundary(0xD579, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D57B:;
    /* $D57B: A9 */ nes_instruction_boundary(0xD57B, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D57D:;
    /* $D57D: 4C */ nes_instruction_boundary(0xD57D, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D580(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D580");
#endif
label_D580:;
    /* $D580: A0 */ nes_instruction_boundary(0xD580, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D582:;
    /* $D582: B1 */ nes_instruction_boundary(0xD582, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D584:;
    /* $D584: AA */ nes_instruction_boundary(0xD584, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D585:;
    /* $D585: BD */ nes_instruction_boundary(0xD585, 4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D588:;
    /* $D588: 85 */ nes_instruction_boundary(0xD588, 3); nes_write(0x16, g_cpu.A);
label_D58A:;
    /* $D58A: BD */ nes_instruction_boundary(0xD58A, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D58D:;
    /* $D58D: 85 */ nes_instruction_boundary(0xD58D, 3); nes_write(0x17, g_cpu.A);
label_D58F:;
    /* $D58F: A4 */ nes_instruction_boundary(0xD58F, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_D591:;
    /* $D591: B1 */ nes_instruction_boundary(0xD591, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D593:;
    /* $D593: A6 */ nes_instruction_boundary(0xD593, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D595:;
    /* $D595: 9D */ nes_instruction_boundary(0xD595, 5); nes_write((0x63E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D598:;
    /* $D598: A9 */ nes_instruction_boundary(0xD598, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D59A:;
    /* $D59A: 4C */ nes_instruction_boundary(0xD59A, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D5FD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5FD");
#endif
label_D5FD:;
    /* $D5FD: A6 */ nes_instruction_boundary(0xD5FD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D5FF:;
    /* $D5FF: A0 */ nes_instruction_boundary(0xD5FF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D601:;
    /* $D601: B1 */ nes_instruction_boundary(0xD601, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D603:;
    /* $D603: 9D */ nes_instruction_boundary(0xD603, 5); nes_write((0x61A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D606:;
    /* $D606: C8 */ nes_instruction_boundary(0xD606, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D607:;
    /* $D607: B1 */ nes_instruction_boundary(0xD607, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D609:;
    /* $D609: 9D */ nes_instruction_boundary(0xD609, 5); nes_write((0x61B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D60C:;
    /* $D60C: A9 */ nes_instruction_boundary(0xD60C, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D60E:;
    /* $D60E: 4C */ nes_instruction_boundary(0xD60E, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D143(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D143");
#endif
label_D143:;
    /* $D143: A0 */ nes_instruction_boundary(0xD143, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D145:;
    /* $D145: B1 */ nes_instruction_boundary(0xD145, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D147:;
    /* $D147: 18 */ nes_instruction_boundary(0xD147, 2); g_cpu.C = 0;
label_D148:;
    /* $D148: 65 */ nes_instruction_boundary(0xD148, 3); { uint8_t m=nes_read(0xE4); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D14A:;
    /* $D14A: 85 */ nes_instruction_boundary(0xD14A, 3); nes_write(0xE4, g_cpu.A);
label_D14C:;
    /* $D14C: C8 */ nes_instruction_boundary(0xD14C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D14D:;
    /* $D14D: B1 */ nes_instruction_boundary(0xD14D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D14F:;
    /* $D14F: 65 */ nes_instruction_boundary(0xD14F, 3); { uint8_t m=nes_read(0xE5); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D151:;
    /* $D151: 85 */ nes_instruction_boundary(0xD151, 3); nes_write(0xE5, g_cpu.A);
label_D153:;
    /* $D153: A9 */ nes_instruction_boundary(0xD153, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D155:;
    /* $D155: 4C */ nes_instruction_boundary(0xD155, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D1CB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1CB");
#endif
label_D1CB:;
    /* $D1CB: A6 */ nes_instruction_boundary(0xD1CB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D1CD:;
    /* $D1CD: A9 */ nes_instruction_boundary(0xD1CD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D1CF:;
    /* $D1CF: 9D */ nes_instruction_boundary(0xD1CF, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D2:;
    /* $D1D2: 9D */ nes_instruction_boundary(0xD1D2, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D5:;
    /* $D1D5: 9D */ nes_instruction_boundary(0xD1D5, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D8:;
    /* $D1D8: 9D */ nes_instruction_boundary(0xD1D8, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1DB:;
    /* $D1DB: A9 */ nes_instruction_boundary(0xD1DB, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D1DD:;
    /* $D1DD: 4C */ nes_instruction_boundary(0xD1DD, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D1E0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1E0");
#endif
label_D1E0:;
    /* $D1E0: A9 */ nes_instruction_boundary(0xD1E0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D1E2:;
    /* $D1E2: 85 */ nes_instruction_boundary(0xD1E2, 3); nes_write(0xE2, g_cpu.A);
label_D1E4:;
    /* $D1E4: 85 */ nes_instruction_boundary(0xD1E4, 3); nes_write(0xE3, g_cpu.A);
label_D1E6:;
    /* $D1E6: 85 */ nes_instruction_boundary(0xD1E6, 3); nes_write(0xE4, g_cpu.A);
label_D1E8:;
    /* $D1E8: 85 */ nes_instruction_boundary(0xD1E8, 3); nes_write(0xE5, g_cpu.A);
label_D1EA:;
    /* $D1EA: A9 */ nes_instruction_boundary(0xD1EA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D1EC:;
    /* $D1EC: 4C */ nes_instruction_boundary(0xD1EC, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D3C4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3C4");
#endif
label_D3C4:;
    /* $D3C4: A6 */ nes_instruction_boundary(0xD3C4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3C6:;
    /* $D3C6: FE */ nes_instruction_boundary(0xD3C6, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3C9:;
    /* $D3C9: A9 */ nes_instruction_boundary(0xD3C9, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3CB:;
    /* $D3CB: 4C */ nes_instruction_boundary(0xD3CB, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D3D8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3D8");
#endif
label_D3D8:;
    /* $D3D8: A6 */ nes_instruction_boundary(0xD3D8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3DA:;
    /* $D3DA: FE */ nes_instruction_boundary(0xD3DA, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3DD:;
    /* $D3DD: FE */ nes_instruction_boundary(0xD3DD, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3E0:;
    /* $D3E0: A9 */ nes_instruction_boundary(0xD3E0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3E2:;
    /* $D3E2: 4C */ nes_instruction_boundary(0xD3E2, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D1EF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1EF");
#endif
label_D1EF:;
    /* $D1EF: A0 */ nes_instruction_boundary(0xD1EF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D1F1:;
    /* $D1F1: B1 */ nes_instruction_boundary(0xD1F1, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1F3:;
    /* $D1F3: 8D */ nes_instruction_boundary(0xD1F3, 4); nes_write(0x6038, g_cpu.A);
label_D1F6:;
    /* $D1F6: C8 */ nes_instruction_boundary(0xD1F6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D1F7:;
    /* $D1F7: B1 */ nes_instruction_boundary(0xD1F7, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1F9:;
    /* $D1F9: 8D */ nes_instruction_boundary(0xD1F9, 4); nes_write(0x6039, g_cpu.A);
label_D1FC:;
    /* $D1FC: A9 */ nes_instruction_boundary(0xD1FC, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D1FE:;
    /* $D1FE: 18 */ nes_instruction_boundary(0xD1FE, 2); g_cpu.C = 0;
label_D1FF:;
    /* $D1FF: 65 */ nes_instruction_boundary(0xD1FF, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D201:;
    /* $D201: 85 */ nes_instruction_boundary(0xD201, 3); nes_write(0x1E, g_cpu.A);
label_D203:;
    /* $D203: 90 */ nes_instruction_boundary(0xD203, 2); if (!g_cpu.C) goto label_D207;
label_D205:;
    /* $D205: E6 */ nes_instruction_boundary(0xD205, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D207:;
    /* $D207: A6 */ nes_instruction_boundary(0xD207, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D209:;
    /* $D209: BD */ nes_instruction_boundary(0xD209, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D20C:;
    /* $D20C: 20 */ nes_instruction_boundary(0xD20C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x120E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD20C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D20F:;
    /* $D20F: A6 */ nes_instruction_boundary(0xD20F, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D211:;
    /* $D211: 9D */ nes_instruction_boundary(0xD211, 5); nes_write((0x63E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D214:;
    /* $D214: A9 */ nes_instruction_boundary(0xD214, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D216:;
    /* $D216: 4C */ nes_instruction_boundary(0xD216, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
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
    /* $DA29: A9 */ nes_instruction_boundary(0xDA29, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA2B:;
    /* $DA2B: 8D */ nes_instruction_boundary(0xDA2B, 4); nes_write(0x6035, g_cpu.A);
label_DA2E:;
    /* $DA2E: AC */ nes_instruction_boundary(0xDA2E, 4); g_cpu.Y = nes_read(0x6032); FLAG_NZ(g_cpu.Y);
label_DA31:;
    /* $DA31: 30 */ nes_instruction_boundary(0xDA31, 2); if (g_cpu.N) goto label_DA88;
label_DA33:;
    /* $DA33: 84 */ nes_instruction_boundary(0xDA33, 3); nes_write(0x11, g_cpu.Y);
label_DA35:;
    /* $DA35: AD */ nes_instruction_boundary(0xDA35, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_DA38:;
    /* $DA38: 4A */ nes_instruction_boundary(0xDA38, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_DA39:;
    /* $DA39: B9 */ nes_instruction_boundary(0xDA39, 4); g_cpu.A = nes_read((0x6050 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA3C:;
    /* $DA3C: A0 */ nes_instruction_boundary(0xDA3C, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_DA3E:;
    /* $DA3E: AE */ nes_instruction_boundary(0xDA3E, 4); g_cpu.X = nes_read(0x6035); FLAG_NZ(g_cpu.X);
label_DA41:;
    /* $DA41: 30 */ nes_instruction_boundary(0xDA41, 2); if (g_cpu.N) goto label_DA67;
label_DA43:;
    /* $DA43: 90 */ nes_instruction_boundary(0xDA43, 2); if (!g_cpu.C) goto label_DA59;
label_DA45:;
    /* $DA45: C9 */ nes_instruction_boundary(0xDA45, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA47:;
    /* $DA47: D0 */ nes_instruction_boundary(0xDA47, 2); if (!g_cpu.Z) goto label_DA59;
label_DA49:;
    /* $DA49: BD */ nes_instruction_boundary(0xDA49, 4); g_cpu.A = nes_read((0x6050 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA4C:;
    /* $DA4C: C9 */ nes_instruction_boundary(0xDA4C, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA4E:;
    /* $DA4E: 90 */ nes_instruction_boundary(0xDA4E, 2); if (!g_cpu.C) goto label_DA67;
label_DA50:;
    /* $DA50: 8A */ nes_instruction_boundary(0xDA50, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA51:;
    /* $DA51: A8 */ nes_instruction_boundary(0xDA51, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_DA52:;
    /* $DA52: BE */ nes_instruction_boundary(0xDA52, 4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA55:;
    /* $DA55: 10 */ nes_instruction_boundary(0xDA55, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xDA49, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA49;
    }
label_DA57:;
    /* $DA57: 30 */ nes_instruction_boundary(0xDA57, 2); if (g_cpu.N) goto label_DA67;
label_DA59:;
    /* $DA59: DD */ nes_instruction_boundary(0xDA59, 4); { uint8_t m=nes_read((0x6050 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_DA5C:;
    /* $DA5C: B0 */ nes_instruction_boundary(0xDA5C, 2); if (g_cpu.C) goto label_DA67;
label_DA5E:;
    /* $DA5E: 86 */ nes_instruction_boundary(0xDA5E, 3); nes_write(0x12, g_cpu.X);
label_DA60:;
    /* $DA60: A4 */ nes_instruction_boundary(0xDA60, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_DA62:;
    /* $DA62: BE */ nes_instruction_boundary(0xDA62, 4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA65:;
    /* $DA65: 10 */ nes_instruction_boundary(0xDA65, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xDA59, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA59;
    }
label_DA67:;
    /* $DA67: A6 */ nes_instruction_boundary(0xDA67, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA69:;
    /* $DA69: 98 */ nes_instruction_boundary(0xDA69, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_DA6A:;
    /* $DA6A: 30 */ nes_instruction_boundary(0xDA6A, 2); if (g_cpu.N) goto label_DA78;
label_DA6C:;
    /* $DA6C: B9 */ nes_instruction_boundary(0xDA6C, 4); g_cpu.A = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA6F:;
    /* $DA6F: 9D */ nes_instruction_boundary(0xDA6F, 5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA72:;
    /* $DA72: 8A */ nes_instruction_boundary(0xDA72, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA73:;
    /* $DA73: 99 */ nes_instruction_boundary(0xDA73, 5); nes_write((0x62B4 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_DA76:;
    /* $DA76: 10 */ nes_instruction_boundary(0xDA76, 2); if (!g_cpu.N) goto label_DA81;
label_DA78:;
    /* $DA78: AD */ nes_instruction_boundary(0xDA78, 4); g_cpu.A = nes_read(0x6035); FLAG_NZ(g_cpu.A);
label_DA7B:;
    /* $DA7B: 9D */ nes_instruction_boundary(0xDA7B, 5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA7E:;
    /* $DA7E: 8E */ nes_instruction_boundary(0xDA7E, 4); nes_write(0x6035, g_cpu.X);
label_DA81:;
    /* $DA81: A6 */ nes_instruction_boundary(0xDA81, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA83:;
    /* $DA83: BC */ nes_instruction_boundary(0xDA83, 4); g_cpu.Y = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_DA86:;
    /* $DA86: 10 */ nes_instruction_boundary(0xDA86, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xDA33, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA33;
    }
label_DA88:;
    /* $DA88: 60 */ nes_instruction_boundary(0xDA88, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $F32D: 20 */ nes_instruction_boundary(0xF32D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x132F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F677(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF32D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F330:;
    /* $F330: B9 */ nes_instruction_boundary(0xF330, 4); g_cpu.A = nes_read((0xF33E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F333:;
    /* $F333: 85 */ nes_instruction_boundary(0xF333, 3); nes_write(0x01, g_cpu.A);
label_F335:;
    /* $F335: B9 */ nes_instruction_boundary(0xF335, 4); g_cpu.A = nes_read((0xF356 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F338:;
    /* $F338: 48 */ nes_instruction_boundary(0xF338, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F339:;
    /* $F339: B9 */ nes_instruction_boundary(0xF339, 4); g_cpu.A = nes_read((0xF34A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F33C:;
    /* $F33C: 48 */ nes_instruction_boundary(0xF33C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F33D:;
    /* $F33D: 60 */ nes_instruction_boundary(0xF33D, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address(((uint16_t)_hi<<8|_lo)+1); }
    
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
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8000_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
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

