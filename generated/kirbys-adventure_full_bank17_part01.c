/* kirbys-adventure_full_bank17_part01.c — PRG bank 17 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8CE4_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CE4_b17");
#endif
label_8CE4:;
    /* $8CE4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8CE6:;
    /* $8CE6: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8CE8:;
    /* $8CE8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CEA:;
    /* $8CEA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8D08;
label_8CEF:;
    /* $8CEF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CF2:;
    /* $8CF2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8CF3:;
    /* $8CF3: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8CF5:;
    /* $8CF5: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CF8:;
    /* $8CF8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CFB:;
    /* $8CFB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8CFD:;
    /* $8CFD: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8D04;
label_8CFF:;
    /* $8CFF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D01:;
    /* $8D01: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D08:;
    /* $8D08: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0B:;
    /* $8D0B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8D0C:;
    /* $8D0C: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D0E:;
    /* $8D0E: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D11:;
    /* $8D11: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D14:;
    /* $8D14: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8D16:;
    /* $8D16: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8D1D;
label_8D18:;
    /* $8D18: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D1A:;
    /* $8D1A: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D1D:;
    /* $8D1D: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D20:;
    /* $8D20: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9798: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_979A:;
    /* $979A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_979C:;
    /* $979C: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_979E:;
    /* $979E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_97A0:;
    /* $97A0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97A1:;
    /* $97A1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_97A3:;
    /* $97A3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97A4:;
    /* $97A4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97A7:;
    /* $97A7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B1B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AA:;
    /* $97AA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_97CD;
label_97AC:;
    /* $97AC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AF:;
    /* $97AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C2B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B2:;
    /* $97B2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_97B4:;
    /* $97B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_97B4;
    }
label_97B6:;
    /* $97B6: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_97B7:;
    /* $97B7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_97B8:;
    /* $97B8: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x97C7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97BB:;
    /* $97BB: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_97BE:;
    /* $97BE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x97C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97C1:;
    /* $97C1: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_97C4:;
    /* $97C4: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_97CD:;
    /* $97CD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_97CF:;
    /* $97CF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_97D0:;
    /* $97D0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $97D3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_97D5:;
    /* $97D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x97DC, 17); return;
}

void func_98D9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98D9_b17");
#endif
label_98D9:;
    /* $98D9: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98DA:;
    /* $98DA: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_98DB:;
    /* $98DB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_98DD:;
    /* $98DD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x98E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_98E2:;
    /* $98E2: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_98E4:;
    /* $98E4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9919: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_991B:;
    /* $991B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9921;
label_991D:;
    /* $991D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_991F:;
    /* $991F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9920:;
    /* $9920: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9921:;
    /* $9921: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9923:;
    /* $9923: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9924:;
    /* $9924: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9957: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_9959:;
    /* $9959: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9959, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995C:;
    /* $995C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_995E:;
    /* $995E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9968;
label_9960:;
    /* $9960: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1962); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9960, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9963:;
    /* $9963: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_996D;
label_9965:;
    /* $9965: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9983, 17); return;
label_9968:;
    /* $9968: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x196A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9968, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_996B:;
    /* $996B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9983;
label_996D:;
    /* $996D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_996F:;
    /* $996F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1971); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x996F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9972:;
    /* $9972: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_9974:;
    /* $9974: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_997E;
label_9976:;
    /* $9976: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9979:;
    /* $9979: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9983;
label_997B:;
    /* $997B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9995, 17); return;
label_997E:;
    /* $997E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1980); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x997E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9981:;
    /* $9981: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9995;
label_9983:;
    /* $9983: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1985); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9983, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9986:;
    /* $9986: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1988); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9986, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9989:;
    /* $9989: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_998B:;
    /* $998B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_998D:;
    /* $998D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9991;
label_998F:;
    /* $998F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9991:;
    /* $9991: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_9993:;
    /* $9993: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9994:;
    /* $9994: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9995:;
    /* $9995: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_9999:;
    /* $9999: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_999D;
label_999B:;
    /* $999B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_999E:;
    /* $999E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $99DB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_99DD:;
    /* $99DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E0:;
    /* $99E0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99E2:;
    /* $99E2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_99EC;
label_99E4:;
    /* $99E4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E7:;
    /* $99E7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_99F1;
label_99E9:;
    /* $99E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9A07, 17); return;
label_99EC:;
    /* $99EC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99EF:;
    /* $99EF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9A07;
label_99F1:;
    /* $99F1: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_99F3:;
    /* $99F3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99F6:;
    /* $99F6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99F8:;
    /* $99F8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A02;
label_99FA:;
    /* $99FA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99FD:;
    /* $99FD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9A07;
label_99FF:;
    /* $99FF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9A26, 17); return;
label_9A02:;
    /* $9A02: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A05:;
    /* $9A05: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9A26;
label_9A07:;
    /* $9A07: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A26:;
    /* $9A26: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A2C;
label_9A2B:;
    /* $9A2B: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9A5D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_9A5F:;
    /* $9A5F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A61); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A5F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A62:;
    /* $9A62: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A64); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A62, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A65:;
    /* $9A65: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9A71;
label_9A67:;
    /* $9A67: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_9A69:;
    /* $9A69: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A6C:;
    /* $9A6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A6F:;
    /* $9A6F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9A83;
label_9A71:;
    /* $9A71: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A74:;
    /* $9A74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A77:;
    /* $9A77: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9A79:;
    /* $9A79: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0D); FLAG_NZ(g_cpu.Y);
label_9A7B:;
    /* $9A7B: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A7D:;
    /* $9A7D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A80;
label_9A7F:;
    /* $9A7F: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9A80:;
    /* $9A80: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9A81:;
    /* $9A81: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A82:;
    /* $9A82: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A83:;
    /* $9A83: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A85:;
    /* $9A85: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A86:;
    /* $9A86: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9AC5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AC8:;
    /* $9AC8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ACA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ACB:;
    /* $9ACB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9ACC:;
    /* $9ACC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9ACE:;
    /* $9ACE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9ADC;
label_9AD0:;
    /* $9AD0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9ACB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9ACC:;
    /* $9ACC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9ACE:;
    /* $9ACE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9ADC;
label_9AD0:;
    /* $9AD0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9617: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9619:;
    /* $9619: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x161B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9619, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_961C:;
    /* $961C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_961E:;
    /* $961E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9621;
label_9620:;
    /* $9620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9621:;
    /* $9621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9623:;
    /* $9623: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9A87: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A89:;
    /* $9A89: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A8A:;
    /* $9A8A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9A8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A8E:;
    /* $9A8E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A91:;
    /* $9A91: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9A92:;
    /* $9A92: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A94:;
    /* $9A94: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9AA2;
label_9A96:;
    /* $9A96: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A99:;
    /* $9A99: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9A91: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9A92:;
    /* $9A92: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A94:;
    /* $9A94: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9AA2;
label_9A96:;
    /* $9A96: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A99:;
    /* $9A99: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9A99: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9AD3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9B1B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9B1D:;
    /* $9B1D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C62, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B20:;
    /* $9B20: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F241(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B23:;
    /* $9B23: 85 */ maybe_trigger_vblank(3); nes_write(0x0C, g_cpu.A);
