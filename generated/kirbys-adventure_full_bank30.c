/* kirbys-adventure_full_bank30_part00.c — PRG bank 30 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_BDA6_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA6_b30");
#endif
label_BDA6:;
    /* $BDA6: A9 */ nes_instruction_boundary(0xBDA6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDA8:;
    /* $BDA8: 85 */ nes_instruction_boundary(0xBDA8, 3); nes_write(0xF7, g_cpu.A);
label_BDAA:;
    /* $BDAA: AD */ nes_instruction_boundary(0xBDAA, 4); g_cpu.A = nes_read(0x79FB); FLAG_NZ(g_cpu.A);
label_BDAD:;
    /* $BDAD: C9 */ nes_instruction_boundary(0xBDAD, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_BDAF:;
    /* $BDAF: B0 */ nes_instruction_boundary(0xBDAF, 2); if (g_cpu.C) goto label_BDB5;
label_BDB1:;
    /* $BDB1: A5 */ nes_instruction_boundary(0xBDB1, 3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BDB3:;
    /* $BDB3: F0 */ nes_instruction_boundary(0xBDB3, 2); if (g_cpu.Z) goto label_BDB6;
label_BDB5:;
    /* $BDB5: 60 */ nes_instruction_boundary(0xBDB5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BDB6:;
    /* $BDB6: A9 */ nes_instruction_boundary(0xBDB6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDB8:;
    /* $BDB8: 85 */ nes_instruction_boundary(0xBDB8, 3); nes_write(0xF5, g_cpu.A);
label_BDBA:;
    /* $BDBA: A5 */ nes_instruction_boundary(0xBDBA, 3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BDBC:;
    /* $BDBC: D0 */ nes_instruction_boundary(0xBDBC, 2); if (!g_cpu.Z) goto label_BDD2;
label_BDBE:;
    /* $BDBE: 20 */ nes_instruction_boundary(0xBDBE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DC0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDBE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDC1:;
    /* $BDC1: A0 */ nes_instruction_boundary(0xBDC1, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BDC3:;
    /* $BDC3: B1 */ nes_instruction_boundary(0xBDC3, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDC5:;
    /* $BDC5: C9 */ nes_instruction_boundary(0xBDC5, 2); { int r=g_cpu.A-0x3F; g_cpu.C=(g_cpu.A>=0x3F)?1:0; FLAG_NZ(r&0xFF); }
label_BDC7:;
    /* $BDC7: 90 */ nes_instruction_boundary(0xBDC7, 2); if (!g_cpu.C) goto label_BDD2;
label_BDC9:;
    /* $BDC9: C8 */ nes_instruction_boundary(0xBDC9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BDCA:;
    /* $BDCA: B1 */ nes_instruction_boundary(0xBDCA, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDCC:;
    /* $BDCC: C9 */ nes_instruction_boundary(0xBDCC, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_BDCE:;
    /* $BDCE: 90 */ nes_instruction_boundary(0xBDCE, 2); if (!g_cpu.C) goto label_BDD2;
label_BDD0:;
    /* $BDD0: E6 */ nes_instruction_boundary(0xBDD0, 5); { uint16_t a=0xF5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BDD2:;
    /* $BDD2: A9 */ nes_instruction_boundary(0xBDD2, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDD4:;
    /* $BDD4: 85 */ nes_instruction_boundary(0xBDD4, 3); nes_write(0x02, g_cpu.A);
label_BDD6:;
    /* $BDD6: 20 */ nes_instruction_boundary(0xBDD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDFE, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDD9:;
    /* $BDD9: A5 */ nes_instruction_boundary(0xBDD9, 3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BDDB:;
    /* $BDDB: D0 */ nes_instruction_boundary(0xBDDB, 2); if (!g_cpu.Z) goto label_BDF4;
label_BDDD:;
    /* $BDDD: 20 */ nes_instruction_boundary(0xBDDD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DDF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE7B, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDDD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDE0:;
    /* $BDE0: C9 */ nes_instruction_boundary(0xBDE0, 2); { int r=g_cpu.A-0x3F; g_cpu.C=(g_cpu.A>=0x3F)?1:0; FLAG_NZ(r&0xFF); }
label_BDE2:;
    /* $BDE2: 90 */ nes_instruction_boundary(0xBDE2, 2); if (!g_cpu.C) goto label_BDF4;
label_BDE4:;
    /* $BDE4: A0 */ nes_instruction_boundary(0xBDE4, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BDE6:;
    /* $BDE6: B1 */ nes_instruction_boundary(0xBDE6, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDE8:;
    /* $BDE8: C9 */ nes_instruction_boundary(0xBDE8, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_BDEA:;
    /* $BDEA: 90 */ nes_instruction_boundary(0xBDEA, 2); if (!g_cpu.C) goto label_BDF4;
label_BDEC:;
    /* $BDEC: A5 */ nes_instruction_boundary(0xBDEC, 3); g_cpu.A = nes_read(0xF5); FLAG_NZ(g_cpu.A);
label_BDEE:;
    /* $BDEE: D0 */ nes_instruction_boundary(0xBDEE, 2); if (!g_cpu.Z) goto label_BDF4;
label_BDF0:;
    /* $BDF0: A9 */ nes_instruction_boundary(0xBDF0, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_BDF2:;
    /* $BDF2: 85 */ nes_instruction_boundary(0xBDF2, 3); nes_write(0xF5, g_cpu.A);
label_BDF4:;
    /* $BDF4: 20 */ nes_instruction_boundary(0xBDF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEF9, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDF7:;
    /* $BDF7: A9 */ nes_instruction_boundary(0xBDF7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDF9:;
    /* $BDF9: 85 */ nes_instruction_boundary(0xBDF9, 3); nes_write(0x02, g_cpu.A);
label_BDFB:;
    /* $BDFB: 4C */ nes_instruction_boundary(0xBDFB, 3); nes_cpu_instruction_boundary(0xBF2F, 2); call_by_address_tail(0xBF2F, 30); return;
}

void func_BDA0_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BDB6;
        case 2: goto label_BDE8;
        case 3: goto label_BDB1;
        case 4: goto label_BDE2;
        case 5: goto label_BDAD;
    }
label_BDA0:;
    /* $BDA0: AC */ nes_instruction_boundary(0xBDA0, 4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_BDA3:;
    /* $BDA3: 8C */ nes_instruction_boundary(0xBDA3, 4); nes_write(0x79FB, g_cpu.Y);
label_BDA6:;
    /* $BDA6: A9 */ nes_instruction_boundary(0xBDA6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDA8:;
    /* $BDA8: 85 */ nes_instruction_boundary(0xBDA8, 3); nes_write(0xF7, g_cpu.A);
label_BDAA:;
    /* $BDAA: AD */ nes_instruction_boundary(0xBDAA, 4); g_cpu.A = nes_read(0x79FB); FLAG_NZ(g_cpu.A);
label_BDAD:;
    /* $BDAD: C9 */ nes_instruction_boundary(0xBDAD, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_BDAF:;
    /* $BDAF: B0 */ nes_instruction_boundary(0xBDAF, 2); if (g_cpu.C) goto label_BDB5;
label_BDB1:;
    /* $BDB1: A5 */ nes_instruction_boundary(0xBDB1, 3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BDB3:;
    /* $BDB3: F0 */ nes_instruction_boundary(0xBDB3, 2); if (g_cpu.Z) goto label_BDB6;
label_BDB5:;
    /* $BDB5: 60 */ nes_instruction_boundary(0xBDB5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BDB6:;
    /* $BDB6: A9 */ nes_instruction_boundary(0xBDB6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDB8:;
    /* $BDB8: 85 */ nes_instruction_boundary(0xBDB8, 3); nes_write(0xF5, g_cpu.A);
label_BDBA:;
    /* $BDBA: A5 */ nes_instruction_boundary(0xBDBA, 3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BDBC:;
    /* $BDBC: D0 */ nes_instruction_boundary(0xBDBC, 2); if (!g_cpu.Z) goto label_BDD2;
label_BDBE:;
    /* $BDBE: 20 */ nes_instruction_boundary(0xBDBE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DC0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDBE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDC1:;
    /* $BDC1: A0 */ nes_instruction_boundary(0xBDC1, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BDC3:;
    /* $BDC3: B1 */ nes_instruction_boundary(0xBDC3, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDC5:;
    /* $BDC5: C9 */ nes_instruction_boundary(0xBDC5, 2); { int r=g_cpu.A-0x3F; g_cpu.C=(g_cpu.A>=0x3F)?1:0; FLAG_NZ(r&0xFF); }
label_BDC7:;
    /* $BDC7: 90 */ nes_instruction_boundary(0xBDC7, 2); if (!g_cpu.C) goto label_BDD2;
label_BDC9:;
    /* $BDC9: C8 */ nes_instruction_boundary(0xBDC9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BDCA:;
    /* $BDCA: B1 */ nes_instruction_boundary(0xBDCA, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDCC:;
    /* $BDCC: C9 */ nes_instruction_boundary(0xBDCC, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_BDCE:;
    /* $BDCE: 90 */ nes_instruction_boundary(0xBDCE, 2); if (!g_cpu.C) goto label_BDD2;
label_BDD0:;
    /* $BDD0: E6 */ nes_instruction_boundary(0xBDD0, 5); { uint16_t a=0xF5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BDD2:;
    /* $BDD2: A9 */ nes_instruction_boundary(0xBDD2, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDD4:;
    /* $BDD4: 85 */ nes_instruction_boundary(0xBDD4, 3); nes_write(0x02, g_cpu.A);
label_BDD6:;
    /* $BDD6: 20 */ nes_instruction_boundary(0xBDD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDFE, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDD9:;
    /* $BDD9: A5 */ nes_instruction_boundary(0xBDD9, 3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BDDB:;
    /* $BDDB: D0 */ nes_instruction_boundary(0xBDDB, 2); if (!g_cpu.Z) goto label_BDF4;
label_BDDD:;
    /* $BDDD: 20 */ nes_instruction_boundary(0xBDDD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DDF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE7B, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDDD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDE0:;
    /* $BDE0: C9 */ nes_instruction_boundary(0xBDE0, 2); { int r=g_cpu.A-0x3F; g_cpu.C=(g_cpu.A>=0x3F)?1:0; FLAG_NZ(r&0xFF); }
label_BDE2:;
    /* $BDE2: 90 */ nes_instruction_boundary(0xBDE2, 2); if (!g_cpu.C) goto label_BDF4;
label_BDE4:;
    /* $BDE4: A0 */ nes_instruction_boundary(0xBDE4, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BDE6:;
    /* $BDE6: B1 */ nes_instruction_boundary(0xBDE6, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDE8:;
    /* $BDE8: C9 */ nes_instruction_boundary(0xBDE8, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_BDEA:;
    /* $BDEA: 90 */ nes_instruction_boundary(0xBDEA, 2); if (!g_cpu.C) goto label_BDF4;
label_BDEC:;
    /* $BDEC: A5 */ nes_instruction_boundary(0xBDEC, 3); g_cpu.A = nes_read(0xF5); FLAG_NZ(g_cpu.A);
label_BDEE:;
    /* $BDEE: D0 */ nes_instruction_boundary(0xBDEE, 2); if (!g_cpu.Z) goto label_BDF4;
label_BDF0:;
    /* $BDF0: A9 */ nes_instruction_boundary(0xBDF0, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_BDF2:;
    /* $BDF2: 85 */ nes_instruction_boundary(0xBDF2, 3); nes_write(0xF5, g_cpu.A);
label_BDF4:;
    /* $BDF4: 20 */ nes_instruction_boundary(0xBDF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEF9, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDF7:;
    /* $BDF7: A9 */ nes_instruction_boundary(0xBDF7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDF9:;
    /* $BDF9: 85 */ nes_instruction_boundary(0xBDF9, 3); nes_write(0x02, g_cpu.A);
label_BDFB:;
    /* $BDFB: 4C */ nes_instruction_boundary(0xBDFB, 3); nes_cpu_instruction_boundary(0xBF2F, 2); call_by_address_tail(0xBF2F, 30); return;
}

void func_BDA0_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA0_b30");
#endif
    func_BDA0_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BDB6_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDB6_b30");
#endif
    func_BDA0_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BDE8_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b30");
#endif
    func_BDA0_b30_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BDB1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDB1_b30");
#endif
    func_BDA0_b30_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BDE2_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE2_b30");
#endif
    func_BDA0_b30_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BDAD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDAD_b30");
#endif
    func_BDA0_b30_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BF65_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF65_b30");
#endif
label_BF65:;
    /* $BF65: AD */ nes_instruction_boundary(0xBF65, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_BF68:;
    /* $BF68: C9 */ nes_instruction_boundary(0xBF68, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_BF6A:;
    /* $BF6A: D0 */ nes_instruction_boundary(0xBF6A, 2); if (!g_cpu.Z) goto label_BF74;
label_BF6C:;
    /* $BF6C: AD */ nes_instruction_boundary(0xBF6C, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_BF6F:;
    /* $BF6F: C9 */ nes_instruction_boundary(0xBF6F, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_BF71:;
    /* $BF71: D0 */ nes_instruction_boundary(0xBF71, 2); if (!g_cpu.Z) goto label_BF74;
label_BF73:;
    /* $BF73: 60 */ nes_instruction_boundary(0xBF73, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BF74:;
    /* $BF74: EE */ nes_instruction_boundary(0xBF74, 6); { uint16_t a=0x0558; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BF77:;
    /* $BF77: AC */ nes_instruction_boundary(0xBF77, 4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_BF7A:;
    /* $BF7A: B9 */ nes_instruction_boundary(0xBF7A, 4); g_cpu.A = nes_read((0xBF98 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF7D:;
    /* $BF7D: 8D */ nes_instruction_boundary(0xBF7D, 4); nes_write(0x0562, g_cpu.A);
label_BF80:;
    /* $BF80: B9 */ nes_instruction_boundary(0xBF80, 4); g_cpu.A = nes_read((0xBFA0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF83:;
    /* $BF83: 8D */ nes_instruction_boundary(0xBF83, 4); nes_write(0x0563, g_cpu.A);
label_BF86:;
    /* $BF86: B9 */ nes_instruction_boundary(0xBF86, 4); g_cpu.A = nes_read((0xBFA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF89:;
    /* $BF89: 8D */ nes_instruction_boundary(0xBF89, 4); nes_write(0x0564, g_cpu.A);
label_BF8C:;
    /* $BF8C: B9 */ nes_instruction_boundary(0xBF8C, 4); g_cpu.A = nes_read((0xBFB0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF8F:;
    /* $BF8F: 8D */ nes_instruction_boundary(0xBF8F, 4); nes_write(0x0565, g_cpu.A);
label_BF92:;
    /* $BF92: A9 */ nes_instruction_boundary(0xBF92, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BF94:;
    /* $BF94: 8D */ nes_instruction_boundary(0xBF94, 4); nes_write(0x055F, g_cpu.A);
label_BF97:;
    /* $BF97: 60 */ nes_instruction_boundary(0xBF97, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE67_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE67_b30");
#endif
label_BE67:;
    /* $BE67: AC */ nes_instruction_boundary(0xBE67, 4); g_cpu.Y = nes_read(0x79F9); FLAG_NZ(g_cpu.Y);
label_BE6A:;
    /* $BE6A: B9 */ nes_instruction_boundary(0xBE6A, 4); g_cpu.A = nes_read((0xBE75 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE6D:;
    /* $BE6D: 85 */ nes_instruction_boundary(0xBE6D, 3); nes_write(0x06, g_cpu.A);
label_BE6F:;
    /* $BE6F: B9 */ nes_instruction_boundary(0xBE6F, 4); g_cpu.A = nes_read((0xBE78 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE72:;
    /* $BE72: 85 */ nes_instruction_boundary(0xBE72, 3); nes_write(0x07, g_cpu.A);
label_BE74:;
    /* $BE74: 60 */ nes_instruction_boundary(0xBE74, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BDFE_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDFE_b30");
#endif
label_BDFE:;
    /* $BDFE: A9 */ nes_instruction_boundary(0xBDFE, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BE00:;
    /* $BE00: 85 */ nes_instruction_boundary(0xBE00, 3); nes_write(0x03, g_cpu.A);
label_BE02:;
    /* $BE02: A9 */ nes_instruction_boundary(0xBE02, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_BE04:;
    /* $BE04: 85 */ nes_instruction_boundary(0xBE04, 3); nes_write(0x04, g_cpu.A);
label_BE06:;
    /* $BE06: 20 */ nes_instruction_boundary(0xBE06, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E08); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE06, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE09:;
    /* $BE09: A6 */ nes_instruction_boundary(0xBE09, 3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_BE0B:;
    /* $BE0B: BD */ nes_instruction_boundary(0xBE0B, 4); g_cpu.A = nes_read((0xBE44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE0E:;
    /* $BE0E: 85 */ nes_instruction_boundary(0xBE0E, 3); nes_write(0x00, g_cpu.A);
label_BE10:;
    /* $BE10: E8 */ nes_instruction_boundary(0xBE10, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BE11:;
    /* $BE11: BD */ nes_instruction_boundary(0xBE11, 4); g_cpu.A = nes_read((0xBE44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE14:;
    /* $BE14: 85 */ nes_instruction_boundary(0xBE14, 3); nes_write(0x01, g_cpu.A);
label_BE16:;
    /* $BE16: 25 */ nes_instruction_boundary(0xBE16, 3); g_cpu.A &= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_BE18:;
    /* $BE18: C9 */ nes_instruction_boundary(0xBE18, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_BE1A:;
    /* $BE1A: F0 */ nes_instruction_boundary(0xBE1A, 2); if (g_cpu.Z) goto label_BE43;
label_BE1C:;
    /* $BE1C: E8 */ nes_instruction_boundary(0xBE1C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BE1D:;
    /* $BE1D: BC */ nes_instruction_boundary(0xBE1D, 4); g_cpu.Y = nes_read((0xBE44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BE20:;
    /* $BE20: E8 */ nes_instruction_boundary(0xBE20, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BE21:;
    /* $BE21: 86 */ nes_instruction_boundary(0xBE21, 3); nes_write(0x03, g_cpu.X);
label_BE23:;
    /* $BE23: 88 */ nes_instruction_boundary(0xBE23, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BE24:;
    /* $BE24: 30 */ nes_instruction_boundary(0xBE24, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xBE09, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE09;
    }
label_BE26:;
    /* $BE26: 84 */ nes_instruction_boundary(0xBE26, 3); nes_write(0x09, g_cpu.Y);
label_BE28:;
    /* $BE28: A5 */ nes_instruction_boundary(0xBE28, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_BE2A:;
    /* $BE2A: D0 */ nes_instruction_boundary(0xBE2A, 2); if (!g_cpu.Z) goto label_BE37;
label_BE2C:;
    /* $BE2C: B1 */ nes_instruction_boundary(0xBE2C, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE2E:;
    /* $BE2E: A4 */ nes_instruction_boundary(0xBE2E, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_BE30:;
    /* $BE30: 91 */ nes_instruction_boundary(0xBE30, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BE32:;
    /* $BE32: A4 */ nes_instruction_boundary(0xBE32, 3); g_cpu.Y = nes_read(0x09); FLAG_NZ(g_cpu.Y);
label_BE34:;
    /* $BE34: 4C */ nes_instruction_boundary(0xBE34, 3); nes_cpu_instruction_boundary(0xBE3F, 2); call_by_address_tail(0xBE3F, 30); return;
label_BE37:;
    /* $BE37: A4 */ nes_instruction_boundary(0xBE37, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_BE39:;
    /* $BE39: B1 */ nes_instruction_boundary(0xBE39, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE3B:;
    /* $BE3B: A4 */ nes_instruction_boundary(0xBE3B, 3); g_cpu.Y = nes_read(0x09); FLAG_NZ(g_cpu.Y);
label_BE3D:;
    /* $BE3D: 91 */ nes_instruction_boundary(0xBE3D, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BE3F:;
    /* $BE3F: E6 */ nes_instruction_boundary(0xBE3F, 5); { uint16_t a=0x04; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE41:;
    /* $BE41: D0 */ nes_instruction_boundary(0xBE41, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBE23, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE23;
    }
label_BE43:;
    /* $BE43: 60 */ nes_instruction_boundary(0xBE43, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE7B_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE7B_b30");
#endif
label_BE7B:;
    /* $BE7B: A9 */ nes_instruction_boundary(0xBE7B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BE7D:;
    /* $BE7D: 85 */ nes_instruction_boundary(0xBE7D, 3); nes_write(0x05, g_cpu.A);
label_BE7F:;
    /* $BE7F: A2 */ nes_instruction_boundary(0xBE7F, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_BE81:;
    /* $BE81: BD */ nes_instruction_boundary(0xBE81, 4); g_cpu.A = nes_read((0xBEB2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE84:;
    /* $BE84: 85 */ nes_instruction_boundary(0xBE84, 3); nes_write(0x00, g_cpu.A);
label_BE86:;
    /* $BE86: BD */ nes_instruction_boundary(0xBE86, 4); g_cpu.A = nes_read((0xBEB5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE89:;
    /* $BE89: 85 */ nes_instruction_boundary(0xBE89, 3); nes_write(0x01, g_cpu.A);
label_BE8B:;
    /* $BE8B: A0 */ nes_instruction_boundary(0xBE8B, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_BE8D:;
    /* $BE8D: B1 */ nes_instruction_boundary(0xBE8D, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE8F:;
    /* $BE8F: E0 */ nes_instruction_boundary(0xBE8F, 2); { int r=g_cpu.X-0x02; g_cpu.C=(g_cpu.X>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_BE91:;
    /* $BE91: D0 */ nes_instruction_boundary(0xBE91, 2); if (!g_cpu.Z) goto label_BE95;
label_BE93:;
    /* $BE93: 29 */ nes_instruction_boundary(0xBE93, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_BE95:;
    /* $BE95: 0A */ nes_instruction_boundary(0xBE95, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BE96:;
    /* $BE96: 90 */ nes_instruction_boundary(0xBE96, 2); if (!g_cpu.C) goto label_BE9A;
label_BE98:;
    /* $BE98: E6 */ nes_instruction_boundary(0xBE98, 5); { uint16_t a=0x05; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE9A:;
    /* $BE9A: D0 */ nes_instruction_boundary(0xBE9A, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBE95, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE95;
    }
label_BE9C:;
    /* $BE9C: 88 */ nes_instruction_boundary(0xBE9C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BE9D:;
    /* $BE9D: 10 */ nes_instruction_boundary(0xBE9D, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBE8D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE8D;
    }
label_BE9F:;
    /* $BE9F: CA */ nes_instruction_boundary(0xBE9F, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BEA0:;
    /* $BEA0: 10 */ nes_instruction_boundary(0xBEA0, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBE81, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE81;
    }
label_BEA2:;
    /* $BEA2: AD */ nes_instruction_boundary(0xBEA2, 4); g_cpu.A = nes_read(0x0528); FLAG_NZ(g_cpu.A);
label_BEA5:;
    /* $BEA5: 29 */ nes_instruction_boundary(0xBEA5, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_BEA7:;
    /* $BEA7: F0 */ nes_instruction_boundary(0xBEA7, 2); if (g_cpu.Z) goto label_BEAB;
label_BEA9:;
    /* $BEA9: E6 */ nes_instruction_boundary(0xBEA9, 5); { uint16_t a=0x05; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BEAB:;
    /* $BEAB: A5 */ nes_instruction_boundary(0xBEAB, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_BEAD:;
    /* $BEAD: A0 */ nes_instruction_boundary(0xBEAD, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BEAF:;
    /* $BEAF: 91 */ nes_instruction_boundary(0xBEAF, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BEB1:;
    /* $BEB1: 60 */ nes_instruction_boundary(0xBEB1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEF9_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEF9_b30");
#endif
label_BEF9:;
    /* $BEF9: 20 */ nes_instruction_boundary(0xBEF9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EFB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF08, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEF9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEFC:;
    /* $BEFC: A0 */ nes_instruction_boundary(0xBEFC, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BEFE:;
    /* $BEFE: 91 */ nes_instruction_boundary(0xBEFE, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF00:;
    /* $BF00: 20 */ nes_instruction_boundary(0xBF00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1F02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF15, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBF00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BF03:;
    /* $BF03: A0 */ nes_instruction_boundary(0xBF03, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BF05:;
    /* $BF05: 91 */ nes_instruction_boundary(0xBF05, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF07:;
    /* $BF07: 60 */ nes_instruction_boundary(0xBF07, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF2F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF2F_b30");
#endif
label_BF2F:;
    /* $BF2F: 20 */ nes_instruction_boundary(0xBF2F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1F31); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF21, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBF2F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BF32:;
    /* $BF32: A0 */ nes_instruction_boundary(0xBF32, 2); g_cpu.Y = 0x25; FLAG_NZ(g_cpu.Y);
label_BF34:;
    /* $BF34: A5 */ nes_instruction_boundary(0xBF34, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_BF36:;
    /* $BF36: D0 */ nes_instruction_boundary(0xBF36, 2); if (!g_cpu.Z) goto label_BF3F;
label_BF38:;
    /* $BF38: B1 */ nes_instruction_boundary(0xBF38, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF3A:;
    /* $BF3A: 91 */ nes_instruction_boundary(0xBF3A, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF3C:;
    /* $BF3C: 4C */ nes_instruction_boundary(0xBF3C, 3); nes_cpu_instruction_boundary(0xBF43, 2); call_by_address_tail(0xBF43, 30); return;
label_BF3F:;
    /* $BF3F: B1 */ nes_instruction_boundary(0xBF3F, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF41:;
    /* $BF41: 91 */ nes_instruction_boundary(0xBF41, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF43:;
    /* $BF43: 88 */ nes_instruction_boundary(0xBF43, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BF44:;
    /* $BF44: 10 */ nes_instruction_boundary(0xBF44, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBF34, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BF34;
    }
label_BF46:;
    /* $BF46: 60 */ nes_instruction_boundary(0xBF46, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC9A_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b30");
#endif
label_BC9A:;
    /* $BC9A: 4E */ nes_instruction_boundary(0xBC9A, 6); { uint16_t a=0x0595; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_BC9D:;
    /* $BC9D: 6E */ nes_instruction_boundary(0xBC9D, 6); { uint16_t a=0x0594; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCA0:;
    /* $BCA0: 6E */ nes_instruction_boundary(0xBCA0, 6); { uint16_t a=0x0593; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCA3:;
    /* $BCA3: A2 */ nes_instruction_boundary(0xBCA3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BCA5:;
    /* $BCA5: 8E */ nes_instruction_boundary(0xBCA5, 4); nes_write(0x0598, g_cpu.X);
label_BCA8:;
    /* $BCA8: 8E */ nes_instruction_boundary(0xBCA8, 4); nes_write(0x05E0, g_cpu.X);
label_BCAB:;
    /* $BCAB: 8E */ nes_instruction_boundary(0xBCAB, 4); nes_write(0x0559, g_cpu.X);
label_BCAE:;
    /* $BCAE: 8E */ nes_instruction_boundary(0xBCAE, 4); nes_write(0x056A, g_cpu.X);
label_BCB1:;
    /* $BCB1: 8E */ nes_instruction_boundary(0xBCB1, 4); nes_write(0x051D, g_cpu.X);
label_BCB4:;
    /* $BCB4: 8E */ nes_instruction_boundary(0xBCB4, 4); nes_write(0x07F1, g_cpu.X);
label_BCB7:;
    /* $BCB7: CA */ nes_instruction_boundary(0xBCB7, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BCB8:;
    /* $BCB8: 8E */ nes_instruction_boundary(0xBCB8, 4); nes_write(0x05E3, g_cpu.X);
label_BCBB:;
    /* $BCBB: A2 */ nes_instruction_boundary(0xBCBB, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_BCBD:;
    /* $BCBD: A9 */ nes_instruction_boundary(0xBCBD, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_BCBF:;
    /* $BCBF: A4 */ nes_instruction_boundary(0xBCBF, 3); g_cpu.Y = nes_read(0xF4); FLAG_NZ(g_cpu.Y);
label_BCC1:;
    /* $BCC1: F0 */ nes_instruction_boundary(0xBCC1, 2); if (g_cpu.Z) goto label_BCC7;
label_BCC3:;
    /* $BCC3: A2 */ nes_instruction_boundary(0xBCC3, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_BCC5:;
    /* $BCC5: A9 */ nes_instruction_boundary(0xBCC5, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_BCC7:;
    /* $BCC7: 8E */ nes_instruction_boundary(0xBCC7, 4); nes_write(0x0599, g_cpu.X);
label_BCCA:;
    /* $BCCA: 8D */ nes_instruction_boundary(0xBCCA, 4); nes_write(0x0597, g_cpu.A);
label_BCCD:;
    /* $BCCD: 8D */ nes_instruction_boundary(0xBCCD, 4); nes_write(0x0596, g_cpu.A);
label_BCD0:;
    /* $BCD0: 20 */ nes_instruction_boundary(0xBCD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBD06, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBCD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BCD3:;
    /* $BCD3: A9 */ nes_instruction_boundary(0xBCD3, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BCD5:;
    /* $BCD5: 8D */ nes_instruction_boundary(0xBCD5, 4); nes_write(0x055F, g_cpu.A);
label_BCD8:;
    /* $BCD8: BD */ nes_instruction_boundary(0xBCD8, 4); g_cpu.A = nes_read((0xBD15 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCDB:;
    /* $BCDB: 8D */ nes_instruction_boundary(0xBCDB, 4); nes_write(0x0562, g_cpu.A);
label_BCDE:;
    /* $BCDE: BD */ nes_instruction_boundary(0xBCDE, 4); g_cpu.A = nes_read((0xBD1E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCE1:;
    /* $BCE1: 8D */ nes_instruction_boundary(0xBCE1, 4); nes_write(0x0563, g_cpu.A);
label_BCE4:;
    /* $BCE4: BD */ nes_instruction_boundary(0xBCE4, 4); g_cpu.A = nes_read((0xBD27 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCE7:;
    /* $BCE7: 8D */ nes_instruction_boundary(0xBCE7, 4); nes_write(0x0564, g_cpu.A);
label_BCEA:;
    /* $BCEA: BD */ nes_instruction_boundary(0xBCEA, 4); g_cpu.A = nes_read((0xBD30 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCED:;
    /* $BCED: 8D */ nes_instruction_boundary(0xBCED, 4); nes_write(0x0565, g_cpu.A);
label_BCF0:;
    /* $BCF0: E0 */ nes_instruction_boundary(0xBCF0, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_BCF2:;
    /* $BCF2: D0 */ nes_instruction_boundary(0xBCF2, 2); if (!g_cpu.Z) goto label_BCFA;
label_BCF4:;
    /* $BCF4: A9 */ nes_instruction_boundary(0xBCF4, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_BCF6:;
    /* $BCF6: 8D */ nes_instruction_boundary(0xBCF6, 4); nes_write(0x07F5, g_cpu.A);
label_BCF9:;
    /* $BCF9: CA */ nes_instruction_boundary(0xBCF9, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BCFA:;
    /* $BCFA: 8E */ nes_instruction_boundary(0xBCFA, 4); nes_write(0x0557, g_cpu.X);
label_BCFD:;
    /* $BCFD: 8E */ nes_instruction_boundary(0xBCFD, 4); nes_write(0x79FB, g_cpu.X);
label_BD00:;
    /* $BD00: 20 */ nes_instruction_boundary(0xBD00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBD39, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD03:;
    /* $BD03: 4C */ nes_instruction_boundary(0xBD03, 3); nes_cpu_instruction_boundary(0xBF4D, 2); call_by_address_tail(0xBF4D, 30); return;
}

void func_BE3F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE3F_b30");
#endif
label_BE3F:;
    /* $BE3F: E6 */ nes_instruction_boundary(0xBE3F, 5); { uint16_t a=0x04; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE41:;
    /* $BE41: D0 */ nes_instruction_boundary(0xBE41, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1E23), 30); return; }
label_BE43:;
    /* $BE43: 60 */ nes_instruction_boundary(0xBE43, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF08_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF08_b30");
#endif
label_BF08:;
    /* $BF08: A0 */ nes_instruction_boundary(0xBF08, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BF0A:;
    /* $BF0A: A9 */ nes_instruction_boundary(0xBF0A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BF0C:;
    /* $BF0C: 18 */ nes_instruction_boundary(0xBF0C, 2); g_cpu.C = 0;
label_BF0D:;
    /* $BF0D: 71 */ nes_instruction_boundary(0xBF0D, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BF0F:;
    /* $BF0F: C8 */ nes_instruction_boundary(0xBF0F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BF10:;
    /* $BF10: C0 */ nes_instruction_boundary(0xBF10, 2); { int r=g_cpu.Y-0x26; g_cpu.C=(g_cpu.Y>=0x26)?1:0; FLAG_NZ(r&0xFF); }
label_BF12:;
    /* $BF12: D0 */ nes_instruction_boundary(0xBF12, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBF0D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BF0D;
    }
label_BF14:;
    /* $BF14: 60 */ nes_instruction_boundary(0xBF14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF15_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF15_b30");
#endif
label_BF15:;
    /* $BF15: A0 */ nes_instruction_boundary(0xBF15, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BF17:;
    /* $BF17: A9 */ nes_instruction_boundary(0xBF17, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BF19:;
    /* $BF19: 51 */ nes_instruction_boundary(0xBF19, 5); g_cpu.A ^= nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF1B:;
    /* $BF1B: C8 */ nes_instruction_boundary(0xBF1B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BF1C:;
    /* $BF1C: C0 */ nes_instruction_boundary(0xBF1C, 2); { int r=g_cpu.Y-0x26; g_cpu.C=(g_cpu.Y>=0x26)?1:0; FLAG_NZ(r&0xFF); }
label_BF1E:;
    /* $BF1E: D0 */ nes_instruction_boundary(0xBF1E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBF19, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BF19;
    }
label_BF20:;
    /* $BF20: 60 */ nes_instruction_boundary(0xBF20, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF21_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF21_b30");
#endif
label_BF21:;
    /* $BF21: AC */ nes_instruction_boundary(0xBF21, 4); g_cpu.Y = nes_read(0x79F9); FLAG_NZ(g_cpu.Y);
label_BF24:;
    /* $BF24: B9 */ nes_instruction_boundary(0xBF24, 4); g_cpu.A = nes_read((0xBF47 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF27:;
    /* $BF27: 85 */ nes_instruction_boundary(0xBF27, 3); nes_write(0x00, g_cpu.A);
label_BF29:;
    /* $BF29: B9 */ nes_instruction_boundary(0xBF29, 4); g_cpu.A = nes_read((0xBF4A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF2C:;
    /* $BF2C: 85 */ nes_instruction_boundary(0xBF2C, 3); nes_write(0x01, g_cpu.A);
label_BF2E:;
    /* $BF2E: 60 */ nes_instruction_boundary(0xBF2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF43_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF43_b30");
#endif
label_BF43:;
    /* $BF43: 88 */ nes_instruction_boundary(0xBF43, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BF44:;
    /* $BF44: 10 */ nes_instruction_boundary(0xBF44, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1F34), 30); return; }
label_BF46:;
    /* $BF46: 60 */ nes_instruction_boundary(0xBF46, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD06_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD06_b30");
#endif
label_BD06:;
    /* $BD06: A2 */ nes_instruction_boundary(0xBD06, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_BD08:;
    /* $BD08: E8 */ nes_instruction_boundary(0xBD08, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD09:;
    /* $BD09: E0 */ nes_instruction_boundary(0xBD09, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_BD0B:;
    /* $BD0B: F0 */ nes_instruction_boundary(0xBD0B, 2); if (g_cpu.Z) goto label_BD14;
label_BD0D:;
    /* $BD0D: BD */ nes_instruction_boundary(0xBD0D, 4); g_cpu.A = nes_read((0x0531 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD10:;
    /* $BD10: 29 */ nes_instruction_boundary(0xBD10, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_BD12:;
    /* $BD12: D0 */ nes_instruction_boundary(0xBD12, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBD08, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BD08;
    }
label_BD14:;
    /* $BD14: 60 */ nes_instruction_boundary(0xBD14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD39_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD39_b30");
#endif
label_BD39:;
    /* $BD39: A0 */ nes_instruction_boundary(0xBD39, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_BD3B:;
    /* $BD3B: B9 */ nes_instruction_boundary(0xBD3B, 4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD3E:;
    /* $BD3E: 29 */ nes_instruction_boundary(0xBD3E, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_BD40:;
    /* $BD40: 99 */ nes_instruction_boundary(0xBD40, 5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD43:;
    /* $BD43: 88 */ nes_instruction_boundary(0xBD43, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD44:;
    /* $BD44: 10 */ nes_instruction_boundary(0xBD44, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBD3B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BD3B;
    }
label_BD46:;
    /* $BD46: 60 */ nes_instruction_boundary(0xBD46, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF4D_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF4D_b30");
#endif
label_BF4D:;
    /* $BF4D: A0 */ nes_instruction_boundary(0xBF4D, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_BF4F:;
    /* $BF4F: B9 */ nes_instruction_boundary(0xBF4F, 4); g_cpu.A = nes_read((0x0521 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF52:;
    /* $BF52: 99 */ nes_instruction_boundary(0xBF52, 5); nes_write((0x0539 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF55:;
    /* $BF55: B9 */ nes_instruction_boundary(0xBF55, 4); g_cpu.A = nes_read((0x0529 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF58:;
    /* $BF58: 99 */ nes_instruction_boundary(0xBF58, 5); nes_write((0x0541 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF5B:;
    /* $BF5B: B9 */ nes_instruction_boundary(0xBF5B, 4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF5E:;
    /* $BF5E: 99 */ nes_instruction_boundary(0xBF5E, 5); nes_write((0x0549 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF61:;
    /* $BF61: 88 */ nes_instruction_boundary(0xBF61, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BF62:;
    /* $BF62: 10 */ nes_instruction_boundary(0xBF62, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBF4F, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BF4F;
    }
label_BF64:;
    /* $BF64: 60 */ nes_instruction_boundary(0xBF64, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE23_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE23_b30");
#endif
label_BE23:;
    /* $BE23: 88 */ nes_instruction_boundary(0xBE23, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BE24:;
    /* $BE24: 30 */ nes_instruction_boundary(0xBE24, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1E09), 30); return; }
label_BE26:;
    /* $BE26: 84 */ nes_instruction_boundary(0xBE26, 3); nes_write(0x09, g_cpu.Y);
label_BE28:;
    /* $BE28: A5 */ nes_instruction_boundary(0xBE28, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_BE2A:;
    /* $BE2A: D0 */ nes_instruction_boundary(0xBE2A, 2); if (!g_cpu.Z) goto label_BE37;
label_BE2C:;
    /* $BE2C: B1 */ nes_instruction_boundary(0xBE2C, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE2E:;
    /* $BE2E: A4 */ nes_instruction_boundary(0xBE2E, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_BE30:;
    /* $BE30: 91 */ nes_instruction_boundary(0xBE30, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BE32:;
    /* $BE32: A4 */ nes_instruction_boundary(0xBE32, 3); g_cpu.Y = nes_read(0x09); FLAG_NZ(g_cpu.Y);
label_BE34:;
    /* $BE34: 4C */ nes_instruction_boundary(0xBE34, 3); nes_cpu_instruction_boundary(0xBE3F, 2); call_by_address_tail(0xBE3F, 30); return;
label_BE37:;
    /* $BE37: A4 */ nes_instruction_boundary(0xBE37, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_BE39:;
    /* $BE39: B1 */ nes_instruction_boundary(0xBE39, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE3B:;
    /* $BE3B: A4 */ nes_instruction_boundary(0xBE3B, 3); g_cpu.Y = nes_read(0x09); FLAG_NZ(g_cpu.Y);
label_BE3D:;
    /* $BE3D: 91 */ nes_instruction_boundary(0xBE3D, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BE3F:;
    /* $BE3F: E6 */ nes_instruction_boundary(0xBE3F, 5); { uint16_t a=0x04; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE41:;
    /* $BE41: D0 */ nes_instruction_boundary(0xBE41, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBE23, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE23;
    }
label_BE43:;
    /* $BE43: 60 */ nes_instruction_boundary(0xBE43, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF34_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF34_b30");
#endif
label_BF34:;
    /* $BF34: A5 */ nes_instruction_boundary(0xBF34, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_BF36:;
    /* $BF36: D0 */ nes_instruction_boundary(0xBF36, 2); if (!g_cpu.Z) goto label_BF3F;
label_BF38:;
    /* $BF38: B1 */ nes_instruction_boundary(0xBF38, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF3A:;
    /* $BF3A: 91 */ nes_instruction_boundary(0xBF3A, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF3C:;
    /* $BF3C: 4C */ nes_instruction_boundary(0xBF3C, 3); nes_cpu_instruction_boundary(0xBF43, 2); call_by_address_tail(0xBF43, 30); return;
label_BF3F:;
    /* $BF3F: B1 */ nes_instruction_boundary(0xBF3F, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF41:;
    /* $BF41: 91 */ nes_instruction_boundary(0xBF41, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BF43:;
    /* $BF43: 88 */ nes_instruction_boundary(0xBF43, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BF44:;
    /* $BF44: 10 */ nes_instruction_boundary(0xBF44, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBF34, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BF34;
    }
label_BF46:;
    /* $BF46: 60 */ nes_instruction_boundary(0xBF46, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE09_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE09_b30");
#endif
label_BE09:;
    /* $BE09: A6 */ nes_instruction_boundary(0xBE09, 3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_BE0B:;
    /* $BE0B: BD */ nes_instruction_boundary(0xBE0B, 4); g_cpu.A = nes_read((0xBE44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE0E:;
    /* $BE0E: 85 */ nes_instruction_boundary(0xBE0E, 3); nes_write(0x00, g_cpu.A);
label_BE10:;
    /* $BE10: E8 */ nes_instruction_boundary(0xBE10, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BE11:;
    /* $BE11: BD */ nes_instruction_boundary(0xBE11, 4); g_cpu.A = nes_read((0xBE44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE14:;
    /* $BE14: 85 */ nes_instruction_boundary(0xBE14, 3); nes_write(0x01, g_cpu.A);
label_BE16:;
    /* $BE16: 25 */ nes_instruction_boundary(0xBE16, 3); g_cpu.A &= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_BE18:;
    /* $BE18: C9 */ nes_instruction_boundary(0xBE18, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_BE1A:;
    /* $BE1A: F0 */ nes_instruction_boundary(0xBE1A, 2); if (g_cpu.Z) goto label_BE43;
label_BE1C:;
    /* $BE1C: E8 */ nes_instruction_boundary(0xBE1C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BE1D:;
    /* $BE1D: BC */ nes_instruction_boundary(0xBE1D, 4); g_cpu.Y = nes_read((0xBE44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BE20:;
    /* $BE20: E8 */ nes_instruction_boundary(0xBE20, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BE21:;
    /* $BE21: 86 */ nes_instruction_boundary(0xBE21, 3); nes_write(0x03, g_cpu.X);
label_BE23:;
    /* $BE23: 88 */ nes_instruction_boundary(0xBE23, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BE24:;
    /* $BE24: 30 */ nes_instruction_boundary(0xBE24, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xBE09, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE09;
    }
label_BE26:;
    /* $BE26: 84 */ nes_instruction_boundary(0xBE26, 3); nes_write(0x09, g_cpu.Y);
label_BE28:;
    /* $BE28: A5 */ nes_instruction_boundary(0xBE28, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_BE2A:;
    /* $BE2A: D0 */ nes_instruction_boundary(0xBE2A, 2); if (!g_cpu.Z) goto label_BE37;
label_BE2C:;
    /* $BE2C: B1 */ nes_instruction_boundary(0xBE2C, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE2E:;
    /* $BE2E: A4 */ nes_instruction_boundary(0xBE2E, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_BE30:;
    /* $BE30: 91 */ nes_instruction_boundary(0xBE30, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BE32:;
    /* $BE32: A4 */ nes_instruction_boundary(0xBE32, 3); g_cpu.Y = nes_read(0x09); FLAG_NZ(g_cpu.Y);
label_BE34:;
    /* $BE34: 4C */ nes_instruction_boundary(0xBE34, 3); nes_cpu_instruction_boundary(0xBE3F, 2); call_by_address_tail(0xBE3F, 30); return;
label_BE37:;
    /* $BE37: A4 */ nes_instruction_boundary(0xBE37, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_BE39:;
    /* $BE39: B1 */ nes_instruction_boundary(0xBE39, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE3B:;
    /* $BE3B: A4 */ nes_instruction_boundary(0xBE3B, 3); g_cpu.Y = nes_read(0x09); FLAG_NZ(g_cpu.Y);
label_BE3D:;
    /* $BE3D: 91 */ nes_instruction_boundary(0xBE3D, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BE3F:;
    /* $BE3F: E6 */ nes_instruction_boundary(0xBE3F, 5); { uint16_t a=0x04; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE41:;
    /* $BE41: D0 */ nes_instruction_boundary(0xBE41, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBE23, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE23;
    }
label_BE43:;
    /* $BE43: 60 */ nes_instruction_boundary(0xBE43, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8CD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8CD_b30");
#endif
label_A8CD:;
    /* $A8CD: 60 */ nes_instruction_boundary(0xA8CD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A919_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A919_b30");
#endif
label_A919:;
    /* $A919: 01 */ nes_instruction_boundary(0xA919, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A91B:;
    /* $A91B: 01 */ nes_instruction_boundary(0xA91B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A91D:;
    /* $A91D: 01 */ nes_instruction_boundary(0xA91D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A91F:;
    /* $A91F: 01 */ nes_instruction_boundary(0xA91F, 6); g_cpu.A |= nes_read(nes_read16zp((0x44 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A921:;
    /* $A921: 01 */ nes_instruction_boundary(0xA921, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A923:;
    /* $A923: 01 */ nes_instruction_boundary(0xA923, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A925:;
    /* $A925: 01 */ nes_instruction_boundary(0xA925, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A927:;
    /* $A927: 01 */ nes_instruction_boundary(0xA927, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: 01 */ nes_instruction_boundary(0xA929, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A92B:;
    /* $A92B: 01 */ nes_instruction_boundary(0xA92B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A92D:;
    /* $A92D: 01 */ nes_instruction_boundary(0xA92D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A92F:;
    /* $A92F: 01 */ nes_instruction_boundary(0xA92F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A931:;
    /* $A931: 01 */ nes_instruction_boundary(0xA931, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A933:;
    /* $A933: 01 */ nes_instruction_boundary(0xA933, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 01 */ nes_instruction_boundary(0xA935, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A937:;
    /* $A937: 01 */ nes_instruction_boundary(0xA937, 6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A939:;
    /* $A939: 01 */ nes_instruction_boundary(0xA939, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A93B:;
    /* $A93B: 01 */ nes_instruction_boundary(0xA93B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A93D:;
    /* $A93D: 01 */ nes_instruction_boundary(0xA93D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A93F:;
    /* $A93F: 01 */ nes_instruction_boundary(0xA93F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A941:;
    /* $A941: 01 */ nes_instruction_boundary(0xA941, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A943:;
    /* $A943: 01 */ nes_instruction_boundary(0xA943, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A945:;
    /* $A945: 01 */ nes_instruction_boundary(0xA945, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A947:;
    /* $A947: 01 */ nes_instruction_boundary(0xA947, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A949:;
    /* $A949: 01 */ nes_instruction_boundary(0xA949, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A94B:;
    /* $A94B: 01 */ nes_instruction_boundary(0xA94B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A94D:;
    /* $A94D: 01 */ nes_instruction_boundary(0xA94D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A94F:;
    /* $A94F: 01 */ nes_instruction_boundary(0xA94F, 6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A951:;
    /* $A951: 01 */ nes_instruction_boundary(0xA951, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A953:;
    /* $A953: 01 */ nes_instruction_boundary(0xA953, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A955:;
    /* $A955: 01 */ nes_instruction_boundary(0xA955, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: 01 */ nes_instruction_boundary(0xA957, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A959:;
    /* $A959: 01 */ nes_instruction_boundary(0xA959, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95B:;
    /* $A95B: 01 */ nes_instruction_boundary(0xA95B, 6); g_cpu.A |= nes_read(nes_read16zp((0x64 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95D:;
    /* $A95D: 01 */ nes_instruction_boundary(0xA95D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95F:;
    /* $A95F: 01 */ nes_instruction_boundary(0xA95F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 18 */ nes_instruction_boundary(0xA961, 2); g_cpu.C = 0;
label_A962:;
    /* $A962: 01 */ nes_instruction_boundary(0xA962, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 01 */ nes_instruction_boundary(0xA964, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 01 */ nes_instruction_boundary(0xA966, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: DF */ nes_instruction_boundary(0xA968, 7); { uint16_t a=(0xD1C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A96B:;
    /* $A96B: D2 */ nes_instruction_boundary(0xA96B, 2); /* ILLEGAL $D2 — skip 1 */
label_A96C:;
    /* $A96C: D3 */ nes_instruction_boundary(0xA96C, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A96E:;
    /* $A96E: D8 */ nes_instruction_boundary(0xA96E, 2); g_cpu.D = 0;
label_A96F:;
    /* $A96F: CE */ nes_instruction_boundary(0xA96F, 6); { uint16_t a=0xBCD4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A972:;
    /* $A972: C3 */ nes_instruction_boundary(0xA972, 8); { uint16_t a=nes_read16zp((0xD1 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A974:;
    /* $A974: C0 */ nes_instruction_boundary(0xA974, 2); { int r=g_cpu.Y-0xD6; g_cpu.C=(g_cpu.Y>=0xD6)?1:0; FLAG_NZ(r&0xFF); }
label_A976:;
    /* $A976: BC */ nes_instruction_boundary(0xA976, 4); g_cpu.Y = nes_read((0xBCC0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A979:;
    /* $A979: C2 */ nes_instruction_boundary(0xA979, 2); /* NOP */
label_A97B:;
    /* $A97B: D1 */ nes_instruction_boundary(0xA97B, 5); { uint8_t m=nes_read((nes_read16zp(0xC2) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97D:;
    /* $A97D: CB */ nes_instruction_boundary(0xA97D, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xC4)?1:0; g_cpu.X=(t-0xC4)&0xFF; FLAG_NZ(g_cpu.X); }
label_A97F:;
    /* $A97F: F6 */ nes_instruction_boundary(0xA97F, 6); { uint16_t a=(0xED + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A981:;
    /* $A981: C7 */ nes_instruction_boundary(0xA981, 5); { uint16_t a=0xC4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A983:;
    /* $A983: CD */ nes_instruction_boundary(0xA983, 4); { uint8_t m=nes_read(0xD8BC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A986:;
    /* $A986: CE */ nes_instruction_boundary(0xA986, 6); { uint16_t a=0xBCD4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A989:;
    /* $A989: C3 */ nes_instruction_boundary(0xA989, 8); { uint16_t a=nes_read16zp((0xCE + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98B:;
    /* $A98B: D3 */ nes_instruction_boundary(0xA98B, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98D:;
    /* $A98D: D3 */ nes_instruction_boundary(0xA98D, 8); { uint16_t a=(nes_read16zp(0xC7) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98F:;
    /* $A98F: C4 */ nes_instruction_boundary(0xA98F, 3); { uint8_t m=nes_read(0xBC); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A991:;
    /* $A991: C4 */ nes_instruction_boundary(0xA991, 3); { uint8_t m=nes_read(0xD8); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A993:;
    /* $A993: C4 */ nes_instruction_boundary(0xA993, 3); { uint8_t m=nes_read(0xD2); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A995:;
    /* $A995: F7 */ nes_instruction_boundary(0xA995, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A997:;
    /* $A997: BC */ nes_instruction_boundary(0xA997, 4); g_cpu.Y = nes_read((0xC3DA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C3 */ nes_instruction_boundary(0xA99A, 8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A99C:;
    /* $A99C: C0 */ nes_instruction_boundary(0xA99C, 2); { int r=g_cpu.Y-0xBC; g_cpu.C=(g_cpu.Y>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_A99E:;
    /* $A99E: C6 */ nes_instruction_boundary(0xA99E, 5); { uint16_t a=0xD1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: C4 */ nes_instruction_boundary(0xA9A0, 3); { uint8_t m=nes_read(0xC0); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9A2:;
    /* $A9A2: D3 */ nes_instruction_boundary(0xA9A2, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9A4:;
    /* $A9A4: C1 */ nes_instruction_boundary(0xA9A4, 6); { uint8_t m=nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: C6 */ nes_instruction_boundary(0xA9A6, 5); { uint16_t a=0xBC; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: D2 */ nes_instruction_boundary(0xA9A8, 2); /* ILLEGAL $D2 — skip 1 */
label_A9A9:;
    /* $A9A9: CC */ nes_instruction_boundary(0xA9A9, 4); { uint8_t m=nes_read(0xCBC8); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9AC:;
    /* $A9AC: C4 */ nes_instruction_boundary(0xA9AC, 3); { uint8_t m=nes_read(0xBC); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9AE:;
    /* $A9AE: BC */ nes_instruction_boundary(0xA9AE, 4); g_cpu.Y = nes_read((0xDABC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A9B1:;
    /* $A9B1: CD */ nes_instruction_boundary(0xA9B1, 4); { uint8_t m=nes_read(0xBCC3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9B4:;
    /* $A9B4: CF */ nes_instruction_boundary(0xA9B4, 6); { uint16_t a=0xC4D1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9B7:;
    /* $A9B7: D2 */ nes_instruction_boundary(0xA9B7, 2); /* ILLEGAL $D2 — skip 1 */
label_A9B8:;
    /* $A9B8: D3 */ nes_instruction_boundary(0xA9B8, 8); { uint16_t a=(nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9BA:;
    /* $A9BA: F6 */ nes_instruction_boundary(0xA9BA, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9BC:;
    /* $A9BC: C8 */ nes_instruction_boundary(0xA9BC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A9BD:;
    /* $A9BD: D3 */ nes_instruction_boundary(0xA9BD, 8); { uint16_t a=(nes_read16zp(0xF5) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9BF:;
    /* $A9BF: D2 */ nes_instruction_boundary(0xA9BF, 2); /* ILLEGAL $D2 — skip 1 */
label_A9C0:;
    /* $A9C0: BC */ nes_instruction_boundary(0xA9C0, 4); g_cpu.Y = nes_read((0xC8E4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A9C3:;
    /* $A9C3: D1 */ nes_instruction_boundary(0xA9C3, 5); { uint8_t m=nes_read((nes_read16zp(0xC1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9C5:;
    /* $A9C5: D8 */ nes_instruction_boundary(0xA9C5, 2); g_cpu.D = 0;
label_A9C6:;
    /* $A9C6: F4 */ nes_instruction_boundary(0xA9C6, 4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C8:;
    /* $A9C8: 38 */ nes_instruction_boundary(0xA9C8, 2); g_cpu.C = 1;
label_A9C9:;
    /* $A9C9: 01 */ nes_instruction_boundary(0xA9C9, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9CB:;
    /* $A9CB: D4 */ nes_instruction_boundary(0xA9CB, 4); (void)nes_read((0x4C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9CD:;
    /* $A9CD: C9 */ nes_instruction_boundary(0xA9CD, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9CF:;
    /* $A9CF: D0 */ nes_instruction_boundary(0xA9CF, 2); if (!g_cpu.Z) goto label_A9DE;
label_A9D1:;
    /* $A9D1: DF */ nes_instruction_boundary(0xA9D1, 7); { uint16_t a=(0x0033 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9D4:;
    /* $A9D4: 0E */ nes_instruction_boundary(0xA9D4, 6); { uint16_t a=0x9F08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D7:;
    /* $A9D7: A7 */ nes_instruction_boundary(0xA9D7, 3); g_cpu.A = g_cpu.X = nes_read(0x3D); FLAG_NZ(g_cpu.A);
label_A9D9:;
    /* $A9D9: 50 */ nes_instruction_boundary(0xA9D9, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09DA), 30); return; }
label_A9DB:;
    /* $A9DB: 09 */ nes_instruction_boundary(0xA9DB, 2); g_cpu.A |= 0x1E; FLAG_NZ(g_cpu.A);
label_A9DD:;
    /* $A9DD: 00 */ nes_instruction_boundary(0xA9DD, 7); nes_brk_executed(0xA9DD); return;
label_A9DE:;
    /* $A9DE: 0F */ nes_instruction_boundary(0xA9DE, 6); { uint16_t a=0xEA05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E1:;
    /* $A9E1: A9 */ nes_instruction_boundary(0xA9E1, 2); g_cpu.A = 0x9E; FLAG_NZ(g_cpu.A);
label_A9E3:;
    /* $A9E3: AA */ nes_instruction_boundary(0xA9E3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A9E4:;
    /* $A9E4: D9 */ nes_instruction_boundary(0xA9E4, 4); { uint8_t m=nes_read((0xDDAD + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9E7:;
    /* $A9E7: AD */ nes_instruction_boundary(0xA9E7, 4); g_cpu.A = nes_read(0xADFC); FLAG_NZ(g_cpu.A);
label_A9EA:;
    /* $A9EA: 18 */ nes_instruction_boundary(0xA9EA, 2); g_cpu.C = 0;
label_A9EB:;
    /* $A9EB: B8 */ nes_instruction_boundary(0xA9EB, 2); g_cpu.V = 0;
label_A9EC:;
    /* $A9EC: BF */ nes_instruction_boundary(0xA9EC, 4); g_cpu.A = g_cpu.X = nes_read((0x1618 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9EF:;
    /* $A9EF: AA */ nes_instruction_boundary(0xA9EF, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A9F0:;
    /* $A9F0: D0 */ nes_instruction_boundary(0xA9F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09D3), 30); return; }
label_A9F2:;
    /* $A9F2: DE */ nes_instruction_boundary(0xA9F2, 7); { uint16_t a=(0x6903 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F5:;
    /* $A9F5: 00 */ nes_instruction_boundary(0xA9F5, 7); nes_brk_executed(0xA9F5); return;
label_A9F6:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA03:; return;
label_AA06:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA17:; return;
label_AA1A:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA20:; return;
label_AA22:; return;
label_AA24:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA33:; return;
label_AA34:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA44:; return;
label_AA46:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA62:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA74:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA93:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA6:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACE:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE5:; return;
label_AAE8:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAF0:; return;
label_AAF3:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB11:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB20:; return;
label_AB22:; return;
label_AB25:; return;
label_AB26:; return;
label_AB27:; return;
label_AB28:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB31:; return;
label_AB34:; return;
label_AB35:; return;
label_AB37:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB46:; return;
label_AB47:; return;
label_AB48:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4C:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD4:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0C:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC23:; return;
label_AC24:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC37:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC44:; return;
label_AC46:; return;
label_AC47:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC53:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC6F:; return;
label_AC72:; return;
label_AC74:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC93:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA4:; return;
label_ACA7:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB6:; return;
label_ACB8:; return;
label_ACB9:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE3:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD31:; return;
label_AD33:; return;
label_AD34:; return;
label_AD36:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD42:; return;
label_AD43:; return;
label_AD45:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD62:; return;
label_AD63:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD78:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA3:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB0:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE0:; return;
label_ADE2:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECC:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED4:; return;
label_AED6:; return;
label_AED7:; return;
label_AED8:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF2:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF12:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF96:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA3:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB1:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B007:; return;
label_B008:; return;
label_B00A:; return;
label_B00B:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01C:; return;
label_B01F:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02A:; return;
label_B02D:; return;
label_B02F:; return;
label_B032:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B057:; return;
label_B05A:; return;
label_B05C:; return;
label_B05F:; return;
label_B062:; return;
label_B065:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B076:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B09A:; return;
label_B09D:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FE:; return;
label_B101:; return;
label_B103:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B114:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B126:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B132:; return;
label_B134:; return;
label_B136:; return;
label_B139:; return;
label_B13A:; return;
label_B13C:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14C:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B158:; return;
label_B15A:; return;
label_B15D:; return;
label_B15F:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16C:; return;
label_B16E:; return;
label_B171:; return;
label_B173:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B17F:; return;
label_B181:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A9:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B208:; return;
label_B20B:; return;
label_B20E:; return;
label_B211:; return;
label_B212:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21C:; return;
label_B21D:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B229:; return;
label_B22A:; return;
label_B22B:; return;
label_B22C:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B236:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23C:; return;
label_B23F:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B253:; return;
label_B254:; return;
label_B256:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26D:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B295:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BF:; return;
label_B2C0:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B309:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B323:; return;
label_B324:; return;
label_B325:; return;
label_B326:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33C:; return;
label_B33D:; return;
label_B340:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B382:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B38E:; return;
label_B390:; return;
label_B392:; return;
label_B395:; return;
label_B397:; return;
label_B398:; return;
label_B39B:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D1:; return;
label_B3D2:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B409:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B447:; return;
label_B44A:; return;
label_B44D:; return;
label_B450:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B45A:; return;
label_B45D:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B472:; return;
label_B475:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B6:; return;
label_B4B8:; return;
label_B4BB:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FC:; return;
label_B4FE:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50C:; return;
label_B50E:; return;
label_B511:; return;
label_B514:; return;
label_B515:; return;
label_B518:; return;
label_B51A:; return;
label_B51D:; return;
label_B51E:; return;
label_B51F:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B540:; return;
label_B541:; return;
label_B542:; return;
label_B543:; return;
label_B545:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54B:; return;
label_B54E:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B557:; return;
label_B55A:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B570:; return;
label_B573:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B584:; return;
label_B586:; return;
label_B587:; return;
label_B589:; return;
label_B58C:; return;
label_B58E:; return;
label_B591:; return;
label_B593:; return;
label_B596:; return;
label_B598:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BD:; return;
label_B5C0:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B600:; return;
label_B602:; return;
label_B604:; return;
label_B606:; return;
label_B609:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B614:; return;
label_B616:; return;
label_B618:; return;
label_B61A:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B641:; return;
label_B642:; return;
label_B645:; return;
label_B647:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B65A:; return;
label_B65B:; return;
label_B65C:; return;
label_B65E:; return;
label_B661:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B67A:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69B:; return;
label_B69C:; return;
label_B69E:; return;
label_B69F:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B700:; return;
label_B703:; return;
label_B704:; return;
label_B706:; return;
label_B709:; return;
label_B70C:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B710:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B719:; return;
label_B71B:; return;
label_B71C:; return;
label_B71D:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B729:; return;
label_B72C:; return;
label_B72F:; return;
label_B731:; return;
label_B734:; return;
label_B736:; return;
label_B739:; return;
label_B73A:; return;
label_B73C:; return;
label_B73D:; return;
label_B73E:; return;
label_B73F:; return;
label_B741:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B74A:; return;
label_B74C:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B756:; return;
label_B758:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B76F:; return;
label_B770:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77C:; return;
label_B77D:; return;
label_B77F:; return;
label_B780:; return;
label_B781:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78A:; return;
label_B78D:; return;
label_B790:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B797:; return;
label_B79A:; return;
label_B79B:; return;
label_B79C:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B3:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B9:; return;
label_B7BC:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D1:; return;
label_B7D2:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E8:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F7:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B800:; return;
label_B801:; return;
label_B804:; return;
label_B805:; return;
label_B808:; return;
label_B80B:; return;
label_B80E:; return;
label_B810:; return;
label_B811:; return;
label_B813:; return;
label_B814:; return;
label_B816:; return;
label_B819:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B823:; return;
label_B824:; return;
label_B825:; return;
label_B827:; return;
label_B82A:; return;
label_B82C:; return;
label_B82F:; return;
label_B831:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B837:; return;
label_B839:; return;
label_B83A:; return;
label_B83C:; return;
label_B83E:; return;
label_B83F:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84C:; return;
label_B84D:; return;
label_B84F:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B858:; return;
label_B85B:; return;
label_B85D:; return;
label_B85E:; return;
label_B85F:; return;
label_B862:; return;
label_B864:; return;
label_B867:; return;
label_B869:; return;
label_B86A:; return;
label_B86B:; return;
label_B86D:; return;
label_B86F:; return;
label_B872:; return;
label_B875:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B881:; return;
label_B884:; return;
label_B887:; return;
label_B88A:; return;
label_B88D:; return;
label_B890:; return;
label_B893:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A2:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E5:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FD:; return;
label_B900:; return;
label_B903:; return;
label_B906:; return;
label_B909:; return;
label_B90B:; return;
label_B90C:; return;
label_B90D:; return;
label_B910:; return;
label_B912:; return;
label_B915:; return;
label_B916:; return;
label_B918:; return;
label_B91B:; return;
label_B91E:; return;
label_B921:; return;
label_B924:; return;
label_B927:; return;
label_B92A:; return;
label_B92D:; return;
label_B930:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93A:; return;
label_B93B:; return;
label_B93E:; return;
label_B941:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94C:; return;
label_B94F:; return;
label_B952:; return;
label_B955:; return;
label_B958:; return;
label_B95B:; return;
label_B95E:; return;
label_B961:; return;
label_B964:; return;
label_B967:; return;
label_B96A:; return;
label_B96C:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B977:; return;
label_B97A:; return;
label_B97D:; return;
label_B980:; return;
label_B983:; return;
label_B986:; return;
label_B989:; return;
label_B98B:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A7:; return;
label_B9AA:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
}

void func_A2C8_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2C8_b30");
#endif
label_A2C8:;
    /* $A2C8: A9 */ nes_instruction_boundary(0xA2C8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2CA:;
    /* $A2CA: 8D */ nes_instruction_boundary(0xA2CA, 4); nes_write(0x0180, g_cpu.A);
label_A2CD:;
    /* $A2CD: A9 */ nes_instruction_boundary(0xA2CD, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: 0D */ nes_instruction_boundary(0xA2CF, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_A2D2:;
    /* $A2D2: 8D */ nes_instruction_boundary(0xA2D2, 4); nes_write(0x0036, g_cpu.A);
label_A2D5:;
    /* $A2D5: A9 */ nes_instruction_boundary(0xA2D5, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A2D7:;
    /* $A2D7: 8D */ nes_instruction_boundary(0xA2D7, 4); nes_write(0xA000, g_cpu.A);
label_A2DA:;
    /* $A2DA: A9 */ nes_instruction_boundary(0xA2DA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2DC:;
    /* $A2DC: 8D */ nes_instruction_boundary(0xA2DC, 4); nes_write(0x051E, g_cpu.A);
label_A2DF:;
    /* $A2DF: A6 */ nes_instruction_boundary(0xA2DF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A2E1:;
    /* $A2E1: 9D */ nes_instruction_boundary(0xA2E1, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2E4:;
    /* $A2E4: 9D */ nes_instruction_boundary(0xA2E4, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2E7:;
    /* $A2E7: 9D */ nes_instruction_boundary(0xA2E7, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2EA:;
    /* $A2EA: 60 */ nes_instruction_boundary(0xA2EA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE3C_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE3C_b30");
#endif
label_AE3C:;
    /* $AE3C: A6 */ nes_instruction_boundary(0xAE3C, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_AE3E:;
    /* $AE3E: 9D */ nes_instruction_boundary(0xAE3E, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE41:;
    /* $AE41: 60 */ nes_instruction_boundary(0xAE41, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE5F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE5F_b30");
#endif
label_AE5F:;
    /* $AE5F: A6 */ nes_instruction_boundary(0xAE5F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE61:;
    /* $AE61: BC */ nes_instruction_boundary(0xAE61, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AE64:;
    /* $AE64: B9 */ nes_instruction_boundary(0xAE64, 4); g_cpu.A = nes_read((0xAEC3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE67:;
    /* $AE67: 9D */ nes_instruction_boundary(0xAE67, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE6A:;
    /* $AE6A: A9 */ nes_instruction_boundary(0xAE6A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AE6C:;
    /* $AE6C: 9D */ nes_instruction_boundary(0xAE6C, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE6F:;
    /* $AE6F: B9 */ nes_instruction_boundary(0xAE6F, 4); g_cpu.A = nes_read((0xAECB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE72:;
    /* $AE72: 9D */ nes_instruction_boundary(0xAE72, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE75:;
    /* $AE75: A9 */ nes_instruction_boundary(0xAE75, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AE77:;
    /* $AE77: 9D */ nes_instruction_boundary(0xAE77, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE7A:;
    /* $AE7A: A6 */ nes_instruction_boundary(0xAE7A, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_AE7C:;
    /* $AE7C: B9 */ nes_instruction_boundary(0xAE7C, 4); g_cpu.A = nes_read((0xAF13 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE7F:;
    /* $AE7F: 9D */ nes_instruction_boundary(0xAE7F, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE82:;
    /* $AE82: A6 */ nes_instruction_boundary(0xAE82, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE84:;
    /* $AE84: 98 */ nes_instruction_boundary(0xAE84, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AE85:;
    /* $AE85: 0A */ nes_instruction_boundary(0xAE85, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE86:;
    /* $AE86: A8 */ nes_instruction_boundary(0xAE86, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE87:;
    /* $AE87: B9 */ nes_instruction_boundary(0xAE87, 4); g_cpu.A = nes_read((0xAED3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE8A:;
    /* $AE8A: 9D */ nes_instruction_boundary(0xAE8A, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE8D:;
    /* $AE8D: B9 */ nes_instruction_boundary(0xAE8D, 4); g_cpu.A = nes_read((0xAEE3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE90:;
    /* $AE90: 9D */ nes_instruction_boundary(0xAE90, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE93:;
    /* $AE93: C8 */ nes_instruction_boundary(0xAE93, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE94:;
    /* $AE94: B9 */ nes_instruction_boundary(0xAE94, 4); g_cpu.A = nes_read((0xAED3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE97:;
    /* $AE97: 9D */ nes_instruction_boundary(0xAE97, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE9A:;
    /* $AE9A: B9 */ nes_instruction_boundary(0xAE9A, 4); g_cpu.A = nes_read((0xAEE3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE9D:;
    /* $AE9D: 9D */ nes_instruction_boundary(0xAE9D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEA0:;
    /* $AEA0: 60 */ nes_instruction_boundary(0xAEA0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AEA1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEA1_b30");
#endif
label_AEA1:;
    /* $AEA1: A6 */ nes_instruction_boundary(0xAEA1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AEA3:;
    /* $AEA3: BC */ nes_instruction_boundary(0xAEA3, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AEA6:;
    /* $AEA6: 98 */ nes_instruction_boundary(0xAEA6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AEA7:;
    /* $AEA7: 0A */ nes_instruction_boundary(0xAEA7, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AEA8:;
    /* $AEA8: A8 */ nes_instruction_boundary(0xAEA8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AEA9:;
    /* $AEA9: B9 */ nes_instruction_boundary(0xAEA9, 4); g_cpu.A = nes_read((0xAEF3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEAC:;
    /* $AEAC: 9D */ nes_instruction_boundary(0xAEAC, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEAF:;
    /* $AEAF: B9 */ nes_instruction_boundary(0xAEAF, 4); g_cpu.A = nes_read((0xAF03 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB2:;
    /* $AEB2: 9D */ nes_instruction_boundary(0xAEB2, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEB5:;
    /* $AEB5: C8 */ nes_instruction_boundary(0xAEB5, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AEB6:;
    /* $AEB6: B9 */ nes_instruction_boundary(0xAEB6, 4); g_cpu.A = nes_read((0xAEF3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB9:;
    /* $AEB9: 9D */ nes_instruction_boundary(0xAEB9, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEBC:;
    /* $AEBC: B9 */ nes_instruction_boundary(0xAEBC, 4); g_cpu.A = nes_read((0xAF03 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEBF:;
    /* $AEBF: 9D */ nes_instruction_boundary(0xAEBF, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEC2:;
    /* $AEC2: 60 */ nes_instruction_boundary(0xAEC2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF50_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF50_b30");
#endif
label_AF50:;
    /* $AF50: A6 */ nes_instruction_boundary(0xAF50, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AF52:;
    /* $AF52: A9 */ nes_instruction_boundary(0xAF52, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_AF54:;
    /* $AF54: 8D */ nes_instruction_boundary(0xAF54, 4); nes_write(0x6031, g_cpu.A);
label_AF57:;
    /* $AF57: A9 */ nes_instruction_boundary(0xAF57, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_AF59:;
    /* $AF59: A0 */ nes_instruction_boundary(0xAF59, 2); g_cpu.Y = 0xAF; FLAG_NZ(g_cpu.Y);
label_AF5B:;
    /* $AF5B: 4C */ nes_instruction_boundary(0xAF5B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_ADB1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADB1_b30");
#endif
label_ADB1:;
    /* $ADB1: 30 */ nes_instruction_boundary(0xADB1, 2); if (g_cpu.N) goto label_ADE7;
label_ADB3:;
    /* $ADB3: 21 */ nes_instruction_boundary(0xADB3, 6); g_cpu.A &= nes_read(nes_read16zp((0x0F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADB5:;
    /* $ADB5: 30 */ nes_instruction_boundary(0xADB5, 2); if (g_cpu.N) goto label_ADEE;
label_ADB7:;
    /* $ADB7: 21 */ nes_instruction_boundary(0xADB7, 6); g_cpu.A &= nes_read(nes_read16zp((0x0F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADB9:;
    /* $ADB9: 30 */ nes_instruction_boundary(0xADB9, 2); if (g_cpu.N) goto label_ADF1;
label_ADBB:;
    /* $ADBB: 26 */ nes_instruction_boundary(0xADBB, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADBD:;
    /* $ADBD: 21 */ nes_instruction_boundary(0xADBD, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADBF:;
    /* $ADBF: 37 */ nes_instruction_boundary(0xADBF, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_ADC1:;
    /* $ADC1: 30 */ nes_instruction_boundary(0xADC1, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DF8), 30); return; }
label_ADC3:;
    /* $ADC3: 25 */ nes_instruction_boundary(0xADC3, 3); g_cpu.A &= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_ADC5:;
    /* $ADC5: 30 */ nes_instruction_boundary(0xADC5, 2); if (g_cpu.N) goto label_ADFF;
label_ADC7:;
    /* $ADC7: 0F */ nes_instruction_boundary(0xADC7, 6); { uint16_t a=0x060F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADCA:;
    /* $ADCA: 08 */ nes_instruction_boundary(0xADCA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ADCB:;
    /* $ADCB: 35 */ nes_instruction_boundary(0xADCB, 4); g_cpu.A &= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ADCD:;
    /* $ADCD: 01 */ nes_instruction_boundary(0xADCD, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADCF:;
    /* $ADCF: 08 */ nes_instruction_boundary(0xADCF, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ADD0:;
    /* $ADD0: 35 */ nes_instruction_boundary(0xADD0, 4); g_cpu.A &= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ADD2:;
    /* $ADD2: 01 */ nes_instruction_boundary(0xADD2, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADD4:;
    /* $ADD4: 08 */ nes_instruction_boundary(0xADD4, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ADD5:;
    /* $ADD5: 35 */ nes_instruction_boundary(0xADD5, 4); g_cpu.A &= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ADD7:;
    /* $ADD7: 01 */ nes_instruction_boundary(0xADD7, 6); g_cpu.A |= nes_read(nes_read16zp((0x19 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADD9:;
    /* $ADD9: 03 */ nes_instruction_boundary(0xADD9, 8); { uint16_t a=nes_read16zp((0x8D + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADDB:;
    /* $ADDB: AA */ nes_instruction_boundary(0xADDB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_ADDC:;
    /* $ADDC: 36 */ nes_instruction_boundary(0xADDC, 6); { uint16_t a=(0x23 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADDE:;
    /* $ADDE: 64 */ nes_instruction_boundary(0xADDE, 3); (void)nes_read(0xD8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADE0:;
    /* $ADE0: 21 */ nes_instruction_boundary(0xADE0, 6); g_cpu.A &= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADE2:;
    /* $ADE2: D9 */ nes_instruction_boundary(0xADE2, 4); { uint8_t m=nes_read((0x001A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ADE5:;
    /* $ADE5: 80 */ nes_instruction_boundary(0xADE5, 2); /* NOP */
label_ADE7:;
    /* $ADE7: 50 */ nes_instruction_boundary(0xADE7, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DE8), 30); return; }
label_ADE9:;
    /* $ADE9: 0D */ nes_instruction_boundary(0xADE9, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_ADEC:;
    /* $ADEC: D0 */ nes_instruction_boundary(0xADEC, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E10), 30); return; }
label_ADEE:;
    /* $ADEE: AE */ nes_instruction_boundary(0xADEE, 4); g_cpu.X = nes_read(0x0B50); FLAG_NZ(g_cpu.X);
label_ADF1:;
    /* $ADF1: 07 */ nes_instruction_boundary(0xADF1, 5); { uint16_t a=0x1A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADF3:;
    /* $ADF3: AE */ nes_instruction_boundary(0xADF3, 4); g_cpu.X = nes_read(0x5FD0); FLAG_NZ(g_cpu.X);
label_ADF6:;
    /* $ADF6: AE */ nes_instruction_boundary(0xADF6, 4); g_cpu.X = nes_read(0x1238); FLAG_NZ(g_cpu.X);
label_ADF9:;
    /* $ADF9: 50 */ nes_instruction_boundary(0xADF9, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DFA), 30); return; }
label_ADFB:;
    /* $ADFB: 00 */ nes_instruction_boundary(0xADFB, 7); nes_brk_executed(0xADFB); return;
label_ADFC:;
    /* $ADFC: 23 */ nes_instruction_boundary(0xADFC, 8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_ADFE:;
    /* $ADFE: D8 */ nes_instruction_boundary(0xADFE, 2); g_cpu.D = 0;
label_ADFF:;
    /* $ADFF: 1A */ nes_instruction_boundary(0xADFF, 2); /* NOP */
label_AE00:;
    /* $AE00: 00 */ nes_instruction_boundary(0xAE00, 7); nes_brk_executed(0xAE00); return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECC:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED4:; return;
label_AED6:; return;
label_AED7:; return;
label_AED8:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF2:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF12:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF96:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA3:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB1:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B007:; return;
label_B008:; return;
label_B00A:; return;
label_B00B:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01C:; return;
label_B01F:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02A:; return;
label_B02D:; return;
label_B02F:; return;
label_B032:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B057:; return;
label_B05A:; return;
label_B05C:; return;
label_B05F:; return;
label_B062:; return;
label_B065:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B076:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B09A:; return;
label_B09D:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FE:; return;
label_B101:; return;
label_B103:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B114:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B126:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B132:; return;
label_B134:; return;
label_B136:; return;
label_B139:; return;
label_B13A:; return;
label_B13C:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14C:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B158:; return;
label_B15A:; return;
label_B15D:; return;
label_B15F:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16C:; return;
label_B16E:; return;
label_B171:; return;
label_B173:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B17F:; return;
label_B181:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A9:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B208:; return;
label_B20B:; return;
label_B20E:; return;
label_B211:; return;
label_B212:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21C:; return;
label_B21D:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B229:; return;
label_B22A:; return;
label_B22B:; return;
label_B22C:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B236:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23C:; return;
label_B23F:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B253:; return;
label_B254:; return;
label_B256:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26D:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B295:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BF:; return;
label_B2C0:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B309:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B323:; return;
label_B324:; return;
label_B325:; return;
label_B326:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33C:; return;
label_B33D:; return;
label_B340:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B382:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B38E:; return;
label_B390:; return;
label_B392:; return;
label_B395:; return;
label_B397:; return;
label_B398:; return;
label_B39B:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D1:; return;
label_B3D2:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B409:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B447:; return;
label_B44A:; return;
label_B44D:; return;
label_B450:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B45A:; return;
label_B45D:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B472:; return;
label_B475:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B6:; return;
label_B4B8:; return;
label_B4BB:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FC:; return;
label_B4FE:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50C:; return;
label_B50E:; return;
label_B511:; return;
label_B514:; return;
label_B515:; return;
label_B518:; return;
label_B51A:; return;
label_B51D:; return;
label_B51E:; return;
label_B51F:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B540:; return;
label_B541:; return;
label_B542:; return;
label_B543:; return;
label_B545:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54B:; return;
label_B54E:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B557:; return;
label_B55A:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B570:; return;
label_B573:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B584:; return;
label_B586:; return;
label_B587:; return;
label_B589:; return;
label_B58C:; return;
label_B58E:; return;
label_B591:; return;
label_B593:; return;
label_B596:; return;
label_B598:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BD:; return;
label_B5C0:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B600:; return;
label_B602:; return;
label_B604:; return;
label_B606:; return;
label_B609:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B614:; return;
label_B616:; return;
label_B618:; return;
label_B61A:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B641:; return;
label_B642:; return;
label_B645:; return;
label_B647:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B65A:; return;
label_B65B:; return;
label_B65C:; return;
label_B65E:; return;
label_B661:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B67A:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69B:; return;
label_B69C:; return;
label_B69E:; return;
label_B69F:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B700:; return;
label_B703:; return;
label_B704:; return;
label_B706:; return;
label_B709:; return;
label_B70C:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B710:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B719:; return;
label_B71B:; return;
label_B71C:; return;
label_B71D:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B729:; return;
label_B72C:; return;
label_B72F:; return;
label_B731:; return;
label_B734:; return;
label_B736:; return;
label_B739:; return;
label_B73A:; return;
label_B73C:; return;
label_B73D:; return;
label_B73E:; return;
label_B73F:; return;
label_B741:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B74A:; return;
label_B74C:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B756:; return;
label_B758:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B76F:; return;
label_B770:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77C:; return;
label_B77D:; return;
label_B77F:; return;
label_B780:; return;
label_B781:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78A:; return;
label_B78D:; return;
label_B790:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B797:; return;
label_B79A:; return;
label_B79B:; return;
label_B79C:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B3:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B9:; return;
label_B7BC:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D1:; return;
label_B7D2:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E8:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F7:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B800:; return;
label_B801:; return;
label_B804:; return;
label_B805:; return;
label_B808:; return;
label_B80B:; return;
label_B80E:; return;
label_B810:; return;
label_B811:; return;
label_B813:; return;
label_B814:; return;
label_B816:; return;
label_B819:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B823:; return;
label_B824:; return;
label_B825:; return;
label_B827:; return;
label_B82A:; return;
label_B82C:; return;
label_B82F:; return;
label_B831:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B837:; return;
label_B839:; return;
label_B83A:; return;
label_B83C:; return;
label_B83E:; return;
label_B83F:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84C:; return;
label_B84D:; return;
label_B84F:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B858:; return;
label_B85B:; return;
label_B85D:; return;
label_B85E:; return;
label_B85F:; return;
label_B862:; return;
label_B864:; return;
label_B867:; return;
label_B869:; return;
label_B86A:; return;
label_B86B:; return;
label_B86D:; return;
label_B86F:; return;
label_B872:; return;
label_B875:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B881:; return;
label_B884:; return;
label_B887:; return;
label_B88A:; return;
label_B88D:; return;
label_B890:; return;
label_B893:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A2:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E5:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FD:; return;
label_B900:; return;
label_B903:; return;
label_B906:; return;
label_B909:; return;
label_B90B:; return;
label_B90C:; return;
label_B90D:; return;
label_B910:; return;
label_B912:; return;
label_B915:; return;
label_B916:; return;
label_B918:; return;
label_B91B:; return;
label_B91E:; return;
label_B921:; return;
label_B924:; return;
label_B927:; return;
label_B92A:; return;
label_B92D:; return;
label_B930:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93A:; return;
label_B93B:; return;
label_B93E:; return;
label_B941:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94C:; return;
label_B94F:; return;
label_B952:; return;
label_B955:; return;
label_B958:; return;
label_B95B:; return;
label_B95E:; return;
label_B961:; return;
label_B964:; return;
label_B967:; return;
label_B96A:; return;
label_B96C:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B977:; return;
label_B97A:; return;
label_B97D:; return;
label_B980:; return;
label_B983:; return;
label_B986:; return;
label_B989:; return;
label_B98B:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A7:; return;
label_B9AA:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F3:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FF:; return;
label_BA02:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA13:; return;
label_BA15:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1F:; return;
label_BA22:; return;
label_BA25:; return;
label_BA26:; return;
label_BA28:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA2F:; return;
label_BA31:; return;
label_BA33:; return;
label_BA34:; return;
label_BA36:; return;
label_BA39:; return;
label_BA3C:; return;
label_BA3F:; return;
label_BA42:; return;
label_BA45:; return;
label_BA48:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA56:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5C:; return;
label_BA5E:; return;
label_BA60:; return;
label_BA62:; return;
label_BA64:; return;
label_BA67:; return;
label_BA6A:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA72:; return;
label_BA75:; return;
label_BA78:; return;
label_BA7B:; return;
label_BA7E:; return;
label_BA81:; return;
label_BA84:; return;
label_BA85:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8D:; return;
label_BA8F:; return;
label_BA91:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA99:; return;
label_BA9B:; return;
label_BA9E:; return;
label_BAA1:; return;
label_BAA4:; return;
label_BAA6:; return;
label_BAA9:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB2:; return;
label_BAB5:; return;
label_BAB8:; return;
label_BABB:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC3:; return;
label_BAC6:; return;
label_BAC9:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD8:; return;
label_BADB:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE4:; return;
label_BAE7:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAF0:; return;
label_BAF3:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB01:; return;
label_BB03:; return;
label_BB06:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0F:; return;
label_BB12:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1E:; return;
label_BB20:; return;
label_BB23:; return;
label_BB26:; return;
label_BB29:; return;
label_BB2C:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB36:; return;
label_BB37:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB44:; return;
label_BB47:; return;
label_BB4A:; return;
label_BB4D:; return;
label_BB50:; return;
label_BB53:; return;
label_BB55:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5E:; return;
label_BB61:; return;
label_BB64:; return;
label_BB67:; return;
label_BB6A:; return;
label_BB6D:; return;
label_BB70:; return;
label_BB71:; return;
label_BB74:; return;
label_BB76:; return;
label_BB78:; return;
label_BB7A:; return;
label_BB7D:; return;
label_BB80:; return;
label_BB83:; return;
label_BB86:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8E:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB93:; return;
label_BB95:; return;
label_BB96:; return;
label_BB99:; return;
label_BB9C:; return;
label_BB9F:; return;
label_BBA2:; return;
label_BBA5:; return;
label_BBA8:; return;
label_BBAB:; return;
label_BBAC:; return;
label_BBAE:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB2:; return;
label_BBB3:; return;
label_BBB5:; return;
label_BBB8:; return;
label_BBBB:; return;
label_BBBE:; return;
label_BBC1:; return;
label_BBC4:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCD:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD3:; return;
label_BBD6:; return;
label_BBD9:; return;
label_BBDC:; return;
label_BBDF:; return;
label_BBE2:; return;
label_BBE5:; return;
label_BBE7:; return;
label_BBE9:; return;
label_BBEC:; return;
label_BBEF:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF7:; return;
label_BBFA:; return;
label_BBFD:; return;
label_BC00:; return;
label_BC03:; return;
label_BC06:; return;
label_BC09:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC12:; return;
label_BC15:; return;
label_BC18:; return;
label_BC1B:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC24:; return;
label_BC27:; return;
label_BC2A:; return;
label_BC2C:; return;
label_BC2E:; return;
label_BC31:; return;
label_BC32:; return;
label_BC34:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3C:; return;
label_BC3D:; return;
label_BC3F:; return;
label_BC40:; return;
label_BC41:; return;
label_BC43:; return;
label_BC44:; return;
label_BC46:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC51:; return;
label_BC54:; return;
label_BC57:; return;
label_BC59:; return;
label_BC5C:; return;
label_BC5F:; return;
label_BC61:; return;
label_BC62:; return;
label_BC65:; return;
label_BC67:; return;
label_BC6A:; return;
label_BC6D:; return;
label_BC6E:; return;
label_BC71:; return;
label_BC74:; return;
label_BC77:; return;
label_BC7A:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC81:; return;
label_BC84:; return;
label_BC85:; return;
label_BC87:; return;
label_BC8A:; return;
label_BC8D:; return;
label_BC90:; return;
label_BC93:; return;
label_BC95:; return;
label_BC97:; return;
label_BC9A:; return;
label_BC9D:; return;
label_BCA0:; return;
label_BCA3:; return;
label_BCA5:; return;
label_BCA8:; return;
label_BCAB:; return;
label_BCAE:; return;
label_BCB1:; return;
label_BCB4:; return;
label_BCB7:; return;
label_BCB8:; return;
label_BCBB:; return;
label_BCBD:; return;
label_BCBF:; return;
label_BCC1:; return;
label_BCC3:; return;
label_BCC5:; return;
label_BCC7:; return;
label_BCCA:; return;
label_BCCD:; return;
label_BCD0:; return;
label_BCD3:; return;
label_BCD5:; return;
label_BCD8:; return;
label_BCDB:; return;
label_BCDE:; return;
label_BCE1:; return;
label_BCE4:; return;
label_BCE7:; return;
label_BCEA:; return;
label_BCED:; return;
label_BCF0:; return;
label_BCF2:; return;
label_BCF4:; return;
label_BCF6:; return;
label_BCF9:; return;
label_BCFA:; return;
label_BCFD:; return;
label_BD00:; return;
label_BD03:; return;
label_BD06:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0B:; return;
label_BD0D:; return;
label_BD10:; return;
label_BD12:; return;
label_BD14:; return;
label_BD15:; return;
label_BD16:; return;
label_BD18:; return;
label_BD1A:; return;
label_BD1C:; return;
label_BD1F:; return;
label_BD20:; return;
label_BD21:; return;
label_BD22:; return;
label_BD23:; return;
label_BD24:; return;
label_BD25:; return;
label_BD26:; return;
label_BD27:; return;
label_BD28:; return;
label_BD2A:; return;
label_BD2C:; return;
label_BD2D:; return;
label_BD2E:; return;
label_BD30:; return;
label_BD32:; return;
label_BD34:; return;
label_BD36:; return;
label_BD39:; return;
label_BD3B:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD43:; return;
label_BD44:; return;
label_BD46:; return;
label_BD47:; return;
label_BD49:; return;
label_BD4C:; return;
label_BD4D:; return;
label_BD50:; return;
label_BD52:; return;
label_BD54:; return;
label_BD57:; return;
label_BD5A:; return;
label_BD5D:; return;
label_BD60:; return;
label_BD63:; return;
label_BD64:; return;
label_BD66:; return;
label_BD68:; return;
label_BD6A:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6F:; return;
label_BD71:; return;
label_BD74:; return;
label_BD76:; return;
label_BD78:; return;
label_BD7A:; return;
label_BD7C:; return;
label_BD7F:; return;
label_BD81:; return;
label_BD84:; return;
label_BD86:; return;
label_BD89:; return;
label_BD8B:; return;
label_BD8E:; return;
label_BD90:; return;
label_BD93:; return;
label_BD95:; return;
label_BD98:; return;
label_BD9A:; return;
label_BD9D:; return;
label_BDA0:; return;
label_BDA3:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDAA:; return;
label_BDAD:; return;
label_BDAF:; return;
label_BDB1:; return;
label_BDB3:; return;
label_BDB5:; return;
label_BDB6:; return;
label_BDB8:; return;
label_BDBA:; return;
label_BDBC:; return;
label_BDBE:; return;
label_BDC1:; return;
label_BDC3:; return;
label_BDC5:; return;
label_BDC7:; return;
label_BDC9:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCE:; return;
label_BDD0:; return;
label_BDD2:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD9:; return;
label_BDDB:; return;
label_BDDD:; return;
label_BDE0:; return;
label_BDE2:; return;
label_BDE4:; return;
label_BDE6:; return;
label_BDE8:; return;
label_BDEA:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF4:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE06:; return;
label_BE09:; return;
label_BE0B:; return;
label_BE0E:; return;
label_BE10:; return;
label_BE11:; return;
label_BE14:; return;
label_BE16:; return;
label_BE18:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1D:; return;
label_BE20:; return;
label_BE21:; return;
label_BE23:; return;
label_BE24:; return;
label_BE26:; return;
label_BE28:; return;
label_BE2A:; return;
label_BE2C:; return;
label_BE2E:; return;
label_BE30:; return;
label_BE32:; return;
label_BE34:; return;
label_BE37:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3D:; return;
label_BE3F:; return;
label_BE41:; return;
label_BE43:; return;
label_BE44:; return;
label_BE46:; return;
label_BE47:; return;
label_BE49:; return;
label_BE4A:; return;
label_BE4C:; return;
label_BE4D:; return;
label_BE50:; return;
label_BE51:; return;
label_BE53:; return;
label_BE54:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5F:; return;
label_BE62:; return;
label_BE65:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6D:; return;
label_BE6F:; return;
label_BE72:; return;
label_BE74:; return;
label_BE75:; return;
label_BE77:; return;
label_BE7A:; return;
label_BE7D:; return;
label_BE7F:; return;
label_BE81:; return;
label_BE84:; return;
label_BE86:; return;
label_BE89:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8F:; return;
label_BE91:; return;
label_BE93:; return;
label_BE95:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9D:; return;
label_BE9F:; return;
label_BEA0:; return;
label_BEA2:; return;
label_BEA5:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB4:; return;
label_BEB6:; return;
label_BEB8:; return;
label_BEBA:; return;
label_BEBD:; return;
label_BEC0:; return;
label_BEC3:; return;
label_BEC5:; return;
label_BEC8:; return;
label_BECA:; return;
label_BECB:; return;
label_BECD:; return;
label_BECF:; return;
label_BED2:; return;
label_BED5:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDD:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE3:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEEA:; return;
label_BEEC:; return;
label_BEEF:; return;
label_BEF1:; return;
label_BEF3:; return;
label_BEF5:; return;
label_BEF6:; return;
label_BEF7:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BF00:; return;
label_BF03:; return;
label_BF05:; return;
label_BF07:; return;
label_BF08:; return;
label_BF0A:; return;
label_BF0C:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF12:; return;
label_BF14:; return;
label_BF15:; return;
label_BF17:; return;
label_BF19:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1E:; return;
label_BF20:; return;
label_BF21:; return;
label_BF24:; return;
label_BF27:; return;
label_BF29:; return;
label_BF2C:; return;
label_BF2E:; return;
}

void func_B44B_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B44B_b30");
#endif
label_B44B:;
    /* $B44B: A6 */ nes_instruction_boundary(0xB44B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B44D:;
    /* $B44D: FE */ nes_instruction_boundary(0xB44D, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B450:;
    /* $B450: BD */ nes_instruction_boundary(0xB450, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B453:;
    /* $B453: 29 */ nes_instruction_boundary(0xB453, 2); g_cpu.A &= 0x18; FLAG_NZ(g_cpu.A);
label_B455:;
    /* $B455: 4A */ nes_instruction_boundary(0xB455, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B456:;
    /* $B456: 4A */ nes_instruction_boundary(0xB456, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B457:;
    /* $B457: 4A */ nes_instruction_boundary(0xB457, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B458:;
    /* $B458: 69 */ nes_instruction_boundary(0xB458, 2); { uint16_t r = g_cpu.A + 0x0B + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0B); g_cpu.A=r&0xFF; }
label_B45A:;
    /* $B45A: 9D */ nes_instruction_boundary(0xB45A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B45D:;
    /* $B45D: 60 */ nes_instruction_boundary(0xB45D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2F3_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B3D1;
        case 2: goto label_B302;
        case 3: goto label_B319;
        case 4: goto label_B330;
    }
label_B2F3:;
    /* $B2F3: A6 */ nes_instruction_boundary(0xB2F3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2F5:;
    /* $B2F5: AD */ nes_instruction_boundary(0xB2F5, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_B2F8:;
    /* $B2F8: A8 */ nes_instruction_boundary(0xB2F8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B2F9:;
    /* $B2F9: 29 */ nes_instruction_boundary(0xB2F9, 2); g_cpu.A &= 0x90; FLAG_NZ(g_cpu.A);
label_B2FB:;
    /* $B2FB: F0 */ nes_instruction_boundary(0xB2FB, 2); if (g_cpu.Z) goto label_B326;
label_B2FD:;
    /* $B2FD: A6 */ nes_instruction_boundary(0xB2FD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2FF:;
    /* $B2FF: BD */ nes_instruction_boundary(0xB2FF, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B302:;
    /* $B302: C9 */ nes_instruction_boundary(0xB302, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B304:;
    /* $B304: D0 */ nes_instruction_boundary(0xB304, 2); if (!g_cpu.Z) goto label_B317;
label_B306:;
    /* $B306: BD */ nes_instruction_boundary(0xB306, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B309:;
    /* $B309: 8D */ nes_instruction_boundary(0xB309, 4); nes_write(0x79F9, g_cpu.A);
label_B30C:;
    /* $B30C: 20 */ nes_instruction_boundary(0xB30C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x130E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB30C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B30F:;
    /* $B30F: A0 */ nes_instruction_boundary(0xB30F, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B311:;
    /* $B311: B1 */ nes_instruction_boundary(0xB311, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B313:;
    /* $B313: F0 */ nes_instruction_boundary(0xB313, 2); if (g_cpu.Z) goto label_B324;
label_B315:;
    /* $B315: D0 */ nes_instruction_boundary(0xB315, 2); if (!g_cpu.Z) goto label_B31B;
label_B317:;
    /* $B317: C9 */ nes_instruction_boundary(0xB317, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B319:;
    /* $B319: F0 */ nes_instruction_boundary(0xB319, 2); if (g_cpu.Z) goto label_B320;
label_B31B:;
    /* $B31B: A9 */ nes_instruction_boundary(0xB31B, 2); g_cpu.A = 0x2D; FLAG_NZ(g_cpu.A);
label_B31D:;
    /* $B31D: 20 */ nes_instruction_boundary(0xB31D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB31D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B320:;
    /* $B320: A9 */ nes_instruction_boundary(0xB320, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B322:;
    /* $B322: 38 */ nes_instruction_boundary(0xB322, 2); g_cpu.C = 1;
label_B323:;
    /* $B323: 60 */ nes_instruction_boundary(0xB323, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B324:;
    /* $B324: 18 */ nes_instruction_boundary(0xB324, 2); g_cpu.C = 0;
label_B325:;
    /* $B325: 60 */ nes_instruction_boundary(0xB325, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B326:;
    /* $B326: 98 */ nes_instruction_boundary(0xB326, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B327:;
    /* $B327: 29 */ nes_instruction_boundary(0xB327, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_B329:;
    /* $B329: F0 */ nes_instruction_boundary(0xB329, 2); if (g_cpu.Z) goto label_B33D;
label_B32B:;
    /* $B32B: A6 */ nes_instruction_boundary(0xB32B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B32D:;
    /* $B32D: BD */ nes_instruction_boundary(0xB32D, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B330:;
    /* $B330: C9 */ nes_instruction_boundary(0xB330, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B332:;
    /* $B332: F0 */ nes_instruction_boundary(0xB332, 2); if (g_cpu.Z) goto label_B339;
label_B334:;
    /* $B334: A9 */ nes_instruction_boundary(0xB334, 2); g_cpu.A = 0x23; FLAG_NZ(g_cpu.A);
label_B336:;
    /* $B336: 20 */ nes_instruction_boundary(0xB336, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1338); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB336, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B339:;
    /* $B339: A9 */ nes_instruction_boundary(0xB339, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B33B:;
    /* $B33B: 38 */ nes_instruction_boundary(0xB33B, 2); g_cpu.C = 1;
label_B33C:;
    /* $B33C: 60 */ nes_instruction_boundary(0xB33C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B33D:;
    /* $B33D: BD */ nes_instruction_boundary(0xB33D, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B340:;
    /* $B340: C9 */ nes_instruction_boundary(0xB340, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_B342:;
    /* $B342: F0 */ nes_instruction_boundary(0xB342, 2); if (g_cpu.Z) goto label_B35C;
label_B344:;
    /* $B344: C9 */ nes_instruction_boundary(0xB344, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B346:;
    /* $B346: D0 */ nes_instruction_boundary(0xB346, 2); if (!g_cpu.Z) goto label_B36E;
label_B348:;
    /* $B348: 98 */ nes_instruction_boundary(0xB348, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B349:;
    /* $B349: 29 */ nes_instruction_boundary(0xB349, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_B34B:;
    /* $B34B: F0 */ nes_instruction_boundary(0xB34B, 2); if (g_cpu.Z) goto label_B352;
label_B34D:;
    /* $B34D: A9 */ nes_instruction_boundary(0xB34D, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B34F:;
    /* $B34F: 4C */ nes_instruction_boundary(0xB34F, 3); nes_cpu_instruction_boundary(0xB3D3, 2); call_by_address_tail(0xB3D3, 30); return;
label_B352:;
    /* $B352: 98 */ nes_instruction_boundary(0xB352, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B353:;
    /* $B353: 29 */ nes_instruction_boundary(0xB353, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_B355:;
    /* $B355: F0 */ nes_instruction_boundary(0xB355, 2); if (g_cpu.Z) goto label_B36E;
label_B357:;
    /* $B357: A9 */ nes_instruction_boundary(0xB357, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B359:;
    /* $B359: 4C */ nes_instruction_boundary(0xB359, 3); nes_cpu_instruction_boundary(0xB3D3, 2); call_by_address_tail(0xB3D3, 30); return;
label_B35C:;
    /* $B35C: 98 */ nes_instruction_boundary(0xB35C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B35D:;
    /* $B35D: 29 */ nes_instruction_boundary(0xB35D, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_B35F:;
    /* $B35F: F0 */ nes_instruction_boundary(0xB35F, 2); if (g_cpu.Z) goto label_B365;
label_B361:;
    /* $B361: A9 */ nes_instruction_boundary(0xB361, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_B363:;
    /* $B363: D0 */ nes_instruction_boundary(0xB363, 2); if (!g_cpu.Z) goto label_B398;
label_B365:;
    /* $B365: 98 */ nes_instruction_boundary(0xB365, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B366:;
    /* $B366: 29 */ nes_instruction_boundary(0xB366, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_B368:;
    /* $B368: F0 */ nes_instruction_boundary(0xB368, 2); if (g_cpu.Z) goto label_B3A7;
label_B36A:;
    /* $B36A: A9 */ nes_instruction_boundary(0xB36A, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B36C:;
    /* $B36C: D0 */ nes_instruction_boundary(0xB36C, 2); if (!g_cpu.Z) goto label_B398;
label_B36E:;
    /* $B36E: 98 */ nes_instruction_boundary(0xB36E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B36F:;
    /* $B36F: 29 */ nes_instruction_boundary(0xB36F, 2); g_cpu.A &= 0x24; FLAG_NZ(g_cpu.A);
label_B371:;
    /* $B371: F0 */ nes_instruction_boundary(0xB371, 2); if (g_cpu.Z) goto label_B385;
label_B373:;
    /* $B373: BC */ nes_instruction_boundary(0xB373, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B376:;
    /* $B376: C8 */ nes_instruction_boundary(0xB376, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B377:;
    /* $B377: C0 */ nes_instruction_boundary(0xB377, 2); { int r=g_cpu.Y-0x05; g_cpu.C=(g_cpu.Y>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_B379:;
    /* $B379: F0 */ nes_instruction_boundary(0xB379, 2); if (g_cpu.Z) goto label_B3A7;
label_B37B:;
    /* $B37B: A5 */ nes_instruction_boundary(0xB37B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B37D:;
    /* $B37D: 39 */ nes_instruction_boundary(0xB37D, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B380:;
    /* $B380: F0 */ nes_instruction_boundary(0xB380, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xB376, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B376;
    }
label_B382:;
    /* $B382: 98 */ nes_instruction_boundary(0xB382, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B383:;
    /* $B383: D0 */ nes_instruction_boundary(0xB383, 2); if (!g_cpu.Z) goto label_B398;
label_B385:;
    /* $B385: 98 */ nes_instruction_boundary(0xB385, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B386:;
    /* $B386: 29 */ nes_instruction_boundary(0xB386, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_B388:;
    /* $B388: F0 */ nes_instruction_boundary(0xB388, 2); if (g_cpu.Z) goto label_B3A7;
label_B38A:;
    /* $B38A: BC */ nes_instruction_boundary(0xB38A, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B38D:;
    /* $B38D: 88 */ nes_instruction_boundary(0xB38D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B38E:;
    /* $B38E: 30 */ nes_instruction_boundary(0xB38E, 2); if (g_cpu.N) goto label_B3A7;
label_B390:;
    /* $B390: A5 */ nes_instruction_boundary(0xB390, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B392:;
    /* $B392: 39 */ nes_instruction_boundary(0xB392, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B395:;
    /* $B395: F0 */ nes_instruction_boundary(0xB395, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xB38D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B38D;
    }
label_B397:;
    /* $B397: 98 */ nes_instruction_boundary(0xB397, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B398:;
    /* $B398: 9D */ nes_instruction_boundary(0xB398, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B39B:;
    /* $B39B: BD */ nes_instruction_boundary(0xB39B, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B39E:;
    /* $B39E: C9 */ nes_instruction_boundary(0xB39E, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B3A0:;
    /* $B3A0: F0 */ nes_instruction_boundary(0xB3A0, 2); if (g_cpu.Z) goto label_B3A7;
label_B3A2:;
    /* $B3A2: A9 */ nes_instruction_boundary(0xB3A2, 2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_B3A4:;
    /* $B3A4: 20 */ nes_instruction_boundary(0xB3A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3A7:;
    /* $B3A7: BC */ nes_instruction_boundary(0xB3A7, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B3AA:;
    /* $B3AA: B9 */ nes_instruction_boundary(0xB3AA, 4); g_cpu.A = nes_read((0xB43D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3AD:;
    /* $B3AD: 9D */ nes_instruction_boundary(0xB3AD, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B3B0:;
    /* $B3B0: B9 */ nes_instruction_boundary(0xB3B0, 4); g_cpu.A = nes_read((0xB444 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3B3:;
    /* $B3B3: 9D */ nes_instruction_boundary(0xB3B3, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B3B6:;
    /* $B3B6: BD */ nes_instruction_boundary(0xB3B6, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3B9:;
    /* $B3B9: C9 */ nes_instruction_boundary(0xB3B9, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B3BB:;
    /* $B3BB: F0 */ nes_instruction_boundary(0xB3BB, 2); if (g_cpu.Z) goto label_B3C1;
label_B3BD:;
    /* $B3BD: C9 */ nes_instruction_boundary(0xB3BD, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B3BF:;
    /* $B3BF: D0 */ nes_instruction_boundary(0xB3BF, 2); if (!g_cpu.Z) goto label_B3D1;
label_B3C1:;
    /* $B3C1: C0 */ nes_instruction_boundary(0xB3C1, 2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B3C3:;
    /* $B3C3: D0 */ nes_instruction_boundary(0xB3C3, 2); if (!g_cpu.Z) goto label_B3CA;
label_B3C5:;
    /* $B3C5: 20 */ nes_instruction_boundary(0xB3C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB6AF, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3C8:;
    /* $B3C8: 18 */ nes_instruction_boundary(0xB3C8, 2); g_cpu.C = 0;
label_B3C9:;
    /* $B3C9: 60 */ nes_instruction_boundary(0xB3C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B3CA:;
    /* $B3CA: BD */ nes_instruction_boundary(0xB3CA, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3CD:;
    /* $B3CD: A8 */ nes_instruction_boundary(0xB3CD, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B3CE:;
    /* $B3CE: 20 */ nes_instruction_boundary(0xB3CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB69F, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3D1:;
    /* $B3D1: 18 */ nes_instruction_boundary(0xB3D1, 2); g_cpu.C = 0;
label_B3D2:;
    /* $B3D2: 60 */ nes_instruction_boundary(0xB3D2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2F3_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2F3_b30");
#endif
    func_B2F3_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3D1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3D1_b30");
#endif
    func_B2F3_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B302_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B302_b30");
#endif
    func_B2F3_b30_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B319_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B319_b30");
#endif
    func_B2F3_b30_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B330_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B330_b30");
#endif
    func_B2F3_b30_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3D3_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3D3_b30");
#endif
label_B3D3:;
    /* $B3D3: 85 */ nes_instruction_boundary(0xB3D3, 3); nes_write(0x01, g_cpu.A);
label_B3D5:;
    /* $B3D5: BD */ nes_instruction_boundary(0xB3D5, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3D8:;
    /* $B3D8: C9 */ nes_instruction_boundary(0xB3D8, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B3DA:;
    /* $B3DA: F0 */ nes_instruction_boundary(0xB3DA, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x13D1), 30); return; }
label_B3DC:;
    /* $B3DC: C9 */ nes_instruction_boundary(0xB3DC, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B3DE:;
    /* $B3DE: D0 */ nes_instruction_boundary(0xB3DE, 2); if (!g_cpu.Z) goto label_B423;
label_B3E0:;
    /* $B3E0: AD */ nes_instruction_boundary(0xB3E0, 4); g_cpu.A = nes_read(0x07E0); FLAG_NZ(g_cpu.A);
label_B3E3:;
    /* $B3E3: 18 */ nes_instruction_boundary(0xB3E3, 2); g_cpu.C = 0;
label_B3E4:;
    /* $B3E4: 65 */ nes_instruction_boundary(0xB3E4, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B3E6:;
    /* $B3E6: C9 */ nes_instruction_boundary(0xB3E6, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_B3E8:;
    /* $B3E8: F0 */ nes_instruction_boundary(0xB3E8, 2); if (g_cpu.Z) goto label_B3F2;
label_B3EA:;
    /* $B3EA: C9 */ nes_instruction_boundary(0xB3EA, 2); { int r=g_cpu.A-0x3A; g_cpu.C=(g_cpu.A>=0x3A)?1:0; FLAG_NZ(r&0xFF); }
label_B3EC:;
    /* $B3EC: D0 */ nes_instruction_boundary(0xB3EC, 2); if (!g_cpu.Z) goto label_B3F4;
label_B3EE:;
    /* $B3EE: A9 */ nes_instruction_boundary(0xB3EE, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B3F0:;
    /* $B3F0: F0 */ nes_instruction_boundary(0xB3F0, 2); if (g_cpu.Z) goto label_B3F4;
label_B3F2:;
    /* $B3F2: A9 */ nes_instruction_boundary(0xB3F2, 2); g_cpu.A = 0x39; FLAG_NZ(g_cpu.A);
label_B3F4:;
    /* $B3F4: 8D */ nes_instruction_boundary(0xB3F4, 4); nes_write(0x07E0, g_cpu.A);
label_B3F7:;
    /* $B3F7: 85 */ nes_instruction_boundary(0xB3F7, 3); nes_write(0x01, g_cpu.A);
label_B3F9:;
    /* $B3F9: 29 */ nes_instruction_boundary(0xB3F9, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B3FB:;
    /* $B3FB: 4A */ nes_instruction_boundary(0xB3FB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FC:;
    /* $B3FC: 4A */ nes_instruction_boundary(0xB3FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FD:;
    /* $B3FD: 4A */ nes_instruction_boundary(0xB3FD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FE:;
    /* $B3FE: 4A */ nes_instruction_boundary(0xB3FE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FF:;
    /* $B3FF: 69 */ nes_instruction_boundary(0xB3FF, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B401:;
    /* $B401: 8D */ nes_instruction_boundary(0xB401, 4); nes_write(0x07DD, g_cpu.A);
label_B404:;
    /* $B404: A5 */ nes_instruction_boundary(0xB404, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B406:;
    /* $B406: 29 */ nes_instruction_boundary(0xB406, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_B408:;
    /* $B408: 18 */ nes_instruction_boundary(0xB408, 2); g_cpu.C = 0;
label_B409:;
    /* $B409: 69 */ nes_instruction_boundary(0xB409, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B40B:;
    /* $B40B: 8D */ nes_instruction_boundary(0xB40B, 4); nes_write(0x07DE, g_cpu.A);
label_B40E:;
    /* $B40E: BD */ nes_instruction_boundary(0xB40E, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B411:;
    /* $B411: 0A */ nes_instruction_boundary(0xB411, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B412:;
    /* $B412: A8 */ nes_instruction_boundary(0xB412, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B413:;
    /* $B413: C8 */ nes_instruction_boundary(0xB413, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B414:;
    /* $B414: 84 */ nes_instruction_boundary(0xB414, 3); nes_write(0x01, g_cpu.Y);
label_B416:;
    /* $B416: A9 */ nes_instruction_boundary(0xB416, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B418:;
    /* $B418: A0 */ nes_instruction_boundary(0xB418, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_B41A:;
    /* $B41A: A2 */ nes_instruction_boundary(0xB41A, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_B41C:;
    /* $B41C: 86 */ nes_instruction_boundary(0xB41C, 3); nes_write(0x00, g_cpu.X);
label_B41E:;
    /* $B41E: 20 */ nes_instruction_boundary(0xB41E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1420); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB41E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B421:;
    /* $B421: 18 */ nes_instruction_boundary(0xB421, 2); g_cpu.C = 0;
label_B422:;
    /* $B422: 60 */ nes_instruction_boundary(0xB422, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B423:;
    /* $B423: AD */ nes_instruction_boundary(0xB423, 4); g_cpu.A = nes_read(0x07E1); FLAG_NZ(g_cpu.A);
label_B426:;
    /* $B426: 18 */ nes_instruction_boundary(0xB426, 2); g_cpu.C = 0;
label_B427:;
    /* $B427: 65 */ nes_instruction_boundary(0xB427, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B429:;
    /* $B429: C9 */ nes_instruction_boundary(0xB429, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_B42B:;
    /* $B42B: F0 */ nes_instruction_boundary(0xB42B, 2); if (g_cpu.Z) goto label_B435;
label_B42D:;
    /* $B42D: C9 */ nes_instruction_boundary(0xB42D, 2); { int r=g_cpu.A-0x58; g_cpu.C=(g_cpu.A>=0x58)?1:0; FLAG_NZ(r&0xFF); }
label_B42F:;
    /* $B42F: D0 */ nes_instruction_boundary(0xB42F, 2); if (!g_cpu.Z) goto label_B437;
label_B431:;
    /* $B431: A9 */ nes_instruction_boundary(0xB431, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B433:;
    /* $B433: F0 */ nes_instruction_boundary(0xB433, 2); if (g_cpu.Z) goto label_B437;
label_B435:;
    /* $B435: A9 */ nes_instruction_boundary(0xB435, 2); g_cpu.A = 0x57; FLAG_NZ(g_cpu.A);
label_B437:;
    /* $B437: 8D */ nes_instruction_boundary(0xB437, 4); nes_write(0x07E1, g_cpu.A);
label_B43A:;
    /* $B43A: 4C */ nes_instruction_boundary(0xB43A, 3); nes_instruction_boundary(0xB3F7, 2);
    goto label_B3F7;
}

void func_B6AF_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6AF_b30");
#endif
label_B6AF:;
    /* $B6AF: A9 */ nes_instruction_boundary(0xB6AF, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_B6B1:;
    /* $B6B1: 8D */ nes_instruction_boundary(0xB6B1, 4); nes_write(0x79FB, g_cpu.A);
label_B6B4:;
    /* $B6B4: D0 */ nes_instruction_boundary(0xB6B4, 2); if (!g_cpu.Z) goto label_B6CA;
label_B6B6:;
    /* $B6B6: 20 */ nes_instruction_boundary(0xB6B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6B9:;
    /* $B6B9: 90 */ nes_instruction_boundary(0xB6B9, 2); if (!g_cpu.C) goto label_B6CA;
label_B6BB:;
    /* $B6BB: A0 */ nes_instruction_boundary(0xB6BB, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B6BD:;
    /* $B6BD: B1 */ nes_instruction_boundary(0xB6BD, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6BF:;
    /* $B6BF: A0 */ nes_instruction_boundary(0xB6BF, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_B6C1:;
    /* $B6C1: C9 */ nes_instruction_boundary(0xB6C1, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B6C3:;
    /* $B6C3: D0 */ nes_instruction_boundary(0xB6C3, 2); if (!g_cpu.Z) goto label_B6C7;
label_B6C5:;
    /* $B6C5: A0 */ nes_instruction_boundary(0xB6C5, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_B6C7:;
    /* $B6C7: 8C */ nes_instruction_boundary(0xB6C7, 4); nes_write(0x79FB, g_cpu.Y);
label_B6CA:;
    /* $B6CA: A0 */ nes_instruction_boundary(0xB6CA, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B6CC:;
    /* $B6CC: 84 */ nes_instruction_boundary(0xB6CC, 3); nes_write(0x01, g_cpu.Y);
label_B6CE:;
    /* $B6CE: AC */ nes_instruction_boundary(0xB6CE, 4); g_cpu.Y = nes_read(0x79FB); FLAG_NZ(g_cpu.Y);
label_B6D1:;
    /* $B6D1: B9 */ nes_instruction_boundary(0xB6D1, 4); g_cpu.A = nes_read((0xB6DD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6D4:;
    /* $B6D4: A0 */ nes_instruction_boundary(0xB6D4, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B6D6:;
    /* $B6D6: A2 */ nes_instruction_boundary(0xB6D6, 2); g_cpu.X = 0x0E; FLAG_NZ(g_cpu.X);
label_B6D8:;
    /* $B6D8: 86 */ nes_instruction_boundary(0xB6D8, 3); nes_write(0x00, g_cpu.X);
label_B6DA:;
    /* $B6DA: 4C */ nes_instruction_boundary(0xB6DA, 3); nes_cpu_instruction_boundary(0xBC11, 2); call_by_address_tail(0xBC11, 30); return;
}

void func_B69F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B69F_b30");
#endif
label_B69F:;
    /* $B69F: B9 */ nes_instruction_boundary(0xB69F, 4); g_cpu.A = nes_read((0xBE75 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6A2:;
    /* $B6A2: 85 */ nes_instruction_boundary(0xB6A2, 3); nes_write(0x06, g_cpu.A);
label_B6A4:;
    /* $B6A4: B9 */ nes_instruction_boundary(0xB6A4, 4); g_cpu.A = nes_read((0xBE78 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6A7:;
    /* $B6A7: 85 */ nes_instruction_boundary(0xB6A7, 3); nes_write(0x07, g_cpu.A);
label_B6A9:;
    /* $B6A9: A0 */ nes_instruction_boundary(0xB6A9, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B6AB:;
    /* $B6AB: B1 */ nes_instruction_boundary(0xB6AB, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AD:;
    /* $B6AD: D0 */ nes_instruction_boundary(0xB6AD, 2); if (!g_cpu.Z) goto label_B6B6;
label_B6AF:;
    /* $B6AF: A9 */ nes_instruction_boundary(0xB6AF, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_B6B1:;
    /* $B6B1: 8D */ nes_instruction_boundary(0xB6B1, 4); nes_write(0x79FB, g_cpu.A);
label_B6B4:;
    /* $B6B4: D0 */ nes_instruction_boundary(0xB6B4, 2); if (!g_cpu.Z) goto label_B6CA;
label_B6B6:;
    /* $B6B6: 20 */ nes_instruction_boundary(0xB6B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6B9:;
    /* $B6B9: 90 */ nes_instruction_boundary(0xB6B9, 2); if (!g_cpu.C) goto label_B6CA;
label_B6BB:;
    /* $B6BB: A0 */ nes_instruction_boundary(0xB6BB, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B6BD:;
    /* $B6BD: B1 */ nes_instruction_boundary(0xB6BD, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6BF:;
    /* $B6BF: A0 */ nes_instruction_boundary(0xB6BF, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_B6C1:;
    /* $B6C1: C9 */ nes_instruction_boundary(0xB6C1, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B6C3:;
    /* $B6C3: D0 */ nes_instruction_boundary(0xB6C3, 2); if (!g_cpu.Z) goto label_B6C7;
label_B6C5:;
    /* $B6C5: A0 */ nes_instruction_boundary(0xB6C5, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_B6C7:;
    /* $B6C7: 8C */ nes_instruction_boundary(0xB6C7, 4); nes_write(0x79FB, g_cpu.Y);
label_B6CA:;
    /* $B6CA: A0 */ nes_instruction_boundary(0xB6CA, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B6CC:;
    /* $B6CC: 84 */ nes_instruction_boundary(0xB6CC, 3); nes_write(0x01, g_cpu.Y);
label_B6CE:;
    /* $B6CE: AC */ nes_instruction_boundary(0xB6CE, 4); g_cpu.Y = nes_read(0x79FB); FLAG_NZ(g_cpu.Y);
label_B6D1:;
    /* $B6D1: B9 */ nes_instruction_boundary(0xB6D1, 4); g_cpu.A = nes_read((0xB6DD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6D4:;
    /* $B6D4: A0 */ nes_instruction_boundary(0xB6D4, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B6D6:;
    /* $B6D6: A2 */ nes_instruction_boundary(0xB6D6, 2); g_cpu.X = 0x0E; FLAG_NZ(g_cpu.X);
label_B6D8:;
    /* $B6D8: 86 */ nes_instruction_boundary(0xB6D8, 3); nes_write(0x00, g_cpu.X);
label_B6DA:;
    /* $B6DA: 4C */ nes_instruction_boundary(0xB6DA, 3); nes_cpu_instruction_boundary(0xBC11, 2); call_by_address_tail(0xBC11, 30); return;
}

void func_BC11_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BC27;
    }
label_BC11:;
    /* $BC11: AA */ nes_instruction_boundary(0xBC11, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BC12:;
    /* $BC12: B9 */ nes_instruction_boundary(0xBC12, 4); g_cpu.A = nes_read((0xBC31 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC15:;
    /* $BC15: 8D */ nes_instruction_boundary(0xBC15, 4); nes_write(0x07D9, g_cpu.A);
label_BC18:;
    /* $BC18: B9 */ nes_instruction_boundary(0xBC18, 4); g_cpu.A = nes_read((0xBC3C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC1B:;
    /* $BC1B: 8D */ nes_instruction_boundary(0xBC1B, 4); nes_write(0x07DA, g_cpu.A);
label_BC1E:;
    /* $BC1E: BD */ nes_instruction_boundary(0xBC1E, 4); g_cpu.A = nes_read((0xBC47 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC21:;
    /* $BC21: 8D */ nes_instruction_boundary(0xBC21, 4); nes_write(0x07DB, g_cpu.A);
label_BC24:;
    /* $BC24: BD */ nes_instruction_boundary(0xBC24, 4); g_cpu.A = nes_read((0xBC66 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC27:;
    /* $BC27: 8D */ nes_instruction_boundary(0xBC27, 4); nes_write(0x07DC, g_cpu.A);
label_BC2A:;
    /* $BC2A: A6 */ nes_instruction_boundary(0xBC2A, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_BC2C:;
    /* $BC2C: A4 */ nes_instruction_boundary(0xBC2C, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_BC2E:;
    /* $BC2E: 4C */ nes_instruction_boundary(0xBC2E, 3); nes_cpu_instruction_boundary(0xBC85, 2); call_by_address_tail(0xBC85, 30); return;
}

void func_BC11_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC11_b30");
#endif
    func_BC11_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC27_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC27_b30");
#endif
    func_BC11_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3F7_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3F7_b30");
#endif
label_B3F7:;
    /* $B3F7: 85 */ nes_instruction_boundary(0xB3F7, 3); nes_write(0x01, g_cpu.A);
label_B3F9:;
    /* $B3F9: 29 */ nes_instruction_boundary(0xB3F9, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B3FB:;
    /* $B3FB: 4A */ nes_instruction_boundary(0xB3FB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FC:;
    /* $B3FC: 4A */ nes_instruction_boundary(0xB3FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FD:;
    /* $B3FD: 4A */ nes_instruction_boundary(0xB3FD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FE:;
    /* $B3FE: 4A */ nes_instruction_boundary(0xB3FE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FF:;
    /* $B3FF: 69 */ nes_instruction_boundary(0xB3FF, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B401:;
    /* $B401: 8D */ nes_instruction_boundary(0xB401, 4); nes_write(0x07DD, g_cpu.A);
label_B404:;
    /* $B404: A5 */ nes_instruction_boundary(0xB404, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B406:;
    /* $B406: 29 */ nes_instruction_boundary(0xB406, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_B408:;
    /* $B408: 18 */ nes_instruction_boundary(0xB408, 2); g_cpu.C = 0;
label_B409:;
    /* $B409: 69 */ nes_instruction_boundary(0xB409, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B40B:;
    /* $B40B: 8D */ nes_instruction_boundary(0xB40B, 4); nes_write(0x07DE, g_cpu.A);
label_B40E:;
    /* $B40E: BD */ nes_instruction_boundary(0xB40E, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B411:;
    /* $B411: 0A */ nes_instruction_boundary(0xB411, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B412:;
    /* $B412: A8 */ nes_instruction_boundary(0xB412, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B413:;
    /* $B413: C8 */ nes_instruction_boundary(0xB413, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B414:;
    /* $B414: 84 */ nes_instruction_boundary(0xB414, 3); nes_write(0x01, g_cpu.Y);
label_B416:;
    /* $B416: A9 */ nes_instruction_boundary(0xB416, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B418:;
    /* $B418: A0 */ nes_instruction_boundary(0xB418, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_B41A:;
    /* $B41A: A2 */ nes_instruction_boundary(0xB41A, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_B41C:;
    /* $B41C: 86 */ nes_instruction_boundary(0xB41C, 3); nes_write(0x00, g_cpu.X);
label_B41E:;
    /* $B41E: 20 */ nes_instruction_boundary(0xB41E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1420); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB41E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B421:;
    /* $B421: 18 */ nes_instruction_boundary(0xB421, 2); g_cpu.C = 0;
label_B422:;
    /* $B422: 60 */ nes_instruction_boundary(0xB422, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B511_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B511_b30");
#endif
label_B511:;
    /* $B511: AE */ nes_instruction_boundary(0xB511, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B514:;
    /* $B514: CA */ nes_instruction_boundary(0xB514, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B515:;
    /* $B515: 8E */ nes_instruction_boundary(0xB515, 4); nes_write(0x79F9, g_cpu.X);
label_B518:;
    /* $B518: 30 */ nes_instruction_boundary(0xB518, 2); if (g_cpu.N) goto label_B51D;
label_B51A:;
    /* $B51A: 4C */ nes_instruction_boundary(0xB51A, 3); nes_cpu_instruction_boundary(0xB4A5, 2); call_by_address_tail(0xB4A5, 30); return;
label_B51D:;
    /* $B51D: 60 */ nes_instruction_boundary(0xB51D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B65D_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B65D_b30");
#endif
label_B65D:;
    /* $B65D: C9 */ nes_instruction_boundary(0xB65D, 2); { int r=g_cpu.A-0x3F; g_cpu.C=(g_cpu.A>=0x3F)?1:0; FLAG_NZ(r&0xFF); }
label_B65F:;
    /* $B65F: 90 */ nes_instruction_boundary(0xB65F, 2); if (!g_cpu.C) goto label_B663;
label_B661:;
    /* $B661: 38 */ nes_instruction_boundary(0xB661, 2); g_cpu.C = 1;
label_B662:;
    /* $B662: 60 */ nes_instruction_boundary(0xB662, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B663:;
    /* $B663: A2 */ nes_instruction_boundary(0xB663, 2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_B665:;
    /* $B665: 20 */ nes_instruction_boundary(0xB665, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1667); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB665, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B668:;
    /* $B668: A0 */ nes_instruction_boundary(0xB668, 2); g_cpu.Y = 0x3F; FLAG_NZ(g_cpu.Y);
label_B66A:;
    /* $B66A: 20 */ nes_instruction_boundary(0xB66A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB66A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B66D:;
    /* $B66D: 85 */ nes_instruction_boundary(0xB66D, 3); nes_write(0x00, g_cpu.A);
label_B66F:;
    /* $B66F: 20 */ nes_instruction_boundary(0xB66F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1671); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB674, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB66F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B672:;
    /* $B672: 18 */ nes_instruction_boundary(0xB672, 2); g_cpu.C = 0;
label_B673:;
    /* $B673: 60 */ nes_instruction_boundary(0xB673, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B4FC_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4FC_b30");
#endif
label_B4FC:;
    /* $B4FC: A9 */ nes_instruction_boundary(0xB4FC, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_B4FE:;
    /* $B4FE: 85 */ nes_instruction_boundary(0xB4FE, 3); nes_write(0x00, g_cpu.A);
label_B500:;
    /* $B500: AE */ nes_instruction_boundary(0xB500, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B503:;
    /* $B503: BD */ nes_instruction_boundary(0xB503, 4); g_cpu.A = nes_read((0xB51E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B506:;
    /* $B506: 85 */ nes_instruction_boundary(0xB506, 3); nes_write(0x01, g_cpu.A);
label_B508:;
    /* $B508: E6 */ nes_instruction_boundary(0xB508, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B50A:;
    /* $B50A: A9 */ nes_instruction_boundary(0xB50A, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_B50C:;
    /* $B50C: A0 */ nes_instruction_boundary(0xB50C, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_B50E:;
    /* $B50E: 20 */ nes_instruction_boundary(0xB50E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1510); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B511:;
    /* $B511: AE */ nes_instruction_boundary(0xB511, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B514:;
    /* $B514: CA */ nes_instruction_boundary(0xB514, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B515:;
    /* $B515: 8E */ nes_instruction_boundary(0xB515, 4); nes_write(0x79F9, g_cpu.X);
label_B518:;
    /* $B518: 30 */ nes_instruction_boundary(0xB518, 2); if (g_cpu.N) goto label_B51D;
label_B51A:;
    /* $B51A: 4C */ nes_instruction_boundary(0xB51A, 3); nes_cpu_instruction_boundary(0xB4A5, 2); call_by_address_tail(0xB4A5, 30); return;
label_B51D:;
    /* $B51D: 60 */ nes_instruction_boundary(0xB51D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B4A5_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4A5_b30");
#endif
label_B4A5:;
    /* $B4A5: 20 */ nes_instruction_boundary(0xB4A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4A8:;
    /* $B4A8: A0 */ nes_instruction_boundary(0xB4A8, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B4AA:;
    /* $B4AA: B1 */ nes_instruction_boundary(0xB4AA, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4AC:;
    /* $B4AC: D0 */ nes_instruction_boundary(0xB4AC, 2); if (!g_cpu.Z) goto label_B4B1;
label_B4AE:;
    /* $B4AE: 4C */ nes_instruction_boundary(0xB4AE, 3); nes_cpu_instruction_boundary(0xB511, 2); call_by_address_tail(0xB511, 30); return;
label_B4B1:;
    /* $B4B1: 20 */ nes_instruction_boundary(0xB4B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B4:;
    /* $B4B4: 90 */ nes_instruction_boundary(0xB4B4, 2); if (!g_cpu.C) goto label_B4C5;
label_B4B6:;
    /* $B4B6: A9 */ nes_instruction_boundary(0xB4B6, 2); g_cpu.A = 0x9D; FLAG_NZ(g_cpu.A);
label_B4B8:;
    /* $B4B8: 8D */ nes_instruction_boundary(0xB4B8, 4); nes_write(0x07DD, g_cpu.A);
label_B4BB:;
    /* $B4BB: A9 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_B4BD:;
    /* $B4BD: 8D */ nes_instruction_boundary(0xB4BD, 4); nes_write(0x07DE, g_cpu.A);
label_B4C0:;
    /* $B4C0: 8D */ nes_instruction_boundary(0xB4C0, 4); nes_write(0x07DF, g_cpu.A);
label_B4C3:;
    /* $B4C3: D0 */ nes_instruction_boundary(0xB4C3, 2); if (!g_cpu.Z) goto label_B4DB;
label_B4C5:;
    /* $B4C5: C9 */ nes_instruction_boundary(0xB4C5, 2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_B4C7:;
    /* $B4C7: D0 */ nes_instruction_boundary(0xB4C7, 2); if (!g_cpu.Z) goto label_B4CB;
label_B4C9:;
    /* $B4C9: A9 */ nes_instruction_boundary(0xB4C9, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B4CB:;
    /* $B4CB: 8D */ nes_instruction_boundary(0xB4CB, 4); nes_write(0x07DE, g_cpu.A);
label_B4CE:;
    /* $B4CE: A9 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B4D0:;
    /* $B4D0: 8D */ nes_instruction_boundary(0xB4D0, 4); nes_write(0x07DD, g_cpu.A);
label_B4D3:;
    /* $B4D3: A5 */ nes_instruction_boundary(0xB4D3, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 18 */ nes_instruction_boundary(0xB4D5, 2); g_cpu.C = 0;
label_B4D6:;
    /* $B4D6: 69 */ nes_instruction_boundary(0xB4D6, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B4D8:;
    /* $B4D8: 8D */ nes_instruction_boundary(0xB4D8, 4); nes_write(0x07DF, g_cpu.A);
label_B4DB:;
    /* $B4DB: A9 */ nes_instruction_boundary(0xB4DB, 2); g_cpu.A = 0x7B; FLAG_NZ(g_cpu.A);
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x07E0, g_cpu.A);
label_B4E0:;
    /* $B4E0: A9 */ nes_instruction_boundary(0xB4E0, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B4E2:;
    /* $B4E2: 8D */ nes_instruction_boundary(0xB4E2, 4); nes_write(0x07E1, g_cpu.A);
label_B4E5:;
    /* $B4E5: AE */ nes_instruction_boundary(0xB4E5, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B4E8:;
    /* $B4E8: BC */ nes_instruction_boundary(0xB4E8, 4); g_cpu.Y = nes_read((0xB51E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B4EB:;
    /* $B4EB: C8 */ nes_instruction_boundary(0xB4EB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B4EC:;
    /* $B4EC: 84 */ nes_instruction_boundary(0xB4EC, 3); nes_write(0x01, g_cpu.Y);
label_B4EE:;
    /* $B4EE: A9 */ nes_instruction_boundary(0xB4EE, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B4F0:;
    /* $B4F0: A0 */ nes_instruction_boundary(0xB4F0, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B4F2:;
    /* $B4F2: A2 */ nes_instruction_boundary(0xB4F2, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_B4F4:;
    /* $B4F4: 86 */ nes_instruction_boundary(0xB4F4, 3); nes_write(0x00, g_cpu.X);
label_B4F6:;
    /* $B4F6: 20 */ nes_instruction_boundary(0xB4F6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4F9:;
    /* $B4F9: 4C */ nes_instruction_boundary(0xB4F9, 3); nes_cpu_instruction_boundary(0xB4FC, 2); call_by_address_tail(0xB4FC, 30); return;
}

void func_B63E_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B63E_b30");
#endif
label_B63E:;
    /* $B63E: AE */ nes_instruction_boundary(0xB63E, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B641:;
    /* $B641: CA */ nes_instruction_boundary(0xB641, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B642:;
    /* $B642: 8E */ nes_instruction_boundary(0xB642, 4); nes_write(0x79F9, g_cpu.X);
label_B645:;
    /* $B645: 30 */ nes_instruction_boundary(0xB645, 2); if (g_cpu.N) goto label_B64A;
label_B647:;
    /* $B647: 4C */ nes_instruction_boundary(0xB647, 3); nes_cpu_instruction_boundary(0xB54E, 2); call_by_address_tail(0xB54E, 30); return;
label_B64A:;
    /* $B64A: AD */ nes_instruction_boundary(0xB64A, 4); g_cpu.A = nes_read(0x79FA); FLAG_NZ(g_cpu.A);
label_B64D:;
    /* $B64D: C9 */ nes_instruction_boundary(0xB64D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B64F:;
    /* $B64F: 90 */ nes_instruction_boundary(0xB64F, 2); if (!g_cpu.C) goto label_B656;
label_B651:;
    /* $B651: A9 */ nes_instruction_boundary(0xB651, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B653:;
    /* $B653: 8D */ nes_instruction_boundary(0xB653, 4); nes_write(0x79FA, g_cpu.A);
label_B656:;
    /* $B656: A8 */ nes_instruction_boundary(0xB656, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B657:;
    /* $B657: 4C */ nes_instruction_boundary(0xB657, 3); nes_cpu_instruction_boundary(0xB69F, 2); call_by_address_tail(0xB69F, 30); return;
}

void func_B60C_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B620;
    }
label_B60C:;
    /* $B60C: 20 */ nes_instruction_boundary(0xB60C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x160E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB60C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B60F:;
    /* $B60F: AE */ nes_instruction_boundary(0xB60F, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B612:;
    /* $B612: A0 */ nes_instruction_boundary(0xB612, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B614:;
    /* $B614: B1 */ nes_instruction_boundary(0xB614, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B616:;
    /* $B616: C9 */ nes_instruction_boundary(0xB616, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_B618:;
    /* $B618: D0 */ nes_instruction_boundary(0xB618, 2); if (!g_cpu.Z) goto label_B624;
label_B61A:;
    /* $B61A: A9 */ nes_instruction_boundary(0xB61A, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_B61C:;
    /* $B61C: E0 */ nes_instruction_boundary(0xB61C, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B61E:;
    /* $B61E: D0 */ nes_instruction_boundary(0xB61E, 2); if (!g_cpu.Z) goto label_B630;
label_B620:;
    /* $B620: A9 */ nes_instruction_boundary(0xB620, 2); g_cpu.A = 0x15; FLAG_NZ(g_cpu.A);
label_B622:;
    /* $B622: D0 */ nes_instruction_boundary(0xB622, 2); if (!g_cpu.Z) goto label_B630;
label_B624:;
    /* $B624: C9 */ nes_instruction_boundary(0xB624, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B626:;
    /* $B626: D0 */ nes_instruction_boundary(0xB626, 2); if (!g_cpu.Z) goto label_B63E;
label_B628:;
    /* $B628: A9 */ nes_instruction_boundary(0xB628, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_B62A:;
    /* $B62A: E0 */ nes_instruction_boundary(0xB62A, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B62C:;
    /* $B62C: D0 */ nes_instruction_boundary(0xB62C, 2); if (!g_cpu.Z) goto label_B630;
label_B62E:;
    /* $B62E: A9 */ nes_instruction_boundary(0xB62E, 2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_B630:;
    /* $B630: BC */ nes_instruction_boundary(0xB630, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B633:;
    /* $B633: 84 */ nes_instruction_boundary(0xB633, 3); nes_write(0x01, g_cpu.Y);
label_B635:;
    /* $B635: A0 */ nes_instruction_boundary(0xB635, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_B637:;
    /* $B637: A2 */ nes_instruction_boundary(0xB637, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_B639:;
    /* $B639: 86 */ nes_instruction_boundary(0xB639, 3); nes_write(0x00, g_cpu.X);
label_B63B:;
    /* $B63B: 20 */ nes_instruction_boundary(0xB63B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB63B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B63E:;
    /* $B63E: AE */ nes_instruction_boundary(0xB63E, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B641:;
    /* $B641: CA */ nes_instruction_boundary(0xB641, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B642:;
    /* $B642: 8E */ nes_instruction_boundary(0xB642, 4); nes_write(0x79F9, g_cpu.X);
label_B645:;
    /* $B645: 30 */ nes_instruction_boundary(0xB645, 2); if (g_cpu.N) goto label_B64A;
label_B647:;
    /* $B647: 4C */ nes_instruction_boundary(0xB647, 3); nes_cpu_instruction_boundary(0xB54E, 2); call_by_address_tail(0xB54E, 30); return;
label_B64A:;
    /* $B64A: AD */ nes_instruction_boundary(0xB64A, 4); g_cpu.A = nes_read(0x79FA); FLAG_NZ(g_cpu.A);
label_B64D:;
    /* $B64D: C9 */ nes_instruction_boundary(0xB64D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B64F:;
    /* $B64F: 90 */ nes_instruction_boundary(0xB64F, 2); if (!g_cpu.C) goto label_B656;
label_B651:;
    /* $B651: A9 */ nes_instruction_boundary(0xB651, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B653:;
    /* $B653: 8D */ nes_instruction_boundary(0xB653, 4); nes_write(0x79FA, g_cpu.A);
label_B656:;
    /* $B656: A8 */ nes_instruction_boundary(0xB656, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B657:;
    /* $B657: 4C */ nes_instruction_boundary(0xB657, 3); nes_cpu_instruction_boundary(0xB69F, 2); call_by_address_tail(0xB69F, 30); return;
}

void func_B60C_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B60C_b30");
#endif
    func_B60C_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B620_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B620_b30");
#endif
    func_B60C_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B674_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B674_b30");
#endif
label_B674:;
    /* $B674: A2 */ nes_instruction_boundary(0xB674, 2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_B676:;
    /* $B676: 86 */ nes_instruction_boundary(0xB676, 3); nes_write(0x01, g_cpu.X);
label_B678:;
    /* $B678: A0 */ nes_instruction_boundary(0xB678, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B67A:;
    /* $B67A: A5 */ nes_instruction_boundary(0xB67A, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B67C:;
    /* $B67C: 38 */ nes_instruction_boundary(0xB67C, 2); g_cpu.C = 1;
label_B67D:;
    /* $B67D: E5 */ nes_instruction_boundary(0xB67D, 3); { uint8_t m=nes_read(0x01); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B67F:;
    /* $B67F: 90 */ nes_instruction_boundary(0xB67F, 2); if (!g_cpu.C) goto label_B684;
label_B681:;
    /* $B681: C8 */ nes_instruction_boundary(0xB681, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B682:;
    /* $B682: D0 */ nes_instruction_boundary(0xB682, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB67C, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B67C;
    }
label_B684:;
    /* $B684: 65 */ nes_instruction_boundary(0xB684, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B686:;
    /* $B686: 85 */ nes_instruction_boundary(0xB686, 3); nes_write(0x00, g_cpu.A);
label_B688:;
    /* $B688: 98 */ nes_instruction_boundary(0xB688, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B689:;
    /* $B689: 05 */ nes_instruction_boundary(0xB689, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B68B:;
    /* $B68B: D0 */ nes_instruction_boundary(0xB68B, 2); if (!g_cpu.Z) goto label_B68F;
label_B68D:;
    /* $B68D: E6 */ nes_instruction_boundary(0xB68D, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B68F:;
    /* $B68F: 98 */ nes_instruction_boundary(0xB68F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B690:;
    /* $B690: C9 */ nes_instruction_boundary(0xB690, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B692:;
    /* $B692: 90 */ nes_instruction_boundary(0xB692, 2); if (!g_cpu.C) goto label_B698;
label_B694:;
    /* $B694: A9 */ nes_instruction_boundary(0xB694, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_B696:;
    /* $B696: 85 */ nes_instruction_boundary(0xB696, 3); nes_write(0x00, g_cpu.A);
label_B698:;
    /* $B698: 8D */ nes_instruction_boundary(0xB698, 4); nes_write(0x79FB, g_cpu.A);
label_B69B:;
    /* $B69B: 18 */ nes_instruction_boundary(0xB69B, 2); g_cpu.C = 0;
label_B69C:;
    /* $B69C: 69 */ nes_instruction_boundary(0xB69C, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B69E:;
    /* $B69E: 60 */ nes_instruction_boundary(0xB69E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DFD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DFD_b30");
#endif
label_9DFD:;
    /* $9DFD: 9D */ nes_instruction_boundary(0x9DFD, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9E00:;
    /* $9E00: 60 */ nes_instruction_boundary(0x9E00, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DF9_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DF9_b30");
#endif
label_9DF9:;
    /* $9DF9: C8 */ nes_instruction_boundary(0x9DF9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DFA:;
    /* $9DFA: B9 */ nes_instruction_boundary(0x9DFA, 4); g_cpu.A = nes_read((0xBE31 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DFD:;
    /* $9DFD: 9D */ nes_instruction_boundary(0x9DFD, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9E00:;
    /* $9E00: 60 */ nes_instruction_boundary(0x9E00, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC85_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC85_b30");
#endif
label_BC85:;
    /* $BC85: A9 */ nes_instruction_boundary(0xBC85, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_BC87:;
    /* $BC87: 8D */ nes_instruction_boundary(0xBC87, 4); nes_write(0x07D6, g_cpu.A);
label_BC8A:;
    /* $BC8A: 20 */ nes_instruction_boundary(0xBC8A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C8C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC08D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC8A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC8D:;
    /* $BC8D: 8D */ nes_instruction_boundary(0xBC8D, 4); nes_write(0x07D7, g_cpu.A);
label_BC90:;
    /* $BC90: 8E */ nes_instruction_boundary(0xBC90, 4); nes_write(0x07D8, g_cpu.X);
label_BC93:;
    /* $BC93: A9 */ nes_instruction_boundary(0xBC93, 2); g_cpu.A = 0xD6; FLAG_NZ(g_cpu.A);
label_BC95:;
    /* $BC95: A2 */ nes_instruction_boundary(0xBC95, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_BC97:;
    /* $BC97: 4C */ nes_instruction_boundary(0xBC97, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_BEE3_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEE3_b30");
#endif
label_BEE3:;
    /* $BEE3: 20 */ nes_instruction_boundary(0xBEE3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EE5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF08, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEE3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEE6:;
    /* $BEE6: A0 */ nes_instruction_boundary(0xBEE6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BEE8:;
    /* $BEE8: D1 */ nes_instruction_boundary(0xBEE8, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEEA:;
    /* $BEEA: D0 */ nes_instruction_boundary(0xBEEA, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEEC:;
    /* $BEEC: 20 */ nes_instruction_boundary(0xBEEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF15, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEEF:;
    /* $BEEF: A0 */ nes_instruction_boundary(0xBEEF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BEF1:;
    /* $BEF1: D1 */ nes_instruction_boundary(0xBEF1, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEF3:;
    /* $BEF3: D0 */ nes_instruction_boundary(0xBEF3, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEF5:;
    /* $BEF5: 18 */ nes_instruction_boundary(0xBEF5, 2); g_cpu.C = 0;
label_BEF6:;
    /* $BEF6: 60 */ nes_instruction_boundary(0xBEF6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BEF7:;
    /* $BEF7: 38 */ nes_instruction_boundary(0xBEF7, 2); g_cpu.C = 1;
label_BEF8:;
    /* $BEF8: 60 */ nes_instruction_boundary(0xBEF8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93D_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b30");
#endif
label_A93D:;
    /* $A93D: 01 */ nes_instruction_boundary(0xA93D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A93F:;
    /* $A93F: 01 */ nes_instruction_boundary(0xA93F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A941:;
    /* $A941: 01 */ nes_instruction_boundary(0xA941, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A943:;
    /* $A943: 01 */ nes_instruction_boundary(0xA943, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A945:;
    /* $A945: 01 */ nes_instruction_boundary(0xA945, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A947:;
    /* $A947: 01 */ nes_instruction_boundary(0xA947, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A949:;
    /* $A949: 01 */ nes_instruction_boundary(0xA949, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A94B:;
    /* $A94B: 01 */ nes_instruction_boundary(0xA94B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A94D:;
    /* $A94D: 01 */ nes_instruction_boundary(0xA94D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A94F:;
    /* $A94F: 01 */ nes_instruction_boundary(0xA94F, 6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A951:;
    /* $A951: 01 */ nes_instruction_boundary(0xA951, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A953:;
    /* $A953: 01 */ nes_instruction_boundary(0xA953, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A955:;
    /* $A955: 01 */ nes_instruction_boundary(0xA955, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: 01 */ nes_instruction_boundary(0xA957, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A959:;
    /* $A959: 01 */ nes_instruction_boundary(0xA959, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95B:;
    /* $A95B: 01 */ nes_instruction_boundary(0xA95B, 6); g_cpu.A |= nes_read(nes_read16zp((0x64 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95D:;
    /* $A95D: 01 */ nes_instruction_boundary(0xA95D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95F:;
    /* $A95F: 01 */ nes_instruction_boundary(0xA95F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 18 */ nes_instruction_boundary(0xA961, 2); g_cpu.C = 0;
label_A962:;
    /* $A962: 01 */ nes_instruction_boundary(0xA962, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 01 */ nes_instruction_boundary(0xA964, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 01 */ nes_instruction_boundary(0xA966, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: DF */ nes_instruction_boundary(0xA968, 7); { uint16_t a=(0xD1C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A96B:;
    /* $A96B: D2 */ nes_instruction_boundary(0xA96B, 2); /* ILLEGAL $D2 — skip 1 */
label_A96C:;
    /* $A96C: D3 */ nes_instruction_boundary(0xA96C, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A96E:;
    /* $A96E: D8 */ nes_instruction_boundary(0xA96E, 2); g_cpu.D = 0;
label_A96F:;
    /* $A96F: CE */ nes_instruction_boundary(0xA96F, 6); { uint16_t a=0xBCD4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A972:;
    /* $A972: C3 */ nes_instruction_boundary(0xA972, 8); { uint16_t a=nes_read16zp((0xD1 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A974:;
    /* $A974: C0 */ nes_instruction_boundary(0xA974, 2); { int r=g_cpu.Y-0xD6; g_cpu.C=(g_cpu.Y>=0xD6)?1:0; FLAG_NZ(r&0xFF); }
label_A976:;
    /* $A976: BC */ nes_instruction_boundary(0xA976, 4); g_cpu.Y = nes_read((0xBCC0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A979:;
    /* $A979: C2 */ nes_instruction_boundary(0xA979, 2); /* NOP */
label_A97B:;
    /* $A97B: D1 */ nes_instruction_boundary(0xA97B, 5); { uint8_t m=nes_read((nes_read16zp(0xC2) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97D:;
    /* $A97D: CB */ nes_instruction_boundary(0xA97D, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xC4)?1:0; g_cpu.X=(t-0xC4)&0xFF; FLAG_NZ(g_cpu.X); }
label_A97F:;
    /* $A97F: F6 */ nes_instruction_boundary(0xA97F, 6); { uint16_t a=(0xED + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A981:;
    /* $A981: C7 */ nes_instruction_boundary(0xA981, 5); { uint16_t a=0xC4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A983:;
    /* $A983: CD */ nes_instruction_boundary(0xA983, 4); { uint8_t m=nes_read(0xD8BC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A986:;
    /* $A986: CE */ nes_instruction_boundary(0xA986, 6); { uint16_t a=0xBCD4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A989:;
    /* $A989: C3 */ nes_instruction_boundary(0xA989, 8); { uint16_t a=nes_read16zp((0xCE + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98B:;
    /* $A98B: D3 */ nes_instruction_boundary(0xA98B, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98D:;
    /* $A98D: D3 */ nes_instruction_boundary(0xA98D, 8); { uint16_t a=(nes_read16zp(0xC7) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98F:;
    /* $A98F: C4 */ nes_instruction_boundary(0xA98F, 3); { uint8_t m=nes_read(0xBC); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A991:;
    /* $A991: C4 */ nes_instruction_boundary(0xA991, 3); { uint8_t m=nes_read(0xD8); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A993:;
    /* $A993: C4 */ nes_instruction_boundary(0xA993, 3); { uint8_t m=nes_read(0xD2); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A995:;
    /* $A995: F7 */ nes_instruction_boundary(0xA995, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A997:;
    /* $A997: BC */ nes_instruction_boundary(0xA997, 4); g_cpu.Y = nes_read((0xC3DA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C3 */ nes_instruction_boundary(0xA99A, 8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A99C:;
    /* $A99C: C0 */ nes_instruction_boundary(0xA99C, 2); { int r=g_cpu.Y-0xBC; g_cpu.C=(g_cpu.Y>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_A99E:;
    /* $A99E: C6 */ nes_instruction_boundary(0xA99E, 5); { uint16_t a=0xD1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: C4 */ nes_instruction_boundary(0xA9A0, 3); { uint8_t m=nes_read(0xC0); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9A2:;
    /* $A9A2: D3 */ nes_instruction_boundary(0xA9A2, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9A4:;
    /* $A9A4: C1 */ nes_instruction_boundary(0xA9A4, 6); { uint8_t m=nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: C6 */ nes_instruction_boundary(0xA9A6, 5); { uint16_t a=0xBC; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: D2 */ nes_instruction_boundary(0xA9A8, 2); /* ILLEGAL $D2 — skip 1 */
label_A9A9:;
    /* $A9A9: CC */ nes_instruction_boundary(0xA9A9, 4); { uint8_t m=nes_read(0xCBC8); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9AC:;
    /* $A9AC: C4 */ nes_instruction_boundary(0xA9AC, 3); { uint8_t m=nes_read(0xBC); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9AE:;
    /* $A9AE: BC */ nes_instruction_boundary(0xA9AE, 4); g_cpu.Y = nes_read((0xDABC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A9B1:;
    /* $A9B1: CD */ nes_instruction_boundary(0xA9B1, 4); { uint8_t m=nes_read(0xBCC3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9B4:;
    /* $A9B4: CF */ nes_instruction_boundary(0xA9B4, 6); { uint16_t a=0xC4D1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9B7:;
    /* $A9B7: D2 */ nes_instruction_boundary(0xA9B7, 2); /* ILLEGAL $D2 — skip 1 */
label_A9B8:;
    /* $A9B8: D3 */ nes_instruction_boundary(0xA9B8, 8); { uint16_t a=(nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9BA:;
    /* $A9BA: F6 */ nes_instruction_boundary(0xA9BA, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9BC:;
    /* $A9BC: C8 */ nes_instruction_boundary(0xA9BC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A9BD:;
    /* $A9BD: D3 */ nes_instruction_boundary(0xA9BD, 8); { uint16_t a=(nes_read16zp(0xF5) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9BF:;
    /* $A9BF: D2 */ nes_instruction_boundary(0xA9BF, 2); /* ILLEGAL $D2 — skip 1 */
label_A9C0:;
    /* $A9C0: BC */ nes_instruction_boundary(0xA9C0, 4); g_cpu.Y = nes_read((0xC8E4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A9C3:;
    /* $A9C3: D1 */ nes_instruction_boundary(0xA9C3, 5); { uint8_t m=nes_read((nes_read16zp(0xC1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9C5:;
    /* $A9C5: D8 */ nes_instruction_boundary(0xA9C5, 2); g_cpu.D = 0;
label_A9C6:;
    /* $A9C6: F4 */ nes_instruction_boundary(0xA9C6, 4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C8:;
    /* $A9C8: 38 */ nes_instruction_boundary(0xA9C8, 2); g_cpu.C = 1;
label_A9C9:;
    /* $A9C9: 01 */ nes_instruction_boundary(0xA9C9, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9CB:;
    /* $A9CB: D4 */ nes_instruction_boundary(0xA9CB, 4); (void)nes_read((0x4C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9CD:;
    /* $A9CD: C9 */ nes_instruction_boundary(0xA9CD, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9CF:;
    /* $A9CF: D0 */ nes_instruction_boundary(0xA9CF, 2); if (!g_cpu.Z) goto label_A9DE;
label_A9D1:;
    /* $A9D1: DF */ nes_instruction_boundary(0xA9D1, 7); { uint16_t a=(0x0033 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9D4:;
    /* $A9D4: 0E */ nes_instruction_boundary(0xA9D4, 6); { uint16_t a=0x9F08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D7:;
    /* $A9D7: A7 */ nes_instruction_boundary(0xA9D7, 3); g_cpu.A = g_cpu.X = nes_read(0x3D); FLAG_NZ(g_cpu.A);
label_A9D9:;
    /* $A9D9: 50 */ nes_instruction_boundary(0xA9D9, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09DA), 30); return; }
label_A9DB:;
    /* $A9DB: 09 */ nes_instruction_boundary(0xA9DB, 2); g_cpu.A |= 0x1E; FLAG_NZ(g_cpu.A);
label_A9DD:;
    /* $A9DD: 00 */ nes_instruction_boundary(0xA9DD, 7); nes_brk_executed(0xA9DD); return;
label_A9DE:;
    /* $A9DE: 0F */ nes_instruction_boundary(0xA9DE, 6); { uint16_t a=0xEA05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E1:;
    /* $A9E1: A9 */ nes_instruction_boundary(0xA9E1, 2); g_cpu.A = 0x9E; FLAG_NZ(g_cpu.A);
label_A9E3:;
    /* $A9E3: AA */ nes_instruction_boundary(0xA9E3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A9E4:;
    /* $A9E4: D9 */ nes_instruction_boundary(0xA9E4, 4); { uint8_t m=nes_read((0xDDAD + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9E7:;
    /* $A9E7: AD */ nes_instruction_boundary(0xA9E7, 4); g_cpu.A = nes_read(0xADFC); FLAG_NZ(g_cpu.A);
label_A9EA:;
    /* $A9EA: 18 */ nes_instruction_boundary(0xA9EA, 2); g_cpu.C = 0;
label_A9EB:;
    /* $A9EB: B8 */ nes_instruction_boundary(0xA9EB, 2); g_cpu.V = 0;
label_A9EC:;
    /* $A9EC: BF */ nes_instruction_boundary(0xA9EC, 4); g_cpu.A = g_cpu.X = nes_read((0x1618 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9EF:;
    /* $A9EF: AA */ nes_instruction_boundary(0xA9EF, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A9F0:;
    /* $A9F0: D0 */ nes_instruction_boundary(0xA9F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09D3), 30); return; }
label_A9F2:;
    /* $A9F2: DE */ nes_instruction_boundary(0xA9F2, 7); { uint16_t a=(0x6903 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F5:;
    /* $A9F5: 00 */ nes_instruction_boundary(0xA9F5, 7); nes_brk_executed(0xA9F5); return;
label_A9F6:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA03:; return;
label_AA06:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA17:; return;
label_AA1A:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA20:; return;
label_AA22:; return;
label_AA24:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA33:; return;
label_AA34:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA44:; return;
label_AA46:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA62:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA74:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA93:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA6:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACE:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE5:; return;
label_AAE8:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAF0:; return;
label_AAF3:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB11:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB20:; return;
label_AB22:; return;
label_AB25:; return;
label_AB26:; return;
label_AB27:; return;
label_AB28:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB31:; return;
label_AB34:; return;
label_AB35:; return;
label_AB37:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB46:; return;
label_AB47:; return;
label_AB48:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4C:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD4:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0C:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC23:; return;
label_AC24:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC37:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC44:; return;
label_AC46:; return;
label_AC47:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC53:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC6F:; return;
label_AC72:; return;
label_AC74:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC93:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA4:; return;
label_ACA7:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB6:; return;
label_ACB8:; return;
label_ACB9:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE3:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD31:; return;
label_AD33:; return;
label_AD34:; return;
label_AD36:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD42:; return;
label_AD43:; return;
label_AD45:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD62:; return;
label_AD63:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD78:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA3:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB0:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE0:; return;
label_ADE2:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECC:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED4:; return;
label_AED6:; return;
label_AED7:; return;
label_AED8:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF2:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF12:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF96:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA3:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB1:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B007:; return;
label_B008:; return;
label_B00A:; return;
label_B00B:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01C:; return;
label_B01F:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02A:; return;
label_B02D:; return;
label_B02F:; return;
label_B032:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B057:; return;
label_B05A:; return;
label_B05C:; return;
label_B05F:; return;
label_B062:; return;
label_B065:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B076:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B09A:; return;
label_B09D:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FE:; return;
label_B101:; return;
label_B103:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B114:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B126:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B132:; return;
label_B134:; return;
label_B136:; return;
label_B139:; return;
label_B13A:; return;
label_B13C:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14C:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B158:; return;
label_B15A:; return;
label_B15D:; return;
label_B15F:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16C:; return;
label_B16E:; return;
label_B171:; return;
label_B173:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B17F:; return;
label_B181:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A9:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B208:; return;
label_B20B:; return;
label_B20E:; return;
label_B211:; return;
label_B212:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21C:; return;
label_B21D:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B229:; return;
label_B22A:; return;
label_B22B:; return;
label_B22C:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B236:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23C:; return;
label_B23F:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B253:; return;
label_B254:; return;
label_B256:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26D:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B295:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BF:; return;
label_B2C0:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B309:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B323:; return;
label_B324:; return;
label_B325:; return;
label_B326:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33C:; return;
label_B33D:; return;
label_B340:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B382:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B38E:; return;
label_B390:; return;
label_B392:; return;
label_B395:; return;
label_B397:; return;
label_B398:; return;
label_B39B:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D1:; return;
label_B3D2:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B409:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B447:; return;
label_B44A:; return;
label_B44D:; return;
label_B450:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B45A:; return;
label_B45D:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B472:; return;
label_B475:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B6:; return;
label_B4B8:; return;
label_B4BB:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FC:; return;
label_B4FE:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50C:; return;
label_B50E:; return;
label_B511:; return;
label_B514:; return;
label_B515:; return;
label_B518:; return;
label_B51A:; return;
label_B51D:; return;
label_B51E:; return;
label_B51F:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B540:; return;
label_B541:; return;
label_B542:; return;
label_B543:; return;
label_B545:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54B:; return;
label_B54E:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B557:; return;
label_B55A:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B570:; return;
label_B573:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B584:; return;
label_B586:; return;
label_B587:; return;
label_B589:; return;
label_B58C:; return;
label_B58E:; return;
label_B591:; return;
label_B593:; return;
label_B596:; return;
label_B598:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BD:; return;
label_B5C0:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B600:; return;
label_B602:; return;
label_B604:; return;
label_B606:; return;
label_B609:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B614:; return;
label_B616:; return;
label_B618:; return;
label_B61A:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B641:; return;
label_B642:; return;
label_B645:; return;
label_B647:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B65A:; return;
label_B65B:; return;
label_B65C:; return;
label_B65E:; return;
label_B661:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B67A:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69B:; return;
label_B69C:; return;
label_B69E:; return;
label_B69F:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B700:; return;
label_B703:; return;
label_B704:; return;
label_B706:; return;
label_B709:; return;
label_B70C:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B710:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B719:; return;
label_B71B:; return;
label_B71C:; return;
label_B71D:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B729:; return;
label_B72C:; return;
label_B72F:; return;
label_B731:; return;
label_B734:; return;
label_B736:; return;
label_B739:; return;
label_B73A:; return;
label_B73C:; return;
label_B73D:; return;
label_B73E:; return;
label_B73F:; return;
label_B741:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B74A:; return;
label_B74C:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B756:; return;
label_B758:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B76F:; return;
label_B770:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77C:; return;
label_B77D:; return;
label_B77F:; return;
label_B780:; return;
label_B781:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78A:; return;
label_B78D:; return;
label_B790:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B797:; return;
label_B79A:; return;
label_B79B:; return;
label_B79C:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B3:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B9:; return;
label_B7BC:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D1:; return;
label_B7D2:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E8:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F7:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B800:; return;
label_B801:; return;
label_B804:; return;
label_B805:; return;
label_B808:; return;
label_B80B:; return;
label_B80E:; return;
label_B810:; return;
label_B811:; return;
label_B813:; return;
label_B814:; return;
label_B816:; return;
label_B819:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B823:; return;
label_B824:; return;
label_B825:; return;
label_B827:; return;
label_B82A:; return;
label_B82C:; return;
label_B82F:; return;
label_B831:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B837:; return;
label_B839:; return;
label_B83A:; return;
label_B83C:; return;
label_B83E:; return;
label_B83F:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84C:; return;
label_B84D:; return;
label_B84F:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B858:; return;
label_B85B:; return;
label_B85D:; return;
label_B85E:; return;
label_B85F:; return;
label_B862:; return;
label_B864:; return;
label_B867:; return;
label_B869:; return;
label_B86A:; return;
label_B86B:; return;
label_B86D:; return;
label_B86F:; return;
label_B872:; return;
label_B875:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B881:; return;
label_B884:; return;
label_B887:; return;
label_B88A:; return;
label_B88D:; return;
label_B890:; return;
label_B893:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A2:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E5:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FD:; return;
label_B900:; return;
label_B903:; return;
label_B906:; return;
label_B909:; return;
label_B90B:; return;
label_B90C:; return;
label_B90D:; return;
label_B910:; return;
label_B912:; return;
label_B915:; return;
label_B916:; return;
label_B918:; return;
label_B91B:; return;
label_B91E:; return;
label_B921:; return;
label_B924:; return;
label_B927:; return;
label_B92A:; return;
label_B92D:; return;
label_B930:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93A:; return;
label_B93B:; return;
label_B93E:; return;
label_B941:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94C:; return;
label_B94F:; return;
label_B952:; return;
label_B955:; return;
label_B958:; return;
label_B95B:; return;
label_B95E:; return;
label_B961:; return;
label_B964:; return;
label_B967:; return;
label_B96A:; return;
label_B96C:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B977:; return;
label_B97A:; return;
label_B97D:; return;
label_B980:; return;
label_B983:; return;
label_B986:; return;
label_B989:; return;
label_B98B:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A7:; return;
label_B9AA:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F3:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FF:; return;
label_BA02:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA13:; return;
label_BA15:; return;
label_BA18:; return;
label_BA1A:; return;
}

void func_AE2F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2F_b30");
#endif
label_AE2F:;
    /* $AE2F: 6C */ nes_instruction_boundary(0xAE2F, 5); { uint16_t _jt = nes_read16_jmpbug(0xF062); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8028_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b30");
#endif
label_8028:;
    /* $8028: 24 */ nes_instruction_boundary(0x8028, 3); { uint8_t m=nes_read(0xAE); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_802A:;
    /* $802A: 4C */ nes_instruction_boundary(0x802A, 3); nes_cpu_instruction_boundary(0xEDAE, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EDAE(); g_code_window_base = _swb; } return;
}

void func_8587_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8587_b30");
#endif
label_8587:;
    /* $8587: 01 */ nes_instruction_boundary(0x8587, 6); g_cpu.A |= nes_read(nes_read16zp((0x4E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8589:;
    /* $8589: 5E */ nes_instruction_boundary(0x8589, 7); { uint16_t a=(0x0084 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_858C:;
    /* $858C: A1 */ nes_instruction_boundary(0x858C, 6); g_cpu.A = nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_858E:;
    /* $858E: 5C */ nes_instruction_boundary(0x858E, 4); (void)nes_read((0x5D4D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8591:;
    /* $8591: 01 */ nes_instruction_boundary(0x8591, 6); g_cpu.A |= nes_read(nes_read16zp((0xA8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8593:;
    /* $8593: 2D */ nes_instruction_boundary(0x8593, 4); g_cpu.A &= nes_read(0x01AB); FLAG_NZ(g_cpu.A);
label_8596:;
    /* $8596: B6 */ nes_instruction_boundary(0x8596, 4); g_cpu.X = nes_read((0xB8 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8598:;
    /* $8598: 88 */ nes_instruction_boundary(0x8598, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8599:;
    /* $8599: 00 */ nes_instruction_boundary(0x8599, 7); nes_brk_executed(0x8599); return;
}

void func_A778_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b30");
#endif
label_A778:;
    /* $A778: BD */ nes_instruction_boundary(0xA778, 4); g_cpu.A = nes_read((0x5DBD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A77B:;
    /* $A77B: BD */ nes_instruction_boundary(0xA77B, 4); g_cpu.A = nes_read((0xBDBD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A77E:;
    /* $A77E: BD */ nes_instruction_boundary(0xA77E, 4); g_cpu.A = nes_read((0x5690 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A781:;
    /* $A781: BC */ nes_instruction_boundary(0xA781, 4); g_cpu.Y = nes_read((0x6757 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A784:;
    /* $A784: BE */ nes_instruction_boundary(0xA784, 4); g_cpu.X = nes_read((0x5968 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A787:;
    /* $A787: 69 */ nes_instruction_boundary(0xA787, 2); { uint16_t r = g_cpu.A + 0x5A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x5A); g_cpu.A=r&0xFF; }
label_A789:;
    /* $A789: 6A */ nes_instruction_boundary(0xA789, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A78A:;
    /* $A78A: BC */ nes_instruction_boundary(0xA78A, 4); g_cpu.Y = nes_read((0x91BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A78D:;
    /* $A78D: 92 */ nes_instruction_boundary(0xA78D, 2); /* ILLEGAL $92 — skip 1 */
label_A78E:;
    /* $A78E: 39 */ nes_instruction_boundary(0xA78E, 4); g_cpu.A &= nes_read((0x8CBE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A791:;
    /* $A791: 4A */ nes_instruction_boundary(0xA791, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A792:;
    /* $A792: BC */ nes_instruction_boundary(0xA792, 4); g_cpu.Y = nes_read((0xBDBC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A795:;
    /* $A795: 1D */ nes_instruction_boundary(0xA795, 4); g_cpu.A |= nes_read((0x4737 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A798:;
    /* $A798: 8A */ nes_instruction_boundary(0xA798, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A799:;
    /* $A799: 8B */ nes_instruction_boundary(0xA799, 2); /* ILLEGAL $8B — skip 2 */
label_A79B:;
    /* $A79B: BC */ nes_instruction_boundary(0xA79B, 4); g_cpu.Y = nes_read((0xD120 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A79E:;
    /* $A79E: A7 */ nes_instruction_boundary(0xA79E, 3); g_cpu.A = g_cpu.X = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_A7A0:;
    /* $A7A0: E4 */ nes_instruction_boundary(0xA7A0, 3); { uint8_t m=nes_read(0x18); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A7A2:;
    /* $A7A2: 65 */ nes_instruction_boundary(0xA7A2, 3); { uint8_t m=nes_read(0xDF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7A4:;
    /* $A7A4: 85 */ nes_instruction_boundary(0xA7A4, 3); nes_write(0xDF, g_cpu.A);
label_A7A6:;
    /* $A7A6: A0 */ nes_instruction_boundary(0xA7A6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A7A8:;
    /* $A7A8: A5 */ nes_instruction_boundary(0xA7A8, 3); g_cpu.A = nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_A7AA:;
    /* $A7AA: 10 */ nes_instruction_boundary(0xA7AA, 2); if (!g_cpu.N) goto label_A7AD;
label_A7AC:;
    /* $A7AC: 88 */ nes_instruction_boundary(0xA7AC, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A7AD:;
    /* $A7AD: 65 */ nes_instruction_boundary(0xA7AD, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7AF:;
    /* $A7AF: 85 */ nes_instruction_boundary(0xA7AF, 3); nes_write(0xE0, g_cpu.A);
label_A7B1:;
    /* $A7B1: 98 */ nes_instruction_boundary(0xA7B1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A7B2:;
    /* $A7B2: 65 */ nes_instruction_boundary(0xA7B2, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7B4:;
    /* $A7B4: 85 */ nes_instruction_boundary(0xA7B4, 3); nes_write(0xE1, g_cpu.A);
label_A7B6:;
    /* $A7B6: A5 */ nes_instruction_boundary(0xA7B6, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_A7B8:;
    /* $A7B8: D0 */ nes_instruction_boundary(0xA7B8, 2); if (!g_cpu.Z) goto label_A7C0;
label_A7BA:;
    /* $A7BA: A5 */ nes_instruction_boundary(0xA7BA, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A7BC:;
    /* $A7BC: C9 */ nes_instruction_boundary(0xA7BC, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A7BE:;
    /* $A7BE: B0 */ nes_instruction_boundary(0xA7BE, 2); if (g_cpu.C) goto label_A7C1;
label_A7C0:;
    /* $A7C0: 60 */ nes_instruction_boundary(0xA7C0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A7C1:;
    /* $A7C1: 20 */ nes_instruction_boundary(0xA7C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7C4:;
    /* $A7C4: 20 */ nes_instruction_boundary(0xA7C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDF0D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7C7:;
    /* $A7C7: A6 */ nes_instruction_boundary(0xA7C7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7C9:;
    /* $A7C9: 4C */ nes_instruction_boundary(0xA7C9, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_92D8_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b30");
#endif
label_92D8:;
    /* $92D8: 10 */ nes_instruction_boundary(0x92D8, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x12E3), 30); return; }
label_92DA:;
    /* $92DA: 1A */ nes_instruction_boundary(0x92DA, 2); /* NOP */
label_92DB:;
    /* $92DB: 25 */ nes_instruction_boundary(0x92DB, 3); g_cpu.A &= nes_read(0x9E); FLAG_NZ(g_cpu.A);
label_92DD:;
    /* $92DD: 3A */ nes_instruction_boundary(0x92DD, 2); /* NOP */
label_92DE:;
    /* $92DE: 50 */ nes_instruction_boundary(0x92DE, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x12DF), 30); return; }
label_92E0:;
    /* $92E0: 06 */ nes_instruction_boundary(0x92E0, 5); { uint16_t a=0x13; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92E2:;
    /* $92E2: B0 */ nes_instruction_boundary(0x92E2, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1264), 30); return; }
label_92E4:;
    /* $92E4: FF */ nes_instruction_boundary(0x92E4, 7); { uint16_t a=(0x00C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92E7:;
    /* $92E7: FF */ nes_instruction_boundary(0x92E7, 7); { uint16_t a=(0x0558 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92EA:;
    /* $92EA: 38 */ nes_instruction_boundary(0x92EA, 2); g_cpu.C = 1;
label_92EB:;
    /* $92EB: 06 */ nes_instruction_boundary(0x92EB, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92ED:;
    /* $92ED: 09 */ nes_instruction_boundary(0x92ED, 2); g_cpu.A |= 0x1A; FLAG_NZ(g_cpu.A);
label_92EF:;
    /* $92EF: 25 */ nes_instruction_boundary(0x92EF, 3); g_cpu.A &= nes_read(0x9E); FLAG_NZ(g_cpu.A);
label_92F1:;
    /* $92F1: 3A */ nes_instruction_boundary(0x92F1, 2); /* NOP */
label_92F2:;
    /* $92F2: 50 */ nes_instruction_boundary(0x92F2, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x12F3), 30); return; }
label_92F4:;
    /* $92F4: 06 */ nes_instruction_boundary(0x92F4, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92F6:;
    /* $92F6: B0 */ nes_instruction_boundary(0x92F6, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1278), 30); return; }
label_92F8:;
    /* $92F8: 00 */ nes_instruction_boundary(0x92F8, 7); nes_brk_executed(0x92F8); return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9301:; return;
label_9303:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_930F:; return;
label_9312:; return;
label_9314:; return;
label_9315:; return;
label_9316:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931D:; return;
label_931F:; return;
label_9321:; return;
label_9323:; return;
label_9324:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9331:; return;
label_9333:; return;
label_9334:; return;
label_9336:; return;
label_9338:; return;
label_933A:; return;
label_933C:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9344:; return;
label_9346:; return;
label_9348:; return;
label_934A:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9352:; return;
label_9354:; return;
label_9357:; return;
label_9359:; return;
label_935B:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B6:; return;
label_93B7:; return;
label_93B9:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C0:; return;
label_93C2:; return;
label_93C3:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93C9:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D2:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D8:; return;
label_93DA:; return;
label_93DC:; return;
label_93DF:; return;
label_93E0:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EC:; return;
label_93EE:; return;
label_93F1:; return;
label_93F2:; return;
label_93F4:; return;
label_93F7:; return;
label_93F9:; return;
label_93FC:; return;
label_93FD:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_9409:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9417:; return;
label_9419:; return;
label_941B:; return;
label_941C:; return;
label_941E:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9426:; return;
label_9428:; return;
label_942B:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9433:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943C:; return;
label_943D:; return;
label_943F:; return;
label_9442:; return;
label_9444:; return;
label_9447:; return;
label_9448:; return;
label_9449:; return;
label_944A:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9452:; return;
label_9453:; return;
label_9454:; return;
label_9455:; return;
label_9457:; return;
label_9459:; return;
label_945C:; return;
label_945D:; return;
label_945E:; return;
label_945F:; return;
label_9460:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946D:; return;
label_9470:; return;
label_9473:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947A:; return;
label_947B:; return;
label_947D:; return;
label_947E:; return;
label_947F:; return;
label_9480:; return;
label_9482:; return;
label_9485:; return;
label_9487:; return;
label_9489:; return;
label_948A:; return;
label_948C:; return;
label_948E:; return;
label_9490:; return;
label_9493:; return;
label_9495:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_949F:; return;
label_94A1:; return;
label_94A2:; return;
label_94A3:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AD:; return;
label_94AF:; return;
label_94B0:; return;
label_94B1:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B7:; return;
label_94BA:; return;
label_94BB:; return;
label_94BC:; return;
label_94BE:; return;
label_94C0:; return;
label_94C2:; return;
label_94C3:; return;
label_94C5:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D0:; return;
label_94D2:; return;
label_94D3:; return;
label_94D5:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94DE:; return;
label_94E0:; return;
label_94E2:; return;
label_94E3:; return;
label_94E5:; return;
label_94E6:; return;
label_94E8:; return;
label_94EA:; return;
label_94ED:; return;
label_94F0:; return;
label_94F2:; return;
label_94F3:; return;
label_94F5:; return;
label_94F6:; return;
label_94F8:; return;
label_94F9:; return;
label_94FB:; return;
label_94FE:; return;
label_9501:; return;
label_9504:; return;
label_9507:; return;
label_950A:; return;
label_950D:; return;
label_9510:; return;
label_9511:; return;
label_9514:; return;
label_9515:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9522:; return;
label_9524:; return;
label_9527:; return;
label_9529:; return;
label_952B:; return;
label_952D:; return;
label_952F:; return;
label_9531:; return;
label_9533:; return;
label_9535:; return;
label_9537:; return;
label_9539:; return;
label_953B:; return;
label_953D:; return;
label_953F:; return;
label_9541:; return;
label_9543:; return;
label_9545:; return;
label_9547:; return;
label_9549:; return;
label_954B:; return;
label_954D:; return;
label_954F:; return;
label_9551:; return;
label_9553:; return;
label_9555:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955E:; return;
label_955F:; return;
label_9560:; return;
label_9561:; return;
label_9562:; return;
label_9565:; return;
label_9566:; return;
label_9569:; return;
label_956B:; return;
label_956E:; return;
label_956F:; return;
label_9571:; return;
label_9573:; return;
label_9575:; return;
label_9576:; return;
label_9577:; return;
label_957A:; return;
label_957D:; return;
label_957E:; return;
label_957F:; return;
label_9580:; return;
label_9583:; return;
label_9585:; return;
label_9586:; return;
label_9587:; return;
label_9588:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959D:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A8:; return;
label_95AA:; return;
label_95AB:; return;
label_95B6:; return;
label_95B8:; return;
label_95B9:; return;
label_95BB:; return;
label_95BE:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C5:; return;
label_95C7:; return;
label_95CA:; return;
label_95CB:; return;
label_95CD:; return;
label_95CE:; return;
label_95D1:; return;
label_95D2:; return;
label_95D3:; return;
label_95D5:; return;
label_95D7:; return;
label_95D9:; return;
label_95DB:; return;
label_95DD:; return;
label_95DF:; return;
label_95E2:; return;
label_95E3:; return;
label_95E5:; return;
label_95E7:; return;
label_95E9:; return;
label_95EB:; return;
label_95ED:; return;
label_95EF:; return;
label_95F1:; return;
label_95F3:; return;
label_95F5:; return;
label_95F7:; return;
label_95F8:; return;
label_95FB:; return;
label_95FC:; return;
label_95FE:; return;
label_95FF:; return;
label_9601:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_9611:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_9619:; return;
label_961B:; return;
label_961E:; return;
label_9620:; return;
label_9621:; return;
label_9624:; return;
label_9626:; return;
label_9627:; return;
label_962A:; return;
label_962C:; return;
label_962E:; return;
label_962F:; return;
label_9632:; return;
label_9633:; return;
label_9635:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963E:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9645:; return;
label_9647:; return;
label_9648:; return;
label_964A:; return;
label_964B:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9653:; return;
label_9655:; return;
label_9658:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_9660:; return;
label_9661:; return;
label_9663:; return;
label_9664:; return;
label_9665:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966C:; return;
label_966E:; return;
label_966F:; return;
label_9670:; return;
label_9673:; return;
label_9676:; return;
label_9677:; return;
label_9678:; return;
label_967B:; return;
label_967C:; return;
label_967E:; return;
label_967F:; return;
label_9681:; return;
label_9682:; return;
label_9683:; return;
label_9686:; return;
label_9687:; return;
label_9689:; return;
label_968B:; return;
label_968D:; return;
label_968E:; return;
label_9691:; return;
label_9693:; return;
label_9696:; return;
label_9697:; return;
label_9698:; return;
label_9699:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A1:; return;
label_96A4:; return;
label_96A6:; return;
label_96A7:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96AE:; return;
label_96B0:; return;
label_96B3:; return;
label_96B4:; return;
label_96B5:; return;
label_96B6:; return;
label_96B8:; return;
label_96B9:; return;
label_96BC:; return;
label_96BE:; return;
label_96C0:; return;
label_96C1:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96CA:; return;
label_96CC:; return;
label_96CE:; return;
label_96D1:; return;
label_96D2:; return;
label_96D4:; return;
label_96D5:; return;
label_96D7:; return;
label_96D9:; return;
label_96DB:; return;
label_96DC:; return;
label_96DE:; return;
label_96E0:; return;
label_96E2:; return;
label_96E3:; return;
label_96E4:; return;
label_96E7:; return;
label_96E9:; return;
label_96EB:; return;
label_96ED:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96F9:; return;
label_96FA:; return;
label_96FC:; return;
label_96FE:; return;
label_96FF:; return;
label_9701:; return;
label_9704:; return;
label_9705:; return;
label_9706:; return;
label_9707:; return;
label_970A:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9715:; return;
label_9717:; return;
label_9719:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9721:; return;
label_9723:; return;
label_9726:; return;
label_9729:; return;
label_972C:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9734:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973C:; return;
label_973E:; return;
label_9740:; return;
label_9743:; return;
label_9745:; return;
label_9747:; return;
label_974A:; return;
label_974C:; return;
label_974F:; return;
label_9752:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975D:; return;
label_975F:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9767:; return;
label_9768:; return;
label_9769:; return;
label_976A:; return;
label_976C:; return;
label_976F:; return;
label_9770:; return;
label_9773:; return;
label_9774:; return;
label_9776:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977F:; return;
label_9782:; return;
label_9785:; return;
label_9788:; return;
label_978B:; return;
label_978E:; return;
label_9791:; return;
label_9792:; return;
label_9793:; return;
label_9795:; return;
label_9796:; return;
label_9797:; return;
label_9798:; return;
label_9799:; return;
label_979A:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_979F:; return;
label_97A0:; return;
label_97A1:; return;
label_97A2:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A7:; return;
label_97A8:; return;
label_97A9:; return;
label_97AA:; return;
label_97AB:; return;
label_97AD:; return;
label_97AE:; return;
label_97AF:; return;
label_97B0:; return;
label_97B1:; return;
label_97B2:; return;
label_97B3:; return;
label_97B5:; return;
label_97B6:; return;
label_97B7:; return;
label_97B8:; return;
label_97B9:; return;
label_97BA:; return;
label_97BB:; return;
label_97BC:; return;
label_97BD:; return;
label_97BF:; return;
label_97C0:; return;
label_97C3:; return;
label_97C4:; return;
label_97C5:; return;
label_97C7:; return;
label_97C8:; return;
label_97CB:; return;
label_97CC:; return;
label_97CD:; return;
label_97CF:; return;
label_97D0:; return;
label_97D3:; return;
label_97D4:; return;
label_97D5:; return;
label_97D7:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DF:; return;
label_97E1:; return;
label_97E2:; return;
label_97E3:; return;
label_97E6:; return;
label_97E7:; return;
label_97E8:; return;
label_97E9:; return;
label_97EB:; return;
label_97EE:; return;
label_97EF:; return;
label_97F0:; return;
label_97F1:; return;
label_97F3:; return;
label_97F6:; return;
label_97F7:; return;
label_97F8:; return;
label_97F9:; return;
label_97FB:; return;
label_97FE:; return;
label_97FF:; return;
label_9800:; return;
label_9801:; return;
label_9803:; return;
label_9806:; return;
label_9807:; return;
label_9808:; return;
label_9809:; return;
label_980A:; return;
label_980B:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9813:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981B:; return;
label_981C:; return;
label_981E:; return;
label_9820:; return;
label_9822:; return;
label_9823:; return;
label_9824:; return;
label_9826:; return;
label_9828:; return;
label_982A:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_9830:; return;
label_9831:; return;
label_9832:; return;
label_9833:; return;
label_9834:; return;
label_9836:; return;
label_9839:; return;
label_983C:; return;
label_983D:; return;
label_983E:; return;
label_9841:; return;
label_9844:; return;
label_9845:; return;
label_9848:; return;
label_984B:; return;
label_984C:; return;
label_984D:; return;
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
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9860:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986A:; return;
label_986C:; return;
label_986F:; return;
label_9870:; return;
label_9871:; return;
label_9873:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987E:; return;
label_9881:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9888:; return;
label_988A:; return;
label_988B:; return;
label_988D:; return;
label_988F:; return;
label_9890:; return;
label_9891:; return;
label_9893:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989C:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A4:; return;
label_98A5:; return;
label_98A7:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98B0:; return;
label_98B1:; return;
label_98B4:; return;
label_98B6:; return;
label_98B7:; return;
label_98BA:; return;
label_98BC:; return;
label_98BE:; return;
label_98C1:; return;
label_98C3:; return;
label_98C5:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D2:; return;
label_98D4:; return;
label_98D7:; return;
label_98D9:; return;
label_98DB:; return;
label_98DC:; return;
label_98DD:; return;
label_98DE:; return;
label_98DF:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E8:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F4:; return;
label_98F5:; return;
label_98F6:; return;
label_98F8:; return;
label_98FB:; return;
label_98FD:; return;
label_98FF:; return;
label_9901:; return;
label_9903:; return;
label_9905:; return;
label_9907:; return;
label_9908:; return;
label_990B:; return;
label_990D:; return;
label_9910:; return;
label_9913:; return;
label_9914:; return;
label_9917:; return;
label_9919:; return;
label_991C:; return;
label_991D:; return;
label_991E:; return;
label_9920:; return;
label_9921:; return;
label_9924:; return;
label_9925:; return;
label_9927:; return;
label_9929:; return;
label_992B:; return;
label_992C:; return;
label_992D:; return;
label_9930:; return;
label_9932:; return;
label_9935:; return;
label_9938:; return;
label_993A:; return;
label_993D:; return;
label_993E:; return;
label_993F:; return;
label_9940:; return;
label_9941:; return;
label_9944:; return;
label_9947:; return;
label_9948:; return;
label_994B:; return;
label_994E:; return;
label_994F:; return;
label_9950:; return;
label_9951:; return;
label_9952:; return;
label_9953:; return;
label_9955:; return;
label_9956:; return;
label_9957:; return;
label_9959:; return;
label_995C:; return;
label_995E:; return;
label_995F:; return;
label_9960:; return;
label_9961:; return;
label_9963:; return;
label_9966:; return;
label_9968:; return;
label_996A:; return;
label_996D:; return;
label_996F:; return;
label_9970:; return;
label_9971:; return;
label_9972:; return;
label_9974:; return;
label_9976:; return;
label_9978:; return;
label_997A:; return;
label_997C:; return;
label_997D:; return;
label_997F:; return;
label_9980:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9987:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_998F:; return;
label_9992:; return;
label_9993:; return;
label_9996:; return;
label_9998:; return;
label_9999:; return;
label_999C:; return;
label_999E:; return;
label_99A0:; return;
label_99A2:; return;
label_99A5:; return;
label_99A7:; return;
label_99A9:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B8:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C4:; return;
label_99C6:; return;
label_99C7:; return;
label_99C9:; return;
label_99CB:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D5:; return;
label_99D7:; return;
label_99D8:; return;
label_99D9:; return;
label_99DB:; return;
label_99DC:; return;
label_99DE:; return;
label_99E0:; return;
label_99E3:; return;
label_99E4:; return;
label_99E6:; return;
label_99E7:; return;
label_99E9:; return;
label_99EC:; return;
label_99EE:; return;
label_99F0:; return;
label_99F2:; return;
label_99F4:; return;
label_99F6:; return;
label_99F7:; return;
label_99F8:; return;
label_99FA:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A00:; return;
label_9A01:; return;
label_9A04:; return;
label_9A06:; return;
label_9A07:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0E:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A20:; return;
label_9A21:; return;
label_9A22:; return;
label_9A24:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2A:; return;
label_9A2B:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A31:; return;
label_9A32:; return;
label_9A33:; return;
label_9A34:; return;
label_9A36:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3F:; return;
label_9A40:; return;
label_9A42:; return;
label_9A44:; return;
label_9A46:; return;
label_9A48:; return;
label_9A49:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A51:; return;
label_9A54:; return;
label_9A57:; return;
label_9A59:; return;
label_9A5C:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6C:; return;
label_9A6D:; return;
label_9A6E:; return;
label_9A6F:; return;
label_9A70:; return;
label_9A71:; return;
label_9A72:; return;
label_9A73:; return;
label_9A75:; return;
label_9A76:; return;
label_9A77:; return;
label_9A78:; return;
label_9A79:; return;
label_9A7A:; return;
label_9A7B:; return;
label_9A7C:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A81:; return;
label_9A82:; return;
label_9A84:; return;
label_9A85:; return;
label_9A88:; return;
label_9A89:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A97:; return;
label_9A99:; return;
label_9A9A:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA2:; return;
label_9AA4:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AB0:; return;
label_9AB2:; return;
label_9AB5:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABC:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC2:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACC:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AEA:; return;
label_9AEC:; return;
label_9AEF:; return;
label_9AF0:; return;
label_9AF3:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AFA:; return;
label_9AFD:; return;
label_9B00:; return;
label_9B02:; return;
label_9B05:; return;
label_9B08:; return;
label_9B0A:; return;
label_9B0C:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B12:; return;
label_9B14:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B22:; return;
label_9B25:; return;
label_9B27:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2E:; return;
label_9B2F:; return;
label_9B32:; return;
label_9B33:; return;
label_9B35:; return;
label_9B38:; return;
label_9B39:; return;
label_9B3A:; return;
label_9B3D:; return;
label_9B40:; return;
label_9B42:; return;
label_9B45:; return;
label_9B46:; return;
label_9B47:; return;
label_9B4A:; return;
label_9B4C:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B53:; return;
label_9B54:; return;
label_9B56:; return;
label_9B58:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5E:; return;
label_9B61:; return;
label_9B64:; return;
label_9B65:; return;
label_9B68:; return;
label_9B6A:; return;
label_9B6B:; return;
label_9B6E:; return;
label_9B70:; return;
label_9B72:; return;
label_9B75:; return;
label_9B76:; return;
label_9B79:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B7E:; return;
label_9B7F:; return;
label_9B80:; return;
label_9B83:; return;
label_9B84:; return;
label_9B87:; return;
label_9B8A:; return;
label_9B8D:; return;
label_9B90:; return;
label_9B91:; return;
label_9B93:; return;
label_9B96:; return;
label_9B98:; return;
label_9B9A:; return;
label_9B9B:; return;
label_9B9D:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA3:; return;
label_9BA5:; return;
label_9BA7:; return;
label_9BAA:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB2:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBC:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC3:; return;
label_9BC6:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BC9:; return;
label_9BCA:; return;
label_9BCD:; return;
label_9BCE:; return;
label_9BD1:; return;
label_9BD4:; return;
label_9BD5:; return;
label_9BD8:; return;
label_9BDA:; return;
label_9BDD:; return;
label_9BDE:; return;
label_9BDF:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE6:; return;
label_9BE7:; return;
label_9BE8:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BEF:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF6:; return;
label_9BF7:; return;
label_9BF8:; return;
label_9BF9:; return;
label_9BFA:; return;
label_9BFB:; return;
label_9BFC:; return;
label_9BFD:; return;
label_9BFE:; return;
label_9BFF:; return;
label_9C00:; return;
label_9C01:; return;
label_9C03:; return;
label_9C04:; return;
label_9C05:; return;
label_9C06:; return;
label_9C07:; return;
label_9C08:; return;
label_9C09:; return;
label_9C0A:; return;
label_9C0B:; return;
label_9C0C:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C0F:; return;
label_9C10:; return;
label_9C11:; return;
label_9C14:; return;
label_9C17:; return;
label_9C1A:; return;
label_9C1C:; return;
label_9C1D:; return;
label_9C20:; return;
label_9C22:; return;
label_9C25:; return;
label_9C27:; return;
label_9C2A:; return;
label_9C2D:; return;
label_9C30:; return;
label_9C33:; return;
label_9C36:; return;
label_9C39:; return;
label_9C3B:; return;
label_9C3E:; return;
label_9C41:; return;
label_9C44:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4B:; return;
label_9C4E:; return;
label_9C51:; return;
label_9C53:; return;
label_9C56:; return;
label_9C58:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C60:; return;
label_9C61:; return;
label_9C64:; return;
label_9C67:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6E:; return;
label_9C71:; return;
label_9C73:; return;
label_9C75:; return;
label_9C78:; return;
label_9C7B:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C83:; return;
label_9C84:; return;
label_9C87:; return;
label_9C88:; return;
label_9C8B:; return;
label_9C8E:; return;
label_9C8F:; return;
label_9C92:; return;
label_9C95:; return;
label_9C98:; return;
label_9C99:; return;
label_9C9C:; return;
label_9C9D:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA3:; return;
label_9CA5:; return;
label_9CA7:; return;
label_9CA9:; return;
label_9CAC:; return;
label_9CAF:; return;
label_9CB0:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBD:; return;
label_9CC0:; return;
label_9CC3:; return;
label_9CC6:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCD:; return;
label_9CCE:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CD9:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CDF:; return;
label_9CE0:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CF0:; return;
label_9CF3:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFE:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D04:; return;
label_9D05:; return;
label_9D06:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D14:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D1F:; return;
label_9D21:; return;
label_9D23:; return;
label_9D25:; return;
label_9D27:; return;
label_9D29:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2F:; return;
label_9D32:; return;
label_9D35:; return;
label_9D37:; return;
label_9D39:; return;
label_9D3B:; return;
label_9D3D:; return;
label_9D40:; return;
label_9D42:; return;
label_9D45:; return;
label_9D47:; return;
label_9D4A:; return;
label_9D4D:; return;
label_9D50:; return;
label_9D52:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D64:; return;
label_9D66:; return;
label_9D69:; return;
label_9D6C:; return;
label_9D6D:; return;
label_9D6F:; return;
label_9D70:; return;
label_9D73:; return;
label_9D74:; return;
label_9D76:; return;
label_9D77:; return;
label_9D7A:; return;
label_9D7C:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D85:; return;
label_9D87:; return;
label_9D89:; return;
label_9D8C:; return;
label_9D8F:; return;
label_9D92:; return;
label_9D93:; return;
label_9D95:; return;
label_9D98:; return;
label_9D9B:; return;
label_9D9E:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA6:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB7:; return;
label_9DB9:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC4:; return;
label_9DC6:; return;
label_9DC8:; return;
label_9DC9:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD2:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DD9:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDE:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE5:; return;
label_9DE8:; return;
label_9DEB:; return;
label_9DEC:; return;
label_9DEF:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFD:; return;
label_9E00:; return;
label_9E01:; return;
label_9E03:; return;
label_9E05:; return;
label_9E06:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0C:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E24:; return;
label_9E27:; return;
label_9E2A:; return;
label_9E2D:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E37:; return;
label_9E38:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E43:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4E:; return;
label_9E51:; return;
label_9E53:; return;
label_9E54:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5A:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E63:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E71:; return;
label_9E72:; return;
label_9E73:; return;
label_9E75:; return;
label_9E78:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E82:; return;
label_9E83:; return;
label_9E86:; return;
label_9E87:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8E:; return;
label_9E8F:; return;
label_9E92:; return;
label_9E95:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EAA:; return;
label_9EAC:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBA:; return;
label_9EBD:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECE:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE2:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF2:; return;
label_9EF5:; return;
label_9EF8:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9F00:; return;
label_9F02:; return;
label_9F04:; return;
label_9F06:; return;
label_9F09:; return;
label_9F0C:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F15:; return;
label_9F17:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F22:; return;
label_9F25:; return;
label_9F27:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F31:; return;
label_9F34:; return;
label_9F36:; return;
label_9F39:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F42:; return;
label_9F44:; return;
label_9F46:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4E:; return;
label_9F50:; return;
label_9F53:; return;
label_9F54:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5E:; return;
label_9F60:; return;
label_9F61:; return;
label_9F62:; return;
label_9F63:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F68:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F7A:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAC:; return;
label_9FAE:; return;
label_9FB0:; return;
label_9FB2:; return;
label_9FB4:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FD0:; return;
label_9FD2:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE8:; return;
label_9FE9:; return;
label_9FEA:; return;
label_9FEC:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF6:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A001:; return;
label_A002:; return;
label_A005:; return;
label_A008:; return;
label_A00A:; return;
label_A00C:; return;
label_A00E:; return;
label_A010:; return;
label_A011:; return;
label_A014:; return;
label_A016:; return;
label_A018:; return;
label_A01A:; return;
label_A01B:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A021:; return;
label_A024:; return;
label_A025:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A030:; return;
label_A033:; return;
label_A035:; return;
label_A037:; return;
label_A038:; return;
label_A039:; return;
label_A03A:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A043:; return;
label_A044:; return;
label_A045:; return;
label_A047:; return;
label_A049:; return;
label_A04C:; return;
label_A04E:; return;
label_A050:; return;
label_A051:; return;
label_A054:; return;
label_A056:; return;
label_A059:; return;
label_A05A:; return;
label_A05C:; return;
label_A05E:; return;
label_A061:; return;
label_A063:; return;
label_A065:; return;
label_A068:; return;
label_A06B:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A071:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07E:; return;
label_A07F:; return;
label_A081:; return;
label_A083:; return;
label_A085:; return;
label_A086:; return;
label_A087:; return;
label_A089:; return;
label_A08B:; return;
label_A08E:; return;
label_A091:; return;
label_A092:; return;
label_A094:; return;
label_A096:; return;
label_A097:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A09E:; return;
label_A0A1:; return;
label_A0A4:; return;
label_A0A5:; return;
label_A0A7:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AB:; return;
label_A0AD:; return;
label_A0B0:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0BA:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C4:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0CA:; return;
label_A0CC:; return;
label_A0CE:; return;
label_A0D1:; return;
label_A0D2:; return;
label_A0D3:; return;
label_A0D4:; return;
label_A0D5:; return;
label_A0D6:; return;
label_A0D8:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DD:; return;
label_A0DE:; return;
label_A0E1:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E6:; return;
label_A0E8:; return;
label_A0E9:; return;
label_A0EA:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F2:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FD:; return;
label_A0FE:; return;
label_A0FF:; return;
label_A100:; return;
label_A102:; return;
label_A103:; return;
label_A105:; return;
label_A108:; return;
label_A10A:; return;
label_A10B:; return;
label_A10D:; return;
label_A10E:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A115:; return;
label_A117:; return;
label_A119:; return;
label_A11B:; return;
label_A11C:; return;
label_A11D:; return;
label_A11E:; return;
label_A120:; return;
label_A121:; return;
label_A123:; return;
label_A125:; return;
label_A128:; return;
label_A129:; return;
label_A12C:; return;
label_A12E:; return;
label_A131:; return;
label_A132:; return;
label_A134:; return;
label_A137:; return;
label_A13A:; return;
label_A13D:; return;
label_A13E:; return;
label_A140:; return;
label_A143:; return;
label_A146:; return;
label_A147:; return;
label_A149:; return;
label_A14B:; return;
label_A14C:; return;
label_A14D:; return;
label_A14F:; return;
label_A151:; return;
label_A152:; return;
label_A153:; return;
label_A154:; return;
label_A157:; return;
label_A158:; return;
label_A159:; return;
label_A15A:; return;
label_A15C:; return;
label_A15D:; return;
label_A15F:; return;
label_A161:; return;
label_A162:; return;
label_A163:; return;
label_A165:; return;
label_A167:; return;
label_A168:; return;
label_A169:; return;
label_A16B:; return;
label_A16E:; return;
label_A16F:; return;
label_A171:; return;
label_A174:; return;
label_A177:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A180:; return;
label_A183:; return;
label_A186:; return;
label_A188:; return;
label_A18B:; return;
label_A18C:; return;
label_A18D:; return;
label_A18F:; return;
label_A192:; return;
label_A193:; return;
label_A194:; return;
label_A195:; return;
label_A197:; return;
label_A199:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A4:; return;
label_A1A7:; return;
label_A1A9:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AF:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C2:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CF:; return;
label_A1D0:; return;
label_A1D1:; return;
label_A1D3:; return;
label_A1D4:; return;
label_A1D6:; return;
label_A1D7:; return;
label_A1D8:; return;
label_A1D9:; return;
label_A1DA:; return;
label_A1DB:; return;
label_A1DD:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E2:; return;
label_A1E3:; return;
label_A1E4:; return;
label_A1E5:; return;
label_A1E6:; return;
label_A1E8:; return;
label_A1E9:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1EE:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FD:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A204:; return;
label_A206:; return;
label_A208:; return;
}

void func_B2E8_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E8_b30");
#endif
label_B2E8:;
    /* $B2E8: 91 */ nes_instruction_boundary(0xB2E8, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2EA:;
    /* $B2EA: A0 */ nes_instruction_boundary(0xB2EA, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_B2EC:;
    /* $B2EC: 91 */ nes_instruction_boundary(0xB2EC, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2EE:;
    /* $B2EE: A0 */ nes_instruction_boundary(0xB2EE, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B2F0:;
    /* $B2F0: 91 */ nes_instruction_boundary(0xB2F0, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2F2:;
    /* $B2F2: 60 */ nes_instruction_boundary(0xB2F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9963_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b30");
#endif
label_9963:;
    /* $9963: AD */ nes_instruction_boundary(0x9963, 4); g_cpu.A = nes_read(0x6249); FLAG_NZ(g_cpu.A);
label_9966:;
    /* $9966: C9 */ nes_instruction_boundary(0x9966, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_9968:;
    /* $9968: 30 */ nes_instruction_boundary(0x9968, 2); if (g_cpu.N) goto label_9970;
label_996A:;
    /* $996A: AD */ nes_instruction_boundary(0x996A, 4); g_cpu.A = nes_read(0x07CF); FLAG_NZ(g_cpu.A);
label_996D:;
    /* $996D: D0 */ nes_instruction_boundary(0x996D, 2); if (!g_cpu.Z) goto label_9970;
label_996F:;
    /* $996F: C8 */ nes_instruction_boundary(0x996F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9970:;
    /* $9970: 98 */ nes_instruction_boundary(0x9970, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: 60 */ nes_instruction_boundary(0x9971, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9516_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9516_b30");
#endif
label_9516:;
    /* $9516: B9 */ nes_instruction_boundary(0x9516, 4); g_cpu.A = nes_read((0xB527 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9519:;
    /* $9519: 85 */ nes_instruction_boundary(0x9519, 3); nes_write(0x18, g_cpu.A);
label_951B:;
    /* $951B: B9 */ nes_instruction_boundary(0x951B, 4); g_cpu.A = nes_read((0xB52C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_951E:;
    /* $951E: 85 */ nes_instruction_boundary(0x951E, 3); nes_write(0x19, g_cpu.A);
label_9520:;
    /* $9520: A9 */ nes_instruction_boundary(0x9520, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_9522:;
    /* $9522: A0 */ nes_instruction_boundary(0x9522, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9524:;
    /* $9524: 4C */ nes_instruction_boundary(0x9524, 3); nes_cpu_instruction_boundary(0xC90E, 2); call_by_address_tail(0xC90E, -1); return;
}

void func_9837_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9837_b30");
#endif
label_9837:;
    /* $9837: A6 */ nes_instruction_boundary(0x9837, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9839:;
    /* $9839: AD */ nes_instruction_boundary(0x9839, 4); g_cpu.A = nes_read(0x6249); FLAG_NZ(g_cpu.A);
label_983C:;
    /* $983C: 0A */ nes_instruction_boundary(0x983C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_983D:;
    /* $983D: A8 */ nes_instruction_boundary(0x983D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_983E:;
    /* $983E: B9 */ nes_instruction_boundary(0x983E, 4); g_cpu.A = nes_read((0xB84C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9841:;
    /* $9841: 9D */ nes_instruction_boundary(0x9841, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9844:;
    /* $9844: C8 */ nes_instruction_boundary(0x9844, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9845:;
    /* $9845: B9 */ nes_instruction_boundary(0x9845, 4); g_cpu.A = nes_read((0xB84C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9848:;
    /* $9848: 9D */ nes_instruction_boundary(0x9848, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_984B:;
    /* $984B: 60 */ nes_instruction_boundary(0x984B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9BC3_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BC3_b30");
#endif
label_9BC3:;
    /* $9BC3: AD */ nes_instruction_boundary(0x9BC3, 4); g_cpu.A = nes_read(0x07D1); FLAG_NZ(g_cpu.A);
label_9BC6:;
    /* $9BC6: 0A */ nes_instruction_boundary(0x9BC6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9BC7:;
    /* $9BC7: 0A */ nes_instruction_boundary(0x9BC7, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9BC8:;
    /* $9BC8: 0A */ nes_instruction_boundary(0x9BC8, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9BC9:;
    /* $9BC9: 18 */ nes_instruction_boundary(0x9BC9, 2); g_cpu.C = 0;
label_9BCA:;
    /* $9BCA: 6D */ nes_instruction_boundary(0x9BCA, 4); { uint8_t m=nes_read(0x07AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9BCD:;
    /* $9BCD: AA */ nes_instruction_boundary(0x9BCD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9BCE:;
    /* $9BCE: BD */ nes_instruction_boundary(0x9BCE, 4); g_cpu.A = nes_read((0xBBE1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9BD1:;
    /* $9BD1: 20 */ nes_instruction_boundary(0x9BD1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD4:;
    /* $9BD4: A8 */ nes_instruction_boundary(0x9BD4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9BD5:;
    /* $9BD5: B9 */ nes_instruction_boundary(0x9BD5, 4); g_cpu.A = nes_read((0xBC01 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9BD8:;
    /* $9BD8: D0 */ nes_instruction_boundary(0x9BD8, 2); if (!g_cpu.Z) goto label_9BDD;
label_9BDA:;
    /* $9BDA: EE */ nes_instruction_boundary(0x9BDA, 6); { uint16_t a=0x07B0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BDD:;
    /* $9BDD: 60 */ nes_instruction_boundary(0x9BDD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC78_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC78_b30");
#endif
label_BC78:;
    /* $BC78: BA */ nes_instruction_boundary(0xBC78, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC79:;
    /* $BC79: BA */ nes_instruction_boundary(0xBC79, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC7A:;
    /* $BC7A: BA */ nes_instruction_boundary(0xBC7A, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC7B:;
    /* $BC7B: BA */ nes_instruction_boundary(0xBC7B, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC7C:;
    /* $BC7C: BA */ nes_instruction_boundary(0xBC7C, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC7D:;
    /* $BC7D: BA */ nes_instruction_boundary(0xBC7D, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC7E:;
    /* $BC7E: BA */ nes_instruction_boundary(0xBC7E, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC7F:;
    /* $BC7F: B8 */ nes_instruction_boundary(0xBC7F, 2); g_cpu.V = 0;
label_BC80:;
    /* $BC80: B8 */ nes_instruction_boundary(0xBC80, 2); g_cpu.V = 0;
label_BC81:;
    /* $BC81: B9 */ nes_instruction_boundary(0xBC81, 4); g_cpu.A = nes_read((0xBAB9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC84:;
    /* $BC84: BA */ nes_instruction_boundary(0xBC84, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC85:;
    /* $BC85: A9 */ nes_instruction_boundary(0xBC85, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_BC87:;
    /* $BC87: 8D */ nes_instruction_boundary(0xBC87, 4); nes_write(0x07D6, g_cpu.A);
label_BC8A:;
    /* $BC8A: 20 */ nes_instruction_boundary(0xBC8A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C8C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC08D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC8A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC8D:;
    /* $BC8D: 8D */ nes_instruction_boundary(0xBC8D, 4); nes_write(0x07D7, g_cpu.A);
label_BC90:;
    /* $BC90: 8E */ nes_instruction_boundary(0xBC90, 4); nes_write(0x07D8, g_cpu.X);
label_BC93:;
    /* $BC93: A9 */ nes_instruction_boundary(0xBC93, 2); g_cpu.A = 0xD6; FLAG_NZ(g_cpu.A);
label_BC95:;
    /* $BC95: A2 */ nes_instruction_boundary(0xBC95, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_BC97:;
    /* $BC97: 4C */ nes_instruction_boundary(0xBC97, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_9C78_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C78_b30");
#endif
label_9C78:;
    /* $9C78: AE */ nes_instruction_boundary(0x9C78, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9C7B:;
    /* $9C7B: BD */ nes_instruction_boundary(0x9C7B, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C7E:;
    /* $9C7E: 0A */ nes_instruction_boundary(0x9C7E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9C7F:;
    /* $9C7F: A8 */ nes_instruction_boundary(0x9C7F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9C80:;
    /* $9C80: 20 */ nes_instruction_boundary(0x9C80, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C82); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC84, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C80, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C83:;
    /* $9C83: 60 */ nes_instruction_boundary(0x9C83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9C36_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C36_b30");
#endif
label_9C36:;
    /* $9C36: EE */ nes_instruction_boundary(0x9C36, 6); { uint16_t a=0x624A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C39:;
    /* $9C39: A6 */ nes_instruction_boundary(0x9C39, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9C3B:;
    /* $9C3B: 4C */ nes_instruction_boundary(0x9C3B, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_9CE2_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CE2_b30");
#endif
label_9CE2:;
    /* $9CE2: AD */ nes_instruction_boundary(0x9CE2, 4); g_cpu.A = nes_read(0x07D1); FLAG_NZ(g_cpu.A);
label_9CE5:;
    /* $9CE5: 0A */ nes_instruction_boundary(0x9CE5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9CE6:;
    /* $9CE6: 0A */ nes_instruction_boundary(0x9CE6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9CE7:;
    /* $9CE7: 0A */ nes_instruction_boundary(0x9CE7, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9CE8:;
    /* $9CE8: 18 */ nes_instruction_boundary(0x9CE8, 2); g_cpu.C = 0;
label_9CE9:;
    /* $9CE9: 6D */ nes_instruction_boundary(0x9CE9, 4); { uint8_t m=nes_read(0x07AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9CEC:;
    /* $9CEC: AA */ nes_instruction_boundary(0x9CEC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9CED:;
    /* $9CED: AD */ nes_instruction_boundary(0x9CED, 4); g_cpu.A = nes_read(0x07B1); FLAG_NZ(g_cpu.A);
label_9CF0:;
    /* $9CF0: DD */ nes_instruction_boundary(0x9CF0, 4); { uint8_t m=nes_read((0xBCFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CF3:;
    /* $9CF3: D0 */ nes_instruction_boundary(0x9CF3, 2); if (!g_cpu.Z) goto label_9CFE;
label_9CF5:;
    /* $9CF5: EE */ nes_instruction_boundary(0x9CF5, 6); { uint16_t a=0x07AB; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9CF8:;
    /* $9CF8: BD */ nes_instruction_boundary(0x9CF8, 4); g_cpu.A = nes_read((0xBD17 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CFB:;
    /* $9CFB: 8D */ nes_instruction_boundary(0x9CFB, 4); nes_write(0x07AC, g_cpu.A);
label_9CFE:;
    /* $9CFE: 60 */ nes_instruction_boundary(0x9CFE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D58_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D58_b30");
#endif
label_9D58:;
    /* $9D58: AD */ nes_instruction_boundary(0x9D58, 4); g_cpu.A = nes_read(0x07B1); FLAG_NZ(g_cpu.A);
label_9D5B:;
    /* $9D5B: F0 */ nes_instruction_boundary(0x9D5B, 2); if (g_cpu.Z) goto label_9DB0;
label_9D5D:;
    /* $9D5D: C9 */ nes_instruction_boundary(0x9D5D, 2); { int r=g_cpu.A-0x1F; g_cpu.C=(g_cpu.A>=0x1F)?1:0; FLAG_NZ(r&0xFF); }
label_9D5F:;
    /* $9D5F: 10 */ nes_instruction_boundary(0x9D5F, 2); if (!g_cpu.N) goto label_9DB0;
label_9D61:;
    /* $9D61: CD */ nes_instruction_boundary(0x9D61, 4); { uint8_t m=nes_read(0x07B7); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D64:;
    /* $9D64: F0 */ nes_instruction_boundary(0x9D64, 2); if (g_cpu.Z) goto label_9DB0;
label_9D66:;
    /* $9D66: 8D */ nes_instruction_boundary(0x9D66, 4); nes_write(0x07B7, g_cpu.A);
label_9D69:;
    /* $9D69: AD */ nes_instruction_boundary(0x9D69, 4); g_cpu.A = nes_read(0x07B5); FLAG_NZ(g_cpu.A);
label_9D6C:;
    /* $9D6C: 18 */ nes_instruction_boundary(0x9D6C, 2); g_cpu.C = 0;
label_9D6D:;
    /* $9D6D: 69 */ nes_instruction_boundary(0x9D6D, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_9D6F:;
    /* $9D6F: AA */ nes_instruction_boundary(0x9D6F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9D70:;
    /* $9D70: AD */ nes_instruction_boundary(0x9D70, 4); g_cpu.A = nes_read(0x07B6); FLAG_NZ(g_cpu.A);
label_9D73:;
    /* $9D73: 18 */ nes_instruction_boundary(0x9D73, 2); g_cpu.C = 0;
label_9D74:;
    /* $9D74: 69 */ nes_instruction_boundary(0x9D74, 2); { uint16_t r = g_cpu.A + 0x06 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x06); g_cpu.A=r&0xFF; }
label_9D76:;
    /* $9D76: A8 */ nes_instruction_boundary(0x9D76, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9D77:;
    /* $9D77: 20 */ nes_instruction_boundary(0x9D77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC08D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D7A:;
    /* $9D7A: 85 */ nes_instruction_boundary(0x9D7A, 3); nes_write(0x02, g_cpu.A);
label_9D7C:;
    /* $9D7C: 8A */ nes_instruction_boundary(0x9D7C, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9D7D:;
    /* $9D7D: 09 */ nes_instruction_boundary(0x9D7D, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_9D7F:;
    /* $9D7F: 85 */ nes_instruction_boundary(0x9D7F, 3); nes_write(0x03, g_cpu.A);
label_9D81:;
    /* $9D81: A9 */ nes_instruction_boundary(0x9D81, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9D83:;
    /* $9D83: 85 */ nes_instruction_boundary(0x9D83, 3); nes_write(0x00, g_cpu.A);
label_9D85:;
    /* $9D85: A9 */ nes_instruction_boundary(0x9D85, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9D87:;
    /* $9D87: 85 */ nes_instruction_boundary(0x9D87, 3); nes_write(0x01, g_cpu.A);
label_9D89:;
    /* $9D89: 20 */ nes_instruction_boundary(0x9D89, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D8B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDB1, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D89, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D8C:;
    /* $9D8C: 20 */ nes_instruction_boundary(0x9D8C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D8F:;
    /* $9D8F: AD */ nes_instruction_boundary(0x9D8F, 4); g_cpu.A = nes_read(0x07B7); FLAG_NZ(g_cpu.A);
label_9D92:;
    /* $9D92: 4A */ nes_instruction_boundary(0x9D92, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9D93:;
    /* $9D93: B0 */ nes_instruction_boundary(0x9D93, 2); if (g_cpu.C) goto label_9D9E;
label_9D95:;
    /* $9D95: CE */ nes_instruction_boundary(0x9D95, 6); { uint16_t a=0x07B6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D98:;
    /* $9D98: CE */ nes_instruction_boundary(0x9D98, 6); { uint16_t a=0x07B6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D9B:;
    /* $9D9B: CE */ nes_instruction_boundary(0x9D9B, 6); { uint16_t a=0x07B6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D9E:;
    /* $9D9E: AD */ nes_instruction_boundary(0x9D9E, 4); g_cpu.A = nes_read(0x07B6); FLAG_NZ(g_cpu.A);
label_9DA1:;
    /* $9DA1: 10 */ nes_instruction_boundary(0x9DA1, 2); if (!g_cpu.N) goto label_9DB0;
label_9DA3:;
    /* $9DA3: CE */ nes_instruction_boundary(0x9DA3, 6); { uint16_t a=0x07B5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DA6:;
    /* $9DA6: AD */ nes_instruction_boundary(0x9DA6, 4); g_cpu.A = nes_read(0x07B5); FLAG_NZ(g_cpu.A);
label_9DA9:;
    /* $9DA9: 30 */ nes_instruction_boundary(0x9DA9, 2); if (g_cpu.N) goto label_9DB0;
label_9DAB:;
    /* $9DAB: A9 */ nes_instruction_boundary(0x9DAB, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_9DAD:;
    /* $9DAD: 8D */ nes_instruction_boundary(0x9DAD, 4); nes_write(0x07B6, g_cpu.A);
label_9DB0:;
    /* $9DB0: 60 */ nes_instruction_boundary(0x9DB0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9EEA_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EEA_b30");
#endif
label_9EEA:;
    /* $9EEA: BD */ nes_instruction_boundary(0x9EEA, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: 30 */ nes_instruction_boundary(0x9EED, 2); if (g_cpu.N) goto label_9F2A;
label_9EEF:;
    /* $9EEF: 20 */ nes_instruction_boundary(0x9EEF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EF1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF2B, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9EEF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9EF2:;
    /* $9EF2: 5E */ nes_instruction_boundary(0x9EF2, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9EF5:;
    /* $9EF5: 3E */ nes_instruction_boundary(0x9EF5, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: BD */ nes_instruction_boundary(0x9EF8, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EFB:;
    /* $9EFB: D0 */ nes_instruction_boundary(0x9EFB, 2); if (!g_cpu.Z) goto label_9F09;
label_9EFD:;
    /* $9EFD: BD */ nes_instruction_boundary(0x9EFD, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F00:;
    /* $9F00: C9 */ nes_instruction_boundary(0x9F00, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: B0 */ nes_instruction_boundary(0x9F02, 2); if (g_cpu.C) goto label_9F09;
label_9F04:;
    /* $9F04: 69 */ nes_instruction_boundary(0x9F04, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_9F06:;
    /* $9F06: 9D */ nes_instruction_boundary(0x9F06, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9F09:;
    /* $9F09: 20 */ nes_instruction_boundary(0x9F09, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1F0B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF2B, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9F09, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9F0C:;
    /* $9F0C: 5E */ nes_instruction_boundary(0x9F0C, 7); { uint16_t a=(0x6116 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9F0F:;
    /* $9F0F: 5E */ nes_instruction_boundary(0x9F0F, 7); { uint16_t a=(0x6104 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9F12:;
    /* $9F12: BD */ nes_instruction_boundary(0x9F12, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F15:;
    /* $9F15: 49 */ nes_instruction_boundary(0x9F15, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_9F17:;
    /* $9F17: 9D */ nes_instruction_boundary(0x9F17, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9F1A:;
    /* $9F1A: BD */ nes_instruction_boundary(0x9F1A, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F1D:;
    /* $9F1D: 49 */ nes_instruction_boundary(0x9F1D, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_9F1F:;
    /* $9F1F: 9D */ nes_instruction_boundary(0x9F1F, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9F22:;
    /* $9F22: FE */ nes_instruction_boundary(0x9F22, 7); { uint16_t a=(0x6104 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F25:;
    /* $9F25: D0 */ nes_instruction_boundary(0x9F25, 2); if (!g_cpu.Z) goto label_9F2A;
label_9F27:;
    /* $9F27: FE */ nes_instruction_boundary(0x9F27, 7); { uint16_t a=(0x6116 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2A:;
    /* $9F2A: 60 */ nes_instruction_boundary(0x9F2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D2F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D2F_b30");
#endif
label_9D2F:;
    /* $9D2F: AE */ nes_instruction_boundary(0x9D2F, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9D32:;
    /* $9D32: BD */ nes_instruction_boundary(0x9D32, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D35:;
    /* $9D35: C9 */ nes_instruction_boundary(0x9D35, 2); { int r=g_cpu.A-0x38; g_cpu.C=(g_cpu.A>=0x38)?1:0; FLAG_NZ(r&0xFF); }
label_9D37:;
    /* $9D37: 10 */ nes_instruction_boundary(0x9D37, 2); if (!g_cpu.N) goto label_9D4D;
label_9D39:;
    /* $9D39: A6 */ nes_instruction_boundary(0x9D39, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9D3B:;
    /* $9D3B: A9 */ nes_instruction_boundary(0x9D3B, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_9D3D:;
    /* $9D3D: 9D */ nes_instruction_boundary(0x9D3D, 5); nes_write((0x62D8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9D40:;
    /* $9D40: A9 */ nes_instruction_boundary(0x9D40, 2); g_cpu.A = 0x85; FLAG_NZ(g_cpu.A);
label_9D42:;
    /* $9D42: 9D */ nes_instruction_boundary(0x9D42, 5); nes_write((0x62EA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9D45:;
    /* $9D45: A9 */ nes_instruction_boundary(0x9D45, 2); g_cpu.A = 0x3A; FLAG_NZ(g_cpu.A);
label_9D47:;
    /* $9D47: 9D */ nes_instruction_boundary(0x9D47, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9D4A:;
    /* $9D4A: 4C */ nes_instruction_boundary(0x9D4A, 3); nes_cpu_instruction_boundary(0xBD56, 2); call_by_address_tail(0xBD56, 30); return;
label_9D4D:;
    /* $9D4D: BD */ nes_instruction_boundary(0x9D4D, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D50:;
    /* $9D50: C9 */ nes_instruction_boundary(0x9D50, 2); { int r=g_cpu.A-0x9A; g_cpu.C=(g_cpu.A>=0x9A)?1:0; FLAG_NZ(r&0xFF); }
label_9D52:;
    /* $9D52: 30 */ nes_instruction_boundary(0x9D52, 2); if (g_cpu.N) goto label_9D56;
label_9D54:;
    /* $9D54: 38 */ nes_instruction_boundary(0x9D54, 2); g_cpu.C = 1;
label_9D55:;
    /* $9D55: 60 */ nes_instruction_boundary(0x9D55, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D56:;
    /* $9D56: 18 */ nes_instruction_boundary(0x9D56, 2); g_cpu.C = 0;
label_9D57:;
    /* $9D57: 60 */ nes_instruction_boundary(0x9D57, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC84_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC84_b30");
#endif
label_BC84:;
    /* $BC84: BA */ nes_instruction_boundary(0xBC84, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BC85:;
    /* $BC85: A9 */ nes_instruction_boundary(0xBC85, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_BC87:;
    /* $BC87: 8D */ nes_instruction_boundary(0xBC87, 4); nes_write(0x07D6, g_cpu.A);
label_BC8A:;
    /* $BC8A: 20 */ nes_instruction_boundary(0xBC8A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C8C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC08D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC8A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC8D:;
    /* $BC8D: 8D */ nes_instruction_boundary(0xBC8D, 4); nes_write(0x07D7, g_cpu.A);
label_BC90:;
    /* $BC90: 8E */ nes_instruction_boundary(0xBC90, 4); nes_write(0x07D8, g_cpu.X);
label_BC93:;
    /* $BC93: A9 */ nes_instruction_boundary(0xBC93, 2); g_cpu.A = 0xD6; FLAG_NZ(g_cpu.A);
label_BC95:;
    /* $BC95: A2 */ nes_instruction_boundary(0xBC95, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_BC97:;
    /* $BC97: 4C */ nes_instruction_boundary(0xBC97, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_9C84_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C84_b30");
#endif
label_9C84:;
    /* $9C84: B9 */ nes_instruction_boundary(0x9C84, 4); g_cpu.A = nes_read((0xBC99 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C87:;
    /* $9C87: 18 */ nes_instruction_boundary(0x9C87, 2); g_cpu.C = 0;
label_9C88:;
    /* $9C88: 7D */ nes_instruction_boundary(0x9C88, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C8B:;
    /* $9C8B: 9D */ nes_instruction_boundary(0x9C8B, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9C8E:;
    /* $9C8E: C8 */ nes_instruction_boundary(0x9C8E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9C8F:;
    /* $9C8F: B9 */ nes_instruction_boundary(0x9C8F, 4); g_cpu.A = nes_read((0xBC99 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C92:;
    /* $9C92: 7D */ nes_instruction_boundary(0x9C92, 4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C95:;
    /* $9C95: 9D */ nes_instruction_boundary(0x9C95, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9C98:;
    /* $9C98: 60 */ nes_instruction_boundary(0x9C98, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD56_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD56_b30");
#endif
label_BD56:;
    /* $BD56: BD */ nes_instruction_boundary(0xBD56, 4); g_cpu.A = nes_read((0x3920 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD59:;
    /* $BD59: BD */ nes_instruction_boundary(0xBD59, 4); g_cpu.A = nes_read((0x4D20 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD5C:;
    /* $BD5C: BF */ nes_instruction_boundary(0xBD5C, 4); g_cpu.A = g_cpu.X = nes_read((0xFBAD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD5F:;
    /* $BD5F: 79 */ nes_instruction_boundary(0xBD5F, 4); { uint8_t m=nes_read((0x578D + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD62:;
    /* $BD62: 05 */ nes_instruction_boundary(0xBD62, 3); g_cpu.A |= nes_read(0x60); FLAG_NZ(g_cpu.A);
label_BD64:;
    /* $BD64: A5 */ nes_instruction_boundary(0xBD64, 3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_BD66:;
    /* $BD66: C9 */ nes_instruction_boundary(0xBD66, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_BD68:;
    /* $BD68: D0 */ nes_instruction_boundary(0xBD68, 2); if (!g_cpu.Z) goto label_BD6B;
label_BD6A:;
    /* $BD6A: 60 */ nes_instruction_boundary(0xBD6A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BD6B:;
    /* $BD6B: A9 */ nes_instruction_boundary(0xBD6B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BD6D:;
    /* $BD6D: 85 */ nes_instruction_boundary(0xBD6D, 3); nes_write(0xF7, g_cpu.A);
label_BD6F:;
    /* $BD6F: 85 */ nes_instruction_boundary(0xBD6F, 3); nes_write(0x02, g_cpu.A);
label_BD71:;
    /* $BD71: 20 */ nes_instruction_boundary(0xBD71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDFE, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD74:;
    /* $BD74: A9 */ nes_instruction_boundary(0xBD74, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_BD76:;
    /* $BD76: A4 */ nes_instruction_boundary(0xBD76, 3); g_cpu.Y = nes_read(0xF4); FLAG_NZ(g_cpu.Y);
label_BD78:;
    /* $BD78: F0 */ nes_instruction_boundary(0xBD78, 2); if (g_cpu.Z) goto label_BD7C;
label_BD7A:;
    /* $BD7A: A9 */ nes_instruction_boundary(0xBD7A, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_BD7C:;
    /* $BD7C: 8D */ nes_instruction_boundary(0xBD7C, 4); nes_write(0x0528, g_cpu.A);
label_BD7F:;
    /* $BD7F: A9 */ nes_instruction_boundary(0xBD7F, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BD81:;
    /* $BD81: 8D */ nes_instruction_boundary(0xBD81, 4); nes_write(0x055F, g_cpu.A);
label_BD84:;
    /* $BD84: A9 */ nes_instruction_boundary(0xBD84, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_BD86:;
    /* $BD86: 8D */ nes_instruction_boundary(0xBD86, 4); nes_write(0x0562, g_cpu.A);
label_BD89:;
    /* $BD89: A9 */ nes_instruction_boundary(0xBD89, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BD8B:;
    /* $BD8B: 8D */ nes_instruction_boundary(0xBD8B, 4); nes_write(0x0563, g_cpu.A);
label_BD8E:;
    /* $BD8E: A9 */ nes_instruction_boundary(0xBD8E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BD90:;
    /* $BD90: 8D */ nes_instruction_boundary(0xBD90, 4); nes_write(0x0564, g_cpu.A);
label_BD93:;
    /* $BD93: A9 */ nes_instruction_boundary(0xBD93, 2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_BD95:;
    /* $BD95: 8D */ nes_instruction_boundary(0xBD95, 4); nes_write(0x0565, g_cpu.A);
label_BD98:;
    /* $BD98: A9 */ nes_instruction_boundary(0xBD98, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_BD9A:;
    /* $BD9A: 8D */ nes_instruction_boundary(0xBD9A, 4); nes_write(0x79FB, g_cpu.A);
label_BD9D:;
    /* $BD9D: 4C */ nes_instruction_boundary(0xBD9D, 3); nes_cpu_instruction_boundary(0xBDB6, 2); call_by_address_tail(0xBDB6, 30); return;
}

void func_9D56_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D56_b30");
#endif
label_9D56:;
    /* $9D56: 18 */ nes_instruction_boundary(0x9D56, 2); g_cpu.C = 0;
label_9D57:;
    /* $9D57: 60 */ nes_instruction_boundary(0x9D57, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DB1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DB1_b30");
#endif
label_9DB1:;
    /* $9DB1: AD */ nes_instruction_boundary(0x9DB1, 4); g_cpu.A = nes_read(0x07B7); FLAG_NZ(g_cpu.A);
label_9DB4:;
    /* $9DB4: 4A */ nes_instruction_boundary(0x9DB4, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9DB5:;
    /* $9DB5: 90 */ nes_instruction_boundary(0x9DB5, 2); if (!g_cpu.C) goto label_9DC0;
label_9DB7:;
    /* $9DB7: A9 */ nes_instruction_boundary(0x9DB7, 2); g_cpu.A = 0xC9; FLAG_NZ(g_cpu.A);
label_9DB9:;
    /* $9DB9: 85 */ nes_instruction_boundary(0x9DB9, 3); nes_write(0x16, g_cpu.A);
label_9DBB:;
    /* $9DBB: A9 */ nes_instruction_boundary(0x9DBB, 2); g_cpu.A = 0xBD; FLAG_NZ(g_cpu.A);
label_9DBD:;
    /* $9DBD: 85 */ nes_instruction_boundary(0x9DBD, 3); nes_write(0x17, g_cpu.A);
label_9DBF:;
    /* $9DBF: 60 */ nes_instruction_boundary(0x9DBF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9DC0:;
    /* $9DC0: A9 */ nes_instruction_boundary(0x9DC0, 2); g_cpu.A = 0xCC; FLAG_NZ(g_cpu.A);
label_9DC2:;
    /* $9DC2: 85 */ nes_instruction_boundary(0x9DC2, 3); nes_write(0x16, g_cpu.A);
label_9DC4:;
    /* $9DC4: A9 */ nes_instruction_boundary(0x9DC4, 2); g_cpu.A = 0xBD; FLAG_NZ(g_cpu.A);
label_9DC6:;
    /* $9DC6: 85 */ nes_instruction_boundary(0x9DC6, 3); nes_write(0x17, g_cpu.A);
label_9DC8:;
    /* $9DC8: 60 */ nes_instruction_boundary(0x9DC8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DE2_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DE2_b30");
#endif
label_9DE2:;
    /* $9DE2: AE */ nes_instruction_boundary(0x9DE2, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9DE5:;
    /* $9DE5: B9 */ nes_instruction_boundary(0x9DE5, 4); g_cpu.A = nes_read((0xBE01 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DE8:;
    /* $9DE8: 9D */ nes_instruction_boundary(0x9DE8, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9DEB:;
    /* $9DEB: C8 */ nes_instruction_boundary(0x9DEB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DEC:;
    /* $9DEC: B9 */ nes_instruction_boundary(0x9DEC, 4); g_cpu.A = nes_read((0xBE01 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DEF:;
    /* $9DEF: 9D */ nes_instruction_boundary(0x9DEF, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9DF2:;
    /* $9DF2: 88 */ nes_instruction_boundary(0x9DF2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DF3:;
    /* $9DF3: B9 */ nes_instruction_boundary(0x9DF3, 4); g_cpu.A = nes_read((0xBE31 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DF6:;
    /* $9DF6: 9D */ nes_instruction_boundary(0x9DF6, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9DF9:;
    /* $9DF9: C8 */ nes_instruction_boundary(0x9DF9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DFA:;
    /* $9DFA: B9 */ nes_instruction_boundary(0x9DFA, 4); g_cpu.A = nes_read((0xBE31 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DFD:;
    /* $9DFD: 9D */ nes_instruction_boundary(0x9DFD, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9E00:;
    /* $9E00: 60 */ nes_instruction_boundary(0x9E00, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80FE_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80FE_b30");
#endif
label_80FE:;
    /* $80FE: 55 */ nes_instruction_boundary(0x80FE, 4); g_cpu.A ^= nes_read((0xD6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8100:;
    /* $8100: CA */ nes_instruction_boundary(0x8100, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8101:;
    /* $8101: D0 */ nes_instruction_boundary(0x8101, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00F4), 30); return; }
label_8103:;
    /* $8103: 60 */ nes_instruction_boundary(0x8103, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEC7_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC7_b30");
#endif
label_BEC7:;
    /* $BEC7: 79 */ nes_instruction_boundary(0xBEC7, 4); { uint8_t m=nes_read((0xF310 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BECA:;
    /* $BECA: 60 */ nes_instruction_boundary(0xBECA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9EC7_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC7_b30");
#endif
label_9EC7:;
    /* $9EC7: A5 */ nes_instruction_boundary(0x9EC7, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9EC9:;
    /* $9EC9: A4 */ nes_instruction_boundary(0x9EC9, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_9ECB:;
    /* $9ECB: 99 */ nes_instruction_boundary(0x9ECB, 5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9ECE:;
    /* $9ECE: 99 */ nes_instruction_boundary(0x9ECE, 5); nes_write((0x6248 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9ED1:;
    /* $9ED1: 60 */ nes_instruction_boundary(0x9ED1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF2B_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF2B_b30");
#endif
label_BF2B:;
    /* $BF2B: BF */ nes_instruction_boundary(0xBF2B, 4); g_cpu.A = g_cpu.X = nes_read((0x0185 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BF2E:;
    /* $BF2E: 60 */ nes_instruction_boundary(0xBF2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9F2B_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F2B_b30");
#endif
label_9F2B:;
    /* $9F2B: A9 */ nes_instruction_boundary(0x9F2B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9F2D:;
    /* $9F2D: 38 */ nes_instruction_boundary(0x9F2D, 2); g_cpu.C = 1;
label_9F2E:;
    /* $9F2E: FD */ nes_instruction_boundary(0x9F2E, 4); { uint8_t m=nes_read((0x60E0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F31:;
    /* $9F31: 9D */ nes_instruction_boundary(0x9F31, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9F34:;
    /* $9F34: A9 */ nes_instruction_boundary(0x9F34, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9F36:;
    /* $9F36: FD */ nes_instruction_boundary(0x9F36, 4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F39:;
    /* $9F39: 9D */ nes_instruction_boundary(0x9F39, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9F3C:;
    /* $9F3C: 60 */ nes_instruction_boundary(0x9F3C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8105_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b30");
#endif
label_8105:;
    /* $8105: 82 */ nes_instruction_boundary(0x8105, 2); /* NOP */
label_8107:;
    /* $8107: A2 */ nes_instruction_boundary(0x8107, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_8109:;
    /* $8109: 8E */ nes_instruction_boundary(0x8109, 4); nes_write(0x0042, g_cpu.X);
label_810C:;
    /* $810C: A2 */ nes_instruction_boundary(0x810C, 2); g_cpu.X = 0x58; FLAG_NZ(g_cpu.X);
label_810E:;
    /* $810E: 8E */ nes_instruction_boundary(0x810E, 4); nes_write(0x0043, g_cpu.X);
label_8111:;
    /* $8111: A2 */ nes_instruction_boundary(0x8111, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8113:;
    /* $8113: 8E */ nes_instruction_boundary(0x8113, 4); nes_write(0x0044, g_cpu.X);
label_8116:;
    /* $8116: A2 */ nes_instruction_boundary(0x8116, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8118:;
    /* $8118: 8E */ nes_instruction_boundary(0x8118, 4); nes_write(0x0045, g_cpu.X);
label_811B:;
    /* $811B: A2 */ nes_instruction_boundary(0x811B, 2); g_cpu.X = 0x4D; FLAG_NZ(g_cpu.X);
label_811D:;
    /* $811D: 8E */ nes_instruction_boundary(0x811D, 4); nes_write(0x0046, g_cpu.X);
label_8120:;
    /* $8120: E8 */ nes_instruction_boundary(0x8120, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8121:;
    /* $8121: 8E */ nes_instruction_boundary(0x8121, 4); nes_write(0x0047, g_cpu.X);
label_8124:;
    /* $8124: A9 */ nes_instruction_boundary(0x8124, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 8D */ nes_instruction_boundary(0x8126, 4); nes_write(0x0180, g_cpu.A);
label_8129:;
    /* $8129: 20 */ nes_instruction_boundary(0x8129, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x012B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA1C9, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8129, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_812C:;
    /* $812C: A9 */ nes_instruction_boundary(0x812C, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_812E:;
    /* $812E: 0D */ nes_instruction_boundary(0x812E, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8131:;
    /* $8131: 8D */ nes_instruction_boundary(0x8131, 4); nes_write(0x0036, g_cpu.A);
label_8134:;
    /* $8134: A9 */ nes_instruction_boundary(0x8134, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 8D */ nes_instruction_boundary(0x8136, 4); nes_write(0x01A2, g_cpu.A);
label_8139:;
    /* $8139: 20 */ nes_instruction_boundary(0x8139, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC086, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8139, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813C:;
    /* $813C: 60 */ nes_instruction_boundary(0x813C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C63_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C63_b30");
#endif
label_8C63:;
    /* $8C63: 31 */ nes_instruction_boundary(0x8C63, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C65:;
    /* $8C65: A9 */ nes_instruction_boundary(0x8C65, 2); g_cpu.A = 0x27; FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: A0 */ nes_instruction_boundary(0x8C67, 2); g_cpu.Y = 0xB2; FLAG_NZ(g_cpu.Y);
label_8C69:;
    /* $8C69: 20 */ nes_instruction_boundary(0x8C69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C6C:;
    /* $8C6C: A6 */ nes_instruction_boundary(0x8C6C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C6E:;
    /* $8C6E: A6 */ nes_instruction_boundary(0x8C6E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C70:;
    /* $8C70: A9 */ nes_instruction_boundary(0x8C70, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_8C72:;
    /* $8C72: 8D */ nes_instruction_boundary(0x8C72, 4); nes_write(0x6031, g_cpu.A);
label_8C75:;
    /* $8C75: A9 */ nes_instruction_boundary(0x8C75, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_8C77:;
    /* $8C77: A0 */ nes_instruction_boundary(0x8C77, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_8C79:;
    /* $8C79: 4C */ nes_instruction_boundary(0x8C79, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A261_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b30");
#endif
label_A261:;
    /* $A261: 7D */ nes_instruction_boundary(0xA261, 4); { uint8_t m=nes_read((0x3599 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A264:;
    /* $A264: 54 */ nes_instruction_boundary(0xA264, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A266:;
    /* $A266: 74 */ nes_instruction_boundary(0xA266, 4); (void)nes_read((0x74 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A268:;
    /* $A268: 74 */ nes_instruction_boundary(0xA268, 4); (void)nes_read((0x17 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A26A:;
    /* $A26A: 60 */ nes_instruction_boundary(0xA26A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D61_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b30");
#endif
label_8D61:;
    /* $8D61: C0 */ nes_instruction_boundary(0x8D61, 2); { int r=g_cpu.Y-0xA6; g_cpu.C=(g_cpu.Y>=0xA6)?1:0; FLAG_NZ(r&0xFF); }
label_8D63:;
    /* $8D63: 6E */ nes_instruction_boundary(0x8D63, 6); { uint16_t a=0x6EA6; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D66:;
    /* $8D66: A9 */ nes_instruction_boundary(0x8D66, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_8D68:;
    /* $8D68: 8D */ nes_instruction_boundary(0x8D68, 4); nes_write(0x6031, g_cpu.A);
label_8D6B:;
    /* $8D6B: A9 */ nes_instruction_boundary(0x8D6B, 2); g_cpu.A = 0xAD; FLAG_NZ(g_cpu.A);
label_8D6D:;
    /* $8D6D: A0 */ nes_instruction_boundary(0x8D6D, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_8D6F:;
    /* $8D6F: 4C */ nes_instruction_boundary(0x8D6F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8D63_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b30");
#endif
label_8D63:;
    /* $8D63: 6E */ nes_instruction_boundary(0x8D63, 6); { uint16_t a=0x6EA6; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D66:;
    /* $8D66: A9 */ nes_instruction_boundary(0x8D66, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_8D68:;
    /* $8D68: 8D */ nes_instruction_boundary(0x8D68, 4); nes_write(0x6031, g_cpu.A);
label_8D6B:;
    /* $8D6B: A9 */ nes_instruction_boundary(0x8D6B, 2); g_cpu.A = 0xAD; FLAG_NZ(g_cpu.A);
label_8D6D:;
    /* $8D6D: A0 */ nes_instruction_boundary(0x8D6D, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_8D6F:;
    /* $8D6F: 4C */ nes_instruction_boundary(0x8D6F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8DAD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b30");
#endif
label_8DAD:;
    /* $8DAD: A7 */ nes_instruction_boundary(0x8DAD, 3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_8DAF:;
    /* $8DAF: A2 */ nes_instruction_boundary(0x8DAF, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_8DB1:;
    /* $8DB1: A9 */ nes_instruction_boundary(0x8DB1, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 8D */ nes_instruction_boundary(0x8DB3, 4); nes_write(0x6031, g_cpu.A);
label_8DB6:;
    /* $8DB6: A9 */ nes_instruction_boundary(0x8DB6, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8DB8:;
    /* $8DB8: A0 */ nes_instruction_boundary(0x8DB8, 2); g_cpu.Y = 0xB2; FLAG_NZ(g_cpu.Y);
label_8DBA:;
    /* $8DBA: 20 */ nes_instruction_boundary(0x8DBA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DBD:;
    /* $8DBD: A6 */ nes_instruction_boundary(0x8DBD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8DBF:;
    /* $8DBF: A9 */ nes_instruction_boundary(0x8DBF, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_8DC1:;
    /* $8DC1: 8D */ nes_instruction_boundary(0x8DC1, 4); nes_write(0x6031, g_cpu.A);
label_8DC4:;
    /* $8DC4: A9 */ nes_instruction_boundary(0x8DC4, 2); g_cpu.A = 0xF2; FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: A0 */ nes_instruction_boundary(0x8DC6, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_8DC8:;
    /* $8DC8: 4C */ nes_instruction_boundary(0x8DC8, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8253_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8253_b30");
#endif
label_8253:;
    /* $8253: C8 */ nes_instruction_boundary(0x8253, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: 68 */ nes_instruction_boundary(0x8254, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8255:;
    /* $8255: EE */ nes_instruction_boundary(0x8255, 6); { uint16_t a=0x07CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8258:;
    /* $8258: AD */ nes_instruction_boundary(0x8258, 4); g_cpu.A = nes_read(0x07CE); FLAG_NZ(g_cpu.A);
label_825B:;
    /* $825B: C9 */ nes_instruction_boundary(0x825B, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_825D:;
    /* $825D: 90 */ nes_instruction_boundary(0x825D, 2); if (!g_cpu.C) goto label_8264;
label_825F:;
    /* $825F: E9 */ nes_instruction_boundary(0x825F, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8261:;
    /* $8261: EE */ nes_instruction_boundary(0x8261, 6); { uint16_t a=0x07CD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8264:;
    /* $8264: 8D */ nes_instruction_boundary(0x8264, 4); nes_write(0x07CE, g_cpu.A);
label_8267:;
    /* $8267: AD */ nes_instruction_boundary(0x8267, 4); g_cpu.A = nes_read(0x07CD); FLAG_NZ(g_cpu.A);
label_826A:;
    /* $826A: 0A */ nes_instruction_boundary(0x826A, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_826B:;
    /* $826B: AA */ nes_instruction_boundary(0x826B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_826C:;
    /* $826C: BD */ nes_instruction_boundary(0x826C, 4); g_cpu.A = nes_read((0xA2AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_826F:;
    /* $826F: 8D */ nes_instruction_boundary(0x826F, 4); nes_write(0x07CA, g_cpu.A);
label_8272:;
    /* $8272: BD */ nes_instruction_boundary(0x8272, 4); g_cpu.A = nes_read((0xA2AF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8275:;
    /* $8275: 8D */ nes_instruction_boundary(0x8275, 4); nes_write(0x07CB, g_cpu.A);
label_8278:;
    /* $8278: 20 */ nes_instruction_boundary(0x8278, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA297, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8278, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_827B:;
    /* $827B: AD */ nes_instruction_boundary(0x827B, 4); g_cpu.A = nes_read(0x07CE); FLAG_NZ(g_cpu.A);
label_827E:;
    /* $827E: 0A */ nes_instruction_boundary(0x827E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_827F:;
    /* $827F: AA */ nes_instruction_boundary(0x827F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8280:;
    /* $8280: BD */ nes_instruction_boundary(0x8280, 4); g_cpu.A = nes_read((0xA2AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8283:;
    /* $8283: 8D */ nes_instruction_boundary(0x8283, 4); nes_write(0x07CA, g_cpu.A);
label_8286:;
    /* $8286: BD */ nes_instruction_boundary(0x8286, 4); g_cpu.A = nes_read((0xA2AF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8289:;
    /* $8289: 8D */ nes_instruction_boundary(0x8289, 4); nes_write(0x07CB, g_cpu.A);
label_828C:;
    /* $828C: 20 */ nes_instruction_boundary(0x828C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x028E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A6, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x828C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_828F:;
    /* $828F: 60 */ nes_instruction_boundary(0x828F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_81C9_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81C9_b30");
#endif
label_81C9:;
    /* $81C9: A9 */ nes_instruction_boundary(0x81C9, 2); g_cpu.A = 0xC2; FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: 85 */ nes_instruction_boundary(0x81CB, 3); nes_write(0x16, g_cpu.A);
label_81CD:;
    /* $81CD: A9 */ nes_instruction_boundary(0x81CD, 2); g_cpu.A = 0xA2; FLAG_NZ(g_cpu.A);
label_81CF:;
    /* $81CF: 85 */ nes_instruction_boundary(0x81CF, 3); nes_write(0x17, g_cpu.A);
label_81D1:;
    /* $81D1: A9 */ nes_instruction_boundary(0x81D1, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_81D3:;
    /* $81D3: 85 */ nes_instruction_boundary(0x81D3, 3); nes_write(0x18, g_cpu.A);
label_81D5:;
    /* $81D5: A9 */ nes_instruction_boundary(0x81D5, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_81D7:;
    /* $81D7: 85 */ nes_instruction_boundary(0x81D7, 3); nes_write(0x19, g_cpu.A);
label_81D9:;
    /* $81D9: 20 */ nes_instruction_boundary(0x81D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81DC:;
    /* $81DC: 20 */ nes_instruction_boundary(0x81DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DE); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 30)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81DF:;
    /* $81DF: 40 */ nes_instruction_boundary(0x81DF, 6); /* RTI */ g_rti_source = 0x81DF; g_rti_bank = 30; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A539_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A539_b30");
#endif
label_A539:;
    /* $A539: A4 */ nes_instruction_boundary(0xA539, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A53B:;
    /* $A53B: B9 */ nes_instruction_boundary(0xA53B, 4); g_cpu.A = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53E:;
    /* $A53E: 18 */ nes_instruction_boundary(0xA53E, 2); g_cpu.C = 0;
label_A53F:;
    /* $A53F: 69 */ nes_instruction_boundary(0xA53F, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A541:;
    /* $A541: 99 */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: 29 */ nes_instruction_boundary(0xA544, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: F0 */ nes_instruction_boundary(0xA546, 2); if (g_cpu.Z) goto label_A54B;
label_A548:;
    /* $A548: 4C */ nes_instruction_boundary(0xA548, 3); nes_cpu_instruction_boundary(0xA59E, 2); call_by_address_tail(0xA59E, 30); return;
label_A54B:;
    /* $A54B: A9 */ nes_instruction_boundary(0xA54B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A54D:;
    /* $A54D: 99 */ nes_instruction_boundary(0xA54D, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A550:;
    /* $A550: B9 */ nes_instruction_boundary(0xA550, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A553:;
    /* $A553: AA */ nes_instruction_boundary(0xA553, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A554:;
    /* $A554: BD */ nes_instruction_boundary(0xA554, 4); g_cpu.A = nes_read((0xA5B7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A557:;
    /* $A557: 8D */ nes_instruction_boundary(0xA557, 4); nes_write(0x07E4, g_cpu.A);
label_A55A:;
    /* $A55A: B9 */ nes_instruction_boundary(0xA55A, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A55D:;
    /* $A55D: CD */ nes_instruction_boundary(0xA55D, 4); { uint8_t m=nes_read(0x07E4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A560:;
    /* $A560: F0 */ nes_instruction_boundary(0xA560, 2); if (g_cpu.Z) goto label_A59F;
label_A562:;
    /* $A562: A9 */ nes_instruction_boundary(0xA562, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A564:;
    /* $A564: 8D */ nes_instruction_boundary(0xA564, 4); nes_write(0x07D6, g_cpu.A);
label_A567:;
    /* $A567: A4 */ nes_instruction_boundary(0xA567, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A569:;
    /* $A569: B9 */ nes_instruction_boundary(0xA569, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56C:;
    /* $A56C: AA */ nes_instruction_boundary(0xA56C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A56D:;
    /* $A56D: BD */ nes_instruction_boundary(0xA56D, 4); g_cpu.A = nes_read((0xA67C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A570:;
    /* $A570: 8D */ nes_instruction_boundary(0xA570, 4); nes_write(0x07D7, g_cpu.A);
label_A573:;
    /* $A573: BD */ nes_instruction_boundary(0xA573, 4); g_cpu.A = nes_read((0xA6AC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A576:;
    /* $A576: 8D */ nes_instruction_boundary(0xA576, 4); nes_write(0x07D8, g_cpu.A);
label_A579:;
    /* $A579: A9 */ nes_instruction_boundary(0xA579, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A57B:;
    /* $A57B: 8D */ nes_instruction_boundary(0xA57B, 4); nes_write(0x07D9, g_cpu.A);
label_A57E:;
    /* $A57E: 8D */ nes_instruction_boundary(0xA57E, 4); nes_write(0x07DA, g_cpu.A);
label_A581:;
    /* $A581: AD */ nes_instruction_boundary(0xA581, 4); g_cpu.A = nes_read(0x07DB); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: 18 */ nes_instruction_boundary(0xA584, 2); g_cpu.C = 0;
label_A585:;
    /* $A585: 69 */ nes_instruction_boundary(0xA585, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A587:;
    /* $A587: 8D */ nes_instruction_boundary(0xA587, 4); nes_write(0x07DB, g_cpu.A);
label_A58A:;
    /* $A58A: AD */ nes_instruction_boundary(0xA58A, 4); g_cpu.A = nes_read(0x07DC); FLAG_NZ(g_cpu.A);
label_A58D:;
    /* $A58D: 69 */ nes_instruction_boundary(0xA58D, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A58F:;
    /* $A58F: 8D */ nes_instruction_boundary(0xA58F, 4); nes_write(0x07DC, g_cpu.A);
label_A592:;
    /* $A592: A9 */ nes_instruction_boundary(0xA592, 2); g_cpu.A = 0xD6; FLAG_NZ(g_cpu.A);
label_A594:;
    /* $A594: A2 */ nes_instruction_boundary(0xA594, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A596:;
    /* $A596: 20 */ nes_instruction_boundary(0xA596, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0598); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA596, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A599:;
    /* $A599: A6 */ nes_instruction_boundary(0xA599, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A59B:;
    /* $A59B: FE */ nes_instruction_boundary(0xA59B, 7); { uint16_t a=(0x61DC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A59E:;
    /* $A59E: 60 */ nes_instruction_boundary(0xA59E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A59F:;
    /* $A59F: A6 */ nes_instruction_boundary(0xA59F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5A1:;
    /* $A5A1: FE */ nes_instruction_boundary(0xA5A1, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5A4:;
    /* $A5A4: 60 */ nes_instruction_boundary(0xA5A4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4C3_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A560;
        case 2: goto label_A59E;
    }
label_A4C3:;
    /* $A4C3: BD */ nes_instruction_boundary(0xA4C3, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4C6:;
    /* $A4C6: C9 */ nes_instruction_boundary(0xA4C6, 2); { int r=g_cpu.A-0x6B; g_cpu.C=(g_cpu.A>=0x6B)?1:0; FLAG_NZ(r&0xFF); }
label_A4C8:;
    /* $A4C8: D0 */ nes_instruction_boundary(0xA4C8, 2); if (!g_cpu.Z) goto label_A4D8;
label_A4CA:;
    /* $A4CA: A5 */ nes_instruction_boundary(0xA4CA, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4CC:;
    /* $A4CC: 18 */ nes_instruction_boundary(0xA4CC, 2); g_cpu.C = 0;
label_A4CD:;
    /* $A4CD: 69 */ nes_instruction_boundary(0xA4CD, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A4CF:;
    /* $A4CF: 85 */ nes_instruction_boundary(0xA4CF, 3); nes_write(0x00, g_cpu.A);
label_A4D1:;
    /* $A4D1: C9 */ nes_instruction_boundary(0xA4D1, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A4D3:;
    /* $A4D3: 90 */ nes_instruction_boundary(0xA4D3, 2); if (!g_cpu.C) goto label_A4D8;
label_A4D5:;
    /* $A4D5: 4C */ nes_instruction_boundary(0xA4D5, 3); nes_cpu_instruction_boundary(0xA539, 2); call_by_address_tail(0xA539, 30); return;
label_A4D8:;
    /* $A4D8: E0 */ nes_instruction_boundary(0xA4D8, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A4DA:;
    /* $A4DA: F0 */ nes_instruction_boundary(0xA4DA, 2); if (g_cpu.Z) goto label_A4E0;
label_A4DC:;
    /* $A4DC: CA */ nes_instruction_boundary(0xA4DC, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4DD:;
    /* $A4DD: 4C */ nes_instruction_boundary(0xA4DD, 3); nes_instruction_boundary(0xA4C3, 2);
    goto label_A4C3;
label_A4E0:;
    /* $A4E0: A6 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A4E2:;
    /* $A4E2: BD */ nes_instruction_boundary(0xA4E2, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4E5:;
    /* $A4E5: D0 */ nes_instruction_boundary(0xA4E5, 2); if (!g_cpu.Z) goto label_A4F1;
label_A4E7:;
    /* $A4E7: A9 */ nes_instruction_boundary(0xA4E7, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A4E9:;
    /* $A4E9: 20 */ nes_instruction_boundary(0xA4E9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04EB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4E9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4EC:;
    /* $A4EC: 9D */ nes_instruction_boundary(0xA4EC, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4EF:;
    /* $A4EF: F0 */ nes_instruction_boundary(0xA4EF, 2); if (g_cpu.Z) goto label_A4F6;
label_A4F1:;
    /* $A4F1: DE */ nes_instruction_boundary(0xA4F1, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4F4:;
    /* $A4F4: F0 */ nes_instruction_boundary(0xA4F4, 2); if (g_cpu.Z) goto label_A4F9;
label_A4F6:;
    /* $A4F6: 4C */ nes_instruction_boundary(0xA4F6, 3); nes_cpu_instruction_boundary(0xA539, 2); call_by_address_tail(0xA539, 30); return;
label_A4F9:;
    /* $A4F9: A9 */ nes_instruction_boundary(0xA4F9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A4FB:;
    /* $A4FB: 9D */ nes_instruction_boundary(0xA4FB, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4FE:;
    /* $A4FE: A9 */ nes_instruction_boundary(0xA4FE, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A500:;
    /* $A500: 20 */ nes_instruction_boundary(0xA500, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0502); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA500, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A503:;
    /* $A503: A0 */ nes_instruction_boundary(0xA503, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A505:;
    /* $A505: AA */ nes_instruction_boundary(0xA505, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A506:;
    /* $A506: BD */ nes_instruction_boundary(0xA506, 4); g_cpu.A = nes_read((0xA5A5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A509:;
    /* $A509: 10 */ nes_instruction_boundary(0xA509, 2); if (!g_cpu.N) goto label_A50C;
label_A50B:;
    /* $A50B: 88 */ nes_instruction_boundary(0xA50B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A50C:;
    /* $A50C: A6 */ nes_instruction_boundary(0xA50C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A50E:;
    /* $A50E: 75 */ nes_instruction_boundary(0xA50E, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A510:;
    /* $A510: 48 */ nes_instruction_boundary(0xA510, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A511:;
    /* $A511: 98 */ nes_instruction_boundary(0xA511, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A512:;
    /* $A512: 75 */ nes_instruction_boundary(0xA512, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A514:;
    /* $A514: 8D */ nes_instruction_boundary(0xA514, 4); nes_write(0x602B, g_cpu.A);
label_A517:;
    /* $A517: A9 */ nes_instruction_boundary(0xA517, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A519:;
    /* $A519: 20 */ nes_instruction_boundary(0xA519, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA519, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51C:;
    /* $A51C: A0 */ nes_instruction_boundary(0xA51C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A51E:;
    /* $A51E: AA */ nes_instruction_boundary(0xA51E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A51F:;
    /* $A51F: BD */ nes_instruction_boundary(0xA51F, 4); g_cpu.A = nes_read((0xA5AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A522:;
    /* $A522: 10 */ nes_instruction_boundary(0xA522, 2); if (!g_cpu.N) goto label_A525;
label_A524:;
    /* $A524: 88 */ nes_instruction_boundary(0xA524, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A525:;
    /* $A525: A6 */ nes_instruction_boundary(0xA525, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A527:;
    /* $A527: 75 */ nes_instruction_boundary(0xA527, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A529:;
    /* $A529: 48 */ nes_instruction_boundary(0xA529, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A52A:;
    /* $A52A: 98 */ nes_instruction_boundary(0xA52A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A52B:;
    /* $A52B: 75 */ nes_instruction_boundary(0xA52B, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A52D:;
    /* $A52D: 8D */ nes_instruction_boundary(0xA52D, 4); nes_write(0x602C, g_cpu.A);
label_A530:;
    /* $A530: 68 */ nes_instruction_boundary(0xA530, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A531:;
    /* $A531: A8 */ nes_instruction_boundary(0xA531, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A532:;
    /* $A532: 68 */ nes_instruction_boundary(0xA532, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A533:;
    /* $A533: AA */ nes_instruction_boundary(0xA533, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: A9 */ nes_instruction_boundary(0xA534, 2); g_cpu.A = 0x6B; FLAG_NZ(g_cpu.A);
label_A536:;
    /* $A536: 20 */ nes_instruction_boundary(0xA536, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0538); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCB78, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA536, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A539:;
    /* $A539: A4 */ nes_instruction_boundary(0xA539, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A53B:;
    /* $A53B: B9 */ nes_instruction_boundary(0xA53B, 4); g_cpu.A = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53E:;
    /* $A53E: 18 */ nes_instruction_boundary(0xA53E, 2); g_cpu.C = 0;
label_A53F:;
    /* $A53F: 69 */ nes_instruction_boundary(0xA53F, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A541:;
    /* $A541: 99 */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: 29 */ nes_instruction_boundary(0xA544, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: F0 */ nes_instruction_boundary(0xA546, 2); if (g_cpu.Z) goto label_A54B;
label_A548:;
    /* $A548: 4C */ nes_instruction_boundary(0xA548, 3); nes_cpu_instruction_boundary(0xA59E, 2); call_by_address_tail(0xA59E, 30); return;
label_A54B:;
    /* $A54B: A9 */ nes_instruction_boundary(0xA54B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A54D:;
    /* $A54D: 99 */ nes_instruction_boundary(0xA54D, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A550:;
    /* $A550: B9 */ nes_instruction_boundary(0xA550, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A553:;
    /* $A553: AA */ nes_instruction_boundary(0xA553, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A554:;
    /* $A554: BD */ nes_instruction_boundary(0xA554, 4); g_cpu.A = nes_read((0xA5B7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A557:;
    /* $A557: 8D */ nes_instruction_boundary(0xA557, 4); nes_write(0x07E4, g_cpu.A);
label_A55A:;
    /* $A55A: B9 */ nes_instruction_boundary(0xA55A, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A55D:;
    /* $A55D: CD */ nes_instruction_boundary(0xA55D, 4); { uint8_t m=nes_read(0x07E4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A560:;
    /* $A560: F0 */ nes_instruction_boundary(0xA560, 2); if (g_cpu.Z) goto label_A59F;
label_A562:;
    /* $A562: A9 */ nes_instruction_boundary(0xA562, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A564:;
    /* $A564: 8D */ nes_instruction_boundary(0xA564, 4); nes_write(0x07D6, g_cpu.A);
label_A567:;
    /* $A567: A4 */ nes_instruction_boundary(0xA567, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A569:;
    /* $A569: B9 */ nes_instruction_boundary(0xA569, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56C:;
    /* $A56C: AA */ nes_instruction_boundary(0xA56C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A56D:;
    /* $A56D: BD */ nes_instruction_boundary(0xA56D, 4); g_cpu.A = nes_read((0xA67C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A570:;
    /* $A570: 8D */ nes_instruction_boundary(0xA570, 4); nes_write(0x07D7, g_cpu.A);
label_A573:;
    /* $A573: BD */ nes_instruction_boundary(0xA573, 4); g_cpu.A = nes_read((0xA6AC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A576:;
    /* $A576: 8D */ nes_instruction_boundary(0xA576, 4); nes_write(0x07D8, g_cpu.A);
label_A579:;
    /* $A579: A9 */ nes_instruction_boundary(0xA579, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A57B:;
    /* $A57B: 8D */ nes_instruction_boundary(0xA57B, 4); nes_write(0x07D9, g_cpu.A);
label_A57E:;
    /* $A57E: 8D */ nes_instruction_boundary(0xA57E, 4); nes_write(0x07DA, g_cpu.A);
label_A581:;
    /* $A581: AD */ nes_instruction_boundary(0xA581, 4); g_cpu.A = nes_read(0x07DB); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: 18 */ nes_instruction_boundary(0xA584, 2); g_cpu.C = 0;
label_A585:;
    /* $A585: 69 */ nes_instruction_boundary(0xA585, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A587:;
    /* $A587: 8D */ nes_instruction_boundary(0xA587, 4); nes_write(0x07DB, g_cpu.A);
label_A58A:;
    /* $A58A: AD */ nes_instruction_boundary(0xA58A, 4); g_cpu.A = nes_read(0x07DC); FLAG_NZ(g_cpu.A);
label_A58D:;
    /* $A58D: 69 */ nes_instruction_boundary(0xA58D, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A58F:;
    /* $A58F: 8D */ nes_instruction_boundary(0xA58F, 4); nes_write(0x07DC, g_cpu.A);
label_A592:;
    /* $A592: A9 */ nes_instruction_boundary(0xA592, 2); g_cpu.A = 0xD6; FLAG_NZ(g_cpu.A);
label_A594:;
    /* $A594: A2 */ nes_instruction_boundary(0xA594, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A596:;
    /* $A596: 20 */ nes_instruction_boundary(0xA596, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0598); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA596, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A599:;
    /* $A599: A6 */ nes_instruction_boundary(0xA599, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A59B:;
    /* $A59B: FE */ nes_instruction_boundary(0xA59B, 7); { uint16_t a=(0x61DC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A59E:;
    /* $A59E: 60 */ nes_instruction_boundary(0xA59E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A59F:;
    /* $A59F: A6 */ nes_instruction_boundary(0xA59F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5A1:;
    /* $A5A1: FE */ nes_instruction_boundary(0xA5A1, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5A4:;
    /* $A5A4: 60 */ nes_instruction_boundary(0xA5A4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A5:; return;
label_A5A8:; return;
label_A5A9:; return;
label_A5AC:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BF:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C8:; return;
label_A5CA:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A600:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A611:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A620:; return;
label_A622:; return;
label_A625:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A636:; return;
label_A639:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A641:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A64A:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65E:; return;
label_A660:; return;
label_A662:; return;
label_A664:; return;
label_A666:; return;
label_A669:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A674:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67C:; return;
label_A67F:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A683:; return;
label_A684:; return;
label_A687:; return;
label_A689:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A691:; return;
label_A693:; return;
label_A694:; return;
label_A696:; return;
label_A698:; return;
label_A699:; return;
label_A69A:; return;
label_A69B:; return;
label_A69C:; return;
label_A69F:; return;
label_A6A0:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AE:; return;
label_A6AF:; return;
label_A6B0:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BE:; return;
label_A6BF:; return;
label_A6C0:; return;
label_A6C1:; return;
label_A6C2:; return;
label_A6C4:; return;
label_A6C6:; return;
label_A6C8:; return;
label_A6CA:; return;
label_A6CB:; return;
label_A6CC:; return;
label_A6CD:; return;
label_A6CE:; return;
label_A6CF:; return;
label_A6D0:; return;
label_A6D1:; return;
label_A6D2:; return;
label_A6D3:; return;
label_A6D4:; return;
label_A6D5:; return;
label_A6D6:; return;
label_A6D7:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EB:; return;
label_A6EC:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F0:; return;
label_A6F1:; return;
label_A6F3:; return;
label_A6F6:; return;
label_A6F9:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A704:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A718:; return;
label_A719:; return;
label_A71C:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A725:; return;
label_A728:; return;
label_A72B:; return;
label_A72D:; return;
label_A72F:; return;
label_A732:; return;
label_A733:; return;
label_A736:; return;
label_A739:; return;
label_A73C:; return;
label_A73F:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A749:; return;
label_A74A:; return;
label_A74B:; return;
label_A74D:; return;
label_A750:; return;
label_A753:; return;
label_A756:; return;
label_A759:; return;
label_A75B:; return;
label_A75C:; return;
label_A75F:; return;
label_A761:; return;
label_A762:; return;
label_A764:; return;
label_A767:; return;
label_A769:; return;
label_A76B:; return;
label_A76D:; return;
label_A770:; return;
label_A772:; return;
label_A775:; return;
label_A778:; return;
label_A77B:; return;
label_A77E:; return;
label_A781:; return;
label_A784:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78D:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A795:; return;
label_A798:; return;
label_A799:; return;
label_A79B:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A4:; return;
label_A7A6:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B6:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BE:; return;
label_A7C0:; return;
label_A7C1:; return;
label_A7C4:; return;
label_A7C7:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CF:; return;
label_A7D2:; return;
label_A7D5:; return;
label_A7D7:; return;
label_A7D9:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7E0:; return;
label_A7E2:; return;
label_A7E4:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7EF:; return;
label_A7F0:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A807:; return;
label_A808:; return;
label_A80B:; return;
label_A80C:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A817:; return;
label_A818:; return;
label_A81B:; return;
label_A81C:; return;
label_A81E:; return;
label_A81F:; return;
label_A821:; return;
label_A822:; return;
label_A825:; return;
label_A828:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A830:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A839:; return;
label_A83B:; return;
label_A83D:; return;
label_A840:; return;
label_A843:; return;
label_A846:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A858:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85E:; return;
label_A860:; return;
label_A862:; return;
label_A865:; return;
label_A867:; return;
label_A869:; return;
label_A86A:; return;
label_A86D:; return;
label_A870:; return;
label_A873:; return;
label_A874:; return;
label_A876:; return;
label_A879:; return;
label_A87C:; return;
label_A87E:; return;
label_A881:; return;
label_A884:; return;
label_A886:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A892:; return;
label_A895:; return;
label_A897:; return;
label_A89A:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A2:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8AA:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B1:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B9:; return;
label_A8BB:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8D0:; return;
label_A8D2:; return;
label_A8D5:; return;
label_A8D8:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E6:; return;
label_A8E7:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A900:; return;
label_A903:; return;
label_A906:; return;
label_A909:; return;
label_A90B:; return;
label_A90D:; return;
label_A90F:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A931:; return;
label_A933:; return;
label_A935:; return;
label_A937:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A941:; return;
label_A943:; return;
label_A945:; return;
label_A947:; return;
label_A949:; return;
label_A94B:; return;
label_A94D:; return;
label_A94F:; return;
label_A951:; return;
label_A953:; return;
label_A955:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95D:; return;
label_A95F:; return;
label_A961:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96B:; return;
label_A96C:; return;
label_A96E:; return;
label_A96F:; return;
label_A972:; return;
label_A974:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97D:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A991:; return;
label_A993:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C0:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C6:; return;
label_A9C8:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9EA:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EF:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F6:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA03:; return;
label_AA06:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA17:; return;
label_AA1A:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA20:; return;
label_AA22:; return;
label_AA24:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA33:; return;
label_AA34:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA44:; return;
label_AA46:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA62:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA74:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA93:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA6:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACE:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE5:; return;
label_AAE8:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAF0:; return;
label_AAF3:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB11:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB20:; return;
label_AB22:; return;
label_AB25:; return;
label_AB26:; return;
label_AB27:; return;
label_AB28:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB31:; return;
label_AB34:; return;
label_AB35:; return;
label_AB37:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB46:; return;
label_AB47:; return;
label_AB48:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4C:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD4:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0C:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC23:; return;
label_AC24:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC37:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC44:; return;
label_AC46:; return;
label_AC47:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC53:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC6F:; return;
label_AC72:; return;
label_AC74:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC93:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA4:; return;
label_ACA7:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB6:; return;
label_ACB8:; return;
label_ACB9:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE3:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD31:; return;
label_AD33:; return;
label_AD34:; return;
label_AD36:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD42:; return;
label_AD43:; return;
label_AD45:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD62:; return;
label_AD63:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD78:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA3:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB0:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE0:; return;
label_ADE2:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECC:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED4:; return;
label_AED6:; return;
label_AED7:; return;
label_AED8:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF2:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF12:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF96:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA3:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB1:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B007:; return;
label_B008:; return;
label_B00A:; return;
label_B00B:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01C:; return;
label_B01F:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02A:; return;
label_B02D:; return;
label_B02F:; return;
label_B032:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B057:; return;
label_B05A:; return;
label_B05C:; return;
label_B05F:; return;
label_B062:; return;
label_B065:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B076:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B09A:; return;
label_B09D:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FE:; return;
label_B101:; return;
label_B103:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B114:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B126:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B132:; return;
label_B134:; return;
label_B136:; return;
label_B139:; return;
label_B13A:; return;
label_B13C:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14C:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B158:; return;
label_B15A:; return;
label_B15D:; return;
label_B15F:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16C:; return;
label_B16E:; return;
label_B171:; return;
label_B173:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B17F:; return;
label_B181:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A9:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B208:; return;
label_B20B:; return;
label_B20E:; return;
label_B211:; return;
label_B212:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21C:; return;
label_B21D:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B229:; return;
label_B22A:; return;
label_B22B:; return;
label_B22C:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B236:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23C:; return;
label_B23F:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B253:; return;
label_B254:; return;
label_B256:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26D:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B295:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BF:; return;
label_B2C0:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B309:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B323:; return;
label_B324:; return;
label_B325:; return;
label_B326:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33C:; return;
label_B33D:; return;
label_B340:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B382:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B38E:; return;
label_B390:; return;
label_B392:; return;
label_B395:; return;
label_B397:; return;
label_B398:; return;
label_B39B:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D1:; return;
label_B3D2:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B409:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B447:; return;
label_B44A:; return;
label_B44D:; return;
label_B450:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B45A:; return;
label_B45D:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B472:; return;
label_B475:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B6:; return;
label_B4B8:; return;
label_B4BB:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FC:; return;
label_B4FE:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50C:; return;
label_B50E:; return;
label_B511:; return;
label_B514:; return;
label_B515:; return;
label_B518:; return;
label_B51A:; return;
label_B51D:; return;
label_B51E:; return;
label_B51F:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B540:; return;
label_B541:; return;
label_B542:; return;
label_B543:; return;
label_B545:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54B:; return;
label_B54E:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
}

void func_A4C3_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4C3_b30");
#endif
    func_A4C3_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A560_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b30");
#endif
    func_A4C3_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A59E_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A59E_b30");
#endif
    func_A4C3_b30_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8297_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8297_b30");
#endif
label_8297:;
    /* $8297: A9 */ nes_instruction_boundary(0x8297, 2); g_cpu.A = 0x90; FLAG_NZ(g_cpu.A);
label_8299:;
    /* $8299: A2 */ nes_instruction_boundary(0x8299, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_829B:;
    /* $829B: 4C */ nes_instruction_boundary(0x829B, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_82A6_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A6_b30");
#endif
label_82A6:;
    /* $82A6: A9 */ nes_instruction_boundary(0x82A6, 2); g_cpu.A = 0x9F; FLAG_NZ(g_cpu.A);
label_82A8:;
    /* $82A8: A2 */ nes_instruction_boundary(0x82A8, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_82AA:;
    /* $82AA: 4C */ nes_instruction_boundary(0x82AA, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_B3FD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3FD_b30");
#endif
label_B3FD:;
    /* $B3FD: 4A */ nes_instruction_boundary(0xB3FD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FE:;
    /* $B3FE: 4A */ nes_instruction_boundary(0xB3FE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B3FF:;
    /* $B3FF: 69 */ nes_instruction_boundary(0xB3FF, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B401:;
    /* $B401: 8D */ nes_instruction_boundary(0xB401, 4); nes_write(0x07DD, g_cpu.A);
label_B404:;
    /* $B404: A5 */ nes_instruction_boundary(0xB404, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B406:;
    /* $B406: 29 */ nes_instruction_boundary(0xB406, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_B408:;
    /* $B408: 18 */ nes_instruction_boundary(0xB408, 2); g_cpu.C = 0;
label_B409:;
    /* $B409: 69 */ nes_instruction_boundary(0xB409, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B40B:;
    /* $B40B: 8D */ nes_instruction_boundary(0xB40B, 4); nes_write(0x07DE, g_cpu.A);
label_B40E:;
    /* $B40E: BD */ nes_instruction_boundary(0xB40E, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B411:;
    /* $B411: 0A */ nes_instruction_boundary(0xB411, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B412:;
    /* $B412: A8 */ nes_instruction_boundary(0xB412, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B413:;
    /* $B413: C8 */ nes_instruction_boundary(0xB413, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B414:;
    /* $B414: 84 */ nes_instruction_boundary(0xB414, 3); nes_write(0x01, g_cpu.Y);
label_B416:;
    /* $B416: A9 */ nes_instruction_boundary(0xB416, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B418:;
    /* $B418: A0 */ nes_instruction_boundary(0xB418, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_B41A:;
    /* $B41A: A2 */ nes_instruction_boundary(0xB41A, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_B41C:;
    /* $B41C: 86 */ nes_instruction_boundary(0xB41C, 3); nes_write(0x00, g_cpu.X);
label_B41E:;
    /* $B41E: 20 */ nes_instruction_boundary(0xB41E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1420); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB41E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B421:;
    /* $B421: 18 */ nes_instruction_boundary(0xB421, 2); g_cpu.C = 0;
label_B422:;
    /* $B422: 60 */ nes_instruction_boundary(0xB422, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B209_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B209_b30");
#endif
label_B209:;
    /* $B209: 6C */ nes_instruction_boundary(0xB209, 5); { uint16_t _jt = nes_read16_jmpbug(0x4C62); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B2DA_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2DA_b30");
#endif
label_B2DA:;
    /* $B2DA: 0A */ nes_instruction_boundary(0xB2DA, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B2DB:;
    /* $B2DB: 91 */ nes_instruction_boundary(0xB2DB, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2DD:;
    /* $B2DD: A0 */ nes_instruction_boundary(0xB2DD, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B2DF:;
    /* $B2DF: 91 */ nes_instruction_boundary(0xB2DF, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2E1:;
    /* $B2E1: 20 */ nes_instruction_boundary(0xB2E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF21, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2E4:;
    /* $B2E4: A0 */ nes_instruction_boundary(0xB2E4, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B2E6:;
    /* $B2E6: A9 */ nes_instruction_boundary(0xB2E6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B2E8:;
    /* $B2E8: 91 */ nes_instruction_boundary(0xB2E8, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2EA:;
    /* $B2EA: A0 */ nes_instruction_boundary(0xB2EA, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_B2EC:;
    /* $B2EC: 91 */ nes_instruction_boundary(0xB2EC, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2EE:;
    /* $B2EE: A0 */ nes_instruction_boundary(0xB2EE, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B2F0:;
    /* $B2F0: 91 */ nes_instruction_boundary(0xB2F0, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2F2:;
    /* $B2F2: 60 */ nes_instruction_boundary(0xB2F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2EE_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2EE_b30");
#endif
label_B2EE:;
    /* $B2EE: A0 */ nes_instruction_boundary(0xB2EE, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B2F0:;
    /* $B2F0: 91 */ nes_instruction_boundary(0xB2F0, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2F2:;
    /* $B2F2: 60 */ nes_instruction_boundary(0xB2F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ADCB_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADCB_b30");
#endif
label_ADCB:;
    /* $ADCB: 35 */ nes_instruction_boundary(0xADCB, 4); g_cpu.A &= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ADCD:;
    /* $ADCD: 01 */ nes_instruction_boundary(0xADCD, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADCF:;
    /* $ADCF: 08 */ nes_instruction_boundary(0xADCF, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ADD0:;
    /* $ADD0: 35 */ nes_instruction_boundary(0xADD0, 4); g_cpu.A &= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ADD2:;
    /* $ADD2: 01 */ nes_instruction_boundary(0xADD2, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADD4:;
    /* $ADD4: 08 */ nes_instruction_boundary(0xADD4, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ADD5:;
    /* $ADD5: 35 */ nes_instruction_boundary(0xADD5, 4); g_cpu.A &= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_ADD7:;
    /* $ADD7: 01 */ nes_instruction_boundary(0xADD7, 6); g_cpu.A |= nes_read(nes_read16zp((0x19 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADD9:;
    /* $ADD9: 03 */ nes_instruction_boundary(0xADD9, 8); { uint16_t a=nes_read16zp((0x8D + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADDB:;
    /* $ADDB: AA */ nes_instruction_boundary(0xADDB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_ADDC:;
    /* $ADDC: 36 */ nes_instruction_boundary(0xADDC, 6); { uint16_t a=(0x23 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADDE:;
    /* $ADDE: 64 */ nes_instruction_boundary(0xADDE, 3); (void)nes_read(0xD8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADE0:;
    /* $ADE0: 21 */ nes_instruction_boundary(0xADE0, 6); g_cpu.A &= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADE2:;
    /* $ADE2: D9 */ nes_instruction_boundary(0xADE2, 4); { uint8_t m=nes_read((0x001A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ADE5:;
    /* $ADE5: 80 */ nes_instruction_boundary(0xADE5, 2); /* NOP */
label_ADE7:;
    /* $ADE7: 50 */ nes_instruction_boundary(0xADE7, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DE8), 30); return; }
label_ADE9:;
    /* $ADE9: 0D */ nes_instruction_boundary(0xADE9, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_ADEC:;
    /* $ADEC: D0 */ nes_instruction_boundary(0xADEC, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0E10), 30); return; }
label_ADEE:;
    /* $ADEE: AE */ nes_instruction_boundary(0xADEE, 4); g_cpu.X = nes_read(0x0B50); FLAG_NZ(g_cpu.X);
label_ADF1:;
    /* $ADF1: 07 */ nes_instruction_boundary(0xADF1, 5); { uint16_t a=0x1A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADF3:;
    /* $ADF3: AE */ nes_instruction_boundary(0xADF3, 4); g_cpu.X = nes_read(0x5FD0); FLAG_NZ(g_cpu.X);
label_ADF6:;
    /* $ADF6: AE */ nes_instruction_boundary(0xADF6, 4); g_cpu.X = nes_read(0x1238); FLAG_NZ(g_cpu.X);
label_ADF9:;
    /* $ADF9: 50 */ nes_instruction_boundary(0xADF9, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DFA), 30); return; }
label_ADFB:;
    /* $ADFB: 00 */ nes_instruction_boundary(0xADFB, 7); nes_brk_executed(0xADFB); return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECC:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED4:; return;
label_AED6:; return;
label_AED7:; return;
label_AED8:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF2:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF12:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF96:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA3:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB1:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B007:; return;
label_B008:; return;
label_B00A:; return;
label_B00B:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01C:; return;
label_B01F:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02A:; return;
label_B02D:; return;
label_B02F:; return;
label_B032:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B057:; return;
label_B05A:; return;
label_B05C:; return;
label_B05F:; return;
label_B062:; return;
label_B065:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B076:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B09A:; return;
label_B09D:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FE:; return;
label_B101:; return;
label_B103:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B114:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B126:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B132:; return;
label_B134:; return;
label_B136:; return;
label_B139:; return;
label_B13A:; return;
label_B13C:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14C:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B158:; return;
label_B15A:; return;
label_B15D:; return;
label_B15F:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16C:; return;
label_B16E:; return;
label_B171:; return;
label_B173:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B17F:; return;
label_B181:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A9:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B208:; return;
label_B20B:; return;
label_B20E:; return;
label_B211:; return;
label_B212:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21C:; return;
label_B21D:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B229:; return;
label_B22A:; return;
label_B22B:; return;
label_B22C:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B236:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23C:; return;
label_B23F:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B253:; return;
label_B254:; return;
label_B256:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26D:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B295:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BF:; return;
label_B2C0:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B309:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B323:; return;
label_B324:; return;
label_B325:; return;
label_B326:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33C:; return;
label_B33D:; return;
label_B340:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B382:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B38E:; return;
label_B390:; return;
label_B392:; return;
label_B395:; return;
label_B397:; return;
label_B398:; return;
label_B39B:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D1:; return;
label_B3D2:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B409:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B447:; return;
label_B44A:; return;
label_B44D:; return;
label_B450:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B45A:; return;
label_B45D:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B472:; return;
label_B475:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B6:; return;
label_B4B8:; return;
label_B4BB:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FC:; return;
label_B4FE:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50C:; return;
label_B50E:; return;
label_B511:; return;
label_B514:; return;
label_B515:; return;
label_B518:; return;
label_B51A:; return;
label_B51D:; return;
label_B51E:; return;
label_B51F:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B540:; return;
label_B541:; return;
label_B542:; return;
label_B543:; return;
label_B545:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54B:; return;
label_B54E:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B557:; return;
label_B55A:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B570:; return;
label_B573:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B584:; return;
label_B586:; return;
label_B587:; return;
label_B589:; return;
label_B58C:; return;
label_B58E:; return;
label_B591:; return;
label_B593:; return;
label_B596:; return;
label_B598:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BD:; return;
label_B5C0:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B600:; return;
label_B602:; return;
label_B604:; return;
label_B606:; return;
label_B609:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B614:; return;
label_B616:; return;
label_B618:; return;
label_B61A:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B641:; return;
label_B642:; return;
label_B645:; return;
label_B647:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B65A:; return;
label_B65B:; return;
label_B65C:; return;
label_B65E:; return;
label_B661:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B67A:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69B:; return;
label_B69C:; return;
label_B69E:; return;
label_B69F:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B700:; return;
label_B703:; return;
label_B704:; return;
label_B706:; return;
label_B709:; return;
label_B70C:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B710:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B719:; return;
label_B71B:; return;
label_B71C:; return;
label_B71D:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B729:; return;
label_B72C:; return;
label_B72F:; return;
label_B731:; return;
label_B734:; return;
label_B736:; return;
label_B739:; return;
label_B73A:; return;
label_B73C:; return;
label_B73D:; return;
label_B73E:; return;
label_B73F:; return;
label_B741:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B74A:; return;
label_B74C:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B756:; return;
label_B758:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B76F:; return;
label_B770:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77C:; return;
label_B77D:; return;
label_B77F:; return;
label_B780:; return;
label_B781:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78A:; return;
label_B78D:; return;
label_B790:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B797:; return;
label_B79A:; return;
label_B79B:; return;
label_B79C:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B3:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B9:; return;
label_B7BC:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D1:; return;
label_B7D2:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E8:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F7:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B800:; return;
label_B801:; return;
label_B804:; return;
label_B805:; return;
label_B808:; return;
label_B80B:; return;
label_B80E:; return;
label_B810:; return;
label_B811:; return;
label_B813:; return;
label_B814:; return;
label_B816:; return;
label_B819:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B823:; return;
label_B824:; return;
label_B825:; return;
label_B827:; return;
label_B82A:; return;
label_B82C:; return;
label_B82F:; return;
label_B831:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B837:; return;
label_B839:; return;
label_B83A:; return;
label_B83C:; return;
label_B83E:; return;
label_B83F:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84C:; return;
label_B84D:; return;
label_B84F:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B858:; return;
label_B85B:; return;
label_B85D:; return;
label_B85E:; return;
label_B85F:; return;
label_B862:; return;
label_B864:; return;
label_B867:; return;
label_B869:; return;
label_B86A:; return;
label_B86B:; return;
label_B86D:; return;
label_B86F:; return;
label_B872:; return;
label_B875:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B881:; return;
label_B884:; return;
label_B887:; return;
label_B88A:; return;
label_B88D:; return;
label_B890:; return;
label_B893:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A2:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E5:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FD:; return;
label_B900:; return;
label_B903:; return;
label_B906:; return;
label_B909:; return;
label_B90B:; return;
label_B90C:; return;
label_B90D:; return;
label_B910:; return;
label_B912:; return;
label_B915:; return;
label_B916:; return;
label_B918:; return;
label_B91B:; return;
label_B91E:; return;
label_B921:; return;
label_B924:; return;
label_B927:; return;
label_B92A:; return;
label_B92D:; return;
label_B930:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93A:; return;
label_B93B:; return;
label_B93E:; return;
label_B941:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94C:; return;
label_B94F:; return;
label_B952:; return;
label_B955:; return;
label_B958:; return;
label_B95B:; return;
label_B95E:; return;
label_B961:; return;
label_B964:; return;
label_B967:; return;
label_B96A:; return;
label_B96C:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B977:; return;
label_B97A:; return;
label_B97D:; return;
label_B980:; return;
label_B983:; return;
label_B986:; return;
label_B989:; return;
label_B98B:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A7:; return;
label_B9AA:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F3:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FF:; return;
label_BA02:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA13:; return;
label_BA15:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1F:; return;
label_BA22:; return;
label_BA25:; return;
label_BA26:; return;
label_BA28:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA2F:; return;
label_BA31:; return;
label_BA33:; return;
label_BA34:; return;
label_BA36:; return;
label_BA39:; return;
label_BA3C:; return;
label_BA3F:; return;
label_BA42:; return;
label_BA45:; return;
label_BA48:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA56:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5C:; return;
label_BA5E:; return;
label_BA60:; return;
label_BA62:; return;
label_BA64:; return;
label_BA67:; return;
label_BA6A:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA72:; return;
label_BA75:; return;
label_BA78:; return;
label_BA7B:; return;
label_BA7E:; return;
label_BA81:; return;
label_BA84:; return;
label_BA85:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8D:; return;
label_BA8F:; return;
label_BA91:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA99:; return;
label_BA9B:; return;
label_BA9E:; return;
label_BAA1:; return;
label_BAA4:; return;
label_BAA6:; return;
label_BAA9:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB2:; return;
label_BAB5:; return;
label_BAB8:; return;
label_BABB:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC3:; return;
label_BAC6:; return;
label_BAC9:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD8:; return;
label_BADB:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE4:; return;
label_BAE7:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAF0:; return;
label_BAF3:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB01:; return;
label_BB03:; return;
label_BB06:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0F:; return;
label_BB12:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1E:; return;
label_BB20:; return;
label_BB23:; return;
label_BB26:; return;
label_BB29:; return;
label_BB2C:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB36:; return;
label_BB37:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB44:; return;
label_BB47:; return;
label_BB4A:; return;
label_BB4D:; return;
label_BB50:; return;
label_BB53:; return;
label_BB55:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5E:; return;
label_BB61:; return;
label_BB64:; return;
label_BB67:; return;
label_BB6A:; return;
label_BB6D:; return;
label_BB70:; return;
label_BB71:; return;
label_BB74:; return;
label_BB76:; return;
label_BB78:; return;
label_BB7A:; return;
label_BB7D:; return;
label_BB80:; return;
label_BB83:; return;
label_BB86:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8E:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB93:; return;
label_BB95:; return;
label_BB96:; return;
label_BB99:; return;
label_BB9C:; return;
label_BB9F:; return;
label_BBA2:; return;
label_BBA5:; return;
label_BBA8:; return;
label_BBAB:; return;
label_BBAC:; return;
label_BBAE:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB2:; return;
label_BBB3:; return;
label_BBB5:; return;
label_BBB8:; return;
label_BBBB:; return;
label_BBBE:; return;
label_BBC1:; return;
label_BBC4:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCD:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD3:; return;
label_BBD6:; return;
label_BBD9:; return;
label_BBDC:; return;
label_BBDF:; return;
label_BBE2:; return;
label_BBE5:; return;
label_BBE7:; return;
label_BBE9:; return;
label_BBEC:; return;
label_BBEF:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF7:; return;
label_BBFA:; return;
label_BBFD:; return;
label_BC00:; return;
label_BC03:; return;
label_BC06:; return;
label_BC09:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC12:; return;
label_BC15:; return;
label_BC18:; return;
label_BC1B:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC24:; return;
label_BC27:; return;
label_BC2A:; return;
label_BC2C:; return;
label_BC2E:; return;
label_BC31:; return;
label_BC32:; return;
label_BC34:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3C:; return;
label_BC3D:; return;
label_BC3F:; return;
label_BC40:; return;
label_BC41:; return;
label_BC43:; return;
label_BC44:; return;
label_BC46:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC51:; return;
label_BC54:; return;
label_BC57:; return;
label_BC59:; return;
label_BC5C:; return;
label_BC5F:; return;
label_BC61:; return;
label_BC62:; return;
label_BC65:; return;
label_BC67:; return;
label_BC6A:; return;
label_BC6D:; return;
label_BC6E:; return;
label_BC71:; return;
label_BC74:; return;
label_BC77:; return;
label_BC7A:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC81:; return;
label_BC84:; return;
label_BC85:; return;
label_BC87:; return;
label_BC8A:; return;
label_BC8D:; return;
label_BC90:; return;
label_BC93:; return;
label_BC95:; return;
label_BC97:; return;
label_BC9A:; return;
label_BC9D:; return;
label_BCA0:; return;
label_BCA3:; return;
label_BCA5:; return;
label_BCA8:; return;
label_BCAB:; return;
label_BCAE:; return;
label_BCB1:; return;
label_BCB4:; return;
label_BCB7:; return;
label_BCB8:; return;
label_BCBB:; return;
label_BCBD:; return;
label_BCBF:; return;
label_BCC1:; return;
label_BCC3:; return;
label_BCC5:; return;
label_BCC7:; return;
label_BCCA:; return;
label_BCCD:; return;
label_BCD0:; return;
label_BCD3:; return;
label_BCD5:; return;
label_BCD8:; return;
label_BCDB:; return;
label_BCDE:; return;
label_BCE1:; return;
label_BCE4:; return;
label_BCE7:; return;
label_BCEA:; return;
label_BCED:; return;
label_BCF0:; return;
label_BCF2:; return;
label_BCF4:; return;
label_BCF6:; return;
label_BCF9:; return;
label_BCFA:; return;
label_BCFD:; return;
label_BD00:; return;
label_BD03:; return;
label_BD06:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0B:; return;
label_BD0D:; return;
label_BD10:; return;
label_BD12:; return;
label_BD14:; return;
label_BD15:; return;
label_BD16:; return;
label_BD18:; return;
label_BD1A:; return;
label_BD1C:; return;
label_BD1F:; return;
label_BD20:; return;
label_BD21:; return;
label_BD22:; return;
label_BD23:; return;
label_BD24:; return;
label_BD25:; return;
label_BD26:; return;
label_BD27:; return;
label_BD28:; return;
label_BD2A:; return;
label_BD2C:; return;
label_BD2D:; return;
label_BD2E:; return;
label_BD30:; return;
label_BD32:; return;
label_BD34:; return;
label_BD36:; return;
label_BD39:; return;
label_BD3B:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD43:; return;
label_BD44:; return;
label_BD46:; return;
label_BD47:; return;
label_BD49:; return;
label_BD4C:; return;
label_BD4D:; return;
label_BD50:; return;
label_BD52:; return;
label_BD54:; return;
label_BD57:; return;
label_BD5A:; return;
label_BD5D:; return;
label_BD60:; return;
label_BD63:; return;
label_BD64:; return;
label_BD66:; return;
label_BD68:; return;
label_BD6A:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6F:; return;
label_BD71:; return;
label_BD74:; return;
label_BD76:; return;
label_BD78:; return;
label_BD7A:; return;
label_BD7C:; return;
label_BD7F:; return;
label_BD81:; return;
label_BD84:; return;
label_BD86:; return;
label_BD89:; return;
label_BD8B:; return;
label_BD8E:; return;
label_BD90:; return;
label_BD93:; return;
label_BD95:; return;
label_BD98:; return;
label_BD9A:; return;
label_BD9D:; return;
label_BDA0:; return;
label_BDA3:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDAA:; return;
label_BDAD:; return;
label_BDAF:; return;
label_BDB1:; return;
label_BDB3:; return;
label_BDB5:; return;
label_BDB6:; return;
label_BDB8:; return;
label_BDBA:; return;
label_BDBC:; return;
label_BDBE:; return;
label_BDC1:; return;
label_BDC3:; return;
label_BDC5:; return;
label_BDC7:; return;
label_BDC9:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCE:; return;
label_BDD0:; return;
label_BDD2:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD9:; return;
label_BDDB:; return;
label_BDDD:; return;
label_BDE0:; return;
label_BDE2:; return;
label_BDE4:; return;
label_BDE6:; return;
label_BDE8:; return;
label_BDEA:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF4:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE06:; return;
label_BE09:; return;
label_BE0B:; return;
label_BE0E:; return;
label_BE10:; return;
label_BE11:; return;
label_BE14:; return;
label_BE16:; return;
label_BE18:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1D:; return;
label_BE20:; return;
label_BE21:; return;
label_BE23:; return;
label_BE24:; return;
label_BE26:; return;
label_BE28:; return;
label_BE2A:; return;
label_BE2C:; return;
label_BE2E:; return;
label_BE30:; return;
label_BE32:; return;
label_BE34:; return;
label_BE37:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3D:; return;
label_BE3F:; return;
label_BE41:; return;
label_BE43:; return;
label_BE44:; return;
label_BE46:; return;
label_BE47:; return;
label_BE49:; return;
label_BE4A:; return;
label_BE4C:; return;
label_BE4D:; return;
label_BE50:; return;
label_BE51:; return;
label_BE53:; return;
label_BE54:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5F:; return;
label_BE62:; return;
label_BE65:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6D:; return;
label_BE6F:; return;
label_BE72:; return;
label_BE74:; return;
label_BE75:; return;
label_BE77:; return;
label_BE7A:; return;
label_BE7D:; return;
label_BE7F:; return;
label_BE81:; return;
label_BE84:; return;
label_BE86:; return;
label_BE89:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8F:; return;
label_BE91:; return;
label_BE93:; return;
label_BE95:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9D:; return;
label_BE9F:; return;
label_BEA0:; return;
label_BEA2:; return;
label_BEA5:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB4:; return;
label_BEB6:; return;
label_BEB8:; return;
label_BEBA:; return;
label_BEBD:; return;
label_BEC0:; return;
label_BEC3:; return;
label_BEC5:; return;
label_BEC8:; return;
label_BECA:; return;
label_BECB:; return;
label_BECD:; return;
label_BECF:; return;
label_BED2:; return;
label_BED5:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDD:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE3:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEEA:; return;
label_BEEC:; return;
label_BEEF:; return;
label_BEF1:; return;
label_BEF3:; return;
label_BEF5:; return;
label_BEF6:; return;
label_BEF7:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BF00:; return;
label_BF03:; return;
label_BF05:; return;
label_BF07:; return;
label_BF08:; return;
label_BF0A:; return;
label_BF0C:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF12:; return;
label_BF14:; return;
label_BF15:; return;
label_BF17:; return;
label_BF19:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1E:; return;
label_BF20:; return;
label_BF21:; return;
label_BF24:; return;
label_BF27:; return;
label_BF29:; return;
label_BF2C:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF32:; return;
label_BF34:; return;
label_BF36:; return;
label_BF38:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3F:; return;
label_BF41:; return;
label_BF43:; return;
label_BF44:; return;
label_BF46:; return;
label_BF47:; return;
}

void func_AE97_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE97_b30");
#endif
label_AE97:;
    /* $AE97: 9D */ nes_instruction_boundary(0xAE97, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE9A:;
    /* $AE9A: B9 */ nes_instruction_boundary(0xAE9A, 4); g_cpu.A = nes_read((0xAEE3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE9D:;
    /* $AE9D: 9D */ nes_instruction_boundary(0xAE9D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEA0:;
    /* $AEA0: 60 */ nes_instruction_boundary(0xAEA0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6DA_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6DA_b30");
#endif
label_B6DA:;
    /* $B6DA: 4C */ nes_instruction_boundary(0xB6DA, 3); nes_cpu_instruction_boundary(0xBC11, 2); call_by_address_tail(0xBC11, 30); return;
}

void func_B6FD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6FD_b30");
#endif
label_B6FD:;
    /* $B6FD: 28 */ nes_instruction_boundary(0xB6FD, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B6FE:;
    /* $B6FE: 01 */ nes_instruction_boundary(0xB6FE, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B700:;
    /* $B700: BC */ nes_instruction_boundary(0xB700, 4); g_cpu.Y = nes_read((0xD1A3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B703:;
    /* $B703: 48 */ nes_instruction_boundary(0xB703, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B704:;
    /* $B704: B7 */ nes_instruction_boundary(0xB704, 4); g_cpu.A = g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B706:;
    /* $B706: 9D */ nes_instruction_boundary(0xB706, 5); nes_write((0xE1D0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B709:;
    /* $B709: DE */ nes_instruction_boundary(0xB709, 7); { uint16_t a=(0x6903 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B70C:;
    /* $B70C: 00 */ nes_instruction_boundary(0xB70C, 7); nes_brk_executed(0xB70C); return;
}

void func_AE9E_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE9E_b30");
#endif
label_AE9E:;
    /* $AE9E: 16 */ nes_instruction_boundary(0xAE9E, 6); { uint16_t a=(0x61 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AEA0:;
    /* $AEA0: 60 */ nes_instruction_boundary(0xAEA0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BFAF_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BFAF_b30");
#endif
label_BFAF:;
    /* $BFAF: 04 */ nes_instruction_boundary(0xBFAF, 3); (void)nes_read(0x13); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BFB1:;
    /* $BFB1: 26 */ nes_instruction_boundary(0xBFB1, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BFB3:;
    /* $BFB3: 39 */ nes_instruction_boundary(0xBFB3, 4); g_cpu.A &= nes_read((0x2931 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BFB6:;
    /* $BFB6: 26 */ nes_instruction_boundary(0xBFB6, 5); { uint16_t a=0x47; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BFB8:;
    /* $BFB8: 11 */ nes_instruction_boundary(0xBFB8, 5); g_cpu.A |= nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BFBA:;
    /* $BFBA: 01 */ nes_instruction_boundary(0xBFBA, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BFBC:;
    /* $BFBC: 06 */ nes_instruction_boundary(0xBFBC, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BFBE:;
    /* $BFBE: 19 */ nes_instruction_boundary(0xBFBE, 4); g_cpu.A |= nes_read((0x4000 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BFC1:;
    /* $BFC1: 00 */ nes_instruction_boundary(0xBFC1, 7); nes_brk_executed(0xBFC1); return;
}

void func_B4A8_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4A8_b30");
#endif
label_B4A8:;
    /* $B4A8: A0 */ nes_instruction_boundary(0xB4A8, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B4AA:;
    /* $B4AA: B1 */ nes_instruction_boundary(0xB4AA, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4AC:;
    /* $B4AC: D0 */ nes_instruction_boundary(0xB4AC, 2); if (!g_cpu.Z) goto label_B4B1;
label_B4AE:;
    /* $B4AE: 4C */ nes_instruction_boundary(0xB4AE, 3); nes_cpu_instruction_boundary(0xB511, 2); call_by_address_tail(0xB511, 30); return;
label_B4B1:;
    /* $B4B1: 20 */ nes_instruction_boundary(0xB4B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B4:;
    /* $B4B4: 90 */ nes_instruction_boundary(0xB4B4, 2); if (!g_cpu.C) goto label_B4C5;
label_B4B6:;
    /* $B4B6: A9 */ nes_instruction_boundary(0xB4B6, 2); g_cpu.A = 0x9D; FLAG_NZ(g_cpu.A);
label_B4B8:;
    /* $B4B8: 8D */ nes_instruction_boundary(0xB4B8, 4); nes_write(0x07DD, g_cpu.A);
label_B4BB:;
    /* $B4BB: A9 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_B4BD:;
    /* $B4BD: 8D */ nes_instruction_boundary(0xB4BD, 4); nes_write(0x07DE, g_cpu.A);
label_B4C0:;
    /* $B4C0: 8D */ nes_instruction_boundary(0xB4C0, 4); nes_write(0x07DF, g_cpu.A);
label_B4C3:;
    /* $B4C3: D0 */ nes_instruction_boundary(0xB4C3, 2); if (!g_cpu.Z) goto label_B4DB;
label_B4C5:;
    /* $B4C5: C9 */ nes_instruction_boundary(0xB4C5, 2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_B4C7:;
    /* $B4C7: D0 */ nes_instruction_boundary(0xB4C7, 2); if (!g_cpu.Z) goto label_B4CB;
label_B4C9:;
    /* $B4C9: A9 */ nes_instruction_boundary(0xB4C9, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B4CB:;
    /* $B4CB: 8D */ nes_instruction_boundary(0xB4CB, 4); nes_write(0x07DE, g_cpu.A);
label_B4CE:;
    /* $B4CE: A9 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B4D0:;
    /* $B4D0: 8D */ nes_instruction_boundary(0xB4D0, 4); nes_write(0x07DD, g_cpu.A);
label_B4D3:;
    /* $B4D3: A5 */ nes_instruction_boundary(0xB4D3, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 18 */ nes_instruction_boundary(0xB4D5, 2); g_cpu.C = 0;
label_B4D6:;
    /* $B4D6: 69 */ nes_instruction_boundary(0xB4D6, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B4D8:;
    /* $B4D8: 8D */ nes_instruction_boundary(0xB4D8, 4); nes_write(0x07DF, g_cpu.A);
label_B4DB:;
    /* $B4DB: A9 */ nes_instruction_boundary(0xB4DB, 2); g_cpu.A = 0x7B; FLAG_NZ(g_cpu.A);
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x07E0, g_cpu.A);
label_B4E0:;
    /* $B4E0: A9 */ nes_instruction_boundary(0xB4E0, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B4E2:;
    /* $B4E2: 8D */ nes_instruction_boundary(0xB4E2, 4); nes_write(0x07E1, g_cpu.A);
label_B4E5:;
    /* $B4E5: AE */ nes_instruction_boundary(0xB4E5, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B4E8:;
    /* $B4E8: BC */ nes_instruction_boundary(0xB4E8, 4); g_cpu.Y = nes_read((0xB51E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B4EB:;
    /* $B4EB: C8 */ nes_instruction_boundary(0xB4EB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B4EC:;
    /* $B4EC: 84 */ nes_instruction_boundary(0xB4EC, 3); nes_write(0x01, g_cpu.Y);
label_B4EE:;
    /* $B4EE: A9 */ nes_instruction_boundary(0xB4EE, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B4F0:;
    /* $B4F0: A0 */ nes_instruction_boundary(0xB4F0, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B4F2:;
    /* $B4F2: A2 */ nes_instruction_boundary(0xB4F2, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_B4F4:;
    /* $B4F4: 86 */ nes_instruction_boundary(0xB4F4, 3); nes_write(0x00, g_cpu.X);
label_B4F6:;
    /* $B4F6: 20 */ nes_instruction_boundary(0xB4F6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4F9:;
    /* $B4F9: 4C */ nes_instruction_boundary(0xB4F9, 3); nes_cpu_instruction_boundary(0xB4FC, 2); call_by_address_tail(0xB4FC, 30); return;
}

void func_A3A3_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3A3_b30");
#endif
label_A3A3:;
    /* $A3A3: 88 */ nes_instruction_boundary(0xA3A3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3A4:;
    /* $A3A4: 6C */ nes_instruction_boundary(0xA3A4, 5); { uint16_t _jt = nes_read16_jmpbug(0xED9D); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_BBBB_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBBB_b30");
#endif
label_BBBB:;
    /* $BBBB: FC */ nes_instruction_boundary(0xBBBB, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BBBE:;
    /* $BBBE: FC */ nes_instruction_boundary(0xBBBE, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BBC1:;
    /* $BBC1: FC */ nes_instruction_boundary(0xBBC1, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BBC4:;
    /* $BBC4: FC */ nes_instruction_boundary(0xBBC4, 4); (void)nes_read((0x7FFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BBC7:;
    /* $BBC7: FC */ nes_instruction_boundary(0xBBC7, 4); (void)nes_read((0x485F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BBCA:;
    /* $BBCA: 4D */ nes_instruction_boundary(0xBBCA, 4); g_cpu.A ^= nes_read(0x4B40); FLAG_NZ(g_cpu.A);
label_BBCD:;
    /* $BBCD: FC */ nes_instruction_boundary(0xBBCD, 4); (void)nes_read((0x536C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BBD0:;
    /* $BBD0: 40 */ nes_instruction_boundary(0xBBD0, 6); /* RTI */ g_rti_source = 0xBBD0; g_rti_bank = 30; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B9BB_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9BB_b30");
#endif
label_B9BB:;
    /* $B9BB: FC */ nes_instruction_boundary(0xB9BB, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9BE:;
    /* $B9BE: FC */ nes_instruction_boundary(0xB9BE, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9C1:;
    /* $B9C1: FC */ nes_instruction_boundary(0xB9C1, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9C4:;
    /* $B9C4: FC */ nes_instruction_boundary(0xB9C4, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9C7:;
    /* $B9C7: FC */ nes_instruction_boundary(0xB9C7, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9CA:;
    /* $B9CA: FC */ nes_instruction_boundary(0xB9CA, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9CD:;
    /* $B9CD: FC */ nes_instruction_boundary(0xB9CD, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9D0:;
    /* $B9D0: FC */ nes_instruction_boundary(0xB9D0, 4); (void)nes_read((0xEBFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9D3:;
    /* $B9D3: EB */ nes_instruction_boundary(0xB9D3, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9D5:;
    /* $B9D5: EB */ nes_instruction_boundary(0xB9D5, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9D7:;
    /* $B9D7: EB */ nes_instruction_boundary(0xB9D7, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9D9:;
    /* $B9D9: EB */ nes_instruction_boundary(0xB9D9, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9DB:;
    /* $B9DB: EB */ nes_instruction_boundary(0xB9DB, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9DD:;
    /* $B9DD: EB */ nes_instruction_boundary(0xB9DD, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9DF:;
    /* $B9DF: EB */ nes_instruction_boundary(0xB9DF, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9E1:;
    /* $B9E1: EB */ nes_instruction_boundary(0xB9E1, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9E3:;
    /* $B9E3: EB */ nes_instruction_boundary(0xB9E3, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9E5:;
    /* $B9E5: EB */ nes_instruction_boundary(0xB9E5, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9E7:;
    /* $B9E7: EB */ nes_instruction_boundary(0xB9E7, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B9E9:;
    /* $B9E9: FC */ nes_instruction_boundary(0xB9E9, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9EC:;
    /* $B9EC: FC */ nes_instruction_boundary(0xB9EC, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9EF:;
    /* $B9EF: FC */ nes_instruction_boundary(0xB9EF, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9F2:;
    /* $B9F2: FC */ nes_instruction_boundary(0xB9F2, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9F5:;
    /* $B9F5: FC */ nes_instruction_boundary(0xB9F5, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9F8:;
    /* $B9F8: FC */ nes_instruction_boundary(0xB9F8, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9FB:;
    /* $B9FB: FC */ nes_instruction_boundary(0xB9FB, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B9FE:;
    /* $B9FE: FC */ nes_instruction_boundary(0xB9FE, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA01:;
    /* $BA01: FC */ nes_instruction_boundary(0xBA01, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA04:;
    /* $BA04: FC */ nes_instruction_boundary(0xBA04, 4); (void)nes_read((0x5E65 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA07:;
    /* $BA07: 6F */ nes_instruction_boundary(0xBA07, 6); { uint16_t a=0x655E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BA0A:;
    /* $BA0A: EB */ nes_instruction_boundary(0xBA0A, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA0C:;
    /* $BA0C: EB */ nes_instruction_boundary(0xBA0C, 2); { uint8_t m=0xEB; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA0E:;
    /* $BA0E: EB */ nes_instruction_boundary(0xBA0E, 2); { uint8_t m=0x65; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA10:;
    /* $BA10: 5E */ nes_instruction_boundary(0xBA10, 7); { uint16_t a=(0x5E6F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_BA13:;
    /* $BA13: 65 */ nes_instruction_boundary(0xBA13, 3); { uint8_t m=nes_read(0xFC); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA15:;
    /* $BA15: 5D */ nes_instruction_boundary(0xBA15, 4); g_cpu.A ^= nes_read((0x4B44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA18:;
    /* $BA18: 44 */ nes_instruction_boundary(0xBA18, 3); (void)nes_read(0x53); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA1A:;
    /* $BA1A: 44 */ nes_instruction_boundary(0xBA1A, 3); (void)nes_read(0xFC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA1C:;
    /* $BA1C: FC */ nes_instruction_boundary(0xBA1C, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA1F:;
    /* $BA1F: FC */ nes_instruction_boundary(0xBA1F, 4); (void)nes_read((0xFCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA22:;
    /* $BA22: FC */ nes_instruction_boundary(0xBA22, 4); (void)nes_read((0x5FFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA25:;
    /* $BA25: 62 */ nes_instruction_boundary(0xBA25, 2); /* ILLEGAL $62 — skip 1 */
label_BA26:;
    /* $BA26: 67 */ nes_instruction_boundary(0xBA26, 5); { uint16_t a=0x62; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BA28:;
    /* $BA28: 6C */ nes_instruction_boundary(0xBA28, 5); { uint16_t _jt = nes_read16_jmpbug(0xFC61); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_AAAA_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b30");
#endif
label_AAAA:;
    /* $AAAA: 09 */ nes_instruction_boundary(0xAAAA, 2); g_cpu.A |= 0xAD; FLAG_NZ(g_cpu.A);
label_AAAC:;
    /* $AAAC: 3C */ nes_instruction_boundary(0xAAAC, 4); (void)nes_read((0x2900 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAAF:;
    /* $AAAF: 90 */ nes_instruction_boundary(0xAAAF, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A81), 30); return; }
label_AAB1:;
    /* $AAB1: 01 */ nes_instruction_boundary(0xAAB1, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAB3:;
    /* $AAB3: AD */ nes_instruction_boundary(0xAAB3, 4); g_cpu.A = nes_read(0x61CD); FLAG_NZ(g_cpu.A);
label_AAB6:;
    /* $AAB6: D0 */ nes_instruction_boundary(0xAAB6, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0AB2), 30); return; }
label_AAB8:;
    /* $AAB8: A9 */ nes_instruction_boundary(0xAAB8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AABA:;
    /* $AABA: A6 */ nes_instruction_boundary(0xAABA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AABC:;
    /* $AABC: 9D */ nes_instruction_boundary(0xAABC, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AABF:;
    /* $AABF: 8D */ nes_instruction_boundary(0xAABF, 4); nes_write(0x07EA, g_cpu.A);
label_AAC2:;
    /* $AAC2: A9 */ nes_instruction_boundary(0xAAC2, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AAC4:;
    /* $AAC4: 20 */ nes_instruction_boundary(0xAAC4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC7:;
    /* $AAC7: A6 */ nes_instruction_boundary(0xAAC7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AAC9:;
    /* $AAC9: A9 */ nes_instruction_boundary(0xAAC9, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_AACB:;
    /* $AACB: 8D */ nes_instruction_boundary(0xAACB, 4); nes_write(0x6031, g_cpu.A);
label_AACE:;
    /* $AACE: A9 */ nes_instruction_boundary(0xAACE, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: A0 */ nes_instruction_boundary(0xAAD0, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_AAD2:;
    /* $AAD2: 4C */ nes_instruction_boundary(0xAAD2, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_AA56_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA56_b30");
#endif
label_AA56:;
    /* $AA56: 46 */ nes_instruction_boundary(0xAA56, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA58:;
    /* $AA58: A9 */ nes_instruction_boundary(0xAA58, 2); g_cpu.A = 0x6B; FLAG_NZ(g_cpu.A);
label_AA5A:;
    /* $AA5A: 8D */ nes_instruction_boundary(0xAA5A, 4); nes_write(0x0047, g_cpu.A);
label_AA5D:;
    /* $AA5D: 20 */ nes_instruction_boundary(0xAA5D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2C8, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA60:;
    /* $AA60: A9 */ nes_instruction_boundary(0xAA60, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_AA62:;
    /* $AA62: 8D */ nes_instruction_boundary(0xAA62, 4); nes_write(0x01A2, g_cpu.A);
label_AA65:;
    /* $AA65: 20 */ nes_instruction_boundary(0xAA65, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A67); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC086, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA65, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA68:;
    /* $AA68: A9 */ nes_instruction_boundary(0xAA68, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA6A:;
    /* $AA6A: 8D */ nes_instruction_boundary(0xAA6A, 4); nes_write(0x07AE, g_cpu.A);
label_AA6D:;
    /* $AA6D: 8D */ nes_instruction_boundary(0xAA6D, 4); nes_write(0x07AD, g_cpu.A);
label_AA70:;
    /* $AA70: 60 */ nes_instruction_boundary(0xAA70, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A956_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A956_b30");
#endif
label_A956:;
    /* $A956: 01 */ nes_instruction_boundary(0xA956, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A958:;
    /* $A958: 01 */ nes_instruction_boundary(0xA958, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95A:;
    /* $A95A: 01 */ nes_instruction_boundary(0xA95A, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A95C:;
    /* $A95C: 64 */ nes_instruction_boundary(0xA95C, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A95E:;
    /* $A95E: 01 */ nes_instruction_boundary(0xA95E, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 01 */ nes_instruction_boundary(0xA960, 6); g_cpu.A |= nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A962:;
    /* $A962: 01 */ nes_instruction_boundary(0xA962, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 01 */ nes_instruction_boundary(0xA964, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 01 */ nes_instruction_boundary(0xA966, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: DF */ nes_instruction_boundary(0xA968, 7); { uint16_t a=(0xD1C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A96B:;
    /* $A96B: D2 */ nes_instruction_boundary(0xA96B, 2); /* ILLEGAL $D2 — skip 1 */
label_A96C:;
    /* $A96C: D3 */ nes_instruction_boundary(0xA96C, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A96E:;
    /* $A96E: D8 */ nes_instruction_boundary(0xA96E, 2); g_cpu.D = 0;
label_A96F:;
    /* $A96F: CE */ nes_instruction_boundary(0xA96F, 6); { uint16_t a=0xBCD4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A972:;
    /* $A972: C3 */ nes_instruction_boundary(0xA972, 8); { uint16_t a=nes_read16zp((0xD1 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A974:;
    /* $A974: C0 */ nes_instruction_boundary(0xA974, 2); { int r=g_cpu.Y-0xD6; g_cpu.C=(g_cpu.Y>=0xD6)?1:0; FLAG_NZ(r&0xFF); }
label_A976:;
    /* $A976: BC */ nes_instruction_boundary(0xA976, 4); g_cpu.Y = nes_read((0xBCC0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A979:;
    /* $A979: C2 */ nes_instruction_boundary(0xA979, 2); /* NOP */
label_A97B:;
    /* $A97B: D1 */ nes_instruction_boundary(0xA97B, 5); { uint8_t m=nes_read((nes_read16zp(0xC2) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97D:;
    /* $A97D: CB */ nes_instruction_boundary(0xA97D, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xC4)?1:0; g_cpu.X=(t-0xC4)&0xFF; FLAG_NZ(g_cpu.X); }
label_A97F:;
    /* $A97F: F6 */ nes_instruction_boundary(0xA97F, 6); { uint16_t a=(0xED + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A981:;
    /* $A981: C7 */ nes_instruction_boundary(0xA981, 5); { uint16_t a=0xC4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A983:;
    /* $A983: CD */ nes_instruction_boundary(0xA983, 4); { uint8_t m=nes_read(0xD8BC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A986:;
    /* $A986: CE */ nes_instruction_boundary(0xA986, 6); { uint16_t a=0xBCD4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A989:;
    /* $A989: C3 */ nes_instruction_boundary(0xA989, 8); { uint16_t a=nes_read16zp((0xCE + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98B:;
    /* $A98B: D3 */ nes_instruction_boundary(0xA98B, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98D:;
    /* $A98D: D3 */ nes_instruction_boundary(0xA98D, 8); { uint16_t a=(nes_read16zp(0xC7) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A98F:;
    /* $A98F: C4 */ nes_instruction_boundary(0xA98F, 3); { uint8_t m=nes_read(0xBC); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A991:;
    /* $A991: C4 */ nes_instruction_boundary(0xA991, 3); { uint8_t m=nes_read(0xD8); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A993:;
    /* $A993: C4 */ nes_instruction_boundary(0xA993, 3); { uint8_t m=nes_read(0xD2); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A995:;
    /* $A995: F7 */ nes_instruction_boundary(0xA995, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A997:;
    /* $A997: BC */ nes_instruction_boundary(0xA997, 4); g_cpu.Y = nes_read((0xC3DA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C3 */ nes_instruction_boundary(0xA99A, 8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A99C:;
    /* $A99C: C0 */ nes_instruction_boundary(0xA99C, 2); { int r=g_cpu.Y-0xBC; g_cpu.C=(g_cpu.Y>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_A99E:;
    /* $A99E: C6 */ nes_instruction_boundary(0xA99E, 5); { uint16_t a=0xD1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: C4 */ nes_instruction_boundary(0xA9A0, 3); { uint8_t m=nes_read(0xC0); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9A2:;
    /* $A9A2: D3 */ nes_instruction_boundary(0xA9A2, 8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9A4:;
    /* $A9A4: C1 */ nes_instruction_boundary(0xA9A4, 6); { uint8_t m=nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: C6 */ nes_instruction_boundary(0xA9A6, 5); { uint16_t a=0xBC; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: D2 */ nes_instruction_boundary(0xA9A8, 2); /* ILLEGAL $D2 — skip 1 */
label_A9A9:;
    /* $A9A9: CC */ nes_instruction_boundary(0xA9A9, 4); { uint8_t m=nes_read(0xCBC8); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9AC:;
    /* $A9AC: C4 */ nes_instruction_boundary(0xA9AC, 3); { uint8_t m=nes_read(0xBC); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9AE:;
    /* $A9AE: BC */ nes_instruction_boundary(0xA9AE, 4); g_cpu.Y = nes_read((0xDABC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A9B1:;
    /* $A9B1: CD */ nes_instruction_boundary(0xA9B1, 4); { uint8_t m=nes_read(0xBCC3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9B4:;
    /* $A9B4: CF */ nes_instruction_boundary(0xA9B4, 6); { uint16_t a=0xC4D1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9B7:;
    /* $A9B7: D2 */ nes_instruction_boundary(0xA9B7, 2); /* ILLEGAL $D2 — skip 1 */
label_A9B8:;
    /* $A9B8: D3 */ nes_instruction_boundary(0xA9B8, 8); { uint16_t a=(nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9BA:;
    /* $A9BA: F6 */ nes_instruction_boundary(0xA9BA, 6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9BC:;
    /* $A9BC: C8 */ nes_instruction_boundary(0xA9BC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A9BD:;
    /* $A9BD: D3 */ nes_instruction_boundary(0xA9BD, 8); { uint16_t a=(nes_read16zp(0xF5) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9BF:;
    /* $A9BF: D2 */ nes_instruction_boundary(0xA9BF, 2); /* ILLEGAL $D2 — skip 1 */
label_A9C0:;
    /* $A9C0: BC */ nes_instruction_boundary(0xA9C0, 4); g_cpu.Y = nes_read((0xC8E4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A9C3:;
    /* $A9C3: D1 */ nes_instruction_boundary(0xA9C3, 5); { uint8_t m=nes_read((nes_read16zp(0xC1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9C5:;
    /* $A9C5: D8 */ nes_instruction_boundary(0xA9C5, 2); g_cpu.D = 0;
label_A9C6:;
    /* $A9C6: F4 */ nes_instruction_boundary(0xA9C6, 4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C8:;
    /* $A9C8: 38 */ nes_instruction_boundary(0xA9C8, 2); g_cpu.C = 1;
label_A9C9:;
    /* $A9C9: 01 */ nes_instruction_boundary(0xA9C9, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9CB:;
    /* $A9CB: D4 */ nes_instruction_boundary(0xA9CB, 4); (void)nes_read((0x4C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9CD:;
    /* $A9CD: C9 */ nes_instruction_boundary(0xA9CD, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9CF:;
    /* $A9CF: D0 */ nes_instruction_boundary(0xA9CF, 2); if (!g_cpu.Z) goto label_A9DE;
label_A9D1:;
    /* $A9D1: DF */ nes_instruction_boundary(0xA9D1, 7); { uint16_t a=(0x0033 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A9D4:;
    /* $A9D4: 0E */ nes_instruction_boundary(0xA9D4, 6); { uint16_t a=0x9F08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D7:;
    /* $A9D7: A7 */ nes_instruction_boundary(0xA9D7, 3); g_cpu.A = g_cpu.X = nes_read(0x3D); FLAG_NZ(g_cpu.A);
label_A9D9:;
    /* $A9D9: 50 */ nes_instruction_boundary(0xA9D9, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09DA), 30); return; }
label_A9DB:;
    /* $A9DB: 09 */ nes_instruction_boundary(0xA9DB, 2); g_cpu.A |= 0x1E; FLAG_NZ(g_cpu.A);
label_A9DD:;
    /* $A9DD: 00 */ nes_instruction_boundary(0xA9DD, 7); nes_brk_executed(0xA9DD); return;
label_A9DE:;
    /* $A9DE: 0F */ nes_instruction_boundary(0xA9DE, 6); { uint16_t a=0xEA05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E1:;
    /* $A9E1: A9 */ nes_instruction_boundary(0xA9E1, 2); g_cpu.A = 0x9E; FLAG_NZ(g_cpu.A);
label_A9E3:;
    /* $A9E3: AA */ nes_instruction_boundary(0xA9E3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A9E4:;
    /* $A9E4: D9 */ nes_instruction_boundary(0xA9E4, 4); { uint8_t m=nes_read((0xDDAD + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9E7:;
    /* $A9E7: AD */ nes_instruction_boundary(0xA9E7, 4); g_cpu.A = nes_read(0xADFC); FLAG_NZ(g_cpu.A);
label_A9EA:;
    /* $A9EA: 18 */ nes_instruction_boundary(0xA9EA, 2); g_cpu.C = 0;
label_A9EB:;
    /* $A9EB: B8 */ nes_instruction_boundary(0xA9EB, 2); g_cpu.V = 0;
label_A9EC:;
    /* $A9EC: BF */ nes_instruction_boundary(0xA9EC, 4); g_cpu.A = g_cpu.X = nes_read((0x1618 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9EF:;
    /* $A9EF: AA */ nes_instruction_boundary(0xA9EF, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A9F0:;
    /* $A9F0: D0 */ nes_instruction_boundary(0xA9F0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09D3), 30); return; }
label_A9F2:;
    /* $A9F2: DE */ nes_instruction_boundary(0xA9F2, 7); { uint16_t a=(0x6903 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F5:;
    /* $A9F5: 00 */ nes_instruction_boundary(0xA9F5, 7); nes_brk_executed(0xA9F5); return;
label_A9F6:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA03:; return;
label_AA06:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA17:; return;
label_AA1A:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA20:; return;
label_AA22:; return;
label_AA24:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA33:; return;
label_AA34:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA43:; return;
label_AA44:; return;
label_AA46:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA53:; return;
label_AA55:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA62:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA74:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA93:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA6:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABC:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC4:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACE:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE5:; return;
label_AAE8:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAF0:; return;
label_AAF3:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB11:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB20:; return;
label_AB22:; return;
label_AB25:; return;
label_AB26:; return;
label_AB27:; return;
label_AB28:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB31:; return;
label_AB34:; return;
label_AB35:; return;
label_AB37:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB46:; return;
label_AB47:; return;
label_AB48:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4C:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD4:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0C:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC23:; return;
label_AC24:; return;
label_AC26:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC37:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC40:; return;
label_AC42:; return;
label_AC43:; return;
label_AC44:; return;
label_AC46:; return;
label_AC47:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC53:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC6F:; return;
label_AC72:; return;
label_AC74:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC90:; return;
label_AC93:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA4:; return;
label_ACA7:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB6:; return;
label_ACB8:; return;
label_ACB9:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE3:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD31:; return;
label_AD33:; return;
label_AD34:; return;
label_AD36:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD42:; return;
label_AD43:; return;
label_AD45:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD62:; return;
label_AD63:; return;
label_AD64:; return;
label_AD67:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD78:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA3:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB0:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE0:; return;
label_ADE2:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2E:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA7:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECC:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED4:; return;
label_AED6:; return;
label_AED7:; return;
label_AED8:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF2:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF02:; return;
label_AF05:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF12:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF1A:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF82:; return;
label_AF85:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF94:; return;
label_AF96:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA3:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB1:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE3:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF5:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B007:; return;
label_B008:; return;
label_B00A:; return;
label_B00B:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B017:; return;
label_B01A:; return;
label_B01C:; return;
label_B01F:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02A:; return;
label_B02D:; return;
label_B02F:; return;
label_B032:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B057:; return;
label_B05A:; return;
label_B05C:; return;
label_B05F:; return;
label_B062:; return;
label_B065:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B076:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B09A:; return;
label_B09D:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FE:; return;
label_B101:; return;
label_B103:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10C:; return;
label_B10E:; return;
label_B110:; return;
label_B112:; return;
label_B114:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11E:; return;
label_B121:; return;
label_B123:; return;
label_B126:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B132:; return;
label_B134:; return;
label_B136:; return;
label_B139:; return;
label_B13A:; return;
label_B13C:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14C:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B158:; return;
label_B15A:; return;
label_B15D:; return;
label_B15F:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16C:; return;
label_B16E:; return;
label_B171:; return;
label_B173:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B17F:; return;
label_B181:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1A9:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B208:; return;
label_B20B:; return;
label_B20E:; return;
label_B211:; return;
label_B212:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21C:; return;
label_B21D:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B229:; return;
label_B22A:; return;
label_B22B:; return;
label_B22C:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B236:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23C:; return;
label_B23F:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B253:; return;
label_B254:; return;
label_B256:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B267:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26D:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B295:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BF:; return;
label_B2C0:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B309:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B323:; return;
label_B324:; return;
label_B325:; return;
label_B326:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33C:; return;
label_B33D:; return;
label_B340:; return;
label_B342:; return;
label_B344:; return;
label_B346:; return;
label_B348:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B376:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B380:; return;
label_B382:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B38E:; return;
label_B390:; return;
label_B392:; return;
label_B395:; return;
label_B397:; return;
label_B398:; return;
label_B39B:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D1:; return;
label_B3D2:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B409:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41C:; return;
label_B41E:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43D:; return;
label_B43F:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B447:; return;
label_B44A:; return;
label_B44D:; return;
label_B450:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B45A:; return;
label_B45D:; return;
label_B45E:; return;
label_B460:; return;
label_B463:; return;
label_B465:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46F:; return;
label_B472:; return;
label_B475:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B6:; return;
label_B4B8:; return;
label_B4BB:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4E0:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E8:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FC:; return;
label_B4FE:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50C:; return;
label_B50E:; return;
label_B511:; return;
label_B514:; return;
label_B515:; return;
label_B518:; return;
label_B51A:; return;
label_B51D:; return;
label_B51E:; return;
label_B51F:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52C:; return;
label_B52E:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B540:; return;
label_B541:; return;
label_B542:; return;
label_B543:; return;
label_B545:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54B:; return;
label_B54E:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B557:; return;
label_B55A:; return;
label_B55D:; return;
label_B55F:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B570:; return;
label_B573:; return;
label_B576:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B584:; return;
label_B586:; return;
label_B587:; return;
label_B589:; return;
label_B58C:; return;
label_B58E:; return;
label_B591:; return;
label_B593:; return;
label_B596:; return;
label_B598:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BD:; return;
label_B5C0:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B600:; return;
label_B602:; return;
label_B604:; return;
label_B606:; return;
label_B609:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B614:; return;
label_B616:; return;
label_B618:; return;
label_B61A:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63E:; return;
label_B641:; return;
label_B642:; return;
label_B645:; return;
label_B647:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B65A:; return;
label_B65B:; return;
label_B65C:; return;
label_B65E:; return;
label_B661:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B67A:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69B:; return;
label_B69C:; return;
label_B69E:; return;
label_B69F:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BF:; return;
label_B6C1:; return;
label_B6C3:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D6:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B700:; return;
label_B703:; return;
label_B704:; return;
label_B706:; return;
label_B709:; return;
label_B70C:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B710:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B719:; return;
label_B71B:; return;
label_B71C:; return;
label_B71D:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B729:; return;
label_B72C:; return;
label_B72F:; return;
label_B731:; return;
label_B734:; return;
label_B736:; return;
label_B739:; return;
label_B73A:; return;
label_B73C:; return;
label_B73D:; return;
label_B73E:; return;
label_B73F:; return;
label_B741:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B74A:; return;
label_B74C:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B756:; return;
label_B758:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B76F:; return;
label_B770:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77C:; return;
label_B77D:; return;
label_B77F:; return;
label_B780:; return;
label_B781:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78A:; return;
label_B78D:; return;
label_B790:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B797:; return;
label_B79A:; return;
label_B79B:; return;
label_B79C:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B3:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B9:; return;
label_B7BC:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D1:; return;
label_B7D2:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E8:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F7:; return;
label_B7FA:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B800:; return;
label_B801:; return;
label_B804:; return;
label_B805:; return;
label_B808:; return;
label_B80B:; return;
label_B80E:; return;
label_B810:; return;
label_B811:; return;
label_B813:; return;
label_B814:; return;
label_B816:; return;
label_B819:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B823:; return;
label_B824:; return;
label_B825:; return;
label_B827:; return;
label_B82A:; return;
label_B82C:; return;
label_B82F:; return;
label_B831:; return;
label_B832:; return;
label_B834:; return;
label_B836:; return;
label_B837:; return;
label_B839:; return;
label_B83A:; return;
label_B83C:; return;
label_B83E:; return;
label_B83F:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B846:; return;
label_B848:; return;
label_B84A:; return;
label_B84C:; return;
label_B84D:; return;
label_B84F:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B858:; return;
label_B85B:; return;
label_B85D:; return;
label_B85E:; return;
label_B85F:; return;
label_B862:; return;
label_B864:; return;
label_B867:; return;
label_B869:; return;
label_B86A:; return;
label_B86B:; return;
label_B86D:; return;
label_B86F:; return;
label_B872:; return;
label_B875:; return;
label_B878:; return;
label_B87B:; return;
label_B87E:; return;
label_B881:; return;
label_B884:; return;
label_B887:; return;
label_B88A:; return;
label_B88D:; return;
label_B890:; return;
label_B893:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A2:; return;
label_B8A5:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C6:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D8:; return;
label_B8DA:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E5:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FD:; return;
label_B900:; return;
label_B903:; return;
label_B906:; return;
label_B909:; return;
label_B90B:; return;
label_B90C:; return;
label_B90D:; return;
label_B910:; return;
label_B912:; return;
label_B915:; return;
label_B916:; return;
label_B918:; return;
label_B91B:; return;
label_B91E:; return;
label_B921:; return;
label_B924:; return;
label_B927:; return;
label_B92A:; return;
label_B92D:; return;
label_B930:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93A:; return;
label_B93B:; return;
label_B93E:; return;
label_B941:; return;
label_B944:; return;
label_B946:; return;
label_B949:; return;
label_B94C:; return;
label_B94F:; return;
label_B952:; return;
label_B955:; return;
label_B958:; return;
label_B95B:; return;
label_B95E:; return;
label_B961:; return;
label_B964:; return;
label_B967:; return;
label_B96A:; return;
label_B96C:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B977:; return;
label_B97A:; return;
label_B97D:; return;
label_B980:; return;
label_B983:; return;
label_B986:; return;
label_B989:; return;
label_B98B:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B997:; return;
label_B999:; return;
label_B99B:; return;
label_B99E:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A7:; return;
label_B9AA:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BF:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CB:; return;
label_B9CE:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DC:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9F0:; return;
label_B9F3:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FF:; return;
label_BA02:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA13:; return;
label_BA15:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1C:; return;
label_BA1F:; return;
label_BA22:; return;
label_BA25:; return;
label_BA26:; return;
label_BA28:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA2F:; return;
label_BA31:; return;
label_BA33:; return;
label_BA34:; return;
label_BA36:; return;
}

void func_AA81_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA81_b30");
#endif
label_AA81:;
    /* $AA81: 16 */ nes_instruction_boundary(0xAA81, 6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA83:;
    /* $AA83: 18 */ nes_instruction_boundary(0xAA83, 2); g_cpu.C = 0;
label_AA84:;
    /* $AA84: D5 */ nes_instruction_boundary(0xAA84, 4); { uint8_t m=nes_read((0xAA + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA86:;
    /* $AA86: 06 */ nes_instruction_boundary(0xAA86, 5); { uint16_t a=0x28; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA88:;
    /* $AA88: 0D */ nes_instruction_boundary(0xAA88, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_AA8B:;
    /* $AA8B: 08 */ nes_instruction_boundary(0xAA8B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA8C:;
    /* $AA8C: AB */ nes_instruction_boundary(0xAA8C, 2); g_cpu.A = g_cpu.X = 0xAA; FLAG_NZ(g_cpu.A);
label_AA8E:;
    /* $AA8E: 3D */ nes_instruction_boundary(0xAA8E, 4); g_cpu.A &= nes_read((0x1809 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA91:;
    /* $AA91: D5 */ nes_instruction_boundary(0xAA91, 4); { uint8_t m=nes_read((0xAA + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA93:;
    /* $AA93: 08 */ nes_instruction_boundary(0xAA93, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA94:;
    /* $AA94: AB */ nes_instruction_boundary(0xAA94, 2); g_cpu.A = g_cpu.X = 0xAA; FLAG_NZ(g_cpu.A);
label_AA96:;
    /* $AA96: 3D */ nes_instruction_boundary(0xAA96, 4); g_cpu.A &= nes_read((0x0D09 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA99:;
    /* $AA99: 04 */ nes_instruction_boundary(0xAA99, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA9B:;
    /* $AA9B: 17 */ nes_instruction_boundary(0xAA9B, 6); { uint16_t a=(0x1C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA9D:;
    /* $AA9D: AF */ nes_instruction_boundary(0xAA9D, 4); g_cpu.A = g_cpu.X = nes_read(0xB82A); FLAG_NZ(g_cpu.A);
label_AAA0:;
    /* $AAA0: 00 */ nes_instruction_boundary(0xAAA0, 7); nes_brk_executed(0xAAA0); return;
}

void func_A38D_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38D_b30");
#endif
label_A38D:;
    /* $A38D: A9 */ nes_instruction_boundary(0xA38D, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_A38F:;
    /* $A38F: 85 */ nes_instruction_boundary(0xA38F, 3); nes_write(0x16, g_cpu.A);
label_A391:;
    /* $A391: A9 */ nes_instruction_boundary(0xA391, 2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_A393:;
    /* $A393: 85 */ nes_instruction_boundary(0xA393, 3); nes_write(0x17, g_cpu.A);
label_A395:;
    /* $A395: A9 */ nes_instruction_boundary(0xA395, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 85 */ nes_instruction_boundary(0xA397, 3); nes_write(0x18, g_cpu.A);
label_A399:;
    /* $A399: A9 */ nes_instruction_boundary(0xA399, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_A39B:;
    /* $A39B: 85 */ nes_instruction_boundary(0xA39B, 3); nes_write(0x19, g_cpu.A);
label_A39D:;
    /* $A39D: 20 */ nes_instruction_boundary(0xA39D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A0:;
    /* $A3A0: A2 */ nes_instruction_boundary(0xA3A0, 2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_A3A2:;
    /* $A3A2: BD */ nes_instruction_boundary(0xA3A2, 4); g_cpu.A = nes_read((0x6C88 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3A5:;
    /* $A3A5: 9D */ nes_instruction_boundary(0xA3A5, 5); nes_write((0x66ED + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A8:;
    /* $A3A8: CA */ nes_instruction_boundary(0xA3A8, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A3A9:;
    /* $A3A9: 10 */ nes_instruction_boundary(0xA3A9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA3A2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A3A2;
    }
label_A3AB:;
    /* $A3AB: A9 */ nes_instruction_boundary(0xA3AB, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_A3AD:;
    /* $A3AD: A2 */ nes_instruction_boundary(0xA3AD, 2); g_cpu.X = 0xA3; FLAG_NZ(g_cpu.X);
label_A3AF:;
    /* $A3AF: 20 */ nes_instruction_boundary(0xA3AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3B2:;
    /* $A3B2: A9 */ nes_instruction_boundary(0xA3B2, 2); g_cpu.A = 0xEB; FLAG_NZ(g_cpu.A);
label_A3B4:;
    /* $A3B4: A2 */ nes_instruction_boundary(0xA3B4, 2); g_cpu.X = 0xA3; FLAG_NZ(g_cpu.X);
label_A3B6:;
    /* $A3B6: 20 */ nes_instruction_boundary(0xA3B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3B9:;
    /* $A3B9: 4C */ nes_instruction_boundary(0xA3B9, 3); nes_cpu_instruction_boundary(0xC086, 2); call_by_address_tail(0xC086, -1); return;
}

void func_A27C_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A27C_b30");
#endif
label_A27C:;
    /* $A27C: AD */ nes_instruction_boundary(0xA27C, 4); g_cpu.A = nes_read(0x01A2); FLAG_NZ(g_cpu.A);
label_A27F:;
    /* $A27F: D0 */ nes_instruction_boundary(0xA27F, 2); if (!g_cpu.Z) goto label_A287;
label_A281:;
    /* $A281: A6 */ nes_instruction_boundary(0xA281, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_A283:;
    /* $A283: 9D */ nes_instruction_boundary(0xA283, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A286:;
    /* $A286: 60 */ nes_instruction_boundary(0xA286, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A287:;
    /* $A287: 30 */ nes_instruction_boundary(0xA287, 2); if (g_cpu.N) goto label_A28F;
label_A289:;
    /* $A289: 20 */ nes_instruction_boundary(0xA289, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x028B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC996, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA289, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A28C:;
    /* $A28C: A9 */ nes_instruction_boundary(0xA28C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A28E:;
    /* $A28E: 60 */ nes_instruction_boundary(0xA28E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A28F:;
    /* $A28F: 20 */ nes_instruction_boundary(0xA28F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0291); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC94C, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA28F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A292:;
    /* $A292: A9 */ nes_instruction_boundary(0xA292, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 60 */ nes_instruction_boundary(0xA294, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7D1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7D1_b30");
#endif
label_A7D1:;
    /* $A7D1: AD */ nes_instruction_boundary(0xA7D1, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_A7D4:;
    /* $A7D4: 29 */ nes_instruction_boundary(0xA7D4, 2); g_cpu.A &= 0x90; FLAG_NZ(g_cpu.A);
label_A7D6:;
    /* $A7D6: D0 */ nes_instruction_boundary(0xA7D6, 2); if (!g_cpu.Z) goto label_A7D9;
label_A7D8:;
    /* $A7D8: 60 */ nes_instruction_boundary(0xA7D8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A7D9:;
    /* $A7D9: A6 */ nes_instruction_boundary(0xA7D9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7DB:;
    /* $A7DB: A9 */ nes_instruction_boundary(0xA7DB, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A7DD:;
    /* $A7DD: 8D */ nes_instruction_boundary(0xA7DD, 4); nes_write(0x6031, g_cpu.A);
label_A7E0:;
    /* $A7E0: A9 */ nes_instruction_boundary(0xA7E0, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A7E2:;
    /* $A7E2: A0 */ nes_instruction_boundary(0xA7E2, 2); g_cpu.Y = 0xA9; FLAG_NZ(g_cpu.Y);
label_A7E4:;
    /* $A7E4: 4C */ nes_instruction_boundary(0xA7E4, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A295_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A297;
    }
label_A295:;
    /* $A295: A2 */ nes_instruction_boundary(0xA295, 2); g_cpu.X = 0x6C; FLAG_NZ(g_cpu.X);
label_A297:;
    /* $A297: 8E */ nes_instruction_boundary(0xA297, 4); nes_write(0x0042, g_cpu.X);
label_A29A:;
    /* $A29A: A2 */ nes_instruction_boundary(0xA29A, 2); g_cpu.X = 0x6E; FLAG_NZ(g_cpu.X);
label_A29C:;
    /* $A29C: 8E */ nes_instruction_boundary(0xA29C, 4); nes_write(0x0044, g_cpu.X);
label_A29F:;
    /* $A29F: E8 */ nes_instruction_boundary(0xA29F, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A2A0:;
    /* $A2A0: 8E */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0045, g_cpu.X);
label_A2A3:;
    /* $A2A3: E8 */ nes_instruction_boundary(0xA2A3, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A2A4:;
    /* $A2A4: 8E */ nes_instruction_boundary(0xA2A4, 4); nes_write(0x0046, g_cpu.X);
label_A2A7:;
    /* $A2A7: A2 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_A2A9:;
    /* $A2A9: 8E */ nes_instruction_boundary(0xA2A9, 4); nes_write(0x0047, g_cpu.X);
label_A2AC:;
    /* $A2AC: 20 */ nes_instruction_boundary(0xA2AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2C8, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: 8D */ nes_instruction_boundary(0xA2B1, 4); nes_write(0x07EA, g_cpu.A);
label_A2B4:;
    /* $A2B4: 8D */ nes_instruction_boundary(0xA2B4, 4); nes_write(0x07EB, g_cpu.A);
label_A2B7:;
    /* $A2B7: 8D */ nes_instruction_boundary(0xA2B7, 4); nes_write(0x07AE, g_cpu.A);
label_A2BA:;
    /* $A2BA: 8D */ nes_instruction_boundary(0xA2BA, 4); nes_write(0x07AD, g_cpu.A);
label_A2BD:;
    /* $A2BD: A9 */ nes_instruction_boundary(0xA2BD, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_A2BF:;
    /* $A2BF: 8D */ nes_instruction_boundary(0xA2BF, 4); nes_write(0x07DB, g_cpu.A);
label_A2C2:;
    /* $A2C2: A9 */ nes_instruction_boundary(0xA2C2, 2); g_cpu.A = 0xA6; FLAG_NZ(g_cpu.A);
label_A2C4:;
    /* $A2C4: 8D */ nes_instruction_boundary(0xA2C4, 4); nes_write(0x07DC, g_cpu.A);
label_A2C7:;
    /* $A2C7: 60 */ nes_instruction_boundary(0xA2C7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A295_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A295_b30");
#endif
    func_A295_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A297_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A297_b30");
#endif
    func_A295_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A4BD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4BD_b30");
#endif
label_A4BD:;
    /* $A4BD: A2 */ nes_instruction_boundary(0xA4BD, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_A4BF:;
    /* $A4BF: A0 */ nes_instruction_boundary(0xA4BF, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A4C1:;
    /* $A4C1: 84 */ nes_instruction_boundary(0xA4C1, 3); nes_write(0x00, g_cpu.Y);
label_A4C3:;
    /* $A4C3: BD */ nes_instruction_boundary(0xA4C3, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4C6:;
    /* $A4C6: C9 */ nes_instruction_boundary(0xA4C6, 2); { int r=g_cpu.A-0x6B; g_cpu.C=(g_cpu.A>=0x6B)?1:0; FLAG_NZ(r&0xFF); }
label_A4C8:;
    /* $A4C8: D0 */ nes_instruction_boundary(0xA4C8, 2); if (!g_cpu.Z) goto label_A4D8;
label_A4CA:;
    /* $A4CA: A5 */ nes_instruction_boundary(0xA4CA, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4CC:;
    /* $A4CC: 18 */ nes_instruction_boundary(0xA4CC, 2); g_cpu.C = 0;
label_A4CD:;
    /* $A4CD: 69 */ nes_instruction_boundary(0xA4CD, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A4CF:;
    /* $A4CF: 85 */ nes_instruction_boundary(0xA4CF, 3); nes_write(0x00, g_cpu.A);
label_A4D1:;
    /* $A4D1: C9 */ nes_instruction_boundary(0xA4D1, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A4D3:;
    /* $A4D3: 90 */ nes_instruction_boundary(0xA4D3, 2); if (!g_cpu.C) goto label_A4D8;
label_A4D5:;
    /* $A4D5: 4C */ nes_instruction_boundary(0xA4D5, 3); nes_cpu_instruction_boundary(0xA539, 2); call_by_address_tail(0xA539, 30); return;
label_A4D8:;
    /* $A4D8: E0 */ nes_instruction_boundary(0xA4D8, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A4DA:;
    /* $A4DA: F0 */ nes_instruction_boundary(0xA4DA, 2); if (g_cpu.Z) goto label_A4E0;
label_A4DC:;
    /* $A4DC: CA */ nes_instruction_boundary(0xA4DC, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4DD:;
    /* $A4DD: 4C */ nes_instruction_boundary(0xA4DD, 3); nes_instruction_boundary(0xA4C3, 2);
    goto label_A4C3;
label_A4E0:;
    /* $A4E0: A6 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A4E2:;
    /* $A4E2: BD */ nes_instruction_boundary(0xA4E2, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4E5:;
    /* $A4E5: D0 */ nes_instruction_boundary(0xA4E5, 2); if (!g_cpu.Z) goto label_A4F1;
label_A4E7:;
    /* $A4E7: A9 */ nes_instruction_boundary(0xA4E7, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A4E9:;
    /* $A4E9: 20 */ nes_instruction_boundary(0xA4E9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04EB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4E9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4EC:;
    /* $A4EC: 9D */ nes_instruction_boundary(0xA4EC, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4EF:;
    /* $A4EF: F0 */ nes_instruction_boundary(0xA4EF, 2); if (g_cpu.Z) goto label_A4F6;
label_A4F1:;
    /* $A4F1: DE */ nes_instruction_boundary(0xA4F1, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4F4:;
    /* $A4F4: F0 */ nes_instruction_boundary(0xA4F4, 2); if (g_cpu.Z) goto label_A4F9;
label_A4F6:;
    /* $A4F6: 4C */ nes_instruction_boundary(0xA4F6, 3); nes_cpu_instruction_boundary(0xA539, 2); call_by_address_tail(0xA539, 30); return;
label_A4F9:;
    /* $A4F9: A9 */ nes_instruction_boundary(0xA4F9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A4FB:;
    /* $A4FB: 9D */ nes_instruction_boundary(0xA4FB, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4FE:;
    /* $A4FE: A9 */ nes_instruction_boundary(0xA4FE, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A500:;
    /* $A500: 20 */ nes_instruction_boundary(0xA500, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0502); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA500, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A503:;
    /* $A503: A0 */ nes_instruction_boundary(0xA503, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A505:;
    /* $A505: AA */ nes_instruction_boundary(0xA505, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A506:;
    /* $A506: BD */ nes_instruction_boundary(0xA506, 4); g_cpu.A = nes_read((0xA5A5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A509:;
    /* $A509: 10 */ nes_instruction_boundary(0xA509, 2); if (!g_cpu.N) goto label_A50C;
label_A50B:;
    /* $A50B: 88 */ nes_instruction_boundary(0xA50B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A50C:;
    /* $A50C: A6 */ nes_instruction_boundary(0xA50C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A50E:;
    /* $A50E: 75 */ nes_instruction_boundary(0xA50E, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A510:;
    /* $A510: 48 */ nes_instruction_boundary(0xA510, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A511:;
    /* $A511: 98 */ nes_instruction_boundary(0xA511, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A512:;
    /* $A512: 75 */ nes_instruction_boundary(0xA512, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A514:;
    /* $A514: 8D */ nes_instruction_boundary(0xA514, 4); nes_write(0x602B, g_cpu.A);
label_A517:;
    /* $A517: A9 */ nes_instruction_boundary(0xA517, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A519:;
    /* $A519: 20 */ nes_instruction_boundary(0xA519, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA519, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51C:;
    /* $A51C: A0 */ nes_instruction_boundary(0xA51C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A51E:;
    /* $A51E: AA */ nes_instruction_boundary(0xA51E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A51F:;
    /* $A51F: BD */ nes_instruction_boundary(0xA51F, 4); g_cpu.A = nes_read((0xA5AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A522:;
    /* $A522: 10 */ nes_instruction_boundary(0xA522, 2); if (!g_cpu.N) goto label_A525;
label_A524:;
    /* $A524: 88 */ nes_instruction_boundary(0xA524, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A525:;
    /* $A525: A6 */ nes_instruction_boundary(0xA525, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A527:;
    /* $A527: 75 */ nes_instruction_boundary(0xA527, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A529:;
    /* $A529: 48 */ nes_instruction_boundary(0xA529, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A52A:;
    /* $A52A: 98 */ nes_instruction_boundary(0xA52A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A52B:;
    /* $A52B: 75 */ nes_instruction_boundary(0xA52B, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A52D:;
    /* $A52D: 8D */ nes_instruction_boundary(0xA52D, 4); nes_write(0x602C, g_cpu.A);
label_A530:;
    /* $A530: 68 */ nes_instruction_boundary(0xA530, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A531:;
    /* $A531: A8 */ nes_instruction_boundary(0xA531, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A532:;
    /* $A532: 68 */ nes_instruction_boundary(0xA532, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A533:;
    /* $A533: AA */ nes_instruction_boundary(0xA533, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: A9 */ nes_instruction_boundary(0xA534, 2); g_cpu.A = 0x6B; FLAG_NZ(g_cpu.A);
label_A536:;
    /* $A536: 20 */ nes_instruction_boundary(0xA536, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0538); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCB78, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA536, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A539:;
    /* $A539: A4 */ nes_instruction_boundary(0xA539, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A53B:;
    /* $A53B: B9 */ nes_instruction_boundary(0xA53B, 4); g_cpu.A = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53E:;
    /* $A53E: 18 */ nes_instruction_boundary(0xA53E, 2); g_cpu.C = 0;
label_A53F:;
    /* $A53F: 69 */ nes_instruction_boundary(0xA53F, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A541:;
    /* $A541: 99 */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: 29 */ nes_instruction_boundary(0xA544, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: F0 */ nes_instruction_boundary(0xA546, 2); if (g_cpu.Z) goto label_A54B;
label_A548:;
    /* $A548: 4C */ nes_instruction_boundary(0xA548, 3); nes_cpu_instruction_boundary(0xA59E, 2); call_by_address_tail(0xA59E, 30); return;
label_A54B:;
    /* $A54B: A9 */ nes_instruction_boundary(0xA54B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A54D:;
    /* $A54D: 99 */ nes_instruction_boundary(0xA54D, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A550:;
    /* $A550: B9 */ nes_instruction_boundary(0xA550, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A553:;
    /* $A553: AA */ nes_instruction_boundary(0xA553, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A554:;
    /* $A554: BD */ nes_instruction_boundary(0xA554, 4); g_cpu.A = nes_read((0xA5B7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A557:;
    /* $A557: 8D */ nes_instruction_boundary(0xA557, 4); nes_write(0x07E4, g_cpu.A);
label_A55A:;
    /* $A55A: B9 */ nes_instruction_boundary(0xA55A, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A55D:;
    /* $A55D: CD */ nes_instruction_boundary(0xA55D, 4); { uint8_t m=nes_read(0x07E4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A560:;
    /* $A560: F0 */ nes_instruction_boundary(0xA560, 2); if (g_cpu.Z) goto label_A59F;
label_A562:;
    /* $A562: A9 */ nes_instruction_boundary(0xA562, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A564:;
    /* $A564: 8D */ nes_instruction_boundary(0xA564, 4); nes_write(0x07D6, g_cpu.A);
label_A567:;
    /* $A567: A4 */ nes_instruction_boundary(0xA567, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A569:;
    /* $A569: B9 */ nes_instruction_boundary(0xA569, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56C:;
    /* $A56C: AA */ nes_instruction_boundary(0xA56C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A56D:;
    /* $A56D: BD */ nes_instruction_boundary(0xA56D, 4); g_cpu.A = nes_read((0xA67C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A570:;
    /* $A570: 8D */ nes_instruction_boundary(0xA570, 4); nes_write(0x07D7, g_cpu.A);
label_A573:;
    /* $A573: BD */ nes_instruction_boundary(0xA573, 4); g_cpu.A = nes_read((0xA6AC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A576:;
    /* $A576: 8D */ nes_instruction_boundary(0xA576, 4); nes_write(0x07D8, g_cpu.A);
label_A579:;
    /* $A579: A9 */ nes_instruction_boundary(0xA579, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A57B:;
    /* $A57B: 8D */ nes_instruction_boundary(0xA57B, 4); nes_write(0x07D9, g_cpu.A);
label_A57E:;
    /* $A57E: 8D */ nes_instruction_boundary(0xA57E, 4); nes_write(0x07DA, g_cpu.A);
label_A581:;
    /* $A581: AD */ nes_instruction_boundary(0xA581, 4); g_cpu.A = nes_read(0x07DB); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: 18 */ nes_instruction_boundary(0xA584, 2); g_cpu.C = 0;
label_A585:;
    /* $A585: 69 */ nes_instruction_boundary(0xA585, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A587:;
    /* $A587: 8D */ nes_instruction_boundary(0xA587, 4); nes_write(0x07DB, g_cpu.A);
label_A58A:;
    /* $A58A: AD */ nes_instruction_boundary(0xA58A, 4); g_cpu.A = nes_read(0x07DC); FLAG_NZ(g_cpu.A);
label_A58D:;
    /* $A58D: 69 */ nes_instruction_boundary(0xA58D, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A58F:;
    /* $A58F: 8D */ nes_instruction_boundary(0xA58F, 4); nes_write(0x07DC, g_cpu.A);
label_A592:;
    /* $A592: A9 */ nes_instruction_boundary(0xA592, 2); g_cpu.A = 0xD6; FLAG_NZ(g_cpu.A);
label_A594:;
    /* $A594: A2 */ nes_instruction_boundary(0xA594, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A596:;
    /* $A596: 20 */ nes_instruction_boundary(0xA596, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0598); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA596, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A599:;
    /* $A599: A6 */ nes_instruction_boundary(0xA599, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A59B:;
    /* $A59B: FE */ nes_instruction_boundary(0xA59B, 7); { uint16_t a=(0x61DC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A59E:;
    /* $A59E: 60 */ nes_instruction_boundary(0xA59E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A59F:;
    /* $A59F: A6 */ nes_instruction_boundary(0xA59F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5A1:;
    /* $A5A1: FE */ nes_instruction_boundary(0xA5A1, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5A4:;
    /* $A5A4: 60 */ nes_instruction_boundary(0xA5A4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A82F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A82F_b30");
#endif
label_A82F:;
    /* $A82F: A9 */ nes_instruction_boundary(0xA82F, 2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_A831:;
    /* $A831: 8D */ nes_instruction_boundary(0xA831, 4); nes_write(0x07E2, g_cpu.A);
label_A834:;
    /* $A834: A9 */ nes_instruction_boundary(0xA834, 2); g_cpu.A = 0xA9; FLAG_NZ(g_cpu.A);
label_A836:;
    /* $A836: 8D */ nes_instruction_boundary(0xA836, 4); nes_write(0x07E3, g_cpu.A);
label_A839:;
    /* $A839: A6 */ nes_instruction_boundary(0xA839, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A83B:;
    /* $A83B: A9 */ nes_instruction_boundary(0xA83B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A83D:;
    /* $A83D: 9D */ nes_instruction_boundary(0xA83D, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A840:;
    /* $A840: 9D */ nes_instruction_boundary(0xA840, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A843:;
    /* $A843: 9D */ nes_instruction_boundary(0xA843, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A846:;
    /* $A846: A9 */ nes_instruction_boundary(0xA846, 2); g_cpu.A = 0x54; FLAG_NZ(g_cpu.A);
label_A848:;
    /* $A848: A2 */ nes_instruction_boundary(0xA848, 2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_A84A:;
    /* $A84A: 20 */ nes_instruction_boundary(0xA84A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA84A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A84D:;
    /* $A84D: A9 */ nes_instruction_boundary(0xA84D, 2); g_cpu.A = 0x5A; FLAG_NZ(g_cpu.A);
label_A84F:;
    /* $A84F: A2 */ nes_instruction_boundary(0xA84F, 2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_A851:;
    /* $A851: 4C */ nes_instruction_boundary(0xA851, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_A860_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A860_b30");
#endif
label_A860:;
    /* $A860: A4 */ nes_instruction_boundary(0xA860, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A862:;
    /* $A862: B9 */ nes_instruction_boundary(0xA862, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A865:;
    /* $A865: C9 */ nes_instruction_boundary(0xA865, 2); { int r=g_cpu.A-0x5F; g_cpu.C=(g_cpu.A>=0x5F)?1:0; FLAG_NZ(r&0xFF); }
label_A867:;
    /* $A867: F0 */ nes_instruction_boundary(0xA867, 2); if (g_cpu.Z) goto label_A881;
label_A869:;
    /* $A869: AA */ nes_instruction_boundary(0xA869, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A86A:;
    /* $A86A: BD */ nes_instruction_boundary(0xA86A, 4); g_cpu.A = nes_read((0xA908 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A86D:;
    /* $A86D: 8D */ nes_instruction_boundary(0xA86D, 4); nes_write(0x07E7, g_cpu.A);
label_A870:;
    /* $A870: B9 */ nes_instruction_boundary(0xA870, 4); g_cpu.A = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A873:;
    /* $A873: 18 */ nes_instruction_boundary(0xA873, 2); g_cpu.C = 0;
label_A874:;
    /* $A874: 69 */ nes_instruction_boundary(0xA874, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A876:;
    /* $A876: CD */ nes_instruction_boundary(0xA876, 4); { uint8_t m=nes_read(0x07E7); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A879:;
    /* $A879: 99 */ nes_instruction_boundary(0xA879, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A87C:;
    /* $A87C: F0 */ nes_instruction_boundary(0xA87C, 2); if (g_cpu.Z) goto label_A884;
label_A87E:;
    /* $A87E: 4C */ nes_instruction_boundary(0xA87E, 3); nes_cpu_instruction_boundary(0xA8CD, 2); call_by_address_tail(0xA8CD, 30); return;
label_A881:;
    /* $A881: 4C */ nes_instruction_boundary(0xA881, 3); nes_cpu_instruction_boundary(0xA8CD, 2); call_by_address_tail(0xA8CD, 30); return;
label_A884:;
    /* $A884: A9 */ nes_instruction_boundary(0xA884, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A886:;
    /* $A886: 99 */ nes_instruction_boundary(0xA886, 5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A889:;
    /* $A889: B9 */ nes_instruction_boundary(0xA889, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A88C:;
    /* $A88C: C9 */ nes_instruction_boundary(0xA88C, 2); { int r=g_cpu.A-0x18; g_cpu.C=(g_cpu.A>=0x18)?1:0; FLAG_NZ(r&0xFF); }
label_A88E:;
    /* $A88E: F0 */ nes_instruction_boundary(0xA88E, 2); if (g_cpu.Z) goto label_A8CE;
label_A890:;
    /* $A890: A9 */ nes_instruction_boundary(0xA890, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A892:;
    /* $A892: 8D */ nes_instruction_boundary(0xA892, 4); nes_write(0x07DD, g_cpu.A);
label_A895:;
    /* $A895: A4 */ nes_instruction_boundary(0xA895, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A897:;
    /* $A897: B9 */ nes_instruction_boundary(0xA897, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A89A:;
    /* $A89A: 18 */ nes_instruction_boundary(0xA89A, 2); g_cpu.C = 0;
label_A89B:;
    /* $A89B: 69 */ nes_instruction_boundary(0xA89B, 2); { uint16_t r = g_cpu.A + 0x45 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x45); g_cpu.A=r&0xFF; }
label_A89D:;
    /* $A89D: 8D */ nes_instruction_boundary(0xA89D, 4); nes_write(0x07DE, g_cpu.A);
label_A8A0:;
    /* $A8A0: A9 */ nes_instruction_boundary(0xA8A0, 2); g_cpu.A = 0x23; FLAG_NZ(g_cpu.A);
label_A8A2:;
    /* $A8A2: 8D */ nes_instruction_boundary(0xA8A2, 4); nes_write(0x07DF, g_cpu.A);
label_A8A5:;
    /* $A8A5: A9 */ nes_instruction_boundary(0xA8A5, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A8A7:;
    /* $A8A7: 8D */ nes_instruction_boundary(0xA8A7, 4); nes_write(0x07E0, g_cpu.A);
label_A8AA:;
    /* $A8AA: 8D */ nes_instruction_boundary(0xA8AA, 4); nes_write(0x07E1, g_cpu.A);
label_A8AD:;
    /* $A8AD: AD */ nes_instruction_boundary(0xA8AD, 4); g_cpu.A = nes_read(0x07E2); FLAG_NZ(g_cpu.A);
label_A8B0:;
    /* $A8B0: 18 */ nes_instruction_boundary(0xA8B0, 2); g_cpu.C = 0;
label_A8B1:;
    /* $A8B1: 69 */ nes_instruction_boundary(0xA8B1, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A8B3:;
    /* $A8B3: 8D */ nes_instruction_boundary(0xA8B3, 4); nes_write(0x07E2, g_cpu.A);
label_A8B6:;
    /* $A8B6: AD */ nes_instruction_boundary(0xA8B6, 4); g_cpu.A = nes_read(0x07E3); FLAG_NZ(g_cpu.A);
label_A8B9:;
    /* $A8B9: 69 */ nes_instruction_boundary(0xA8B9, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A8BB:;
    /* $A8BB: 8D */ nes_instruction_boundary(0xA8BB, 4); nes_write(0x07E3, g_cpu.A);
label_A8BE:;
    /* $A8BE: A9 */ nes_instruction_boundary(0xA8BE, 2); g_cpu.A = 0xDD; FLAG_NZ(g_cpu.A);
label_A8C0:;
    /* $A8C0: A2 */ nes_instruction_boundary(0xA8C0, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A8C2:;
    /* $A8C2: 20 */ nes_instruction_boundary(0xA8C2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C5:;
    /* $A8C5: A6 */ nes_instruction_boundary(0xA8C5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A8C7:;
    /* $A8C7: FE */ nes_instruction_boundary(0xA8C7, 7); { uint16_t a=(0x61DC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8CA:;
    /* $A8CA: FE */ nes_instruction_boundary(0xA8CA, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8CD:;
    /* $A8CD: 60 */ nes_instruction_boundary(0xA8CD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A8CE:;
    /* $A8CE: A6 */ nes_instruction_boundary(0xA8CE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A8D0:;
    /* $A8D0: A9 */ nes_instruction_boundary(0xA8D0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A8D2:;
    /* $A8D2: 9D */ nes_instruction_boundary(0xA8D2, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8D5:;
    /* $A8D5: AD */ nes_instruction_boundary(0xA8D5, 4); g_cpu.A = nes_read(0x07E7); FLAG_NZ(g_cpu.A);
label_A8D8:;
    /* $A8D8: 9D */ nes_instruction_boundary(0xA8D8, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8DB:;
    /* $A8DB: DE */ nes_instruction_boundary(0xA8DB, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8DE:;
    /* $A8DE: A9 */ nes_instruction_boundary(0xA8DE, 2); g_cpu.A = 0xE5; FLAG_NZ(g_cpu.A);
label_A8E0:;
    /* $A8E0: A2 */ nes_instruction_boundary(0xA8E0, 2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_A8E2:;
    /* $A8E2: 4C */ nes_instruction_boundary(0xA8E2, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_A3F8_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3F8_b30");
#endif
label_A3F8:;
    /* $A3F8: A4 */ nes_instruction_boundary(0xA3F8, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A3FA:;
    /* $A3FA: BE */ nes_instruction_boundary(0xA3FA, 4); g_cpu.X = nes_read((0x6224 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3FD:;
    /* $A3FD: BD */ nes_instruction_boundary(0xA3FD, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A400:;
    /* $A400: D0 */ nes_instruction_boundary(0xA400, 2); if (!g_cpu.Z) goto label_A403;
label_A402:;
    /* $A402: 60 */ nes_instruction_boundary(0xA402, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A403:;
    /* $A403: A6 */ nes_instruction_boundary(0xA403, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A405:;
    /* $A405: A9 */ nes_instruction_boundary(0xA405, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A407:;
    /* $A407: 8D */ nes_instruction_boundary(0xA407, 4); nes_write(0x6031, g_cpu.A);
label_A40A:;
    /* $A40A: A9 */ nes_instruction_boundary(0xA40A, 2); g_cpu.A = 0xBE; FLAG_NZ(g_cpu.A);
label_A40C:;
    /* $A40C: A0 */ nes_instruction_boundary(0xA40C, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A40E:;
    /* $A40E: 4C */ nes_instruction_boundary(0xA40E, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A411_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A411_b30");
#endif
label_A411:;
    /* $A411: A4 */ nes_instruction_boundary(0xA411, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A413:;
    /* $A413: BE */ nes_instruction_boundary(0xA413, 4); g_cpu.X = nes_read((0x6236 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A416:;
    /* $A416: BD */ nes_instruction_boundary(0xA416, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A419:;
    /* $A419: D0 */ nes_instruction_boundary(0xA419, 2); if (!g_cpu.Z) goto label_A41C;
label_A41B:;
    /* $A41B: 60 */ nes_instruction_boundary(0xA41B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A41C:;
    /* $A41C: A6 */ nes_instruction_boundary(0xA41C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A41E:;
    /* $A41E: A9 */ nes_instruction_boundary(0xA41E, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 8D */ nes_instruction_boundary(0xA420, 4); nes_write(0x6031, g_cpu.A);
label_A423:;
    /* $A423: A9 */ nes_instruction_boundary(0xA423, 2); g_cpu.A = 0xD0; FLAG_NZ(g_cpu.A);
label_A425:;
    /* $A425: A0 */ nes_instruction_boundary(0xA425, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A427:;
    /* $A427: 4C */ nes_instruction_boundary(0xA427, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A42A_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A42A_b30");
#endif
label_A42A:;
    /* $A42A: A4 */ nes_instruction_boundary(0xA42A, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A42C:;
    /* $A42C: BE */ nes_instruction_boundary(0xA42C, 4); g_cpu.X = nes_read((0x6248 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A42F:;
    /* $A42F: BD */ nes_instruction_boundary(0xA42F, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A432:;
    /* $A432: C9 */ nes_instruction_boundary(0xA432, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A434:;
    /* $A434: F0 */ nes_instruction_boundary(0xA434, 2); if (g_cpu.Z) goto label_A43B;
label_A436:;
    /* $A436: C9 */ nes_instruction_boundary(0xA436, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A438:;
    /* $A438: F0 */ nes_instruction_boundary(0xA438, 2); if (g_cpu.Z) goto label_A460;
label_A43A:;
    /* $A43A: 60 */ nes_instruction_boundary(0xA43A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43B:;
    /* $A43B: A9 */ nes_instruction_boundary(0xA43B, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A43D:;
    /* $A43D: 9D */ nes_instruction_boundary(0xA43D, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A440:;
    /* $A440: BE */ nes_instruction_boundary(0xA440, 4); g_cpu.X = nes_read((0x6224 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A443:;
    /* $A443: A9 */ nes_instruction_boundary(0xA443, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A445:;
    /* $A445: 8D */ nes_instruction_boundary(0xA445, 4); nes_write(0x6031, g_cpu.A);
label_A448:;
    /* $A448: A9 */ nes_instruction_boundary(0xA448, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: A0 */ nes_instruction_boundary(0xA44A, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A44C:;
    /* $A44C: 20 */ nes_instruction_boundary(0xA44C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x044E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA44C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A44F:;
    /* $A44F: A4 */ nes_instruction_boundary(0xA44F, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A451:;
    /* $A451: BE */ nes_instruction_boundary(0xA451, 4); g_cpu.X = nes_read((0x6236 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A454:;
    /* $A454: A9 */ nes_instruction_boundary(0xA454, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A456:;
    /* $A456: 8D */ nes_instruction_boundary(0xA456, 4); nes_write(0x6031, g_cpu.A);
label_A459:;
    /* $A459: A9 */ nes_instruction_boundary(0xA459, 2); g_cpu.A = 0x5A; FLAG_NZ(g_cpu.A);
label_A45B:;
    /* $A45B: A0 */ nes_instruction_boundary(0xA45B, 2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_A45D:;
    /* $A45D: 4C */ nes_instruction_boundary(0xA45D, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A460:;
    /* $A460: A9 */ nes_instruction_boundary(0xA460, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A462:;
    /* $A462: 9D */ nes_instruction_boundary(0xA462, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A465:;
    /* $A465: BE */ nes_instruction_boundary(0xA465, 4); g_cpu.X = nes_read((0x6224 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A468:;
    /* $A468: A9 */ nes_instruction_boundary(0xA468, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: 8D */ nes_instruction_boundary(0xA46A, 4); nes_write(0x6031, g_cpu.A);
label_A46D:;
    /* $A46D: A9 */ nes_instruction_boundary(0xA46D, 2); g_cpu.A = 0x15; FLAG_NZ(g_cpu.A);
label_A46F:;
    /* $A46F: A0 */ nes_instruction_boundary(0xA46F, 2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_A471:;
    /* $A471: 20 */ nes_instruction_boundary(0xA471, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A474:;
    /* $A474: A6 */ nes_instruction_boundary(0xA474, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A476:;
    /* $A476: A9 */ nes_instruction_boundary(0xA476, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A478:;
    /* $A478: 8D */ nes_instruction_boundary(0xA478, 4); nes_write(0x6031, g_cpu.A);
label_A47B:;
    /* $A47B: A9 */ nes_instruction_boundary(0xA47B, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_A47D:;
    /* $A47D: A0 */ nes_instruction_boundary(0xA47D, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A47F:;
    /* $A47F: 4C */ nes_instruction_boundary(0xA47F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A2EB_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2EB_b30");
#endif
label_A2EB:;
    /* $A2EB: A0 */ nes_instruction_boundary(0xA2EB, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A2ED:;
    /* $A2ED: 98 */ nes_instruction_boundary(0xA2ED, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A2EE:;
    /* $A2EE: 48 */ nes_instruction_boundary(0xA2EE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A2EF:;
    /* $A2EF: BE */ nes_instruction_boundary(0xA2EF, 4); g_cpu.X = nes_read((0xA306 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A2F2:;
    /* $A2F2: B9 */ nes_instruction_boundary(0xA2F2, 4); g_cpu.A = nes_read((0xA2FE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F5:;
    /* $A2F5: 20 */ nes_instruction_boundary(0xA2F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2F8:;
    /* $A2F8: 68 */ nes_instruction_boundary(0xA2F8, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2F9:;
    /* $A2F9: A8 */ nes_instruction_boundary(0xA2F9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2FA:;
    /* $A2FA: 88 */ nes_instruction_boundary(0xA2FA, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2FB:;
    /* $A2FB: D0 */ nes_instruction_boundary(0xA2FB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA2ED, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A2ED;
    }
label_A2FD:;
    /* $A2FD: 60 */ nes_instruction_boundary(0xA2FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A482_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A482_b30");
#endif
label_A482:;
    /* $A482: A4 */ nes_instruction_boundary(0xA482, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A484:;
    /* $A484: BE */ nes_instruction_boundary(0xA484, 4); g_cpu.X = nes_read((0x6248 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A487:;
    /* $A487: BD */ nes_instruction_boundary(0xA487, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A48A:;
    /* $A48A: C9 */ nes_instruction_boundary(0xA48A, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A48C:;
    /* $A48C: F0 */ nes_instruction_boundary(0xA48C, 2); if (g_cpu.Z) goto label_A48F;
label_A48E:;
    /* $A48E: 60 */ nes_instruction_boundary(0xA48E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A48F:;
    /* $A48F: BE */ nes_instruction_boundary(0xA48F, 4); g_cpu.X = nes_read((0x6224 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A492:;
    /* $A492: A9 */ nes_instruction_boundary(0xA492, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A494:;
    /* $A494: 8D */ nes_instruction_boundary(0xA494, 4); nes_write(0x6031, g_cpu.A);
label_A497:;
    /* $A497: A9 */ nes_instruction_boundary(0xA497, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_A499:;
    /* $A499: A0 */ nes_instruction_boundary(0xA499, 2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_A49B:;
    /* $A49B: 20 */ nes_instruction_boundary(0xA49B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x049D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA49B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A49E:;
    /* $A49E: A4 */ nes_instruction_boundary(0xA49E, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A4A0:;
    /* $A4A0: BE */ nes_instruction_boundary(0xA4A0, 4); g_cpu.X = nes_read((0x6236 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A4A3:;
    /* $A4A3: A9 */ nes_instruction_boundary(0xA4A3, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A4A5:;
    /* $A4A5: 8D */ nes_instruction_boundary(0xA4A5, 4); nes_write(0x6031, g_cpu.A);
label_A4A8:;
    /* $A4A8: A9 */ nes_instruction_boundary(0xA4A8, 2); g_cpu.A = 0x5D; FLAG_NZ(g_cpu.A);
label_A4AA:;
    /* $A4AA: A0 */ nes_instruction_boundary(0xA4AA, 2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_A4AC:;
    /* $A4AC: 20 */ nes_instruction_boundary(0xA4AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4AF:;
    /* $A4AF: A6 */ nes_instruction_boundary(0xA4AF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A4B1:;
    /* $A4B1: A9 */ nes_instruction_boundary(0xA4B1, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_A4B3:;
    /* $A4B3: 8D */ nes_instruction_boundary(0xA4B3, 4); nes_write(0x6031, g_cpu.A);
label_A4B6:;
    /* $A4B6: A9 */ nes_instruction_boundary(0xA4B6, 2); g_cpu.A = 0xAE; FLAG_NZ(g_cpu.A);
label_A4B8:;
    /* $A4B8: A0 */ nes_instruction_boundary(0xA4B8, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4BA:;
    /* $A4BA: 4C */ nes_instruction_boundary(0xA4BA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A79C_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A79F;
    }
label_A79C:;
    /* $A79C: 20 */ nes_instruction_boundary(0xA79C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x079E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7D1, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA79C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A79F:;
    /* $A79F: A5 */ nes_instruction_boundary(0xA79F, 3); g_cpu.A = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_A7A1:;
    /* $A7A1: 18 */ nes_instruction_boundary(0xA7A1, 2); g_cpu.C = 0;
label_A7A2:;
    /* $A7A2: 65 */ nes_instruction_boundary(0xA7A2, 3); { uint8_t m=nes_read(0xDF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7A4:;
    /* $A7A4: 85 */ nes_instruction_boundary(0xA7A4, 3); nes_write(0xDF, g_cpu.A);
label_A7A6:;
    /* $A7A6: A0 */ nes_instruction_boundary(0xA7A6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A7A8:;
    /* $A7A8: A5 */ nes_instruction_boundary(0xA7A8, 3); g_cpu.A = nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_A7AA:;
    /* $A7AA: 10 */ nes_instruction_boundary(0xA7AA, 2); if (!g_cpu.N) goto label_A7AD;
label_A7AC:;
    /* $A7AC: 88 */ nes_instruction_boundary(0xA7AC, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A7AD:;
    /* $A7AD: 65 */ nes_instruction_boundary(0xA7AD, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7AF:;
    /* $A7AF: 85 */ nes_instruction_boundary(0xA7AF, 3); nes_write(0xE0, g_cpu.A);
label_A7B1:;
    /* $A7B1: 98 */ nes_instruction_boundary(0xA7B1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A7B2:;
    /* $A7B2: 65 */ nes_instruction_boundary(0xA7B2, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7B4:;
    /* $A7B4: 85 */ nes_instruction_boundary(0xA7B4, 3); nes_write(0xE1, g_cpu.A);
label_A7B6:;
    /* $A7B6: A5 */ nes_instruction_boundary(0xA7B6, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_A7B8:;
    /* $A7B8: D0 */ nes_instruction_boundary(0xA7B8, 2); if (!g_cpu.Z) goto label_A7C0;
label_A7BA:;
    /* $A7BA: A5 */ nes_instruction_boundary(0xA7BA, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A7BC:;
    /* $A7BC: C9 */ nes_instruction_boundary(0xA7BC, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A7BE:;
    /* $A7BE: B0 */ nes_instruction_boundary(0xA7BE, 2); if (g_cpu.C) goto label_A7C1;
label_A7C0:;
    /* $A7C0: 60 */ nes_instruction_boundary(0xA7C0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A7C1:;
    /* $A7C1: 20 */ nes_instruction_boundary(0xA7C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7C4:;
    /* $A7C4: 20 */ nes_instruction_boundary(0xA7C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDF0D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7C7:;
    /* $A7C7: A6 */ nes_instruction_boundary(0xA7C7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7C9:;
    /* $A7C9: 4C */ nes_instruction_boundary(0xA7C9, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A79C_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A79C_b30");
#endif
    func_A79C_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A79F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A79F_b30");
#endif
    func_A79C_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA3F_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AA55;
    }
label_AA3F:;
    /* $AA3F: A9 */ nes_instruction_boundary(0xAA3F, 2); g_cpu.A = 0xD0; FLAG_NZ(g_cpu.A);
label_AA41:;
    /* $AA41: 8D */ nes_instruction_boundary(0xAA41, 4); nes_write(0x0042, g_cpu.A);
label_AA44:;
    /* $AA44: A9 */ nes_instruction_boundary(0xAA44, 2); g_cpu.A = 0xBA; FLAG_NZ(g_cpu.A);
label_AA46:;
    /* $AA46: 8D */ nes_instruction_boundary(0xAA46, 4); nes_write(0x0043, g_cpu.A);
label_AA49:;
    /* $AA49: A9 */ nes_instruction_boundary(0xAA49, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_AA4B:;
    /* $AA4B: 8D */ nes_instruction_boundary(0xAA4B, 4); nes_write(0x0044, g_cpu.A);
label_AA4E:;
    /* $AA4E: A9 */ nes_instruction_boundary(0xAA4E, 2); g_cpu.A = 0x69; FLAG_NZ(g_cpu.A);
label_AA50:;
    /* $AA50: 8D */ nes_instruction_boundary(0xAA50, 4); nes_write(0x0045, g_cpu.A);
label_AA53:;
    /* $AA53: A9 */ nes_instruction_boundary(0xAA53, 2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_AA55:;
    /* $AA55: 8D */ nes_instruction_boundary(0xAA55, 4); nes_write(0x0046, g_cpu.A);
label_AA58:;
    /* $AA58: A9 */ nes_instruction_boundary(0xAA58, 2); g_cpu.A = 0x6B; FLAG_NZ(g_cpu.A);
label_AA5A:;
    /* $AA5A: 8D */ nes_instruction_boundary(0xAA5A, 4); nes_write(0x0047, g_cpu.A);
label_AA5D:;
    /* $AA5D: 20 */ nes_instruction_boundary(0xAA5D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2C8, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA60:;
    /* $AA60: A9 */ nes_instruction_boundary(0xAA60, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_AA62:;
    /* $AA62: 8D */ nes_instruction_boundary(0xAA62, 4); nes_write(0x01A2, g_cpu.A);
label_AA65:;
    /* $AA65: 20 */ nes_instruction_boundary(0xAA65, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A67); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC086, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA65, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA68:;
    /* $AA68: A9 */ nes_instruction_boundary(0xAA68, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA6A:;
    /* $AA6A: 8D */ nes_instruction_boundary(0xAA6A, 4); nes_write(0x07AE, g_cpu.A);
label_AA6D:;
    /* $AA6D: 8D */ nes_instruction_boundary(0xAA6D, 4); nes_write(0x07AD, g_cpu.A);
label_AA70:;
    /* $AA70: 60 */ nes_instruction_boundary(0xAA70, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA3F_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA3F_b30");
#endif
    func_AA3F_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA55_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA55_b30");
#endif
    func_AA3F_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A3BC_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3BC_b30");
#endif
label_A3BC:;
    /* $A3BC: A9 */ nes_instruction_boundary(0xA3BC, 2); g_cpu.A = 0x4D; FLAG_NZ(g_cpu.A);
label_A3BE:;
    /* $A3BE: 85 */ nes_instruction_boundary(0xA3BE, 3); nes_write(0x16, g_cpu.A);
label_A3C0:;
    /* $A3C0: A9 */ nes_instruction_boundary(0xA3C0, 2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_A3C2:;
    /* $A3C2: 85 */ nes_instruction_boundary(0xA3C2, 3); nes_write(0x17, g_cpu.A);
label_A3C4:;
    /* $A3C4: A9 */ nes_instruction_boundary(0xA3C4, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A3C6:;
    /* $A3C6: 85 */ nes_instruction_boundary(0xA3C6, 3); nes_write(0x18, g_cpu.A);
label_A3C8:;
    /* $A3C8: A9 */ nes_instruction_boundary(0xA3C8, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_A3CA:;
    /* $A3CA: 85 */ nes_instruction_boundary(0xA3CA, 3); nes_write(0x19, g_cpu.A);
label_A3CC:;
    /* $A3CC: 20 */ nes_instruction_boundary(0xA3CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3CF:;
    /* $A3CF: A2 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_A3D1:;
    /* $A3D1: BD */ nes_instruction_boundary(0xA3D1, 4); g_cpu.A = nes_read((0x6C88 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3D4:;
    /* $A3D4: 9D */ nes_instruction_boundary(0xA3D4, 5); nes_write((0x672D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D7:;
    /* $A3D7: CA */ nes_instruction_boundary(0xA3D7, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A3D8:;
    /* $A3D8: 10 */ nes_instruction_boundary(0xA3D8, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA3D1, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A3D1;
    }
label_A3DA:;
    /* $A3DA: A9 */ nes_instruction_boundary(0xA3DA, 2); g_cpu.A = 0xF1; FLAG_NZ(g_cpu.A);
label_A3DC:;
    /* $A3DC: A2 */ nes_instruction_boundary(0xA3DC, 2); g_cpu.X = 0xA3; FLAG_NZ(g_cpu.X);
label_A3DE:;
    /* $A3DE: 20 */ nes_instruction_boundary(0xA3DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0DA, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E1:;
    /* $A3E1: 4C */ nes_instruction_boundary(0xA3E1, 3); nes_cpu_instruction_boundary(0xC086, 2); call_by_address_tail(0xC086, -1); return;
}

void func_AE22_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE22_b30");
#endif
label_AE22:;
    /* $AE22: A6 */ nes_instruction_boundary(0xAE22, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE24:;
    /* $AE24: BC */ nes_instruction_boundary(0xAE24, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AE27:;
    /* $AE27: B9 */ nes_instruction_boundary(0xAE27, 4); g_cpu.A = nes_read((0x6248 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE2A:;
    /* $AE2A: 9D */ nes_instruction_boundary(0xAE2A, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE2D:;
    /* $AE2D: A8 */ nes_instruction_boundary(0xAE2D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE2E:;
    /* $AE2E: BD */ nes_instruction_boundary(0xAE2E, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE31:;
    /* $AE31: F0 */ nes_instruction_boundary(0xAE31, 2); if (g_cpu.Z) goto label_AE39;
label_AE33:;
    /* $AE33: B9 */ nes_instruction_boundary(0xAE33, 4); g_cpu.A = nes_read((0xAE4A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE36:;
    /* $AE36: 4C */ nes_instruction_boundary(0xAE36, 3); nes_cpu_instruction_boundary(0xAE3C, 2); call_by_address_tail(0xAE3C, 30); return;
label_AE39:;
    /* $AE39: B9 */ nes_instruction_boundary(0xAE39, 4); g_cpu.A = nes_read((0xAE42 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE3C:;
    /* $AE3C: A6 */ nes_instruction_boundary(0xAE3C, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_AE3E:;
    /* $AE3E: 9D */ nes_instruction_boundary(0xAE3E, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE41:;
    /* $AE41: 60 */ nes_instruction_boundary(0xAE41, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAAB_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAB_b30");
#endif
label_AAAB:;
    /* $AAAB: AD */ nes_instruction_boundary(0xAAAB, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_AAAE:;
    /* $AAAE: 29 */ nes_instruction_boundary(0xAAAE, 2); g_cpu.A &= 0x90; FLAG_NZ(g_cpu.A);
label_AAB0:;
    /* $AAB0: D0 */ nes_instruction_boundary(0xAAB0, 2); if (!g_cpu.Z) goto label_AAB3;
label_AAB2:;
    /* $AAB2: 60 */ nes_instruction_boundary(0xAAB2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAB3:;
    /* $AAB3: AD */ nes_instruction_boundary(0xAAB3, 4); g_cpu.A = nes_read(0x61CD); FLAG_NZ(g_cpu.A);
label_AAB6:;
    /* $AAB6: D0 */ nes_instruction_boundary(0xAAB6, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAAB2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AAB2;
    }
label_AAB8:;
    /* $AAB8: A9 */ nes_instruction_boundary(0xAAB8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AABA:;
    /* $AABA: A6 */ nes_instruction_boundary(0xAABA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AABC:;
    /* $AABC: 9D */ nes_instruction_boundary(0xAABC, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AABF:;
    /* $AABF: 8D */ nes_instruction_boundary(0xAABF, 4); nes_write(0x07EA, g_cpu.A);
label_AAC2:;
    /* $AAC2: A9 */ nes_instruction_boundary(0xAAC2, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AAC4:;
    /* $AAC4: 20 */ nes_instruction_boundary(0xAAC4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC7:;
    /* $AAC7: A6 */ nes_instruction_boundary(0xAAC7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AAC9:;
    /* $AAC9: A9 */ nes_instruction_boundary(0xAAC9, 2); g_cpu.A = 0x3D; FLAG_NZ(g_cpu.A);
label_AACB:;
    /* $AACB: 8D */ nes_instruction_boundary(0xAACB, 4); nes_write(0x6031, g_cpu.A);
label_AACE:;
    /* $AACE: A9 */ nes_instruction_boundary(0xAACE, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: A0 */ nes_instruction_boundary(0xAAD0, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_AAD2:;
    /* $AAD2: 4C */ nes_instruction_boundary(0xAAD2, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_BEB8_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEB8_b30");
#endif
label_BEB8:;
    /* $BEB8: A9 */ nes_instruction_boundary(0xBEB8, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_BEBA:;
    /* $BEBA: 8D */ nes_instruction_boundary(0xBEBA, 4); nes_write(0x79F9, g_cpu.A);
label_BEBD:;
    /* $BEBD: 20 */ nes_instruction_boundary(0xBEBD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EBF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEBD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEC0:;
    /* $BEC0: 20 */ nes_instruction_boundary(0xBEC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEE3, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEC3:;
    /* $BEC3: B0 */ nes_instruction_boundary(0xBEC3, 2); if (g_cpu.C) goto label_BECB;
label_BEC5:;
    /* $BEC5: CE */ nes_instruction_boundary(0xBEC5, 6); { uint16_t a=0x79F9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BEC8:;
    /* $BEC8: 10 */ nes_instruction_boundary(0xBEC8, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBEBD, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BEBD;
    }
label_BECA:;
    /* $BECA: 60 */ nes_instruction_boundary(0xBECA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BECB:;
    /* $BECB: A9 */ nes_instruction_boundary(0xBECB, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BECD:;
    /* $BECD: 85 */ nes_instruction_boundary(0xBECD, 3); nes_write(0x02, g_cpu.A);
label_BECF:;
    /* $BECF: 20 */ nes_instruction_boundary(0xBECF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ED1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF2F, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBECF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BED2:;
    /* $BED2: 20 */ nes_instruction_boundary(0xBED2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ED4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEE3, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBED2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BED5:;
    /* $BED5: 90 */ nes_instruction_boundary(0xBED5, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xBEC5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BEC5;
    }
label_BED7:;
    /* $BED7: A0 */ nes_instruction_boundary(0xBED7, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BED9:;
    /* $BED9: A9 */ nes_instruction_boundary(0xBED9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BEDB:;
    /* $BEDB: 91 */ nes_instruction_boundary(0xBEDB, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BEDD:;
    /* $BEDD: A0 */ nes_instruction_boundary(0xBEDD, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BEDF:;
    /* $BEDF: 91 */ nes_instruction_boundary(0xBEDF, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BEE1:;
    /* $BEE1: D0 */ nes_instruction_boundary(0xBEE1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBEC5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BEC5;
    }
label_BEE3:;
    /* $BEE3: 20 */ nes_instruction_boundary(0xBEE3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EE5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF08, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEE3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEE6:;
    /* $BEE6: A0 */ nes_instruction_boundary(0xBEE6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BEE8:;
    /* $BEE8: D1 */ nes_instruction_boundary(0xBEE8, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEEA:;
    /* $BEEA: D0 */ nes_instruction_boundary(0xBEEA, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEEC:;
    /* $BEEC: 20 */ nes_instruction_boundary(0xBEEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF15, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEEF:;
    /* $BEEF: A0 */ nes_instruction_boundary(0xBEEF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BEF1:;
    /* $BEF1: D1 */ nes_instruction_boundary(0xBEF1, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEF3:;
    /* $BEF3: D0 */ nes_instruction_boundary(0xBEF3, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEF5:;
    /* $BEF5: 18 */ nes_instruction_boundary(0xBEF5, 2); g_cpu.C = 0;
label_BEF6:;
    /* $BEF6: 60 */ nes_instruction_boundary(0xBEF6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BEF7:;
    /* $BEF7: 38 */ nes_instruction_boundary(0xBEF7, 2); g_cpu.C = 1;
label_BEF8:;
    /* $BEF8: 60 */ nes_instruction_boundary(0xBEF8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BED5_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BED5_b30");
#endif
label_BED5:;
    /* $BED5: 90 */ nes_instruction_boundary(0xBED5, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1EC5), 30); return; }
label_BED7:;
    /* $BED7: A0 */ nes_instruction_boundary(0xBED7, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BED9:;
    /* $BED9: A9 */ nes_instruction_boundary(0xBED9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BEDB:;
    /* $BEDB: 91 */ nes_instruction_boundary(0xBEDB, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BEDD:;
    /* $BEDD: A0 */ nes_instruction_boundary(0xBEDD, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BEDF:;
    /* $BEDF: 91 */ nes_instruction_boundary(0xBEDF, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BEE1:;
    /* $BEE1: D0 */ nes_instruction_boundary(0xBEE1, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1EC5), 30); return; }
label_BEE3:;
    /* $BEE3: 20 */ nes_instruction_boundary(0xBEE3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EE5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF08, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEE3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEE6:;
    /* $BEE6: A0 */ nes_instruction_boundary(0xBEE6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BEE8:;
    /* $BEE8: D1 */ nes_instruction_boundary(0xBEE8, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEEA:;
    /* $BEEA: D0 */ nes_instruction_boundary(0xBEEA, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEEC:;
    /* $BEEC: 20 */ nes_instruction_boundary(0xBEEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF15, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEEF:;
    /* $BEEF: A0 */ nes_instruction_boundary(0xBEEF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BEF1:;
    /* $BEF1: D1 */ nes_instruction_boundary(0xBEF1, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEF3:;
    /* $BEF3: D0 */ nes_instruction_boundary(0xBEF3, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEF5:;
    /* $BEF5: 18 */ nes_instruction_boundary(0xBEF5, 2); g_cpu.C = 0;
label_BEF6:;
    /* $BEF6: 60 */ nes_instruction_boundary(0xBEF6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BEF7:;
    /* $BEF7: 38 */ nes_instruction_boundary(0xBEF7, 2); g_cpu.C = 1;
label_BEF8:;
    /* $BEF8: 60 */ nes_instruction_boundary(0xBEF8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B748_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B748_b30");
#endif
label_B748:;
    /* $B748: 20 */ nes_instruction_boundary(0xB748, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x174A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB748, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B74B:;
    /* $B74B: 85 */ nes_instruction_boundary(0xB74B, 3); nes_write(0x16, g_cpu.A);
label_B74D:;
    /* $B74D: 20 */ nes_instruction_boundary(0xB74D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x174F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB74D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B750:;
    /* $B750: 85 */ nes_instruction_boundary(0xB750, 3); nes_write(0x17, g_cpu.A);
label_B752:;
    /* $B752: A9 */ nes_instruction_boundary(0xB752, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_B754:;
    /* $B754: 85 */ nes_instruction_boundary(0xB754, 3); nes_write(0x18, g_cpu.A);
label_B756:;
    /* $B756: A9 */ nes_instruction_boundary(0xB756, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_B758:;
    /* $B758: 85 */ nes_instruction_boundary(0xB758, 3); nes_write(0x19, g_cpu.A);
label_B75A:;
    /* $B75A: 20 */ nes_instruction_boundary(0xB75A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x175C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB75A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B75D:;
    /* $B75D: 20 */ nes_instruction_boundary(0xB75D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x175F); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 30)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB75D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B760:;
    /* $B760: 68 */ nes_instruction_boundary(0xB760, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B761:;
    /* $B761: B7 */ nes_instruction_boundary(0xB761, 4); g_cpu.A = g_cpu.X = nes_read((0x20 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: BE */ nes_instruction_boundary(0xB763, 4); g_cpu.X = nes_read((0x6FC0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B766:;
    /* $B766: B7 */ nes_instruction_boundary(0xB766, 4); g_cpu.A = g_cpu.X = nes_read((0x60 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B768:;
    /* $B768: 03 */ nes_instruction_boundary(0xB768, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B76A:;
    /* $B76A: 20 */ nes_instruction_boundary(0xB76A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0E20, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B76D:;
    /* $B76D: C8 */ nes_instruction_boundary(0xB76D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B76E:;
    /* $B76E: 68 */ nes_instruction_boundary(0xB76E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76F:;
    /* $B76F: 02 */ nes_instruction_boundary(0xB76F, 2); /* ILLEGAL $02 — skip 1 */
label_B770:;
    /* $B770: C0 */ nes_instruction_boundary(0xB770, 2); { int r=g_cpu.Y-0x23; g_cpu.C=(g_cpu.Y>=0x23)?1:0; FLAG_NZ(r&0xFF); }
label_B772:;
    /* $B772: 20 */ nes_instruction_boundary(0xB772, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1774); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x5501, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB772, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B775:;
    /* $B775: 02 */ nes_instruction_boundary(0xB775, 2); /* ILLEGAL $02 — skip 1 */
label_B776:;
    /* $B776: FF */ nes_instruction_boundary(0xB776, 7); { uint16_t a=(0x89FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B779:;
    /* $B779: 39 */ nes_instruction_boundary(0xB779, 4); g_cpu.A &= nes_read((0x00EB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B77C:;
    /* $B77C: 88 */ nes_instruction_boundary(0xB77C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B77D:;
    /* $B77D: 23 */ nes_instruction_boundary(0xB77D, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B77F:;
    /* $B77F: 00 */ nes_instruction_boundary(0xB77F, 7); nes_brk_executed(0xB77F); return;
}

void func_B762_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B762_b30");
#endif
label_B762:;
    /* $B762: 20 */ nes_instruction_boundary(0xB762, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1764); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 30)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB762, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B765:;
    /* $B765: 6F */ nes_instruction_boundary(0xB765, 6); { uint16_t a=0x60B7; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B768:;
    /* $B768: 03 */ nes_instruction_boundary(0xB768, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B76A:;
    /* $B76A: 20 */ nes_instruction_boundary(0xB76A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0E20, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B76D:;
    /* $B76D: C8 */ nes_instruction_boundary(0xB76D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B76E:;
    /* $B76E: 68 */ nes_instruction_boundary(0xB76E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76F:;
    /* $B76F: 02 */ nes_instruction_boundary(0xB76F, 2); /* ILLEGAL $02 — skip 1 */
label_B770:;
    /* $B770: C0 */ nes_instruction_boundary(0xB770, 2); { int r=g_cpu.Y-0x23; g_cpu.C=(g_cpu.Y>=0x23)?1:0; FLAG_NZ(r&0xFF); }
label_B772:;
    /* $B772: 20 */ nes_instruction_boundary(0xB772, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1774); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x5501, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB772, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B775:;
    /* $B775: 02 */ nes_instruction_boundary(0xB775, 2); /* ILLEGAL $02 — skip 1 */
label_B776:;
    /* $B776: FF */ nes_instruction_boundary(0xB776, 7); { uint16_t a=(0x89FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B779:;
    /* $B779: 39 */ nes_instruction_boundary(0xB779, 4); g_cpu.A &= nes_read((0x00EB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B77C:;
    /* $B77C: 88 */ nes_instruction_boundary(0xB77C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B77D:;
    /* $B77D: 23 */ nes_instruction_boundary(0xB77D, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B77F:;
    /* $B77F: 00 */ nes_instruction_boundary(0xB77F, 7); nes_brk_executed(0xB77F); return;
}

void func_B767_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B767_b30");
#endif
label_B767:;
    /* $B767: 60 */ nes_instruction_boundary(0xB767, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B549_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B54E;
        case 2: goto label_B5A1;
    }
label_B549:;
    /* $B549: A2 */ nes_instruction_boundary(0xB549, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B54B:;
    /* $B54B: 8E */ nes_instruction_boundary(0xB54B, 4); nes_write(0x79F9, g_cpu.X);
label_B54E:;
    /* $B54E: 20 */ nes_instruction_boundary(0xB54E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1550); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB54E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B551:;
    /* $B551: A0 */ nes_instruction_boundary(0xB551, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B553:;
    /* $B553: B1 */ nes_instruction_boundary(0xB553, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B555:;
    /* $B555: D0 */ nes_instruction_boundary(0xB555, 2); if (!g_cpu.Z) goto label_B573;
label_B557:;
    /* $B557: AE */ nes_instruction_boundary(0xB557, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B55A:;
    /* $B55A: BD */ nes_instruction_boundary(0xB55A, 4); g_cpu.A = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B55D:;
    /* $B55D: 85 */ nes_instruction_boundary(0xB55D, 3); nes_write(0x01, g_cpu.A);
label_B55F:;
    /* $B55F: A9 */ nes_instruction_boundary(0xB55F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B561:;
    /* $B561: E0 */ nes_instruction_boundary(0xB561, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B563:;
    /* $B563: D0 */ nes_instruction_boundary(0xB563, 2); if (!g_cpu.Z) goto label_B567;
label_B565:;
    /* $B565: A9 */ nes_instruction_boundary(0xB565, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B567:;
    /* $B567: A0 */ nes_instruction_boundary(0xB567, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B569:;
    /* $B569: A2 */ nes_instruction_boundary(0xB569, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_B56B:;
    /* $B56B: 86 */ nes_instruction_boundary(0xB56B, 3); nes_write(0x00, g_cpu.X);
label_B56D:;
    /* $B56D: 20 */ nes_instruction_boundary(0xB56D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x156F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB56D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B570:;
    /* $B570: 4C */ nes_instruction_boundary(0xB570, 3); nes_cpu_instruction_boundary(0xB63E, 2); call_by_address_tail(0xB63E, 30); return;
label_B573:;
    /* $B573: 20 */ nes_instruction_boundary(0xB573, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1575); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB573, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B576:;
    /* $B576: 90 */ nes_instruction_boundary(0xB576, 2); if (!g_cpu.C) goto label_B57B;
label_B578:;
    /* $B578: 4C */ nes_instruction_boundary(0xB578, 3); nes_cpu_instruction_boundary(0xB60C, 2); call_by_address_tail(0xB60C, 30); return;
label_B57B:;
    /* $B57B: C9 */ nes_instruction_boundary(0xB57B, 2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_B57D:;
    /* $B57D: D0 */ nes_instruction_boundary(0xB57D, 2); if (!g_cpu.Z) goto label_B581;
label_B57F:;
    /* $B57F: A9 */ nes_instruction_boundary(0xB57F, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B581:;
    /* $B581: 8D */ nes_instruction_boundary(0xB581, 4); nes_write(0x07DD, g_cpu.A);
label_B584:;
    /* $B584: A5 */ nes_instruction_boundary(0xB584, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B586:;
    /* $B586: 18 */ nes_instruction_boundary(0xB586, 2); g_cpu.C = 0;
label_B587:;
    /* $B587: 69 */ nes_instruction_boundary(0xB587, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_B589:;
    /* $B589: 8D */ nes_instruction_boundary(0xB589, 4); nes_write(0x07DE, g_cpu.A);
label_B58C:;
    /* $B58C: A9 */ nes_instruction_boundary(0xB58C, 2); g_cpu.A = 0x7B; FLAG_NZ(g_cpu.A);
label_B58E:;
    /* $B58E: 8D */ nes_instruction_boundary(0xB58E, 4); nes_write(0x07DF, g_cpu.A);
label_B591:;
    /* $B591: A9 */ nes_instruction_boundary(0xB591, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B593:;
    /* $B593: 8D */ nes_instruction_boundary(0xB593, 4); nes_write(0x07E0, g_cpu.A);
label_B596:;
    /* $B596: A9 */ nes_instruction_boundary(0xB596, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_B598:;
    /* $B598: 8D */ nes_instruction_boundary(0xB598, 4); nes_write(0x07E1, g_cpu.A);
label_B59B:;
    /* $B59B: AE */ nes_instruction_boundary(0xB59B, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B59E:;
    /* $B59E: BC */ nes_instruction_boundary(0xB59E, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5A1:;
    /* $B5A1: C8 */ nes_instruction_boundary(0xB5A1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B5A2:;
    /* $B5A2: 84 */ nes_instruction_boundary(0xB5A2, 3); nes_write(0x01, g_cpu.Y);
label_B5A4:;
    /* $B5A4: A9 */ nes_instruction_boundary(0xB5A4, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5A6:;
    /* $B5A6: A0 */ nes_instruction_boundary(0xB5A6, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B5A8:;
    /* $B5A8: A2 */ nes_instruction_boundary(0xB5A8, 2); g_cpu.X = 0x10; FLAG_NZ(g_cpu.X);
label_B5AA:;
    /* $B5AA: 86 */ nes_instruction_boundary(0xB5AA, 3); nes_write(0x00, g_cpu.X);
label_B5AC:;
    /* $B5AC: 20 */ nes_instruction_boundary(0xB5AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5AF:;
    /* $B5AF: 20 */ nes_instruction_boundary(0xB5AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5B2:;
    /* $B5B2: A0 */ nes_instruction_boundary(0xB5B2, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B5B4:;
    /* $B5B4: B1 */ nes_instruction_boundary(0xB5B4, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5B6:;
    /* $B5B6: C9 */ nes_instruction_boundary(0xB5B6, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B5B8:;
    /* $B5B8: D0 */ nes_instruction_boundary(0xB5B8, 2); if (!g_cpu.Z) goto label_B5D6;
label_B5BA:;
    /* $B5BA: AE */ nes_instruction_boundary(0xB5BA, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B5BD:;
    /* $B5BD: BC */ nes_instruction_boundary(0xB5BD, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5C0:;
    /* $B5C0: 84 */ nes_instruction_boundary(0xB5C0, 3); nes_write(0x01, g_cpu.Y);
label_B5C2:;
    /* $B5C2: A9 */ nes_instruction_boundary(0xB5C2, 2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_B5C4:;
    /* $B5C4: E0 */ nes_instruction_boundary(0xB5C4, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B5C6:;
    /* $B5C6: D0 */ nes_instruction_boundary(0xB5C6, 2); if (!g_cpu.Z) goto label_B5CA;
label_B5C8:;
    /* $B5C8: A9 */ nes_instruction_boundary(0xB5C8, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_B5CA:;
    /* $B5CA: A0 */ nes_instruction_boundary(0xB5CA, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_B5CC:;
    /* $B5CC: A2 */ nes_instruction_boundary(0xB5CC, 2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_B5CE:;
    /* $B5CE: 86 */ nes_instruction_boundary(0xB5CE, 3); nes_write(0x00, g_cpu.X);
label_B5D0:;
    /* $B5D0: 20 */ nes_instruction_boundary(0xB5D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D3:;
    /* $B5D3: 4C */ nes_instruction_boundary(0xB5D3, 3); nes_cpu_instruction_boundary(0xB63E, 2); call_by_address_tail(0xB63E, 30); return;
label_B5D6:;
    /* $B5D6: 18 */ nes_instruction_boundary(0xB5D6, 2); g_cpu.C = 0;
label_B5D7:;
    /* $B5D7: 69 */ nes_instruction_boundary(0xB5D7, 2); { uint16_t r = g_cpu.A + 0x9D + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9D); g_cpu.A=r&0xFF; }
label_B5D9:;
    /* $B5D9: 8D */ nes_instruction_boundary(0xB5D9, 4); nes_write(0x07DD, g_cpu.A);
label_B5DC:;
    /* $B5DC: AE */ nes_instruction_boundary(0xB5DC, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B5DF:;
    /* $B5DF: BC */ nes_instruction_boundary(0xB5DF, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5E2:;
    /* $B5E2: C8 */ nes_instruction_boundary(0xB5E2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B5E3:;
    /* $B5E3: 84 */ nes_instruction_boundary(0xB5E3, 3); nes_write(0x01, g_cpu.Y);
label_B5E5:;
    /* $B5E5: A9 */ nes_instruction_boundary(0xB5E5, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B5E7:;
    /* $B5E7: A0 */ nes_instruction_boundary(0xB5E7, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_B5E9:;
    /* $B5E9: A2 */ nes_instruction_boundary(0xB5E9, 2); g_cpu.X = 0x1C; FLAG_NZ(g_cpu.X);
label_B5EB:;
    /* $B5EB: 86 */ nes_instruction_boundary(0xB5EB, 3); nes_write(0x00, g_cpu.X);
label_B5ED:;
    /* $B5ED: 20 */ nes_instruction_boundary(0xB5ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5F0:;
    /* $B5F0: AE */ nes_instruction_boundary(0xB5F0, 4); g_cpu.X = nes_read(0x79F9); FLAG_NZ(g_cpu.X);
label_B5F3:;
    /* $B5F3: BC */ nes_instruction_boundary(0xB5F3, 4); g_cpu.Y = nes_read((0xB65A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B5F6:;
    /* $B5F6: 84 */ nes_instruction_boundary(0xB5F6, 3); nes_write(0x01, g_cpu.Y);
label_B5F8:;
    /* $B5F8: A9 */ nes_instruction_boundary(0xB5F8, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_B5FA:;
    /* $B5FA: E0 */ nes_instruction_boundary(0xB5FA, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B5FC:;
    /* $B5FC: D0 */ nes_instruction_boundary(0xB5FC, 2); if (!g_cpu.Z) goto label_B600;
label_B5FE:;
    /* $B5FE: A9 */ nes_instruction_boundary(0xB5FE, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B600:;
    /* $B600: A0 */ nes_instruction_boundary(0xB600, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B602:;
    /* $B602: A2 */ nes_instruction_boundary(0xB602, 2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_B604:;
    /* $B604: 86 */ nes_instruction_boundary(0xB604, 3); nes_write(0x00, g_cpu.X);
label_B606:;
    /* $B606: 20 */ nes_instruction_boundary(0xB606, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1608); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC11, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB606, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B609:;
    /* $B609: 4C */ nes_instruction_boundary(0xB609, 3); nes_cpu_instruction_boundary(0xB63E, 2); call_by_address_tail(0xB63E, 30); return;
}

void func_B549_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B549_b30");
#endif
    func_B549_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B54E_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B54E_b30");
#endif
    func_B549_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B5A1_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5A1_b30");
#endif
    func_B549_b30_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B845_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B845_b30");
#endif
label_B845:;
    /* $B845: E6 */ nes_instruction_boundary(0xB845, 5); { uint16_t a=0x65; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B847:;
    /* $B847: E6 */ nes_instruction_boundary(0xB847, 5); { uint16_t a=0x65; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B849:;
    /* $B849: 60 */ nes_instruction_boundary(0xB849, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B272_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B272_b30");
#endif
label_B272:;
    /* $B272: A2 */ nes_instruction_boundary(0xB272, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B274:;
    /* $B274: 8E */ nes_instruction_boundary(0xB274, 4); nes_write(0x79F9, g_cpu.X);
label_B277:;
    /* $B277: A9 */ nes_instruction_boundary(0xB277, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B279:;
    /* $B279: 85 */ nes_instruction_boundary(0xB279, 3); nes_write(0x00, g_cpu.A);
label_B27B:;
    /* $B27B: 20 */ nes_instruction_boundary(0xB27B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x127D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB27B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B27E:;
    /* $B27E: A0 */ nes_instruction_boundary(0xB27E, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B280:;
    /* $B280: B1 */ nes_instruction_boundary(0xB280, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B282:;
    /* $B282: D0 */ nes_instruction_boundary(0xB282, 2); if (!g_cpu.Z) goto label_B291;
label_B284:;
    /* $B284: AC */ nes_instruction_boundary(0xB284, 4); g_cpu.Y = nes_read(0x79F9); FLAG_NZ(g_cpu.Y);
label_B287:;
    /* $B287: 88 */ nes_instruction_boundary(0xB287, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B288:;
    /* $B288: 8C */ nes_instruction_boundary(0xB288, 4); nes_write(0x79F9, g_cpu.Y);
label_B28B:;
    /* $B28B: 10 */ nes_instruction_boundary(0xB28B, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB27B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B27B;
    }
label_B28D:;
    /* $B28D: A9 */ nes_instruction_boundary(0xB28D, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_B28F:;
    /* $B28F: D0 */ nes_instruction_boundary(0xB28F, 2); if (!g_cpu.Z) goto label_B293;
label_B291:;
    /* $B291: A9 */ nes_instruction_boundary(0xB291, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B293:;
    /* $B293: A6 */ nes_instruction_boundary(0xB293, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B295:;
    /* $B295: 9D */ nes_instruction_boundary(0xB295, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B298:;
    /* $B298: 60 */ nes_instruction_boundary(0xB298, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1C4_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B1ED;
    }
label_B1C4:;
    /* $B1C4: 20 */ nes_instruction_boundary(0xB1C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB44B, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1C7:;
    /* $B1C7: A6 */ nes_instruction_boundary(0xB1C7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1C9:;
    /* $B1C9: BD */ nes_instruction_boundary(0xB1C9, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1CC:;
    /* $B1CC: 85 */ nes_instruction_boundary(0xB1CC, 3); nes_write(0x00, g_cpu.A);
label_B1CE:;
    /* $B1CE: 20 */ nes_instruction_boundary(0xB1CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB2F3, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1D1:;
    /* $B1D1: B0 */ nes_instruction_boundary(0xB1D1, 2); if (g_cpu.C) goto label_B1D4;
label_B1D3:;
    /* $B1D3: 60 */ nes_instruction_boundary(0xB1D3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B1D4:;
    /* $B1D4: D0 */ nes_instruction_boundary(0xB1D4, 2); if (!g_cpu.Z) goto label_B20E;
label_B1D6:;
    /* $B1D6: A6 */ nes_instruction_boundary(0xB1D6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1D8:;
    /* $B1D8: BC */ nes_instruction_boundary(0xB1D8, 4); g_cpu.Y = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B1DB:;
    /* $B1DB: BD */ nes_instruction_boundary(0xB1DB, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1DE:;
    /* $B1DE: C0 */ nes_instruction_boundary(0xB1DE, 2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B1E0:;
    /* $B1E0: D0 */ nes_instruction_boundary(0xB1E0, 2); if (!g_cpu.Z) goto label_B1E5;
label_B1E2:;
    /* $B1E2: 9D */ nes_instruction_boundary(0xB1E2, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1E5:;
    /* $B1E5: C0 */ nes_instruction_boundary(0xB1E5, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B1E7:;
    /* $B1E7: F0 */ nes_instruction_boundary(0xB1E7, 2); if (g_cpu.Z) goto label_B1F4;
label_B1E9:;
    /* $B1E9: C0 */ nes_instruction_boundary(0xB1E9, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B1EB:;
    /* $B1EB: D0 */ nes_instruction_boundary(0xB1EB, 2); if (!g_cpu.Z) goto label_B1F7;
label_B1ED:;
    /* $B1ED: C9 */ nes_instruction_boundary(0xB1ED, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B1EF:;
    /* $B1EF: F0 */ nes_instruction_boundary(0xB1EF, 2); if (g_cpu.Z) goto label_B1F4;
label_B1F1:;
    /* $B1F1: 8D */ nes_instruction_boundary(0xB1F1, 4); nes_write(0x79FA, g_cpu.A);
label_B1F4:;
    /* $B1F4: 8D */ nes_instruction_boundary(0xB1F4, 4); nes_write(0x79F9, g_cpu.A);
label_B1F7:;
    /* $B1F7: 88 */ nes_instruction_boundary(0xB1F7, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F8:;
    /* $B1F8: 88 */ nes_instruction_boundary(0xB1F8, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F9:;
    /* $B1F9: B9 */ nes_instruction_boundary(0xB1F9, 4); g_cpu.A = nes_read((0xB21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1FC:;
    /* $B1FC: 85 */ nes_instruction_boundary(0xB1FC, 3); nes_write(0x16, g_cpu.A);
label_B1FE:;
    /* $B1FE: B9 */ nes_instruction_boundary(0xB1FE, 4); g_cpu.A = nes_read((0xB226 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B201:;
    /* $B201: 85 */ nes_instruction_boundary(0xB201, 3); nes_write(0x17, g_cpu.A);
label_B203:;
    /* $B203: BC */ nes_instruction_boundary(0xB203, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B206:;
    /* $B206: B1 */ nes_instruction_boundary(0xB206, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B208:;
    /* $B208: 9D */ nes_instruction_boundary(0xB208, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B20B:;
    /* $B20B: 4C */ nes_instruction_boundary(0xB20B, 3); nes_cpu_instruction_boundary(0xAF50, 2); call_by_address_tail(0xAF50, 30); return;
label_B20E:;
    /* $B20E: BC */ nes_instruction_boundary(0xB20E, 4); g_cpu.Y = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B211:;
    /* $B211: 88 */ nes_instruction_boundary(0xB211, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B212:;
    /* $B212: 88 */ nes_instruction_boundary(0xB212, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B213:;
    /* $B213: B9 */ nes_instruction_boundary(0xB213, 4); g_cpu.A = nes_read((0xB218 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B216:;
    /* $B216: D0 */ nes_instruction_boundary(0xB216, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB208, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B208;
    }
label_B218:;
    /* $B218: 0A */ nes_instruction_boundary(0xB218, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B219:;
    /* $B219: 02 */ nes_instruction_boundary(0xB219, 2); /* ILLEGAL $02 — skip 1 */
label_B21A:;
    /* $B21A: 03 */ nes_instruction_boundary(0xB21A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B21C:;
    /* $B21C: 02 */ nes_instruction_boundary(0xB21C, 2); /* ILLEGAL $02 — skip 1 */
label_B21D:;
    /* $B21D: 02 */ nes_instruction_boundary(0xB21D, 2); /* ILLEGAL $02 — skip 1 */
label_B21E:;
    /* $B21E: 11 */ nes_instruction_boundary(0xB21E, 5); g_cpu.A |= nes_read((nes_read16zp(0x2D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B220:;
    /* $B220: 32 */ nes_instruction_boundary(0xB220, 2); /* ILLEGAL $32 — skip 1 */
label_B221:;
    /* $B221: 37 */ nes_instruction_boundary(0xB221, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B223:;
    /* $B223: 41 */ nes_instruction_boundary(0xB223, 6); g_cpu.A ^= nes_read(nes_read16zp((0x46 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B225:;
    /* $B225: 4D */ nes_instruction_boundary(0xB225, 4); g_cpu.A ^= nes_read(0xB2B2); FLAG_NZ(g_cpu.A);
label_B228:;
    /* $B228: B2 */ nes_instruction_boundary(0xB228, 2); /* ILLEGAL $B2 — skip 1 */
label_B229:;
    /* $B229: B2 */ nes_instruction_boundary(0xB229, 2); /* ILLEGAL $B2 — skip 1 */
label_B22A:;
    /* $B22A: B2 */ nes_instruction_boundary(0xB22A, 2); /* ILLEGAL $B2 — skip 1 */
label_B22B:;
    /* $B22B: B2 */ nes_instruction_boundary(0xB22B, 2); /* ILLEGAL $B2 — skip 1 */
label_B22C:;
    /* $B22C: B2 */ nes_instruction_boundary(0xB22C, 2); /* ILLEGAL $B2 — skip 1 */
label_B22D:;
    /* $B22D: 03 */ nes_instruction_boundary(0xB22D, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B22F:;
    /* $B22F: 03 */ nes_instruction_boundary(0xB22F, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B231:;
    /* $B231: 06 */ nes_instruction_boundary(0xB231, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B233:;
    /* $B233: 04 */ nes_instruction_boundary(0xB233, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B235:;
    /* $B235: 08 */ nes_instruction_boundary(0xB235, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B236:;
    /* $B236: 02 */ nes_instruction_boundary(0xB236, 2); /* ILLEGAL $02 — skip 1 */
label_B237:;
    /* $B237: 05 */ nes_instruction_boundary(0xB237, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_B239:;
    /* $B239: 05 */ nes_instruction_boundary(0xB239, 3); g_cpu.A |= nes_read(0x12); FLAG_NZ(g_cpu.A);
label_B23B:;
    /* $B23B: 02 */ nes_instruction_boundary(0xB23B, 2); /* ILLEGAL $02 — skip 1 */
label_B23C:;
    /* $B23C: 0D */ nes_instruction_boundary(0xB23C, 4); g_cpu.A |= nes_read(0x0D0D); FLAG_NZ(g_cpu.A);
label_B23F:;
    /* $B23F: FF */ nes_instruction_boundary(0xB23F, 7); { uint16_t a=(0x0702 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B242:;
    /* $B242: 07 */ nes_instruction_boundary(0xB242, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B244:;
    /* $B244: FF */ nes_instruction_boundary(0xB244, 7); { uint16_t a=(0x0002 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B247:;
    /* $B247: 00 */ nes_instruction_boundary(0xB247, 7); nes_brk_executed(0xB247); return;
}

void func_B1C4_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1C4_b30");
#endif
    func_B1C4_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B1ED_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1ED_b30");
#endif
    func_B1C4_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B16A_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B16A_b30");
#endif
label_B16A:;
    /* $B16A: A9 */ nes_instruction_boundary(0xB16A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B16C:;
    /* $B16C: 85 */ nes_instruction_boundary(0xB16C, 3); nes_write(0x00, g_cpu.A);
label_B16E:;
    /* $B16E: 20 */ nes_instruction_boundary(0xB16E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1170); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB16E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B171:;
    /* $B171: A0 */ nes_instruction_boundary(0xB171, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B173:;
    /* $B173: B1 */ nes_instruction_boundary(0xB173, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B175:;
    /* $B175: 38 */ nes_instruction_boundary(0xB175, 2); g_cpu.C = 1;
label_B176:;
    /* $B176: E9 */ nes_instruction_boundary(0xB176, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B178:;
    /* $B178: 90 */ nes_instruction_boundary(0xB178, 2); if (!g_cpu.C) goto label_B194;
label_B17A:;
    /* $B17A: C9 */ nes_instruction_boundary(0xB17A, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B17C:;
    /* $B17C: B0 */ nes_instruction_boundary(0xB17C, 2); if (g_cpu.C) goto label_B194;
label_B17E:;
    /* $B17E: A8 */ nes_instruction_boundary(0xB17E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B17F:;
    /* $B17F: A5 */ nes_instruction_boundary(0xB17F, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B181:;
    /* $B181: 19 */ nes_instruction_boundary(0xB181, 4); g_cpu.A |= nes_read((0xB19C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B184:;
    /* $B184: 85 */ nes_instruction_boundary(0xB184, 3); nes_write(0x00, g_cpu.A);
label_B186:;
    /* $B186: A0 */ nes_instruction_boundary(0xB186, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B188:;
    /* $B188: B1 */ nes_instruction_boundary(0xB188, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B18A:;
    /* $B18A: C9 */ nes_instruction_boundary(0xB18A, 2); { int r=g_cpu.A-0x3F; g_cpu.C=(g_cpu.A>=0x3F)?1:0; FLAG_NZ(r&0xFF); }
label_B18C:;
    /* $B18C: 90 */ nes_instruction_boundary(0xB18C, 2); if (!g_cpu.C) goto label_B194;
label_B18E:;
    /* $B18E: A5 */ nes_instruction_boundary(0xB18E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B190:;
    /* $B190: 09 */ nes_instruction_boundary(0xB190, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_B192:;
    /* $B192: 85 */ nes_instruction_boundary(0xB192, 3); nes_write(0x00, g_cpu.A);
label_B194:;
    /* $B194: A5 */ nes_instruction_boundary(0xB194, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B196:;
    /* $B196: A6 */ nes_instruction_boundary(0xB196, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B198:;
    /* $B198: 9D */ nes_instruction_boundary(0xB198, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B19B:;
    /* $B19B: 60 */ nes_instruction_boundary(0xB19B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFF6_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFF6_b30");
#endif
label_AFF6:;
    /* $AFF6: 20 */ nes_instruction_boundary(0xAFF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF9:;
    /* $AFF9: A0 */ nes_instruction_boundary(0xAFF9, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_AFFB:;
    /* $AFFB: B1 */ nes_instruction_boundary(0xAFFB, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFFD:;
    /* $AFFD: 60 */ nes_instruction_boundary(0xAFFD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF9E_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9E_b30");
#endif
label_AF9E:;
    /* $AF9E: A2 */ nes_instruction_boundary(0xAF9E, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_AFA0:;
    /* $AFA0: 8E */ nes_instruction_boundary(0xAFA0, 4); nes_write(0x055F, g_cpu.X);
label_AFA3:;
    /* $AFA3: 8E */ nes_instruction_boundary(0xAFA3, 4); nes_write(0x0563, g_cpu.X);
label_AFA6:;
    /* $AFA6: A9 */ nes_instruction_boundary(0xAFA6, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_AFA8:;
    /* $AFA8: 20 */ nes_instruction_boundary(0xAFA8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F025(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFA8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAB:;
    /* $AFAB: AD */ nes_instruction_boundary(0xAFAB, 4); g_cpu.A = nes_read(0x9215); FLAG_NZ(g_cpu.A);
label_AFAE:;
    /* $AFAE: 8D */ nes_instruction_boundary(0xAFAE, 4); nes_write(0x055A, g_cpu.A);
label_AFB1:;
    /* $AFB1: AD */ nes_instruction_boundary(0xAFB1, 4); g_cpu.A = nes_read(0x9216); FLAG_NZ(g_cpu.A);
label_AFB4:;
    /* $AFB4: 0A */ nes_instruction_boundary(0xAFB4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AFB5:;
    /* $AFB5: 2A */ nes_instruction_boundary(0xAFB5, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AFB6:;
    /* $AFB6: 29 */ nes_instruction_boundary(0xAFB6, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AFB8:;
    /* $AFB8: 8D */ nes_instruction_boundary(0xAFB8, 4); nes_write(0x055B, g_cpu.A);
label_AFBB:;
    /* $AFBB: AD */ nes_instruction_boundary(0xAFBB, 4); g_cpu.A = nes_read(0x9216); FLAG_NZ(g_cpu.A);
label_AFBE:;
    /* $AFBE: 29 */ nes_instruction_boundary(0xAFBE, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AFC0:;
    /* $AFC0: 8D */ nes_instruction_boundary(0xAFC0, 4); nes_write(0x055C, g_cpu.A);
label_AFC3:;
    /* $AFC3: AD */ nes_instruction_boundary(0xAFC3, 4); g_cpu.A = nes_read(0x9217); FLAG_NZ(g_cpu.A);
label_AFC6:;
    /* $AFC6: 8D */ nes_instruction_boundary(0xAFC6, 4); nes_write(0x055D, g_cpu.A);
label_AFC9:;
    /* $AFC9: A9 */ nes_instruction_boundary(0xAFC9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AFCB:;
    /* $AFCB: 8D */ nes_instruction_boundary(0xAFCB, 4); nes_write(0x055C, g_cpu.A);
label_AFCE:;
    /* $AFCE: A9 */ nes_instruction_boundary(0xAFCE, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_AFD0:;
    /* $AFD0: 8D */ nes_instruction_boundary(0xAFD0, 4); nes_write(0x055D, g_cpu.A);
label_AFD3:;
    /* $AFD3: A9 */ nes_instruction_boundary(0xAFD3, 2); g_cpu.A = 0x83; FLAG_NZ(g_cpu.A);
label_AFD5:;
    /* $AFD5: 8D */ nes_instruction_boundary(0xAFD5, 4); nes_write(0x07F1, g_cpu.A);
label_AFD8:;
    /* $AFD8: 4C */ nes_instruction_boundary(0xAFD8, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_AFDB_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFDB_b30");
#endif
label_AFDB:;
    /* $AFDB: AD */ nes_instruction_boundary(0xAFDB, 4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_AFDE:;
    /* $AFDE: 8D */ nes_instruction_boundary(0xAFDE, 4); nes_write(0x0597, g_cpu.A);
label_AFE1:;
    /* $AFE1: A9 */ nes_instruction_boundary(0xAFE1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AFE3:;
    /* $AFE3: 8D */ nes_instruction_boundary(0xAFE3, 4); nes_write(0x058A, g_cpu.A);
label_AFE6:;
    /* $AFE6: 8D */ nes_instruction_boundary(0xAFE6, 4); nes_write(0x0593, g_cpu.A);
label_AFE9:;
    /* $AFE9: 8D */ nes_instruction_boundary(0xAFE9, 4); nes_write(0x0594, g_cpu.A);
label_AFEC:;
    /* $AFEC: 8D */ nes_instruction_boundary(0xAFEC, 4); nes_write(0x0595, g_cpu.A);
label_AFEF:;
    /* $AFEF: 8D */ nes_instruction_boundary(0xAFEF, 4); nes_write(0x05E0, g_cpu.A);
label_AFF2:;
    /* $AFF2: 8D */ nes_instruction_boundary(0xAFF2, 4); nes_write(0x05E3, g_cpu.A);
label_AFF5:;
    /* $AFF5: 60 */ nes_instruction_boundary(0xAFF5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AB5_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AB5_b30");
#endif
label_9AB5:;
    /* $9AB5: AD */ nes_instruction_boundary(0x9AB5, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_9AB8:;
    /* $9AB8: 29 */ nes_instruction_boundary(0x9AB8, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_9ABA:;
    /* $9ABA: F0 */ nes_instruction_boundary(0x9ABA, 2); if (g_cpu.Z) goto label_9ACC;
label_9ABC:;
    /* $9ABC: A6 */ nes_instruction_boundary(0x9ABC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9ABE:;
    /* $9ABE: A6 */ nes_instruction_boundary(0x9ABE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9AC0:;
    /* $9AC0: A9 */ nes_instruction_boundary(0x9AC0, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9AC2:;
    /* $9AC2: 8D */ nes_instruction_boundary(0x9AC2, 4); nes_write(0x6031, g_cpu.A);
label_9AC5:;
    /* $9AC5: A9 */ nes_instruction_boundary(0x9AC5, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_9AC7:;
    /* $9AC7: A0 */ nes_instruction_boundary(0x9AC7, 2); g_cpu.Y = 0xB9; FLAG_NZ(g_cpu.Y);
label_9AC9:;
    /* $9AC9: 4C */ nes_instruction_boundary(0x9AC9, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9ACC:;
    /* $9ACC: 60 */ nes_instruction_boundary(0x9ACC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80F2_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_80F4;
    }
label_80F2:;
    /* $80F2: A2 */ nes_instruction_boundary(0x80F2, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_80F4:;
    /* $80F4: BC */ nes_instruction_boundary(0x80F4, 4); g_cpu.Y = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_80F7:;
    /* $80F7: 30 */ nes_instruction_boundary(0x80F7, 2); if (g_cpu.N) goto label_8100;
label_80F9:;
    /* $80F9: E4 */ nes_instruction_boundary(0x80F9, 3); { uint8_t m=nes_read(0x6E); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80FB:;
    /* $80FB: F0 */ nes_instruction_boundary(0x80FB, 2); if (g_cpu.Z) goto label_8100;
label_80FD:;
    /* $80FD: 20 */ nes_instruction_boundary(0x80FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8100:;
    /* $8100: CA */ nes_instruction_boundary(0x8100, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8101:;
    /* $8101: D0 */ nes_instruction_boundary(0x8101, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x80F4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80F4;
    }
label_8103:;
    /* $8103: 60 */ nes_instruction_boundary(0x8103, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80F2_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80F2_b30");
#endif
    func_80F2_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80F4_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80F4_b30");
#endif
    func_80F2_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD47_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD47_b30");
#endif
label_BD47:;
    /* $BD47: A2 */ nes_instruction_boundary(0xBD47, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BD49:;
    /* $BD49: 8E */ nes_instruction_boundary(0xBD49, 4); nes_write(0x07F1, g_cpu.X);
label_BD4C:;
    /* $BD4C: CA */ nes_instruction_boundary(0xBD4C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD4D:;
    /* $BD4D: 8E */ nes_instruction_boundary(0xBD4D, 4); nes_write(0x055F, g_cpu.X);
label_BD50:;
    /* $BD50: A9 */ nes_instruction_boundary(0xBD50, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BD52:;
    /* $BD52: 85 */ nes_instruction_boundary(0xBD52, 3); nes_write(0x02, g_cpu.A);
label_BD54:;
    /* $BD54: 20 */ nes_instruction_boundary(0xBD54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDFE, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD57:;
    /* $BD57: 20 */ nes_instruction_boundary(0xBD57, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D59); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBD39, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD57, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD5A:;
    /* $BD5A: 20 */ nes_instruction_boundary(0xBD5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF4D, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD5D:;
    /* $BD5D: AD */ nes_instruction_boundary(0xBD5D, 4); g_cpu.A = nes_read(0x79FB); FLAG_NZ(g_cpu.A);
label_BD60:;
    /* $BD60: 8D */ nes_instruction_boundary(0xBD60, 4); nes_write(0x0557, g_cpu.A);
label_BD63:;
    /* $BD63: 60 */ nes_instruction_boundary(0xBD63, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEC5_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC5_b30");
#endif
label_BEC5:;
    /* $BEC5: CE */ nes_instruction_boundary(0xBEC5, 6); { uint16_t a=0x79F9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BEC8:;
    /* $BEC8: 10 */ nes_instruction_boundary(0xBEC8, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1EBD), 30); return; }
label_BECA:;
    /* $BECA: 60 */ nes_instruction_boundary(0xBECA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEBD_b30_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BEEA;
    }
label_BEBD:;
    /* $BEBD: 20 */ nes_instruction_boundary(0xBEBD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EBF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE67, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEBD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEC0:;
    /* $BEC0: 20 */ nes_instruction_boundary(0xBEC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEE3, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEC3:;
    /* $BEC3: B0 */ nes_instruction_boundary(0xBEC3, 2); if (g_cpu.C) goto label_BECB;
label_BEC5:;
    /* $BEC5: CE */ nes_instruction_boundary(0xBEC5, 6); { uint16_t a=0x79F9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BEC8:;
    /* $BEC8: 10 */ nes_instruction_boundary(0xBEC8, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBEBD, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BEBD;
    }
label_BECA:;
    /* $BECA: 60 */ nes_instruction_boundary(0xBECA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BECB:;
    /* $BECB: A9 */ nes_instruction_boundary(0xBECB, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BECD:;
    /* $BECD: 85 */ nes_instruction_boundary(0xBECD, 3); nes_write(0x02, g_cpu.A);
label_BECF:;
    /* $BECF: 20 */ nes_instruction_boundary(0xBECF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ED1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF2F, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBECF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BED2:;
    /* $BED2: 20 */ nes_instruction_boundary(0xBED2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ED4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEE3, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBED2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BED5:;
    /* $BED5: 90 */ nes_instruction_boundary(0xBED5, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xBEC5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BEC5;
    }
label_BED7:;
    /* $BED7: A0 */ nes_instruction_boundary(0xBED7, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BED9:;
    /* $BED9: A9 */ nes_instruction_boundary(0xBED9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BEDB:;
    /* $BEDB: 91 */ nes_instruction_boundary(0xBEDB, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BEDD:;
    /* $BEDD: A0 */ nes_instruction_boundary(0xBEDD, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BEDF:;
    /* $BEDF: 91 */ nes_instruction_boundary(0xBEDF, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BEE1:;
    /* $BEE1: D0 */ nes_instruction_boundary(0xBEE1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xBEC5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BEC5;
    }
label_BEE3:;
    /* $BEE3: 20 */ nes_instruction_boundary(0xBEE3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EE5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF08, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEE3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEE6:;
    /* $BEE6: A0 */ nes_instruction_boundary(0xBEE6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BEE8:;
    /* $BEE8: D1 */ nes_instruction_boundary(0xBEE8, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEEA:;
    /* $BEEA: D0 */ nes_instruction_boundary(0xBEEA, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEEC:;
    /* $BEEC: 20 */ nes_instruction_boundary(0xBEEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF15, 30)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEEF:;
    /* $BEEF: A0 */ nes_instruction_boundary(0xBEEF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BEF1:;
    /* $BEF1: D1 */ nes_instruction_boundary(0xBEF1, 5); { uint8_t m=nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BEF3:;
    /* $BEF3: D0 */ nes_instruction_boundary(0xBEF3, 2); if (!g_cpu.Z) goto label_BEF7;
label_BEF5:;
    /* $BEF5: 18 */ nes_instruction_boundary(0xBEF5, 2); g_cpu.C = 0;
label_BEF6:;
    /* $BEF6: 60 */ nes_instruction_boundary(0xBEF6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BEF7:;
    /* $BEF7: 38 */ nes_instruction_boundary(0xBEF7, 2); g_cpu.C = 1;
label_BEF8:;
    /* $BEF8: 60 */ nes_instruction_boundary(0xBEF8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEBD_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEBD_b30");
#endif
    func_BEBD_b30_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BEEA_b30(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEEA_b30");
#endif
    func_BEBD_b30_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