label_9B25:;
    /* $9B25: 84 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.Y);
label_9B27:;
    /* $9B27: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9B29:;
    /* $9B29: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B29;
    }
label_9B2B:;
    /* $9B2B: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9B2C:;
    /* $9B2C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9B2D:;
    /* $9B2D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9B3C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B30:;
    /* $9B30: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_9B33:;
    /* $9B33: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9B3D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B36:;
    /* $9B36: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_9B39:;
    /* $9B39: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_9C42_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C42_b17");
#endif
label_9C42:;
    /* $9C42: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9C44:;
    /* $9C44: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9C53 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C47:;
    /* $9C47: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9C48:;
    /* $9C48: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C4A:;
    /* $9C4A: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_9C4C:;
    /* $9C4C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C4E:;
    /* $9C4E: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0F); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C50:;
    /* $9C50: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_9C52:;
    /* $9C52: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9925: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_9927:;
    /* $9927: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1929); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9927, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_992A:;
    /* $992A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_992C:;
    /* $992C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9936;
label_992E:;
    /* $992E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1930); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x992E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9931:;
    /* $9931: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_993B;
label_9933:;
    /* $9933: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9951, 17); return;
label_9936:;
    /* $9936: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1938); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9936, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9939:;
    /* $9939: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9951;
label_993B:;
    /* $993B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_993D:;
    /* $993D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x193F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x993D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9940:;
    /* $9940: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_9942:;
    /* $9942: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_994C;
label_9944:;
    /* $9944: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1946); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9944, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9947:;
    /* $9947: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9951;
label_9949:;
    /* $9949: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9995, 17); return;
label_994C:;
    /* $994C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994F:;
    /* $994F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9995;
label_9951:;
    /* $9951: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1953); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9951, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9954:;
    /* $9954: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9986, 17); return;
label_9995:;
    /* $9995: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_9999:;
    /* $9999: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_999D;
label_999B:;
    /* $999B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_999E:;
    /* $999E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $BE57: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xBE67, 17); return;
}

void func_AA68_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA68_b17");
#endif
label_AA68:;
    /* $AA68: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA6A:;
    /* $AA6A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA6D:;
    /* $AA6D: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AA70:;
    /* $AA70: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA8C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA73:;
    /* $AA73: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA75:;
    /* $AA75: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA77:;
    /* $AA77: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA90 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA7A:;
    /* $AA7A: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA7C:;
    /* $AA7C: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA7E:;
    /* $AA7E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AA7F:;
    /* $AA7F: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA94 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA82:;
    /* $AA82: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA84:;
    /* $AA84: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA86:;
    /* $AA86: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA98 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA89:;
    /* $AA89: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_AA8B:;
    /* $AA8B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AA1E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA20:;
    /* $AA20: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AA24:;
    /* $AA24: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_AA26:;
    /* $AA26: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA27:;
    /* $AA27: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAA2F, 17); return;
}

void func_AA2A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA2A_b17");
#endif
label_AA2A:;
    /* $AA2A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA2C:;
    /* $AA2C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA2F:;
    /* $AA2F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA48 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA32:;
    /* $AA32: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA35:;
    /* $AA35: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA50 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3B:;
    /* $AA3B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA58 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA3E:;
    /* $AA3E: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA41:;
    /* $AA41: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA47:;
    /* $AA47: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $84B9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84DB, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84BC:;
    /* $84BC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84BE:;
    /* $84BE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84D1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84C1:;
    /* $84C1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x84E8, 17); return;
}

void func_84E6_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E6_b17");
#endif
label_84E6:;
    /* $84E6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84E8:;
    /* $84E8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84EB:;
    /* $84EB: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_84ED:;
    /* $84ED: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F0:;
    /* $84F0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84F3:;
    /* $84F3: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_84F5:;
    /* $84F5: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F8:;
    /* $84F8: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84FB:;
    /* $84FB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8500;
label_84FD:;
    /* $84FD: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8500:;
    /* $8500: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9165: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1167); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x916C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9165, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9168:;
    /* $9168: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_916B:;
    /* $916B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $92DC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_92DE:;
    /* $92DE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92B5, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92E1:;
    /* $92E1: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_92E3:;
    /* $92E3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_92E5:;
    /* $92E5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x5C; g_cpu.C=(g_cpu.A>=0x5C)?1:0; FLAG_NZ(r&0xFF); }
label_92E7:;
    /* $92E7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_92EB;
label_92E9:;
    /* $92E9: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_92EB:;
    /* $92EB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9302: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9304:;
    /* $9304: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9307:;
    /* $9307: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9308:;
    /* $9308: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x625A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_930B:;
    /* $930B: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_930E:;
    /* $930E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9311:;
    /* $9311: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x626C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9314:;
    /* $9314: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9317:;
    /* $9317: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $97D1: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_97D3:;
    /* $97D3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_97D5:;
    /* $97D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x97DC, 17); return;
}

void func_9A33_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A33_b17");
#endif
label_9A33:;
    /* $9A33: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_9A35:;
    /* $9A35: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A38:;
    /* $9A38: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A3B:;
    /* $9A3B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9A47;
label_9A3D:;
    /* $9A3D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_9A3F:;
    /* $9A3F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A41); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A3F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A42:;
    /* $9A42: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A44); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A42, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A45:;
    /* $9A45: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9A59;
label_9A47:;
    /* $9A47: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A4A:;
    /* $9A4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A4D:;
    /* $9A4D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9A4F:;
    /* $9A4F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_9A51:;
    /* $9A51: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A53:;
    /* $9A53: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A56;
label_9A55:;
    /* $9A55: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9A56:;
    /* $9A56: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9A57:;
    /* $9A57: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A58:;
    /* $9A58: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A59:;
    /* $9A59: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A5B:;
    /* $9A5B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A5C:;
    /* $9A5C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9BBD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9BBF:;
    /* $9BBF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C62, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BBF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC2:;
    /* $9BC2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC5:;
    /* $9BC5: 85 */ maybe_trigger_vblank(3); nes_write(0x0D, g_cpu.A);
label_9BC7:;
    /* $9BC7: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9BD4;
label_9BC9:;
    /* $9BC9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9BCA:;
    /* $9BCA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9BCB:;
    /* $9BCB: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_9BD4;
label_9BCD:;
    /* $9BCD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x02; g_cpu.C=(g_cpu.X>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9BCF:;
    /* $9BCF: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_9BD4;
label_9BD1:;
    /* $9BD1: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9BD2:;
    /* $9BD2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9BD3:;
    /* $9BD3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9BD4:;
    /* $9BD4: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9BD5:;
    /* $9BD5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $99D5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99D8:;
    /* $99D8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9A0A, 17); return;
}

void func_9A26_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A26_b17");
#endif
label_9A26:;
    /* $9A26: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A2C;
label_9A2B:;
    /* $9A2B: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9A07: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $97DC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_97DE:;
    /* $97DE: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_97E0:;
    /* $97E0: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_97E2:;
    /* $97E2: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_97E4:;
    /* $97E4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_97E6:;
    /* $97E6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97E7:;
    /* $97E7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_97E9:;
    /* $97E9: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97EA:;
    /* $97EA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97ED:;
    /* $97ED: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_97EE:;
    /* $97EE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9800;
label_97F0:;
    /* $97F0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_97F3:;
    /* $97F3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97F6:;
    /* $97F6: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_9808;
label_97F8:;
    /* $97F8: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97FB:;
    /* $97FB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_985E;
label_97FD:;
    /* $97FD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); if (nes_dispatch_indirect_continuation(0x98BB, 17, 0x98D8)) goto label_98D9; return;
label_9800:;
    /* $9800: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9803:;
    /* $9803: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9806:;
    /* $9806: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_985E;
label_9808:;
    /* $9808: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_980A:;
    /* $980A: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_980D:;
    /* $980D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_980F:;
    /* $980F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1811); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x980F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9812:;
    /* $9812: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9AFF, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9815:;
    /* $9815: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9831;
label_9817:;
    /* $9817: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1819); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9817, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_981A:;
    /* $981A: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_981C:;
    /* $981C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_981E:;
    /* $981E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9820:;
    /* $9820: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9822:;
    /* $9822: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_982C;
label_9824:;
    /* $9824: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_9826:;
    /* $9826: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9828:;
    /* $9828: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_982C;
label_982A:;
    /* $982A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_982C:;
    /* $982C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_982D:;
    /* $982D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_982F:;
    /* $982F: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9831:;
    /* $9831: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9833:;
    /* $9833: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9836:;
    /* $9836: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9839:;
    /* $9839: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_9842;
label_983B:;
    /* $983B: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_983E:;
    /* $983E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9841;
label_9840:;
    /* $9840: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9841:;
    /* $9841: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9842:;
    /* $9842: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9843:;
    /* $9843: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9845:;
    /* $9845: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9845;
    }
label_9847:;
    /* $9847: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9848:;
    /* $9848: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9849:;
    /* $9849: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9858 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_984C:;
    /* $984C: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_984F:;
    /* $984F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9859 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9852:;
    /* $9852: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_9855:;
    /* $9855: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
label_985E:;
    /* $985E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9860:;
    /* $9860: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1862); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9860, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9863:;
    /* $9863: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1865); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B56, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9863, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9866:;
    /* $9866: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_988E;
label_9868:;
    /* $9868: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986B:;
    /* $986B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_986D:;
    /* $986D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_986F:;
    /* $986F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9871:;
    /* $9871: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9873:;
    /* $9873: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9889;
label_9875:;
    /* $9875: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_9877:;
    /* $9877: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9879:;
    /* $9879: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9889;
label_987B:;
    /* $987B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_987D:;
    /* $987D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_987F:;
    /* $987F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9889;
label_9881:;
    /* $9881: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_9883:;
    /* $9883: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x05; g_cpu.C=(g_cpu.Y>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_9885:;
    /* $9885: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9889;
label_9887:;
    /* $9887: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_9889:;
    /* $9889: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_988A:;
    /* $988A: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_988C:;
    /* $988C: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_988E:;
    /* $988E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9890:;
    /* $9890: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9896:;
    /* $9896: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_989F;
label_9898:;
    /* $9898: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_989B:;
    /* $989B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_989E;
label_989D:;
    /* $989D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989E:;
    /* $989E: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989F:;
    /* $989F: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98A0:;
    /* $98A0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_98A2:;
    /* $98A2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98A2;
    }
label_98A4:;
    /* $98A4: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_98A5:;
    /* $98A5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_98A6:;
    /* $98A6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x98B5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98A9:;
    /* $98A9: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_98AC:;
    /* $98AC: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x98B6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98AF:;
    /* $98AF: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_98B2:;
    /* $98B2: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
label_98D9:;
    /* $98D9: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98DA:;
    /* $98DA: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_98DB:;
    /* $98DB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_98DD:;
    /* $98DD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x98E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_98E2:;
    /* $98E2: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_98E4:;
    /* $98E4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9951: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1953); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9951, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9954:;
    /* $9954: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9986, 17); return;
}

