/* kirbys-adventure_full_bank23_part01.c — PRG bank 23 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A6CC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6CC_b23");
#endif
label_A6CC:;
    /* $A6CC: CC */ nes_instruction_boundary(0xA6CC, 4); { uint8_t m=nes_read(0xEEBE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A6CF:;
    /* $A6CF: 61 */ nes_instruction_boundary(0xA6CF, 6); { uint8_t m=nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6D1:;
    /* $A6D1: C6 */ nes_instruction_boundary(0xA6D1, 5); { uint16_t a=0x91; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D3:;
    /* $A6D3: A4 */ nes_instruction_boundary(0xA6D3, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6D5:;
    /* $A6D5: BE */ nes_instruction_boundary(0xA6D5, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A6D8:;
    /* $A6D8: BD */ nes_instruction_boundary(0xA6D8, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6DB:;
    /* $A6DB: 85 */ nes_instruction_boundary(0xA6DB, 3); nes_write(0x00, g_cpu.A);
label_A6DD:;
    /* $A6DD: 29 */ nes_instruction_boundary(0xA6DD, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A6DF:;
    /* $A6DF: 9D */ nes_instruction_boundary(0xA6DF, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A6E2:;
    /* $A6E2: A8 */ nes_instruction_boundary(0xA6E2, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6E3:;
    /* $A6E3: B9 */ nes_instruction_boundary(0xA6E3, 4); g_cpu.A = nes_read((0xA6F3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6E6:;
    /* $A6E6: A4 */ nes_instruction_boundary(0xA6E6, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6E8:;
    /* $A6E8: 99 */ nes_instruction_boundary(0xA6E8, 5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A6EB:;
    /* $A6EB: A5 */ nes_instruction_boundary(0xA6EB, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A6ED:;
    /* $A6ED: 10 */ nes_instruction_boundary(0xA6ED, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A6F2; }
label_A6EF:;
    /* $A6EF: 20 */ nes_instruction_boundary(0xA6EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6F2:;
    /* $A6F2: 60 */ nes_instruction_boundary(0xA6F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A96E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96E_b23");
#endif
label_A96E:;
    /* $A96E: B9 */ nes_instruction_boundary(0xA96E, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: 85 */ nes_instruction_boundary(0xA971, 3); nes_write(0x01, g_cpu.A);
label_A973:;
    /* $A973: A9 */ nes_instruction_boundary(0xA973, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A975:;
    /* $A975: AC */ nes_instruction_boundary(0xA975, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A978:;
    /* $A978: C0 */ nes_instruction_boundary(0xA978, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: D0 */ nes_instruction_boundary(0xA97A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A97E; }
label_A97C:;
    /* $A97C: A9 */ nes_instruction_boundary(0xA97C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ nes_instruction_boundary(0xA97E, 3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: A6 */ nes_instruction_boundary(0xA980, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A982:;
    /* $A982: A5 */ nes_instruction_boundary(0xA982, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A984:;
    /* $A984: F0 */ nes_instruction_boundary(0xA984, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A991; }
label_A986:;
    /* $A986: A5 */ nes_instruction_boundary(0xA986, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: C9 */ nes_instruction_boundary(0xA988, 2); { int r=g_cpu.A-0x61; g_cpu.C=(g_cpu.A>=0x61)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A991; }
label_A98C:;
    /* $A98C: A9 */ nes_instruction_boundary(0xA98C, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: 4C */ nes_instruction_boundary(0xA98E, 3); nes_cpu_instruction_boundary(0xAA01, 2); call_by_address_tail(0xAA01, 23); return;
label_A991:;
    /* $A991: AD */ nes_instruction_boundary(0xA991, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A994:;
    /* $A994: C9 */ nes_instruction_boundary(0xA994, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A996:;
    /* $A996: B0 */ nes_instruction_boundary(0xA996, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA996, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A996;
    }
label_A998:;
    /* $A998: 0A */ nes_instruction_boundary(0xA998, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A999:;
    /* $A999: A8 */ nes_instruction_boundary(0xA999, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: B9 */ nes_instruction_boundary(0xA99A, 4); g_cpu.A = nes_read((0xA9A9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A99D:;
    /* $A99D: 8D */ nes_instruction_boundary(0xA99D, 4); nes_write(0x6038, g_cpu.A);
label_A9A0:;
    /* $A9A0: B9 */ nes_instruction_boundary(0xA9A0, 4); g_cpu.A = nes_read((0xA9AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9A3:;
    /* $A9A3: 8D */ nes_instruction_boundary(0xA9A3, 4); nes_write(0x6039, g_cpu.A);
label_A9A6:;
    /* $A9A6: 6C */ nes_instruction_boundary(0xA9A6, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A5A0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A0_b23");
#endif
label_A5A0:;
    /* $A5A0: 21 */ nes_instruction_boundary(0xA5A0, 6); g_cpu.A &= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A5A2:;
    /* $A5A2: 24 */ nes_instruction_boundary(0xA5A2, 3); { uint8_t m=nes_read(0x62); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A5A4:;
    /* $A5A4: A9 */ nes_instruction_boundary(0xA5A4, 2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_A5A6:;
    /* $A5A6: 9D */ nes_instruction_boundary(0xA5A6, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5A9:;
    /* $A5A9: 20 */ nes_instruction_boundary(0xA5A9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5AC:;
    /* $A5AC: A9 */ nes_instruction_boundary(0xA5AC, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A5AE:;
    /* $A5AE: 9D */ nes_instruction_boundary(0xA5AE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B1:;
    /* $A5B1: A0 */ nes_instruction_boundary(0xA5B1, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5B3:;
    /* $A5B3: B9 */ nes_instruction_boundary(0xA5B3, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5B6:;
    /* $A5B6: 8D */ nes_instruction_boundary(0xA5B6, 4); nes_write(0x079E, g_cpu.A);
label_A5B9:;
    /* $A5B9: B9 */ nes_instruction_boundary(0xA5B9, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: 8D */ nes_instruction_boundary(0xA5BC, 4); nes_write(0x079F, g_cpu.A);
label_A5BF:;
    /* $A5BF: B9 */ nes_instruction_boundary(0xA5BF, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C2:;
    /* $A5C2: 8D */ nes_instruction_boundary(0xA5C2, 4); nes_write(0x07A1, g_cpu.A);
label_A5C5:;
    /* $A5C5: B9 */ nes_instruction_boundary(0xA5C5, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C8:;
    /* $A5C8: 8D */ nes_instruction_boundary(0xA5C8, 4); nes_write(0x07A2, g_cpu.A);
label_A5CB:;
    /* $A5CB: A9 */ nes_instruction_boundary(0xA5CB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5CD:;
    /* $A5CD: 9D */ nes_instruction_boundary(0xA5CD, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5D0:;
    /* $A5D0: 20 */ nes_instruction_boundary(0xA5D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D3:;
    /* $A5D3: D0 */ nes_instruction_boundary(0xA5D3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A5ED; }
label_A5D5:;
    /* $A5D5: A6 */ nes_instruction_boundary(0xA5D5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5D7:;
    /* $A5D7: AD */ nes_instruction_boundary(0xA5D7, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A5DA:;
    /* $A5DA: 29 */ nes_instruction_boundary(0xA5DA, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5DC:;
    /* $A5DC: 18 */ nes_instruction_boundary(0xA5DC, 2); g_cpu.C = 0;
label_A5DD:;
    /* $A5DD: 69 */ nes_instruction_boundary(0xA5DD, 2); { uint16_t r = g_cpu.A + 0x0F + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0F); g_cpu.A=r&0xFF; }
label_A5DF:;
    /* $A5DF: 8D */ nes_instruction_boundary(0xA5DF, 4); nes_write(0x07A1, g_cpu.A);
label_A5E2:;
    /* $A5E2: AD */ nes_instruction_boundary(0xA5E2, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A5E5:;
    /* $A5E5: 69 */ nes_instruction_boundary(0xA5E5, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A5E7:;
    /* $A5E7: 8D */ nes_instruction_boundary(0xA5E7, 4); nes_write(0x07A2, g_cpu.A);
label_A5EA:;
    /* $A5EA: FE */ nes_instruction_boundary(0xA5EA, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5ED:;
    /* $A5ED: A0 */ nes_instruction_boundary(0xA5ED, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5EF:;
    /* $A5EF: 20 */ nes_instruction_boundary(0xA5EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5F2:;
    /* $A5F2: A6 */ nes_instruction_boundary(0xA5F2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5F4:;
    /* $A5F4: 29 */ nes_instruction_boundary(0xA5F4, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5F6:;
    /* $A5F6: 18 */ nes_instruction_boundary(0xA5F6, 2); g_cpu.C = 0;
label_A5F7:;
    /* $A5F7: 69 */ nes_instruction_boundary(0xA5F7, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_A5F9:;
    /* $A5F9: 9D */ nes_instruction_boundary(0xA5F9, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: BD */ nes_instruction_boundary(0xA5FC, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5FF:;
    /* $A5FF: F0 */ nes_instruction_boundary(0xA5FF, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A613; }
label_A601:;
    /* $A601: A9 */ nes_instruction_boundary(0xA601, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: 20 */ nes_instruction_boundary(0xA603, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0605); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA603, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A606:;
    /* $A606: A8 */ nes_instruction_boundary(0xA606, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A607:;
    /* $A607: A6 */ nes_instruction_boundary(0xA607, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A609:;
    /* $A609: BD */ nes_instruction_boundary(0xA609, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 18 */ nes_instruction_boundary(0xA60C, 2); g_cpu.C = 0;
label_A60D:;
    /* $A60D: 79 */ nes_instruction_boundary(0xA60D, 4); { uint8_t m=nes_read((0xA614 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A610:;
    /* $A610: 9D */ nes_instruction_boundary(0xA610, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A613:;
    /* $A613: 60 */ nes_instruction_boundary(0xA613, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A210_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A210_b23");
#endif
label_A210:;
    /* $A210: 1E */ nes_instruction_boundary(0xA210, 7); { uint16_t a=(0x8DA2 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A213:;
    /* $A213: 38 */ nes_instruction_boundary(0xA213, 2); g_cpu.C = 1;
label_A214:;
    /* $A214: 60 */ nes_instruction_boundary(0xA214, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A244_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A244_b23");
#endif
label_A244:;
    /* $A244: A9 */ nes_instruction_boundary(0xA244, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 8D */ nes_instruction_boundary(0xA246, 4); nes_write(0x0789, g_cpu.A);
label_A249:;
    /* $A249: 60 */ nes_instruction_boundary(0xA249, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A245_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A245_b23");
#endif
label_A245:;
    /* $A245: 04 */ nes_instruction_boundary(0xA245, 3); (void)nes_read(0x8D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A247:;
    /* $A247: 89 */ nes_instruction_boundary(0xA247, 2); /* NOP */
label_A249:;
    /* $A249: 60 */ nes_instruction_boundary(0xA249, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A260_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A260_b23");
#endif
label_A260:;
    /* $A260: 01 */ nes_instruction_boundary(0xA260, 6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A262:;
    /* $A262: 20 */ nes_instruction_boundary(0xA262, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0264); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x20A0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA262, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A265:;
    /* $A265: 20 */ nes_instruction_boundary(0xA265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ nes_instruction_boundary(0xA268, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A26A:;
    /* $A26A: EE */ nes_instruction_boundary(0xA26A, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ nes_instruction_boundary(0xA26F, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ nes_instruction_boundary(0xA271, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A278:;
    /* $A278: EE */ nes_instruction_boundary(0xA278, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ nes_instruction_boundary(0xA27B, 4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ nes_instruction_boundary(0xA27E, 4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ nes_instruction_boundary(0xA281, 4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ nes_instruction_boundary(0xA286, 2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ nes_instruction_boundary(0xA287, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ nes_instruction_boundary(0xA28A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ nes_instruction_boundary(0xA28D, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ nes_instruction_boundary(0xA28F, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ nes_instruction_boundary(0xA292, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2B8; }
label_A294:;
    /* $A294: AD */ nes_instruction_boundary(0xA294, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ nes_instruction_boundary(0xA297, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ nes_instruction_boundary(0xA29A, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ nes_instruction_boundary(0xA29D, 2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ nes_instruction_boundary(0xA29E, 2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ nes_instruction_boundary(0xA2A6, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ nes_instruction_boundary(0xA2A8, 4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ nes_instruction_boundary(0xA2AB, 4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ nes_instruction_boundary(0xA2AE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ nes_instruction_boundary(0xA2B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ nes_instruction_boundary(0xA2B5, 4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ nes_instruction_boundary(0xA2B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B864_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B864_b23");
#endif
label_B864:;
    /* $B864: 01 */ nes_instruction_boundary(0xB864, 6); g_cpu.A |= nes_read(nes_read16zp((0xBD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B866:;
    /* $B866: 82 */ nes_instruction_boundary(0xB866, 2); /* NOP */
label_B868:;
    /* $B868: 8D */ nes_instruction_boundary(0xB868, 4); nes_write(0x019B, g_cpu.A);
label_B86B:;
    /* $B86B: BD */ nes_instruction_boundary(0xB86B, 4); g_cpu.A = nes_read((0xB88A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B86E:;
    /* $B86E: 8D */ nes_instruction_boundary(0xB86E, 4); nes_write(0x019D, g_cpu.A);
label_B871:;
    /* $B871: BD */ nes_instruction_boundary(0xB871, 4); g_cpu.A = nes_read((0xB88E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B874:;
    /* $B874: 8D */ nes_instruction_boundary(0xB874, 4); nes_write(0x019E, g_cpu.A);
label_B877:;
    /* $B877: BD */ nes_instruction_boundary(0xB877, 4); g_cpu.A = nes_read((0xB892 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B87A:;
    /* $B87A: 8D */ nes_instruction_boundary(0xB87A, 4); nes_write(0x019F, g_cpu.A);
label_B87D:;
    /* $B87D: 60 */ nes_instruction_boundary(0xB87D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B79B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B79B_b23");
#endif
label_B79B:;
    /* $B79B: 9D */ nes_instruction_boundary(0xB79B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79E:;
    /* $B79E: 4C */ nes_instruction_boundary(0xB79E, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B59C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B59C_b23");
#endif
label_B59C:;
    /* $B59C: AA */ nes_instruction_boundary(0xB59C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B59D:;
    /* $B59D: 60 */ nes_instruction_boundary(0xB59D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6B8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6B8_b23");
#endif
label_B6B8:;
    /* $B6B8: 84 */ nes_instruction_boundary(0xB6B8, 3); nes_write(0x07, g_cpu.Y);
label_B6BA:;
    /* $B6BA: A9 */ nes_instruction_boundary(0xB6BA, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B6BC:;
    /* $B6BC: 8D */ nes_instruction_boundary(0xB6BC, 4); nes_write(0x0785, g_cpu.A);
label_B6BF:;
    /* $B6BF: 60 */ nes_instruction_boundary(0xB6BF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6D4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6D4_b23");
#endif
label_B6D4:;
    /* $B6D4: 86 */ nes_instruction_boundary(0xB6D4, 3); nes_write(0x07, g_cpu.X);
label_B6D6:;
    /* $B6D6: AD */ nes_instruction_boundary(0xB6D6, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B6D9:;
    /* $B6D9: C9 */ nes_instruction_boundary(0xB6D9, 2); { int r=g_cpu.A-0x8C; g_cpu.C=(g_cpu.A>=0x8C)?1:0; FLAG_NZ(r&0xFF); }
label_B6DB:;
    /* $B6DB: 90 */ nes_instruction_boundary(0xB6DB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B6E2; }
label_B6DD:;
    /* $B6DD: A9 */ nes_instruction_boundary(0xB6DD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6DF:;
    /* $B6DF: 8D */ nes_instruction_boundary(0xB6DF, 4); nes_write(0x0786, g_cpu.A);
label_B6E2:;
    /* $B6E2: A6 */ nes_instruction_boundary(0xB6E2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B6E4:;
    /* $B6E4: BD */ nes_instruction_boundary(0xB6E4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6E7:;
    /* $B6E7: C9 */ nes_instruction_boundary(0xB6E7, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B6E9:;
    /* $B6E9: B0 */ nes_instruction_boundary(0xB6E9, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xB6E9, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6E9;
    }
label_B6EB:;
    /* $B6EB: 0A */ nes_instruction_boundary(0xB6EB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B6EC:;
    /* $B6EC: A8 */ nes_instruction_boundary(0xB6EC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B6ED:;
    /* $B6ED: B9 */ nes_instruction_boundary(0xB6ED, 4); g_cpu.A = nes_read((0xB6FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F0:;
    /* $B6F0: 8D */ nes_instruction_boundary(0xB6F0, 4); nes_write(0x6038, g_cpu.A);
label_B6F3:;
    /* $B6F3: B9 */ nes_instruction_boundary(0xB6F3, 4); g_cpu.A = nes_read((0xB6FD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F6:;
    /* $B6F6: 8D */ nes_instruction_boundary(0xB6F6, 4); nes_write(0x6039, g_cpu.A);
label_B6F9:;
    /* $B6F9: 6C */ nes_instruction_boundary(0xB6F9, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B6F4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6F4_b23");
#endif
label_B6F4:;
    /* $B6F4: FD */ nes_instruction_boundary(0xB6F4, 4); { uint8_t m=nes_read((0x8DB6 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F7:;
    /* $B6F7: 39 */ nes_instruction_boundary(0xB6F7, 4); g_cpu.A &= nes_read((0x6C60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6FA:;
    /* $B6FA: 38 */ nes_instruction_boundary(0xB6FA, 2); g_cpu.C = 1;
label_B6FB:;
    /* $B6FB: 60 */ nes_instruction_boundary(0xB6FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B701_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B701_b23");
#endif
label_B701:;
    /* $B701: B7 */ nes_instruction_boundary(0xB701, 4); g_cpu.A = g_cpu.X = nes_read((0x73 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B703:;
    /* $B703: B7 */ nes_instruction_boundary(0xB703, 4); g_cpu.A = g_cpu.X = nes_read((0x88 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B705:;
    /* $B705: B7 */ nes_instruction_boundary(0xB705, 4); g_cpu.A = g_cpu.X = nes_read((0x08 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B707:;
    /* $B707: B7 */ nes_instruction_boundary(0xB707, 4); g_cpu.A = g_cpu.X = nes_read((0x60 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B709:;
    /* $B709: 20 */ nes_instruction_boundary(0xB709, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x170B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B70C:;
    /* $B70C: A6 */ nes_instruction_boundary(0xB70C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B70E:;
    /* $B70E: FE */ nes_instruction_boundary(0xB70E, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ nes_instruction_boundary(0xB711, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ nes_instruction_boundary(0xB714, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ nes_instruction_boundary(0xB716, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B72F; }
label_B718:;
    /* $B718: A9 */ nes_instruction_boundary(0xB718, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ nes_instruction_boundary(0xB71A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B70E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B70E_b23");
#endif
label_B70E:;
    /* $B70E: FE */ nes_instruction_boundary(0xB70E, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ nes_instruction_boundary(0xB711, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ nes_instruction_boundary(0xB714, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ nes_instruction_boundary(0xB716, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B72F; }
label_B718:;
    /* $B718: A9 */ nes_instruction_boundary(0xB718, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ nes_instruction_boundary(0xB71A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B71D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B71D_b23");
#endif
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B72E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B72E_b23");
#endif
label_B72E:;
    /* $B72E: B8 */ nes_instruction_boundary(0xB72E, 2); g_cpu.V = 0;
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_A1A0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A1A0_b23");
#endif
label_A1A0:;
    /* $A1A0: BD */ nes_instruction_boundary(0xA1A0, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1A3:;
    /* $A1A3: 10 */ nes_instruction_boundary(0xA1A3, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A1AC; }
label_A1A5:;
    /* $A1A5: 20 */ nes_instruction_boundary(0xA1A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A8:;
    /* $A1A8: B0 */ nes_instruction_boundary(0xA1A8, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1AA:;
    /* $A1AA: 90 */ nes_instruction_boundary(0xA1AA, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1AC:;
    /* $A1AC: FE */ nes_instruction_boundary(0xA1AC, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A1AF:;
    /* $A1AF: BD */ nes_instruction_boundary(0xA1AF, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1B2:;
    /* $A1B2: C9 */ nes_instruction_boundary(0xA1B2, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1B4:;
    /* $A1B4: 90 */ nes_instruction_boundary(0xA1B4, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1B6:;
    /* $A1B6: 29 */ nes_instruction_boundary(0xA1B6, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: D0 */ nes_instruction_boundary(0xA1B8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1BA:;
    /* $A1BA: A9 */ nes_instruction_boundary(0xA1BA, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1BC:;
    /* $A1BC: 20 */ nes_instruction_boundary(0xA1BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 8D */ nes_instruction_boundary(0xA1BF, 4); nes_write(0x078C, g_cpu.A);
label_A1C2:;
    /* $A1C2: A6 */ nes_instruction_boundary(0xA1C2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1C4:;
    /* $A1C4: BD */ nes_instruction_boundary(0xA1C4, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1C7:;
    /* $A1C7: C9 */ nes_instruction_boundary(0xA1C7, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A1C9:;
    /* $A1C9: 90 */ nes_instruction_boundary(0xA1C9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E0; }
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: F0 */ nes_instruction_boundary(0xA1CE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D0:;
    /* $A1D0: A6 */ nes_instruction_boundary(0xA1D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: AD */ nes_instruction_boundary(0xA1D2, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: C9 */ nes_instruction_boundary(0xA1D5, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A1D7:;
    /* $A1D7: B0 */ nes_instruction_boundary(0xA1D7, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D9:;
    /* $A1D9: A9 */ nes_instruction_boundary(0xA1D9, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1DB:;
    /* $A1DB: 9D */ nes_instruction_boundary(0xA1DB, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1DE:;
    /* $A1DE: D0 */ nes_instruction_boundary(0xA1DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1E0:;
    /* $A1E0: 20 */ nes_instruction_boundary(0xA1E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E3:;
    /* $A1E3: F0 */ nes_instruction_boundary(0xA1E3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1EE; }
label_A1E5:;
    /* $A1E5: AD */ nes_instruction_boundary(0xA1E5, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1E8:;
    /* $A1E8: C9 */ nes_instruction_boundary(0xA1E8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A1EA:;
    /* $A1EA: B0 */ nes_instruction_boundary(0xA1EA, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1EC:;
    /* $A1EC: 90 */ nes_instruction_boundary(0xA1EC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1F5; }
label_A1EE:;
    /* $A1EE: AD */ nes_instruction_boundary(0xA1EE, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1F1:;
    /* $A1F1: C9 */ nes_instruction_boundary(0xA1F1, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A1F3:;
    /* $A1F3: B0 */ nes_instruction_boundary(0xA1F3, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1F5:;
    /* $A1F5: 20 */ nes_instruction_boundary(0xA1F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1F8:;
    /* $A1F8: 90 */ nes_instruction_boundary(0xA1F8, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1FA:;
    /* $A1FA: A9 */ nes_instruction_boundary(0xA1FA, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A1FC:;
    /* $A1FC: 9D */ nes_instruction_boundary(0xA1FC, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1FF:;
    /* $A1FF: 30 */ nes_instruction_boundary(0xA1FF, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A204; }
label_A201:;
    /* $A201: 20 */ nes_instruction_boundary(0xA201, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0203); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA598, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA201, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A204:;
    /* $A204: A6 */ nes_instruction_boundary(0xA204, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ nes_instruction_boundary(0xA206, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ nes_instruction_boundary(0xA209, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ nes_instruction_boundary(0xA20B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA20B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ nes_instruction_boundary(0xA20D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ nes_instruction_boundary(0xA20E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ nes_instruction_boundary(0xA212, 4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ nes_instruction_boundary(0xA215, 4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ nes_instruction_boundary(0xA218, 4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ nes_instruction_boundary(0xA21B, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A180_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A180_b23");
#endif
label_A180:;
    /* $A180: FE */ nes_instruction_boundary(0xA180, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A183:;
    /* $A183: BD */ nes_instruction_boundary(0xA183, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A186:;
    /* $A186: C9 */ nes_instruction_boundary(0xA186, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A188:;
    /* $A188: 90 */ nes_instruction_boundary(0xA188, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A0; }
label_A18A:;
    /* $A18A: A9 */ nes_instruction_boundary(0xA18A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A18C:;
    /* $A18C: 9D */ nes_instruction_boundary(0xA18C, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A18F:;
    /* $A18F: A9 */ nes_instruction_boundary(0xA18F, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A191:;
    /* $A191: 20 */ nes_instruction_boundary(0xA191, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A194:;
    /* $A194: C9 */ nes_instruction_boundary(0xA194, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A196:;
    /* $A196: B0 */ nes_instruction_boundary(0xA196, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A0; }
label_A198:;
    /* $A198: 20 */ nes_instruction_boundary(0xA198, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA198, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19B:;
    /* $A19B: A9 */ nes_instruction_boundary(0xA19B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A19D:;
    /* $A19D: 9D */ nes_instruction_boundary(0xA19D, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1A0:;
    /* $A1A0: BD */ nes_instruction_boundary(0xA1A0, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1A3:;
    /* $A1A3: 10 */ nes_instruction_boundary(0xA1A3, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A1AC; }
label_A1A5:;
    /* $A1A5: 20 */ nes_instruction_boundary(0xA1A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A8:;
    /* $A1A8: B0 */ nes_instruction_boundary(0xA1A8, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1AA:;
    /* $A1AA: 90 */ nes_instruction_boundary(0xA1AA, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1AC:;
    /* $A1AC: FE */ nes_instruction_boundary(0xA1AC, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A1AF:;
    /* $A1AF: BD */ nes_instruction_boundary(0xA1AF, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1B2:;
    /* $A1B2: C9 */ nes_instruction_boundary(0xA1B2, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1B4:;
    /* $A1B4: 90 */ nes_instruction_boundary(0xA1B4, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1B6:;
    /* $A1B6: 29 */ nes_instruction_boundary(0xA1B6, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: D0 */ nes_instruction_boundary(0xA1B8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1BA:;
    /* $A1BA: A9 */ nes_instruction_boundary(0xA1BA, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1BC:;
    /* $A1BC: 20 */ nes_instruction_boundary(0xA1BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 8D */ nes_instruction_boundary(0xA1BF, 4); nes_write(0x078C, g_cpu.A);
label_A1C2:;
    /* $A1C2: A6 */ nes_instruction_boundary(0xA1C2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1C4:;
    /* $A1C4: BD */ nes_instruction_boundary(0xA1C4, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1C7:;
    /* $A1C7: C9 */ nes_instruction_boundary(0xA1C7, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A1C9:;
    /* $A1C9: 90 */ nes_instruction_boundary(0xA1C9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E0; }
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: F0 */ nes_instruction_boundary(0xA1CE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D0:;
    /* $A1D0: A6 */ nes_instruction_boundary(0xA1D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: AD */ nes_instruction_boundary(0xA1D2, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: C9 */ nes_instruction_boundary(0xA1D5, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A1D7:;
    /* $A1D7: B0 */ nes_instruction_boundary(0xA1D7, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D9:;
    /* $A1D9: A9 */ nes_instruction_boundary(0xA1D9, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1DB:;
    /* $A1DB: 9D */ nes_instruction_boundary(0xA1DB, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1DE:;
    /* $A1DE: D0 */ nes_instruction_boundary(0xA1DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1E0:;
    /* $A1E0: 20 */ nes_instruction_boundary(0xA1E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E3:;
    /* $A1E3: F0 */ nes_instruction_boundary(0xA1E3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1EE; }
label_A1E5:;
    /* $A1E5: AD */ nes_instruction_boundary(0xA1E5, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1E8:;
    /* $A1E8: C9 */ nes_instruction_boundary(0xA1E8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A1EA:;
    /* $A1EA: B0 */ nes_instruction_boundary(0xA1EA, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1EC:;
    /* $A1EC: 90 */ nes_instruction_boundary(0xA1EC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1F5; }
label_A1EE:;
    /* $A1EE: AD */ nes_instruction_boundary(0xA1EE, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1F1:;
    /* $A1F1: C9 */ nes_instruction_boundary(0xA1F1, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A1F3:;
    /* $A1F3: B0 */ nes_instruction_boundary(0xA1F3, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1F5:;
    /* $A1F5: 20 */ nes_instruction_boundary(0xA1F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1F8:;
    /* $A1F8: 90 */ nes_instruction_boundary(0xA1F8, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1FA:;
    /* $A1FA: A9 */ nes_instruction_boundary(0xA1FA, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A1FC:;
    /* $A1FC: 9D */ nes_instruction_boundary(0xA1FC, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1FF:;
    /* $A1FF: 30 */ nes_instruction_boundary(0xA1FF, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A204; }
label_A201:;
    /* $A201: 20 */ nes_instruction_boundary(0xA201, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0203); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA598, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA201, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A204:;
    /* $A204: A6 */ nes_instruction_boundary(0xA204, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ nes_instruction_boundary(0xA206, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ nes_instruction_boundary(0xA209, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ nes_instruction_boundary(0xA20B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA20B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ nes_instruction_boundary(0xA20D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ nes_instruction_boundary(0xA20E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ nes_instruction_boundary(0xA212, 4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ nes_instruction_boundary(0xA215, 4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ nes_instruction_boundary(0xA218, 4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ nes_instruction_boundary(0xA21B, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A204_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A204_b23");
#endif
label_A204:;
    /* $A204: A6 */ nes_instruction_boundary(0xA204, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ nes_instruction_boundary(0xA206, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ nes_instruction_boundary(0xA209, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ nes_instruction_boundary(0xA20B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA20B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ nes_instruction_boundary(0xA20D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ nes_instruction_boundary(0xA20E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ nes_instruction_boundary(0xA212, 4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ nes_instruction_boundary(0xA215, 4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ nes_instruction_boundary(0xA218, 4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ nes_instruction_boundary(0xA21B, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A501_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A501_b23");
#endif
label_A501:;
    /* $A501: 20 */ nes_instruction_boundary(0xA501, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0503); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA501, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A504:;
    /* $A504: 90 */ nes_instruction_boundary(0xA504, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A524; }
label_A506:;
    /* $A506: A9 */ nes_instruction_boundary(0xA506, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A508:;
    /* $A508: 9D */ nes_instruction_boundary(0xA508, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A50B:;
    /* $A50B: D0 */ nes_instruction_boundary(0xA50B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A515; }
label_A50D:;
    /* $A50D: 20 */ nes_instruction_boundary(0xA50D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A510:;
    /* $A510: CE */ nes_instruction_boundary(0xA510, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A513:;
    /* $A513: D0 */ nes_instruction_boundary(0xA513, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A515:;
    /* $A515: A9 */ nes_instruction_boundary(0xA515, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ nes_instruction_boundary(0xA517, 4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ nes_instruction_boundary(0xA51A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ nes_instruction_boundary(0xA51D, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ nes_instruction_boundary(0xA51F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ nes_instruction_boundary(0xA524, 3); nes_cpu_instruction_boundary(0xA527, 2); call_by_address_tail(0xA527, 23); return;
}

void func_A50D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A50D_b23");
#endif
label_A50D:;
    /* $A50D: 20 */ nes_instruction_boundary(0xA50D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A510:;
    /* $A510: CE */ nes_instruction_boundary(0xA510, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A513:;
    /* $A513: D0 */ nes_instruction_boundary(0xA513, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A515:;
    /* $A515: A9 */ nes_instruction_boundary(0xA515, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ nes_instruction_boundary(0xA517, 4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ nes_instruction_boundary(0xA51A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ nes_instruction_boundary(0xA51D, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ nes_instruction_boundary(0xA51F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ nes_instruction_boundary(0xA524, 3); nes_cpu_instruction_boundary(0xA527, 2); call_by_address_tail(0xA527, 23); return;
}

void func_A471_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A471_b23");
#endif
label_A471:;
    /* $A471: AC */ nes_instruction_boundary(0xA471, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A474:;
    /* $A474: C0 */ nes_instruction_boundary(0xA474, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A476:;
    /* $A476: F0 */ nes_instruction_boundary(0xA476, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A49B; }
label_A478:;
    /* $A478: A9 */ nes_instruction_boundary(0xA478, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A47A:;
    /* $A47A: 20 */ nes_instruction_boundary(0xA47A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x047C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA47A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A47D:;
    /* $A47D: C9 */ nes_instruction_boundary(0xA47D, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A47F:;
    /* $A47F: 90 */ nes_instruction_boundary(0xA47F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A484; }
label_A481:;
    /* $A481: 4C */ nes_instruction_boundary(0xA481, 3); nes_cpu_instruction_boundary(0xA201, 2); call_by_address_tail(0xA201, 23); return;
label_A484:;
    /* $A484: 20 */ nes_instruction_boundary(0xA484, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0486); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA484, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A487:;
    /* $A487: 9D */ nes_instruction_boundary(0xA487, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A48A:;
    /* $A48A: 9D */ nes_instruction_boundary(0xA48A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A48D:;
    /* $A48D: 9D */ nes_instruction_boundary(0xA48D, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A490:;
    /* $A490: A9 */ nes_instruction_boundary(0xA490, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A492:;
    /* $A492: 9D */ nes_instruction_boundary(0xA492, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A495:;
    /* $A495: A9 */ nes_instruction_boundary(0xA495, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A497:;
    /* $A497: 9D */ nes_instruction_boundary(0xA497, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A49A:;
    /* $A49A: 60 */ nes_instruction_boundary(0xA49A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A49B:;
    /* $A49B: CE */ nes_instruction_boundary(0xA49B, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A49E:;
    /* $A49E: D0 */ nes_instruction_boundary(0xA49E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4BC; }
label_A4A0:;
    /* $A4A0: A9 */ nes_instruction_boundary(0xA4A0, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A4A2:;
    /* $A4A2: 8D */ nes_instruction_boundary(0xA4A2, 4); nes_write(0x0787, g_cpu.A);
label_A4A5:;
    /* $A4A5: A0 */ nes_instruction_boundary(0xA4A5, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A4A7:;
    /* $A4A7: 20 */ nes_instruction_boundary(0xA4A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x944C, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4AA:;
    /* $A4AA: 18 */ nes_instruction_boundary(0xA4AA, 2); g_cpu.C = 0;
label_A4AB:;
    /* $A4AB: 69 */ nes_instruction_boundary(0xA4AB, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A4AD:;
    /* $A4AD: 29 */ nes_instruction_boundary(0xA4AD, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A4AF:;
    /* $A4AF: AE */ nes_instruction_boundary(0xA4AF, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_A4B2:;
    /* $A4B2: 9D */ nes_instruction_boundary(0xA4B2, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4B5:;
    /* $A4B5: A9 */ nes_instruction_boundary(0xA4B5, 2); g_cpu.A = 0xBD; FLAG_NZ(g_cpu.A);
label_A4B7:;
    /* $A4B7: A2 */ nes_instruction_boundary(0xA4B7, 2); g_cpu.X = 0xA4; FLAG_NZ(g_cpu.X);
label_A4B9:;
    /* $A4B9: 20 */ nes_instruction_boundary(0xA4B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4BC:;
    /* $A4BC: 60 */ nes_instruction_boundary(0xA4BC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A235_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A235_b23");
#endif
label_A235:;
    /* $A235: DE */ nes_instruction_boundary(0xA235, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A238:;
    /* $A238: D0 */ nes_instruction_boundary(0xA238, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A249; }
label_A23A:;
    /* $A23A: A9 */ nes_instruction_boundary(0xA23A, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_A23C:;
    /* $A23C: 9D */ nes_instruction_boundary(0xA23C, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A23F:;
    /* $A23F: A9 */ nes_instruction_boundary(0xA23F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A241:;
    /* $A241: 8D */ nes_instruction_boundary(0xA241, 4); nes_write(0x0788, g_cpu.A);
label_A244:;
    /* $A244: A9 */ nes_instruction_boundary(0xA244, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 8D */ nes_instruction_boundary(0xA246, 4); nes_write(0x0789, g_cpu.A);
label_A249:;
    /* $A249: 60 */ nes_instruction_boundary(0xA249, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A24A_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A24A_b23");
#endif
label_A24A:;
    /* $A24A: AC */ nes_instruction_boundary(0xA24A, 4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A24D:;
    /* $A24D: 10 */ nes_instruction_boundary(0xA24D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A294; }
label_A24F:;
    /* $A24F: EE */ nes_instruction_boundary(0xA24F, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A252:;
    /* $A252: 30 */ nes_instruction_boundary(0xA252, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A254:;
    /* $A254: A9 */ nes_instruction_boundary(0xA254, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A256:;
    /* $A256: 8D */ nes_instruction_boundary(0xA256, 4); nes_write(0x0788, g_cpu.A);
label_A259:;
    /* $A259: 8D */ nes_instruction_boundary(0xA259, 4); nes_write(0x0789, g_cpu.A);
label_A25C:;
    /* $A25C: 8D */ nes_instruction_boundary(0xA25C, 4); nes_write(0x078A, g_cpu.A);
label_A25F:;
    /* $A25F: A9 */ nes_instruction_boundary(0xA25F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A261:;
    /* $A261: A2 */ nes_instruction_boundary(0xA261, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ nes_instruction_boundary(0xA263, 2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ nes_instruction_boundary(0xA265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ nes_instruction_boundary(0xA268, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A26A:;
    /* $A26A: EE */ nes_instruction_boundary(0xA26A, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ nes_instruction_boundary(0xA26F, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ nes_instruction_boundary(0xA271, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A278:;
    /* $A278: EE */ nes_instruction_boundary(0xA278, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ nes_instruction_boundary(0xA27B, 4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ nes_instruction_boundary(0xA27E, 4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ nes_instruction_boundary(0xA281, 4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ nes_instruction_boundary(0xA286, 2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ nes_instruction_boundary(0xA287, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ nes_instruction_boundary(0xA28A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ nes_instruction_boundary(0xA28D, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ nes_instruction_boundary(0xA28F, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ nes_instruction_boundary(0xA292, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2B8; }
label_A294:;
    /* $A294: AD */ nes_instruction_boundary(0xA294, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ nes_instruction_boundary(0xA297, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ nes_instruction_boundary(0xA29A, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ nes_instruction_boundary(0xA29D, 2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ nes_instruction_boundary(0xA29E, 2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ nes_instruction_boundary(0xA2A6, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ nes_instruction_boundary(0xA2A8, 4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ nes_instruction_boundary(0xA2AB, 4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ nes_instruction_boundary(0xA2AE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ nes_instruction_boundary(0xA2B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ nes_instruction_boundary(0xA2B5, 4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ nes_instruction_boundary(0xA2B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2BC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2BC_b23");
#endif
label_A2BC:;
    /* $A2BC: CE */ nes_instruction_boundary(0xA2BC, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2BF:;
    /* $A2BF: D0 */ nes_instruction_boundary(0xA2BF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2D3; }
label_A2C1:;
    /* $A2C1: A9 */ nes_instruction_boundary(0xA2C1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A2C3:;
    /* $A2C3: 8D */ nes_instruction_boundary(0xA2C3, 4); nes_write(0x0785, g_cpu.A);
label_A2C6:;
    /* $A2C6: A9 */ nes_instruction_boundary(0xA2C6, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A2C8:;
    /* $A2C8: BC */ nes_instruction_boundary(0xA2C8, 4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2CF; }
label_A2CD:;
    /* $A2CD: A9 */ nes_instruction_boundary(0xA2CD, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: 9D */ nes_instruction_boundary(0xA2CF, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D2:;
    /* $A2D2: 60 */ nes_instruction_boundary(0xA2D2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2D3:;
    /* $A2D3: AD */ nes_instruction_boundary(0xA2D3, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2D6:;
    /* $A2D6: 18 */ nes_instruction_boundary(0xA2D6, 2); g_cpu.C = 0;
label_A2D7:;
    /* $A2D7: 69 */ nes_instruction_boundary(0xA2D7, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_A2D9:;
    /* $A2D9: 8D */ nes_instruction_boundary(0xA2D9, 4); nes_write(0x0788, g_cpu.A);
label_A2DC:;
    /* $A2DC: AD */ nes_instruction_boundary(0xA2DC, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2DF:;
    /* $A2DF: 69 */ nes_instruction_boundary(0xA2DF, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A2E1:;
    /* $A2E1: 8D */ nes_instruction_boundary(0xA2E1, 4); nes_write(0x0789, g_cpu.A);
label_A2E4:;
    /* $A2E4: A8 */ nes_instruction_boundary(0xA2E4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2E5:;
    /* $A2E5: C9 */ nes_instruction_boundary(0xA2E5, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2E7:;
    /* $A2E7: 90 */ nes_instruction_boundary(0xA2E7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2EE; }
label_A2E9:;
    /* $A2E9: A9 */ nes_instruction_boundary(0xA2E9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: 8D */ nes_instruction_boundary(0xA2EB, 4); nes_write(0x0788, g_cpu.A);
label_A2EE:;
    /* $A2EE: AD */ nes_instruction_boundary(0xA2EE, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 20 */ nes_instruction_boundary(0xA2F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2F4:;
    /* $A2F4: 60 */ nes_instruction_boundary(0xA2F4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2F5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2F5_b23");
#endif
label_A2F5:;
    /* $A2F5: BD */ nes_instruction_boundary(0xA2F5, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F8:;
    /* $A2F8: 85 */ nes_instruction_boundary(0xA2F8, 3); nes_write(0x00, g_cpu.A);
label_A2FA:;
    /* $A2FA: BD */ nes_instruction_boundary(0xA2FA, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2FD:;
    /* $A2FD: 85 */ nes_instruction_boundary(0xA2FD, 3); nes_write(0x01, g_cpu.A);
label_A2FF:;
    /* $A2FF: E6 */ nes_instruction_boundary(0xA2FF, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A301:;
    /* $A301: BD */ nes_instruction_boundary(0xA301, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A304:;
    /* $A304: 85 */ nes_instruction_boundary(0xA304, 3); nes_write(0x02, g_cpu.A);
label_A306:;
    /* $A306: BD */ nes_instruction_boundary(0xA306, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 85 */ nes_instruction_boundary(0xA309, 3); nes_write(0x03, g_cpu.A);
label_A30B:;
    /* $A30B: E6 */ nes_instruction_boundary(0xA30B, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30D:;
    /* $A30D: AD */ nes_instruction_boundary(0xA30D, 4); g_cpu.A = nes_read(0x079E); FLAG_NZ(g_cpu.A);
label_A310:;
    /* $A310: 85 */ nes_instruction_boundary(0xA310, 3); nes_write(0x04, g_cpu.A);
label_A312:;
    /* $A312: AD */ nes_instruction_boundary(0xA312, 4); g_cpu.A = nes_read(0x079F); FLAG_NZ(g_cpu.A);
label_A315:;
    /* $A315: 85 */ nes_instruction_boundary(0xA315, 3); nes_write(0x05, g_cpu.A);
label_A317:;
    /* $A317: E6 */ nes_instruction_boundary(0xA317, 5); { uint16_t a=0x05; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: AD */ nes_instruction_boundary(0xA319, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A31C:;
    /* $A31C: 85 */ nes_instruction_boundary(0xA31C, 3); nes_write(0x06, g_cpu.A);
label_A31E:;
    /* $A31E: AD */ nes_instruction_boundary(0xA31E, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A321:;
    /* $A321: 85 */ nes_instruction_boundary(0xA321, 3); nes_write(0x07, g_cpu.A);
label_A323:;
    /* $A323: E6 */ nes_instruction_boundary(0xA323, 5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A325:;
    /* $A325: 20 */ nes_instruction_boundary(0xA325, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0327); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA325, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A328:;
    /* $A328: 18 */ nes_instruction_boundary(0xA328, 2); g_cpu.C = 0;
label_A329:;
    /* $A329: 69 */ nes_instruction_boundary(0xA329, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A32B:;
    /* $A32B: 29 */ nes_instruction_boundary(0xA32B, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: A6 */ nes_instruction_boundary(0xA32D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A32F:;
    /* $A32F: 9D */ nes_instruction_boundary(0xA32F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A332:;
    /* $A332: A9 */ nes_instruction_boundary(0xA332, 2); g_cpu.A = 0xC4; FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: A2 */ nes_instruction_boundary(0xA334, 2); g_cpu.X = 0xA3; FLAG_NZ(g_cpu.X);
label_A336:;
    /* $A336: 20 */ nes_instruction_boundary(0xA336, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0338); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA336, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A339:;
    /* $A339: A6 */ nes_instruction_boundary(0xA339, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A33B:;
    /* $A33B: BD */ nes_instruction_boundary(0xA33B, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33E:;
    /* $A33E: 38 */ nes_instruction_boundary(0xA33E, 2); g_cpu.C = 1;
label_A33F:;
    /* $A33F: ED */ nes_instruction_boundary(0xA33F, 4); { uint8_t m=nes_read(0x079E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A342:;
    /* $A342: 85 */ nes_instruction_boundary(0xA342, 3); nes_write(0x00, g_cpu.A);
label_A344:;
    /* $A344: BD */ nes_instruction_boundary(0xA344, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: ED */ nes_instruction_boundary(0xA347, 4); { uint8_t m=nes_read(0x079F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A34A:;
    /* $A34A: 85 */ nes_instruction_boundary(0xA34A, 3); nes_write(0x01, g_cpu.A);
label_A34C:;
    /* $A34C: 10 */ nes_instruction_boundary(0xA34C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A35E; }
label_A34E:;
    /* $A34E: 49 */ nes_instruction_boundary(0xA34E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A350:;
    /* $A350: 85 */ nes_instruction_boundary(0xA350, 3); nes_write(0x01, g_cpu.A);
label_A352:;
    /* $A352: A5 */ nes_instruction_boundary(0xA352, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A354:;
    /* $A354: 49 */ nes_instruction_boundary(0xA354, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A356:;
    /* $A356: 85 */ nes_instruction_boundary(0xA356, 3); nes_write(0x00, g_cpu.A);
label_A358:;
    /* $A358: E6 */ nes_instruction_boundary(0xA358, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A35A:;
    /* $A35A: D0 */ nes_instruction_boundary(0xA35A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A35E; }
label_A35C:;
    /* $A35C: E6 */ nes_instruction_boundary(0xA35C, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A35E:;
    /* $A35E: BD */ nes_instruction_boundary(0xA35E, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A361:;
    /* $A361: 38 */ nes_instruction_boundary(0xA361, 2); g_cpu.C = 1;
label_A362:;
    /* $A362: ED */ nes_instruction_boundary(0xA362, 4); { uint8_t m=nes_read(0x07A1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A365:;
    /* $A365: 85 */ nes_instruction_boundary(0xA365, 3); nes_write(0x02, g_cpu.A);
label_A367:;
    /* $A367: BD */ nes_instruction_boundary(0xA367, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: ED */ nes_instruction_boundary(0xA36A, 4); { uint8_t m=nes_read(0x07A2); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A36D:;
    /* $A36D: 85 */ nes_instruction_boundary(0xA36D, 3); nes_write(0x03, g_cpu.A);
label_A36F:;
    /* $A36F: 10 */ nes_instruction_boundary(0xA36F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A381; }
label_A371:;
    /* $A371: 49 */ nes_instruction_boundary(0xA371, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: 85 */ nes_instruction_boundary(0xA373, 3); nes_write(0x03, g_cpu.A);
label_A375:;
    /* $A375: A5 */ nes_instruction_boundary(0xA375, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A377:;
    /* $A377: 49 */ nes_instruction_boundary(0xA377, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A379:;
    /* $A379: 85 */ nes_instruction_boundary(0xA379, 3); nes_write(0x02, g_cpu.A);
label_A37B:;
    /* $A37B: E6 */ nes_instruction_boundary(0xA37B, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A37D:;
    /* $A37D: D0 */ nes_instruction_boundary(0xA37D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A381; }
label_A37F:;
    /* $A37F: E6 */ nes_instruction_boundary(0xA37F, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A381:;
    /* $A381: A5 */ nes_instruction_boundary(0xA381, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A383:;
    /* $A383: 05 */ nes_instruction_boundary(0xA383, 3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A385:;
    /* $A385: D0 */ nes_instruction_boundary(0xA385, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A387:;
    /* $A387: A5 */ nes_instruction_boundary(0xA387, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: C9 */ nes_instruction_boundary(0xA389, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A38B:;
    /* $A38B: B0 */ nes_instruction_boundary(0xA38B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A38D:;
    /* $A38D: A5 */ nes_instruction_boundary(0xA38D, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A38F:;
    /* $A38F: C9 */ nes_instruction_boundary(0xA38F, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A391:;
    /* $A391: B0 */ nes_instruction_boundary(0xA391, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A393:;
    /* $A393: AD */ nes_instruction_boundary(0xA393, 4); g_cpu.A = nes_read(0x079E); FLAG_NZ(g_cpu.A);
label_A396:;
    /* $A396: 9D */ nes_instruction_boundary(0xA396, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A399:;
    /* $A399: AD */ nes_instruction_boundary(0xA399, 4); g_cpu.A = nes_read(0x079F); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 9D */ nes_instruction_boundary(0xA39C, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39F:;
    /* $A39F: AD */ nes_instruction_boundary(0xA39F, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A3A2:;
    /* $A3A2: 9D */ nes_instruction_boundary(0xA3A2, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A5:;
    /* $A3A5: AD */ nes_instruction_boundary(0xA3A5, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A3A8:;
    /* $A3A8: 9D */ nes_instruction_boundary(0xA3A8, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3AB:;
    /* $A3AB: 20 */ nes_instruction_boundary(0xA3AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AE:;
    /* $A3AE: A6 */ nes_instruction_boundary(0xA3AE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3B0:;
    /* $A3B0: A9 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: A9 */ nes_instruction_boundary(0xA3B5, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A3B7:;
    /* $A3B7: 8D */ nes_instruction_boundary(0xA3B7, 4); nes_write(0x6031, g_cpu.A);
label_A3BA:;
    /* $A3BA: A9 */ nes_instruction_boundary(0xA3BA, 2); g_cpu.A = 0x5E; FLAG_NZ(g_cpu.A);
label_A3BC:;
    /* $A3BC: A0 */ nes_instruction_boundary(0xA3BC, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: A6 */ nes_instruction_boundary(0xA3BE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A3C3:;
    /* $A3C3: 60 */ nes_instruction_boundary(0xA3C3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3FC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3FC_b23");
#endif
label_A3FC:;
    /* $A3FC: AD */ nes_instruction_boundary(0xA3FC, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A3FF:;
    /* $A3FF: 10 */ nes_instruction_boundary(0xA3FF, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A43E; }
label_A401:;
    /* $A401: C9 */ nes_instruction_boundary(0xA401, 2); { int r=g_cpu.A-0xE7; g_cpu.C=(g_cpu.A>=0xE7)?1:0; FLAG_NZ(r&0xFF); }
label_A403:;
    /* $A403: D0 */ nes_instruction_boundary(0xA403, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A40C; }
label_A405:;
    /* $A405: A9 */ nes_instruction_boundary(0xA405, 2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_A407:;
    /* $A407: 9D */ nes_instruction_boundary(0xA407, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A40A:;
    /* $A40A: 30 */ nes_instruction_boundary(0xA40A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A415; }
label_A40C:;
    /* $A40C: C9 */ nes_instruction_boundary(0xA40C, 2); { int r=g_cpu.A-0xEF; g_cpu.C=(g_cpu.A>=0xEF)?1:0; FLAG_NZ(r&0xFF); }
label_A40E:;
    /* $A40E: D0 */ nes_instruction_boundary(0xA40E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A415; }
label_A410:;
    /* $A410: A9 */ nes_instruction_boundary(0xA410, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 9D */ nes_instruction_boundary(0xA412, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A415:;
    /* $A415: EE */ nes_instruction_boundary(0xA415, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 30 */ nes_instruction_boundary(0xA418, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A41A:;
    /* $A41A: 20 */ nes_instruction_boundary(0xA41A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: BD */ nes_instruction_boundary(0xA41D, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 30 */ nes_instruction_boundary(0xA420, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A422:;
    /* $A422: A9 */ nes_instruction_boundary(0xA422, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A424:;
    /* $A424: 20 */ nes_instruction_boundary(0xA424, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0426); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA424, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A427:;
    /* $A427: C9 */ nes_instruction_boundary(0xA427, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A429:;
    /* $A429: 90 */ nes_instruction_boundary(0xA429, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A42E; }
label_A42B:;
    /* $A42B: 4C */ nes_instruction_boundary(0xA42B, 3); nes_cpu_instruction_boundary(0xA201, 2); call_by_address_tail(0xA201, 23); return;
label_A42E:;
    /* $A42E: A9 */ nes_instruction_boundary(0xA42E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A430:;
    /* $A430: A6 */ nes_instruction_boundary(0xA430, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 9D */ nes_instruction_boundary(0xA432, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: 9D */ nes_instruction_boundary(0xA435, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A438:;
    /* $A438: A9 */ nes_instruction_boundary(0xA438, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 9D */ nes_instruction_boundary(0xA43A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43D:;
    /* $A43D: 60 */ nes_instruction_boundary(0xA43D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43E:;
    /* $A43E: AD */ nes_instruction_boundary(0xA43E, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A441:;
    /* $A441: 38 */ nes_instruction_boundary(0xA441, 2); g_cpu.C = 1;
label_A442:;
    /* $A442: E9 */ nes_instruction_boundary(0xA442, 2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A444:;
    /* $A444: 8D */ nes_instruction_boundary(0xA444, 4); nes_write(0x0788, g_cpu.A);
label_A447:;
    /* $A447: AD */ nes_instruction_boundary(0xA447, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: E9 */ nes_instruction_boundary(0xA44A, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A44C:;
    /* $A44C: 8D */ nes_instruction_boundary(0xA44C, 4); nes_write(0x0789, g_cpu.A);
label_A44F:;
    /* $A44F: 10 */ nes_instruction_boundary(0xA44F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A45A; }
label_A451:;
    /* $A451: A9 */ nes_instruction_boundary(0xA451, 2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 8D */ nes_instruction_boundary(0xA453, 4); nes_write(0x0789, g_cpu.A);
label_A456:;
    /* $A456: 20 */ nes_instruction_boundary(0xA456, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0458); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA456, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A459:;
    /* $A459: 60 */ nes_instruction_boundary(0xA459, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A45A:;
    /* $A45A: CE */ nes_instruction_boundary(0xA45A, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A45D:;
    /* $A45D: D0 */ nes_instruction_boundary(0xA45D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A470; }
label_A45F:;
    /* $A45F: A9 */ nes_instruction_boundary(0xA45F, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A461:;
    /* $A461: 8D */ nes_instruction_boundary(0xA461, 4); nes_write(0x0785, g_cpu.A);
label_A464:;
    /* $A464: 20 */ nes_instruction_boundary(0xA464, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0466); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA464, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A467:;
    /* $A467: AD */ nes_instruction_boundary(0xA467, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: AC */ nes_instruction_boundary(0xA46A, 4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A46D:;
    /* $A46D: 20 */ nes_instruction_boundary(0xA46D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA46D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A470:;
    /* $A470: 60 */ nes_instruction_boundary(0xA470, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3E4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3E4_b23");
#endif
label_A3E4:;
    /* $A3E4: 20 */ nes_instruction_boundary(0xA3E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E7:;
    /* $A3E7: BD */ nes_instruction_boundary(0xA3E7, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3EA:;
    /* $A3EA: 30 */ nes_instruction_boundary(0xA3EA, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A3FB; }
label_A3EC:;
    /* $A3EC: A9 */ nes_instruction_boundary(0xA3EC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3EE:;
    /* $A3EE: A6 */ nes_instruction_boundary(0xA3EE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3F0:;
    /* $A3F0: 9D */ nes_instruction_boundary(0xA3F0, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F3:;
    /* $A3F3: 9D */ nes_instruction_boundary(0xA3F3, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F6:;
    /* $A3F6: A9 */ nes_instruction_boundary(0xA3F6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3F8:;
    /* $A3F8: 9D */ nes_instruction_boundary(0xA3F8, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3FB:;
    /* $A3FB: 60 */ nes_instruction_boundary(0xA3FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A234_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A234_b23");
#endif
label_A234:;
    /* $A234: 60 */ nes_instruction_boundary(0xA234, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A907_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A907_b23");
#endif
label_A907:;
    /* $A907: C5 */ nes_instruction_boundary(0xA907, 3); { uint8_t m=nes_read(0x05); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: FE */ nes_instruction_boundary(0xA909, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A90C:;
    /* $A90C: AD */ nes_instruction_boundary(0xA90C, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ nes_instruction_boundary(0xA90F, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ nes_instruction_boundary(0xA911, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ nes_instruction_boundary(0xA913, 4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ nes_instruction_boundary(0xA916, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A91A:;
    /* $A91A: 90 */ nes_instruction_boundary(0xA91A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A920; }
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ nes_instruction_boundary(0xA91E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A920:;
    /* $A920: A9 */ nes_instruction_boundary(0xA920, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ nes_instruction_boundary(0xA922, 4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ nes_instruction_boundary(0xA925, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ nes_instruction_boundary(0xA926, 4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ nes_instruction_boundary(0xA929, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ nes_instruction_boundary(0xA92B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ nes_instruction_boundary(0xA92E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ nes_instruction_boundary(0xA930, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ nes_instruction_boundary(0xA933, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ nes_instruction_boundary(0xA935, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ nes_instruction_boundary(0xA938, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A020_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A020_b23");
#endif
label_A020:;
    /* $A020: 09 */ nes_instruction_boundary(0xA020, 2); g_cpu.A |= 0x33; FLAG_NZ(g_cpu.A);
label_A022:;
    /* $A022: A0 */ nes_instruction_boundary(0xA022, 2); g_cpu.Y = 0x8B; FLAG_NZ(g_cpu.Y);
label_A024:;
    /* $A024: A6 */ nes_instruction_boundary(0xA024, 3); g_cpu.X = nes_read(0xB4); FLAG_NZ(g_cpu.X);
label_A026:;
    /* $A026: A7 */ nes_instruction_boundary(0xA026, 3); g_cpu.A = g_cpu.X = nes_read(0x50); FLAG_NZ(g_cpu.A);
label_A028:;
    /* $A028: A7 */ nes_instruction_boundary(0xA028, 3); g_cpu.A = g_cpu.X = nes_read(0x82); FLAG_NZ(g_cpu.A);
label_A02A:;
    /* $A02A: A7 */ nes_instruction_boundary(0xA02A, 3); g_cpu.A = g_cpu.X = nes_read(0x43); FLAG_NZ(g_cpu.A);
label_A02C:;
    /* $A02C: B1 */ nes_instruction_boundary(0xA02C, 5); g_cpu.A = nes_read((nes_read16zp(0x95) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A02E:;
    /* $A02E: B1 */ nes_instruction_boundary(0xA02E, 5); g_cpu.A = nes_read((nes_read16zp(0xC5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A030:;
    /* $A030: B1 */ nes_instruction_boundary(0xA030, 5); g_cpu.A = nes_read((nes_read16zp(0x1F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: B2 */ nes_instruction_boundary(0xA032, 2); /* ILLEGAL $B2 — skip 1 */
label_A033:;
    /* $A033: D0 */ nes_instruction_boundary(0xA033, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A035; }
label_A035:;
    /* $A035: A0 */ nes_instruction_boundary(0xA035, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_A037:;
    /* $A037: 03 */ nes_instruction_boundary(0xA037, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A039:;
    /* $A039: 0D */ nes_instruction_boundary(0xA039, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_A03C:;
    /* $A03C: 0D */ nes_instruction_boundary(0xA03C, 4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: 0D */ nes_instruction_boundary(0xA03F, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A042:;
    /* $A042: 0D */ nes_instruction_boundary(0xA042, 4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_A045:;
    /* $A045: D0 */ nes_instruction_boundary(0xA045, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0017), 23); return; }
label_A047:;
    /* $A047: DE */ nes_instruction_boundary(0xA047, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A04A:;
    /* $A04A: 3D */ nes_instruction_boundary(0xA04A, 4); g_cpu.A &= nes_read((0x0000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 00 */ nes_instruction_boundary(0xA04D, 7); nes_brk_executed(0xA04D); return;
}

void func_B907_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B907_b23");
#endif
label_B907:;
    /* $B907: 04 */ nes_instruction_boundary(0xB907, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B909:;
    /* $B909: 82 */ nes_instruction_boundary(0xB909, 2); /* NOP */
label_B90B:;
    /* $B90B: 89 */ nes_instruction_boundary(0xB90B, 2); /* NOP */
label_B90D:;
    /* $B90D: 01 */ nes_instruction_boundary(0xB90D, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B90F:;
    /* $B90F: 04 */ nes_instruction_boundary(0xB90F, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B911:;
    /* $B911: 05 */ nes_instruction_boundary(0xB911, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B913:;
    /* $B913: 04 */ nes_instruction_boundary(0xB913, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B915:;
    /* $B915: 82 */ nes_instruction_boundary(0xB915, 2); /* NOP */
label_B917:;
    /* $B917: 89 */ nes_instruction_boundary(0xB917, 2); /* NOP */
label_B919:;
    /* $B919: 02 */ nes_instruction_boundary(0xB919, 2); /* ILLEGAL $02 — skip 1 */
label_B91A:;
    /* $B91A: 02 */ nes_instruction_boundary(0xB91A, 2); /* ILLEGAL $02 — skip 1 */
label_B91B:;
    /* $B91B: 04 */ nes_instruction_boundary(0xB91B, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B91D:;
    /* $B91D: 05 */ nes_instruction_boundary(0xB91D, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B91F:;
    /* $B91F: 04 */ nes_instruction_boundary(0xB91F, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B921:;
    /* $B921: 82 */ nes_instruction_boundary(0xB921, 2); /* NOP */
label_B923:;
    /* $B923: 89 */ nes_instruction_boundary(0xB923, 2); /* NOP */
label_B925:;
    /* $B925: 03 */ nes_instruction_boundary(0xB925, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B927:;
    /* $B927: 04 */ nes_instruction_boundary(0xB927, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B929:;
    /* $B929: 05 */ nes_instruction_boundary(0xB929, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B92B:;
    /* $B92B: 04 */ nes_instruction_boundary(0xB92B, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B92D:;
    /* $B92D: 82 */ nes_instruction_boundary(0xB92D, 2); /* NOP */
label_B92F:;
    /* $B92F: 89 */ nes_instruction_boundary(0xB92F, 2); /* NOP */
label_B931:;
    /* $B931: 81 */ nes_instruction_boundary(0xB931, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_B933:;
    /* $B933: 00 */ nes_instruction_boundary(0xB933, 7); nes_brk_executed(0xB933); return;
}

void func_A2B9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2B9_b23");
#endif
label_A2B9:;
    /* $A2B9: 20 */ nes_instruction_boundary(0xA2B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2824, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2BC:;
    /* $A2BC: CE */ nes_instruction_boundary(0xA2BC, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2BF:;
    /* $A2BF: D0 */ nes_instruction_boundary(0xA2BF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2D3; }
label_A2C1:;
    /* $A2C1: A9 */ nes_instruction_boundary(0xA2C1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A2C3:;
    /* $A2C3: 8D */ nes_instruction_boundary(0xA2C3, 4); nes_write(0x0785, g_cpu.A);
label_A2C6:;
    /* $A2C6: A9 */ nes_instruction_boundary(0xA2C6, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A2C8:;
    /* $A2C8: BC */ nes_instruction_boundary(0xA2C8, 4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2CF; }
label_A2CD:;
    /* $A2CD: A9 */ nes_instruction_boundary(0xA2CD, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: 9D */ nes_instruction_boundary(0xA2CF, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D2:;
    /* $A2D2: 60 */ nes_instruction_boundary(0xA2D2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2D3:;
    /* $A2D3: AD */ nes_instruction_boundary(0xA2D3, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2D6:;
    /* $A2D6: 18 */ nes_instruction_boundary(0xA2D6, 2); g_cpu.C = 0;
label_A2D7:;
    /* $A2D7: 69 */ nes_instruction_boundary(0xA2D7, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_A2D9:;
    /* $A2D9: 8D */ nes_instruction_boundary(0xA2D9, 4); nes_write(0x0788, g_cpu.A);
label_A2DC:;
    /* $A2DC: AD */ nes_instruction_boundary(0xA2DC, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2DF:;
    /* $A2DF: 69 */ nes_instruction_boundary(0xA2DF, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A2E1:;
    /* $A2E1: 8D */ nes_instruction_boundary(0xA2E1, 4); nes_write(0x0789, g_cpu.A);
label_A2E4:;
    /* $A2E4: A8 */ nes_instruction_boundary(0xA2E4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2E5:;
    /* $A2E5: C9 */ nes_instruction_boundary(0xA2E5, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2E7:;
    /* $A2E7: 90 */ nes_instruction_boundary(0xA2E7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2EE; }
label_A2E9:;
    /* $A2E9: A9 */ nes_instruction_boundary(0xA2E9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: 8D */ nes_instruction_boundary(0xA2EB, 4); nes_write(0x0788, g_cpu.A);
label_A2EE:;
    /* $A2EE: AD */ nes_instruction_boundary(0xA2EE, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 20 */ nes_instruction_boundary(0xA2F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2F4:;
    /* $A2F4: 60 */ nes_instruction_boundary(0xA2F4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A816_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A816_b23");
#endif
label_A816:;
    /* $A816: 06 */ nes_instruction_boundary(0xA816, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A818:;
    /* $A818: 1E */ nes_instruction_boundary(0xA818, 7); { uint16_t a=(0x0F03 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A81B:;
    /* $A81B: 04 */ nes_instruction_boundary(0xA81B, 3); (void)nes_read(0x16); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A81D:;
    /* $A81D: A8 */ nes_instruction_boundary(0xA81D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A81E:;
    /* $A81E: 16 */ nes_instruction_boundary(0xA81E, 6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A820:;
    /* $A820: 16 */ nes_instruction_boundary(0xA820, 6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A822:;
    /* $A822: 24 */ nes_instruction_boundary(0xA822, 3); { uint8_t m=nes_read(0xA8); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A824:;
    /* $A824: C0 */ nes_instruction_boundary(0xA824, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A826:;
    /* $A826: 01 */ nes_instruction_boundary(0xA826, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A828:;
    /* $A828: 06 */ nes_instruction_boundary(0xA828, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A82A:;
    /* $A82A: 3C */ nes_instruction_boundary(0xA82A, 4); (void)nes_read((0x07A9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A82D:;
    /* $A82D: 6C */ nes_instruction_boundary(0xA82D, 5); { uint16_t _jt = nes_read16_jmpbug(0xC084); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A824_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A824_b23");
#endif
label_A824:;
    /* $A824: C0 */ nes_instruction_boundary(0xA824, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A826:;
    /* $A826: 01 */ nes_instruction_boundary(0xA826, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A828:;
    /* $A828: 06 */ nes_instruction_boundary(0xA828, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A82A:;
    /* $A82A: 3C */ nes_instruction_boundary(0xA82A, 4); (void)nes_read((0x07A9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A82D:;
    /* $A82D: 6C */ nes_instruction_boundary(0xA82D, 5); { uint16_t _jt = nes_read16_jmpbug(0xC084); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A89C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A89C_b23");
#endif
label_A89C:;
    /* $A89C: 20 */ nes_instruction_boundary(0xA89C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA957, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA89C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A89F:;
    /* $A89F: A6 */ nes_instruction_boundary(0xA89F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A8A1:;
    /* $A8A1: BD */ nes_instruction_boundary(0xA8A1, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8A4:;
    /* $A8A4: 38 */ nes_instruction_boundary(0xA8A4, 2); g_cpu.C = 1;
label_A8A5:;
    /* $A8A5: E9 */ nes_instruction_boundary(0xA8A5, 2); { uint8_t m=0x20; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A8A7:;
    /* $A8A7: 9D */ nes_instruction_boundary(0xA8A7, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8AA:;
    /* $A8AA: BD */ nes_instruction_boundary(0xA8AA, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8AD:;
    /* $A8AD: E9 */ nes_instruction_boundary(0xA8AD, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A8AF:;
    /* $A8AF: 9D */ nes_instruction_boundary(0xA8AF, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8B2:;
    /* $A8B2: BD */ nes_instruction_boundary(0xA8B2, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8B5:;
    /* $A8B5: 10 */ nes_instruction_boundary(0xA8B5, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A8C4; }
label_A8B7:;
    /* $A8B7: BD */ nes_instruction_boundary(0xA8B7, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8BA:;
    /* $A8BA: C9 */ nes_instruction_boundary(0xA8BA, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A8BC:;
    /* $A8BC: B0 */ nes_instruction_boundary(0xA8BC, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8C4; }
label_A8BE:;
    /* $A8BE: FE */ nes_instruction_boundary(0xA8BE, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8C1:;
    /* $A8C1: 20 */ nes_instruction_boundary(0xA8C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C4:;
    /* $A8C4: 60 */ nes_instruction_boundary(0xA8C4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8C5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8C5_b23");
#endif
label_A8C5:;
    /* $A8C5: 20 */ nes_instruction_boundary(0xA8C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA957, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C8:;
    /* $A8C8: A0 */ nes_instruction_boundary(0xA8C8, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A8CA:;
    /* $A8CA: B9 */ nes_instruction_boundary(0xA8CA, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8CD:;
    /* $A8CD: D0 */ nes_instruction_boundary(0xA8CD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8E8; }
label_A8CF:;
    /* $A8CF: B9 */ nes_instruction_boundary(0xA8CF, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8D2:;
    /* $A8D2: C9 */ nes_instruction_boundary(0xA8D2, 2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_A8D4:;
    /* $A8D4: B0 */ nes_instruction_boundary(0xA8D4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8E8; }
label_A8D6:;
    /* $A8D6: FE */ nes_instruction_boundary(0xA8D6, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8D9:;
    /* $A8D9: AD */ nes_instruction_boundary(0xA8D9, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A8DC:;
    /* $A8DC: 8D */ nes_instruction_boundary(0xA8DC, 4); nes_write(0x05C6, g_cpu.A);
label_A8DF:;
    /* $A8DF: AD */ nes_instruction_boundary(0xA8DF, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A8E2:;
    /* $A8E2: 8D */ nes_instruction_boundary(0xA8E2, 4); nes_write(0x05C7, g_cpu.A);
label_A8E5:;
    /* $A8E5: EE */ nes_instruction_boundary(0xA8E5, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E8:;
    /* $A8E8: 60 */ nes_instruction_boundary(0xA8E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E9_b23");
#endif
label_A8E9:;
    /* $A8E9: CE */ nes_instruction_boundary(0xA8E9, 6); { uint16_t a=0x05C6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EC:;
    /* $A8EC: AD */ nes_instruction_boundary(0xA8EC, 4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_A8EF:;
    /* $A8EF: C9 */ nes_instruction_boundary(0xA8EF, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A8F1:;
    /* $A8F1: B0 */ nes_instruction_boundary(0xA8F1, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8F6; }
label_A8F3:;
    /* $A8F3: 8D */ nes_instruction_boundary(0xA8F3, 4); nes_write(0x05C4, g_cpu.A);
label_A8F6:;
    /* $A8F6: CE */ nes_instruction_boundary(0xA8F6, 6); { uint16_t a=0x00E0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F9:;
    /* $A8F9: 10 */ nes_instruction_boundary(0xA8F9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E8), 23); return; }
label_A8FB:;
    /* $A8FB: A9 */ nes_instruction_boundary(0xA8FB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A8FD:;
    /* $A8FD: 8D */ nes_instruction_boundary(0xA8FD, 4); nes_write(0x00E0, g_cpu.A);
label_A900:;
    /* $A900: 8D */ nes_instruction_boundary(0xA900, 4); nes_write(0x05C6, g_cpu.A);
label_A903:;
    /* $A903: 8D */ nes_instruction_boundary(0xA903, 4); nes_write(0x05C4, g_cpu.A);
label_A906:;
    /* $A906: 8D */ nes_instruction_boundary(0xA906, 4); nes_write(0x05C5, g_cpu.A);
label_A909:;
    /* $A909: FE */ nes_instruction_boundary(0xA909, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A90C:;
    /* $A90C: AD */ nes_instruction_boundary(0xA90C, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ nes_instruction_boundary(0xA90F, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ nes_instruction_boundary(0xA911, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ nes_instruction_boundary(0xA913, 4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ nes_instruction_boundary(0xA916, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A91A:;
    /* $A91A: 90 */ nes_instruction_boundary(0xA91A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A920; }
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ nes_instruction_boundary(0xA91E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A920:;
    /* $A920: A9 */ nes_instruction_boundary(0xA920, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ nes_instruction_boundary(0xA922, 4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ nes_instruction_boundary(0xA925, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ nes_instruction_boundary(0xA926, 4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ nes_instruction_boundary(0xA929, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ nes_instruction_boundary(0xA92B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ nes_instruction_boundary(0xA92E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ nes_instruction_boundary(0xA930, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ nes_instruction_boundary(0xA933, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ nes_instruction_boundary(0xA935, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ nes_instruction_boundary(0xA938, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93B_b23");
#endif
label_A93B:;
    /* $A93B: 60 */ nes_instruction_boundary(0xA93B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AEF3_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEF3_b23");
#endif
label_AEF3:;
    /* $AEF3: A9 */ nes_instruction_boundary(0xAEF3, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AEF5:;
    /* $AEF5: 8D */ nes_instruction_boundary(0xAEF5, 4); nes_write(0x0788, g_cpu.A);
label_AEF8:;
    /* $AEF8: A9 */ nes_instruction_boundary(0xAEF8, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_AEFA:;
    /* $AEFA: 9D */ nes_instruction_boundary(0xAEFA, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEFD:;
    /* $AEFD: AD */ nes_instruction_boundary(0xAEFD, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF00:;
    /* $AF00: F0 */ nes_instruction_boundary(0xAF00, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF07; }
label_AF02:;
    /* $AF02: A9 */ nes_instruction_boundary(0xAF02, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AF04:;
    /* $AF04: 8D */ nes_instruction_boundary(0xAF04, 4); nes_write(0x0785, g_cpu.A);
label_AF07:;
    /* $AF07: 60 */ nes_instruction_boundary(0xAF07, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF08_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF08_b23");
#endif
label_AF08:;
    /* $AF08: AD */ nes_instruction_boundary(0xAF08, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF0B:;
    /* $AF0B: F0 */ nes_instruction_boundary(0xAF0B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF12; }
label_AF0D:;
    /* $AF0D: 4A */ nes_instruction_boundary(0xAF0D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF0E:;
    /* $AF0E: B0 */ nes_instruction_boundary(0xAF0E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF2E; }
label_AF10:;
    /* $AF10: 90 */ nes_instruction_boundary(0xAF10, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF5C; }
label_AF12:;
    /* $AF12: A0 */ nes_instruction_boundary(0xAF12, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF14:;
    /* $AF14: BD */ nes_instruction_boundary(0xAF14, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF17:;
    /* $AF17: C9 */ nes_instruction_boundary(0xAF17, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AF19:;
    /* $AF19: 90 */ nes_instruction_boundary(0xAF19, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF1C; }
label_AF1B:;
    /* $AF1B: C8 */ nes_instruction_boundary(0xAF1B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AF1C:;
    /* $AF1C: 8C */ nes_instruction_boundary(0xAF1C, 4); nes_write(0x0786, g_cpu.Y);
label_AF1F:;
    /* $AF1F: B9 */ nes_instruction_boundary(0xAF1F, 4); g_cpu.A = nes_read((0xAFBE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF22:;
    /* $AF22: 9D */ nes_instruction_boundary(0xAF22, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF25:;
    /* $AF25: B9 */ nes_instruction_boundary(0xAF25, 4); g_cpu.A = nes_read((0xAFC0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF28:;
    /* $AF28: 9D */ nes_instruction_boundary(0xAF28, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF2B:;
    /* $AF2B: EE */ nes_instruction_boundary(0xAF2B, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF2E:;
    /* $AF2E: BD */ nes_instruction_boundary(0xAF2E, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF31:;
    /* $AF31: AC */ nes_instruction_boundary(0xAF31, 4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_AF34:;
    /* $AF34: D0 */ nes_instruction_boundary(0xAF34, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF40; }
label_AF36:;
    /* $AF36: C9 */ nes_instruction_boundary(0xAF36, 2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_AF38:;
    /* $AF38: 90 */ nes_instruction_boundary(0xAF38, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF66; }
label_AF3A:;
    /* $AF3A: A9 */ nes_instruction_boundary(0xAF3A, 2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_AF3C:;
    /* $AF3C: A0 */ nes_instruction_boundary(0xAF3C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AF3E:;
    /* $AF3E: D0 */ nes_instruction_boundary(0xAF3E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF48; }
label_AF40:;
    /* $AF40: C9 */ nes_instruction_boundary(0xAF40, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_AF42:;
    /* $AF42: B0 */ nes_instruction_boundary(0xAF42, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF66; }
label_AF44:;
    /* $AF44: A9 */ nes_instruction_boundary(0xAF44, 2); g_cpu.A = 0x50; FLAG_NZ(g_cpu.A);
label_AF46:;
    /* $AF46: A0 */ nes_instruction_boundary(0xAF46, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF48:;
    /* $AF48: 8C */ nes_instruction_boundary(0xAF48, 4); nes_write(0x0786, g_cpu.Y);
label_AF4B:;
    /* $AF4B: 9D */ nes_instruction_boundary(0xAF4B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF4E:;
    /* $AF4E: 9D */ nes_instruction_boundary(0xAF4E, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF51:;
    /* $AF51: A9 */ nes_instruction_boundary(0xAF51, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AF53:;
    /* $AF53: 9D */ nes_instruction_boundary(0xAF53, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF56:;
    /* $AF56: 9D */ nes_instruction_boundary(0xAF56, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF59:;
    /* $AF59: EE */ nes_instruction_boundary(0xAF59, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF5C:;
    /* $AF5C: A9 */ nes_instruction_boundary(0xAF5C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AF5E:;
    /* $AF5E: 8D */ nes_instruction_boundary(0xAF5E, 4); nes_write(0x0788, g_cpu.A);
label_AF61:;
    /* $AF61: A9 */ nes_instruction_boundary(0xAF61, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF63:;
    /* $AF63: 8D */ nes_instruction_boundary(0xAF63, 4); nes_write(0x0785, g_cpu.A);
label_AF66:;
    /* $AF66: 60 */ nes_instruction_boundary(0xAF66, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF67_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF67_b23");
#endif
label_AF67:;
    /* $AF67: AD */ nes_instruction_boundary(0xAF67, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF6A:;
    /* $AF6A: F0 */ nes_instruction_boundary(0xAF6A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF71; }
label_AF6C:;
    /* $AF6C: 4A */ nes_instruction_boundary(0xAF6C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF6D:;
    /* $AF6D: B0 */ nes_instruction_boundary(0xAF6D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF74; }
label_AF6F:;
    /* $AF6F: 90 */ nes_instruction_boundary(0xAF6F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF81; }
label_AF71:;
    /* $AF71: EE */ nes_instruction_boundary(0xAF71, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF74:;
    /* $AF74: EE */ nes_instruction_boundary(0xAF74, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF77:;
    /* $AF77: AD */ nes_instruction_boundary(0xAF77, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF7A:;
    /* $AF7A: F0 */ nes_instruction_boundary(0xAF7A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF81; }
label_AF7C:;
    /* $AF7C: A9 */ nes_instruction_boundary(0xAF7C, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF7E:;
    /* $AF7E: 8D */ nes_instruction_boundary(0xAF7E, 4); nes_write(0x0785, g_cpu.A);
label_AF81:;
    /* $AF81: 60 */ nes_instruction_boundary(0xAF81, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF82_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF82_b23");
#endif
label_AF82:;
    /* $AF82: AD */ nes_instruction_boundary(0xAF82, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF85:;
    /* $AF85: F0 */ nes_instruction_boundary(0xAF85, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF8C; }
label_AF87:;
    /* $AF87: 4A */ nes_instruction_boundary(0xAF87, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF88:;
    /* $AF88: B0 */ nes_instruction_boundary(0xAF88, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF8F; }
label_AF8A:;
    /* $AF8A: 90 */ nes_instruction_boundary(0xAF8A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF9C; }
label_AF8C:;
    /* $AF8C: EE */ nes_instruction_boundary(0xAF8C, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF8F:;
    /* $AF8F: EE */ nes_instruction_boundary(0xAF8F, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF92:;
    /* $AF92: AD */ nes_instruction_boundary(0xAF92, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF95:;
    /* $AF95: F0 */ nes_instruction_boundary(0xAF95, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF9C; }
label_AF97:;
    /* $AF97: A9 */ nes_instruction_boundary(0xAF97, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF99:;
    /* $AF99: 8D */ nes_instruction_boundary(0xAF99, 4); nes_write(0x0785, g_cpu.A);
label_AF9C:;
    /* $AF9C: 60 */ nes_instruction_boundary(0xAF9C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF9D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9D_b23");
#endif
label_AF9D:;
    /* $AF9D: AD */ nes_instruction_boundary(0xAF9D, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AFA0:;
    /* $AFA0: F0 */ nes_instruction_boundary(0xAFA0, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFA7; }
label_AFA2:;
    /* $AFA2: 4A */ nes_instruction_boundary(0xAFA2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: B0 */ nes_instruction_boundary(0xAFA3, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AFAA; }
label_AFA5:;
    /* $AFA5: 90 */ nes_instruction_boundary(0xAFA5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFB2; }
label_AFA7:;
    /* $AFA7: EE */ nes_instruction_boundary(0xAFA7, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAA:;
    /* $AFAA: EE */ nes_instruction_boundary(0xAFAA, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAD:;
    /* $AFAD: A9 */ nes_instruction_boundary(0xAFAD, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AFAF:;
    /* $AFAF: 8D */ nes_instruction_boundary(0xAFAF, 4); nes_write(0x0785, g_cpu.A);
label_AFB2:;
    /* $AFB2: 60 */ nes_instruction_boundary(0xAFB2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AEF2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEF2_b23");
#endif
label_AEF2:;
    /* $AEF2: 60 */ nes_instruction_boundary(0xAEF2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A960_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A960_b23");
#endif
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x05C7, g_cpu.A);
label_A963:;
    /* $A963: EE */ nes_instruction_boundary(0xA963, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ nes_instruction_boundary(0xA966, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B07F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B07F_b23");
#endif
label_B07F:;
    /* $B07F: AE */ nes_instruction_boundary(0xB07F, 4); g_cpu.X = nes_read(0x078A); FLAG_NZ(g_cpu.X);
label_B082:;
    /* $B082: D0 */ nes_instruction_boundary(0xB082, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B094; }
label_B084:;
    /* $B084: A9 */ nes_instruction_boundary(0xB084, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B086:;
    /* $B086: A6 */ nes_instruction_boundary(0xB086, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B088:;
    /* $B088: 9D */ nes_instruction_boundary(0xB088, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08B:;
    /* $B08B: 9D */ nes_instruction_boundary(0xB08B, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08E:;
    /* $B08E: 8D */ nes_instruction_boundary(0xB08E, 4); nes_write(0x078A, g_cpu.A);
label_B091:;
    /* $B091: 4C */ nes_instruction_boundary(0xB091, 3); nes_cpu_instruction_boundary(0xB138, 2); call_by_address_tail(0xB138, 23); return;
label_B094:;
    /* $B094: A9 */ nes_instruction_boundary(0xB094, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B096:;
    /* $B096: A6 */ nes_instruction_boundary(0xB096, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B098:;
    /* $B098: 9D */ nes_instruction_boundary(0xB098, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09B:;
    /* $B09B: 9D */ nes_instruction_boundary(0xB09B, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09E:;
    /* $B09E: 8D */ nes_instruction_boundary(0xB09E, 4); nes_write(0x078A, g_cpu.A);
label_B0A1:;
    /* $B0A1: A9 */ nes_instruction_boundary(0xB0A1, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B0A3:;
    /* $B0A3: 8D */ nes_instruction_boundary(0xB0A3, 4); nes_write(0x0785, g_cpu.A);
label_B0A6:;
    /* $B0A6: 4C */ nes_instruction_boundary(0xB0A6, 3); nes_cpu_instruction_boundary(0xB133, 2); call_by_address_tail(0xB133, 23); return;
}

void func_B0D6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D6_b23");
#endif
label_B0D6:;
    /* $B0D6: AD */ nes_instruction_boundary(0xB0D6, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_B0D9:;
    /* $B0D9: 10 */ nes_instruction_boundary(0xB0D9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B0E2; }
label_B0DB:;
    /* $B0DB: A9 */ nes_instruction_boundary(0xB0DB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0DD:;
    /* $B0DD: 8D */ nes_instruction_boundary(0xB0DD, 4); nes_write(0x0784, g_cpu.A);
label_B0E0:;
    /* $B0E0: F0 */ nes_instruction_boundary(0xB0E0, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_B10B; }
label_B0E2:;
    /* $B0E2: C9 */ nes_instruction_boundary(0xB0E2, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B0E4:;
    /* $B0E4: B0 */ nes_instruction_boundary(0xB0E4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B0F1; }
label_B0E6:;
    /* $B0E6: A9 */ nes_instruction_boundary(0xB0E6, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_B0E8:;
    /* $B0E8: 20 */ nes_instruction_boundary(0xB0E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0EB:;
    /* $B0EB: A6 */ nes_instruction_boundary(0xB0EB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0ED:;
    /* $B0ED: C9 */ nes_instruction_boundary(0xB0ED, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B0EF:;
    /* $B0EF: 90 */ nes_instruction_boundary(0xB0EF, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_B10B; }
label_B0F1:;
    /* $B0F1: AD */ nes_instruction_boundary(0xB0F1, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_B0F4:;
    /* $B0F4: C9 */ nes_instruction_boundary(0xB0F4, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B0F6:;
    /* $B0F6: B0 */ nes_instruction_boundary(0xB0F6, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_B10B; }
label_B0F8:;
    /* $B0F8: A6 */ nes_instruction_boundary(0xB0F8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0FA:;
    /* $B0FA: A9 */ nes_instruction_boundary(0xB0FA, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B0FC:;
    /* $B0FC: 9D */ nes_instruction_boundary(0xB0FC, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0FF:;
    /* $B0FF: A9 */ nes_instruction_boundary(0xB0FF, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B101:;
    /* $B101: 9D */ nes_instruction_boundary(0xB101, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B104:;
    /* $B104: A9 */ nes_instruction_boundary(0xB104, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_B106:;
    /* $B106: 8D */ nes_instruction_boundary(0xB106, 4); nes_write(0x0784, g_cpu.A);
label_B109:;
    /* $B109: 30 */ nes_instruction_boundary(0xB109, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B133; }
label_B10B:;
    /* $B10B: EE */ nes_instruction_boundary(0xB10B, 6); { uint16_t a=0x0784; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B10E:;
    /* $B10E: 20 */ nes_instruction_boundary(0xB10E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1110); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA967, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB10E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: D0 */ nes_instruction_boundary(0xB113, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B123; }
label_B115:;
    /* $B115: CD */ nes_instruction_boundary(0xB115, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B118:;
    /* $B118: D0 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B123; }
label_B11A:;
    /* $B11A: A9 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B11C:;
    /* $B11C: 20 */ nes_instruction_boundary(0xB11C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x111E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB11C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B11F:;
    /* $B11F: AA */ nes_instruction_boundary(0xB11F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B120:;
    /* $B120: BD */ nes_instruction_boundary(0xB120, 4); g_cpu.A = nes_read((0xB141 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B123:;
    /* $B123: A6 */ nes_instruction_boundary(0xB123, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B125:;
    /* $B125: 9D */ nes_instruction_boundary(0xB125, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: 8D */ nes_instruction_boundary(0xB12B, 4); nes_write(0x078A, g_cpu.A);
label_B12E:;
    /* $B12E: A9 */ nes_instruction_boundary(0xB12E, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B130:;
    /* $B130: 8D */ nes_instruction_boundary(0xB130, 4); nes_write(0x0785, g_cpu.A);
label_B133:;
    /* $B133: A9 */ nes_instruction_boundary(0xB133, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B135:;
    /* $B135: 8D */ nes_instruction_boundary(0xB135, 4); nes_write(0x0785, g_cpu.A);
label_B138:;
    /* $B138: A9 */ nes_instruction_boundary(0xB138, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B13A:;
    /* $B13A: 8D */ nes_instruction_boundary(0xB13A, 4); nes_write(0x0787, g_cpu.A);
label_B13D:;
    /* $B13D: 4C */ nes_instruction_boundary(0xB13D, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_B0A9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0A9_b23");
#endif
label_B0A9:;
    /* $B0A9: A9 */ nes_instruction_boundary(0xB0A9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0AB:;
    /* $B0AB: A6 */ nes_instruction_boundary(0xB0AB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0AD:;
    /* $B0AD: 9D */ nes_instruction_boundary(0xB0AD, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B0:;
    /* $B0B0: A9 */ nes_instruction_boundary(0xB0B0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B0B2:;
    /* $B0B2: 9D */ nes_instruction_boundary(0xB0B2, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B5:;
    /* $B0B5: A9 */ nes_instruction_boundary(0xB0B5, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_B0B7:;
    /* $B0B7: 9D */ nes_instruction_boundary(0xB0B7, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BA:;
    /* $B0BA: 9D */ nes_instruction_boundary(0xB0BA, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BD:;
    /* $B0BD: AC */ nes_instruction_boundary(0xB0BD, 4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_B0C0:;
    /* $B0C0: B9 */ nes_instruction_boundary(0xB0C0, 4); g_cpu.A = nes_read((0xB0D4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0C3:;
    /* $B0C3: 9D */ nes_instruction_boundary(0xB0C3, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C6:;
    /* $B0C6: 9D */ nes_instruction_boundary(0xB0C6, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C9:;
    /* $B0C9: A9 */ nes_instruction_boundary(0xB0C9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0CB:;
    /* $B0CB: 9D */ nes_instruction_boundary(0xB0CB, 5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0CE:;
    /* $B0CE: 9D */ nes_instruction_boundary(0xB0CE, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0D1:;
    /* $B0D1: 4C */ nes_instruction_boundary(0xB0D1, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_8AAE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AAE_b23");
#endif
label_8AAE:;
    /* $8AAE: 20 */ nes_instruction_boundary(0x8AAE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC820, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB1:;
    /* $8AB1: 74 */ nes_instruction_boundary(0x8AB1, 4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AB3:;
    /* $8AB3: 41 */ nes_instruction_boundary(0x8AB3, 6); g_cpu.A ^= nes_read(nes_read16zp((0x6C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8AB5:;
    /* $8AB5: AD */ nes_instruction_boundary(0x8AB5, 4); g_cpu.A = nes_read(0xACAA); FLAG_NZ(g_cpu.A);
label_8AB8:;
    /* $8AB8: AD */ nes_instruction_boundary(0x8AB8, 4); g_cpu.A = nes_read(0x35AE); FLAG_NZ(g_cpu.A);
label_8ABB:;
    /* $8ABB: 39 */ nes_instruction_boundary(0x8ABB, 4); g_cpu.A &= nes_read((0x1A29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ABE:;
    /* $8ABE: 35 */ nes_instruction_boundary(0x8ABE, 4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC0:;
    /* $8AC0: 26 */ nes_instruction_boundary(0x8AC0, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AC2:;
    /* $8AC2: 35 */ nes_instruction_boundary(0x8AC2, 4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC4:;
    /* $8AC4: 16 */ nes_instruction_boundary(0x8AC4, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AC6:;
    /* $8AC6: 35 */ nes_instruction_boundary(0x8AC6, 4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC8:;
    /* $8AC8: 19 */ nes_instruction_boundary(0x8AC8, 4); g_cpu.A |= nes_read((0x3D0F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACB:;
    /* $8ACB: 39 */ nes_instruction_boundary(0x8ACB, 4); g_cpu.A &= nes_read((0x1A29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACE:;
    /* $8ACE: 3D */ nes_instruction_boundary(0x8ACE, 4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD1:;
    /* $8AD1: 0F */ nes_instruction_boundary(0x8AD1, 6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AD4:;
    /* $8AD4: 16 */ nes_instruction_boundary(0x8AD4, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AD6:;
    /* $8AD6: 3D */ nes_instruction_boundary(0x8AD6, 4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD9:;
    /* $8AD9: 0F */ nes_instruction_boundary(0x8AD9, 6); { uint16_t a=0x393D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ADC:;
    /* $8ADC: 29 */ nes_instruction_boundary(0x8ADC, 2); g_cpu.A &= 0x1A; FLAG_NZ(g_cpu.A);
label_8ADE:;
    /* $8ADE: 3D */ nes_instruction_boundary(0x8ADE, 4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE1:;
    /* $8AE1: 0F */ nes_instruction_boundary(0x8AE1, 6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AE4:;
    /* $8AE4: 16 */ nes_instruction_boundary(0x8AE4, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AE6:;
    /* $8AE6: 3D */ nes_instruction_boundary(0x8AE6, 4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE9:;
    /* $8AE9: 0F */ nes_instruction_boundary(0x8AE9, 6); { uint16_t a=0x1020; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AEC:;
    /* $8AEC: 00 */ nes_instruction_boundary(0x8AEC, 7); nes_brk_executed(0x8AEC); return;
}

void func_B0B2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0B2_b23");
#endif
label_B0B2:;
    /* $B0B2: 9D */ nes_instruction_boundary(0xB0B2, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B5:;
    /* $B0B5: A9 */ nes_instruction_boundary(0xB0B5, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_B0B7:;
    /* $B0B7: 9D */ nes_instruction_boundary(0xB0B7, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BA:;
    /* $B0BA: 9D */ nes_instruction_boundary(0xB0BA, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BD:;
    /* $B0BD: AC */ nes_instruction_boundary(0xB0BD, 4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_B0C0:;
    /* $B0C0: B9 */ nes_instruction_boundary(0xB0C0, 4); g_cpu.A = nes_read((0xB0D4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0C3:;
    /* $B0C3: 9D */ nes_instruction_boundary(0xB0C3, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C6:;
    /* $B0C6: 9D */ nes_instruction_boundary(0xB0C6, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C9:;
    /* $B0C9: A9 */ nes_instruction_boundary(0xB0C9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0CB:;
    /* $B0CB: 9D */ nes_instruction_boundary(0xB0CB, 5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0CE:;
    /* $B0CE: 9D */ nes_instruction_boundary(0xB0CE, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0D1:;
    /* $B0D1: 4C */ nes_instruction_boundary(0xB0D1, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_B9C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9C8_b23");
#endif
label_B9C8:;
    /* $B9C8: 18 */ nes_instruction_boundary(0xB9C8, 2); g_cpu.C = 0;
label_B9C9:;
    /* $B9C9: 60 */ nes_instruction_boundary(0xB9C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B9F1_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9F1_b23");
#endif
label_B9F1:;
    /* $B9F1: 18 */ nes_instruction_boundary(0xB9F1, 2); g_cpu.C = 0;
label_B9F2:;
    /* $B9F2: 60 */ nes_instruction_boundary(0xB9F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B709_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B709_b23");
#endif
label_B709:;
    /* $B709: 20 */ nes_instruction_boundary(0xB709, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x170B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B70C:;
    /* $B70C: A6 */ nes_instruction_boundary(0xB70C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B70E:;
    /* $B70E: FE */ nes_instruction_boundary(0xB70E, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ nes_instruction_boundary(0xB711, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ nes_instruction_boundary(0xB714, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ nes_instruction_boundary(0xB716, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B72F; }
label_B718:;
    /* $B718: A9 */ nes_instruction_boundary(0xB718, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ nes_instruction_boundary(0xB71A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B732_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B732_b23");
#endif
label_B732:;
    /* $B732: A9 */ nes_instruction_boundary(0xB732, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B734:;
    /* $B734: 20 */ nes_instruction_boundary(0xB734, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1736); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB734, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B737:;
    /* $B737: A6 */ nes_instruction_boundary(0xB737, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B739:;
    /* $B739: 9D */ nes_instruction_boundary(0xB739, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B73C:;
    /* $B73C: FE */ nes_instruction_boundary(0xB73C, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73F:;
    /* $B73F: A9 */ nes_instruction_boundary(0xB73F, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B741:;
    /* $B741: 9D */ nes_instruction_boundary(0xB741, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B744:;
    /* $B744: AD */ nes_instruction_boundary(0xB744, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: D0 */ nes_instruction_boundary(0xB747, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B757; }
label_B749:;
    /* $B749: A9 */ nes_instruction_boundary(0xB749, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B74B:;
    /* $B74B: 8D */ nes_instruction_boundary(0xB74B, 4); nes_write(0x0786, g_cpu.A);
label_B74E:;
    /* $B74E: A9 */ nes_instruction_boundary(0xB74E, 2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_B750:;
    /* $B750: A2 */ nes_instruction_boundary(0xB750, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B752:;
    /* $B752: A0 */ nes_instruction_boundary(0xB752, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B754:;
    /* $B754: 20 */ nes_instruction_boundary(0xB754, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1756); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB754, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B757:;
    /* $B757: 20 */ nes_instruction_boundary(0xB757, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1759); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB757, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B75A:;
    /* $B75A: A6 */ nes_instruction_boundary(0xB75A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B75C:;
    /* $B75C: BD */ nes_instruction_boundary(0xB75C, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75F:;
    /* $B75F: D0 */ nes_instruction_boundary(0xB75F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B770; }
label_B761:;
    /* $B761: A9 */ nes_instruction_boundary(0xB761, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 9D */ nes_instruction_boundary(0xB763, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B766:;
    /* $B766: A9 */ nes_instruction_boundary(0xB766, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B768:;
    /* $B768: 9D */ nes_instruction_boundary(0xB768, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B76B:;
    /* $B76B: A9 */ nes_instruction_boundary(0xB76B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B76D:;
    /* $B76D: 20 */ nes_instruction_boundary(0xB76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B770:;
    /* $B770: 4C */ nes_instruction_boundary(0xB770, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B757_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B757_b23");
#endif
label_B757:;
    /* $B757: 20 */ nes_instruction_boundary(0xB757, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1759); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB757, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B75A:;
    /* $B75A: A6 */ nes_instruction_boundary(0xB75A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B75C:;
    /* $B75C: BD */ nes_instruction_boundary(0xB75C, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75F:;
    /* $B75F: D0 */ nes_instruction_boundary(0xB75F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B770; }
label_B761:;
    /* $B761: A9 */ nes_instruction_boundary(0xB761, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 9D */ nes_instruction_boundary(0xB763, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B766:;
    /* $B766: A9 */ nes_instruction_boundary(0xB766, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B768:;
    /* $B768: 9D */ nes_instruction_boundary(0xB768, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B76B:;
    /* $B76B: A9 */ nes_instruction_boundary(0xB76B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B76D:;
    /* $B76D: 20 */ nes_instruction_boundary(0xB76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B770:;
    /* $B770: 4C */ nes_instruction_boundary(0xB770, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B773_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B773_b23");
#endif
label_B773:;
    /* $B773: 20 */ nes_instruction_boundary(0xB773, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1775); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB773, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B776:;
    /* $B776: BD */ nes_instruction_boundary(0xB776, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B779:;
    /* $B779: 10 */ nes_instruction_boundary(0xB779, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B785; }
label_B77B:;
    /* $B77B: BD */ nes_instruction_boundary(0xB77B, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B77E:;
    /* $B77E: C9 */ nes_instruction_boundary(0xB77E, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_B780:;
    /* $B780: B0 */ nes_instruction_boundary(0xB780, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B785; }
label_B782:;
    /* $B782: 20 */ nes_instruction_boundary(0xB782, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1784); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB782, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B785:;
    /* $B785: 4C */ nes_instruction_boundary(0xB785, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B788_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B788_b23");
#endif
label_B788:;
    /* $B788: 20 */ nes_instruction_boundary(0xB788, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x178A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB788, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B78B:;
    /* $B78B: BD */ nes_instruction_boundary(0xB78B, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B78E:;
    /* $B78E: 18 */ nes_instruction_boundary(0xB78E, 2); g_cpu.C = 0;
label_B78F:;
    /* $B78F: 6D */ nes_instruction_boundary(0xB78F, 4); { uint8_t m=nes_read(0x0784); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B792:;
    /* $B792: 9D */ nes_instruction_boundary(0xB792, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B795:;
    /* $B795: BD */ nes_instruction_boundary(0xB795, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B798:;
    /* $B798: 6D */ nes_instruction_boundary(0xB798, 4); { uint8_t m=nes_read(0x0785); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B79B:;
    /* $B79B: 9D */ nes_instruction_boundary(0xB79B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79E:;
    /* $B79E: 4C */ nes_instruction_boundary(0xB79E, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B708_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B708_b23");
#endif
label_B708:;
    /* $B708: 60 */ nes_instruction_boundary(0xB708, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B060_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B060_b23");
#endif
label_B060:;
    /* $B060: 85 */ nes_instruction_boundary(0xB060, 3); nes_write(0x07, g_cpu.A);
label_B062:;
    /* $B062: C9 */ nes_instruction_boundary(0xB062, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B064:;
    /* $B064: B0 */ nes_instruction_boundary(0xB064, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xB064, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B064;
    }
label_B066:;
    /* $B066: 0A */ nes_instruction_boundary(0xB066, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B067:;
    /* $B067: A8 */ nes_instruction_boundary(0xB067, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B068:;
    /* $B068: B9 */ nes_instruction_boundary(0xB068, 4); g_cpu.A = nes_read((0xB077 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B06B:;
    /* $B06B: 8D */ nes_instruction_boundary(0xB06B, 4); nes_write(0x6038, g_cpu.A);
label_B06E:;
    /* $B06E: B9 */ nes_instruction_boundary(0xB06E, 4); g_cpu.A = nes_read((0xB078 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B071:;
    /* $B071: 8D */ nes_instruction_boundary(0xB071, 4); nes_write(0x6039, g_cpu.A);
label_B074:;
    /* $B074: 6C */ nes_instruction_boundary(0xB074, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8609_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8609_b23");
#endif
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A412_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A412_b23");
#endif
label_A412:;
    /* $A412: 9D */ nes_instruction_boundary(0xA412, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A415:;
    /* $A415: EE */ nes_instruction_boundary(0xA415, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 30 */ nes_instruction_boundary(0xA418, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A41A:;
    /* $A41A: 20 */ nes_instruction_boundary(0xA41A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: BD */ nes_instruction_boundary(0xA41D, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 30 */ nes_instruction_boundary(0xA420, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A422:;
    /* $A422: A9 */ nes_instruction_boundary(0xA422, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A424:;
    /* $A424: 20 */ nes_instruction_boundary(0xA424, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0426); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA424, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A427:;
    /* $A427: C9 */ nes_instruction_boundary(0xA427, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A429:;
    /* $A429: 90 */ nes_instruction_boundary(0xA429, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A42E; }
label_A42B:;
    /* $A42B: 4C */ nes_instruction_boundary(0xA42B, 3); nes_cpu_instruction_boundary(0xA201, 2); call_by_address_tail(0xA201, 23); return;
label_A42E:;
    /* $A42E: A9 */ nes_instruction_boundary(0xA42E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A430:;
    /* $A430: A6 */ nes_instruction_boundary(0xA430, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 9D */ nes_instruction_boundary(0xA432, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: 9D */ nes_instruction_boundary(0xA435, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A438:;
    /* $A438: A9 */ nes_instruction_boundary(0xA438, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 9D */ nes_instruction_boundary(0xA43A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43D:;
    /* $A43D: 60 */ nes_instruction_boundary(0xA43D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43E:;
    /* $A43E: AD */ nes_instruction_boundary(0xA43E, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A441:;
    /* $A441: 38 */ nes_instruction_boundary(0xA441, 2); g_cpu.C = 1;
label_A442:;
    /* $A442: E9 */ nes_instruction_boundary(0xA442, 2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A444:;
    /* $A444: 8D */ nes_instruction_boundary(0xA444, 4); nes_write(0x0788, g_cpu.A);
label_A447:;
    /* $A447: AD */ nes_instruction_boundary(0xA447, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: E9 */ nes_instruction_boundary(0xA44A, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A44C:;
    /* $A44C: 8D */ nes_instruction_boundary(0xA44C, 4); nes_write(0x0789, g_cpu.A);
label_A44F:;
    /* $A44F: 10 */ nes_instruction_boundary(0xA44F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A45A; }
label_A451:;
    /* $A451: A9 */ nes_instruction_boundary(0xA451, 2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 8D */ nes_instruction_boundary(0xA453, 4); nes_write(0x0789, g_cpu.A);
label_A456:;
    /* $A456: 20 */ nes_instruction_boundary(0xA456, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0458); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA456, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A459:;
    /* $A459: 60 */ nes_instruction_boundary(0xA459, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A45A:;
    /* $A45A: CE */ nes_instruction_boundary(0xA45A, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A45D:;
    /* $A45D: D0 */ nes_instruction_boundary(0xA45D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A470; }
label_A45F:;
    /* $A45F: A9 */ nes_instruction_boundary(0xA45F, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A461:;
    /* $A461: 8D */ nes_instruction_boundary(0xA461, 4); nes_write(0x0785, g_cpu.A);
label_A464:;
    /* $A464: 20 */ nes_instruction_boundary(0xA464, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0466); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA464, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A467:;
    /* $A467: AD */ nes_instruction_boundary(0xA467, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: AC */ nes_instruction_boundary(0xA46A, 4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A46D:;
    /* $A46D: 20 */ nes_instruction_boundary(0xA46D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA46D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A470:;
    /* $A470: 60 */ nes_instruction_boundary(0xA470, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE12_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE12_b23");
#endif
label_BE12:;
    /* $BE12: B0 */ nes_instruction_boundary(0xBE12, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BE1A; }
label_BE14:;
    /* $BE14: FE */ nes_instruction_boundary(0xBE14, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE17:;
    /* $BE17: 4C */ nes_instruction_boundary(0xBE17, 3); nes_cpu_instruction_boundary(0x9425, 2); call_by_address_tail(0x9425, 23); return;
label_BE1A:;
    /* $BE1A: BD */ nes_instruction_boundary(0xBE1A, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE1D:;
    /* $BE1D: 18 */ nes_instruction_boundary(0xBE1D, 2); g_cpu.C = 0;
label_BE1E:;
    /* $BE1E: 6D */ nes_instruction_boundary(0xBE1E, 4); { uint8_t m=nes_read(0x0784); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE21:;
    /* $BE21: 9D */ nes_instruction_boundary(0xBE21, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE24:;
    /* $BE24: BD */ nes_instruction_boundary(0xBE24, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE27:;
    /* $BE27: 6D */ nes_instruction_boundary(0xBE27, 4); { uint8_t m=nes_read(0x0785); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE2A:;
    /* $BE2A: 9D */ nes_instruction_boundary(0xBE2A, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE2D:;
    /* $BE2D: 60 */ nes_instruction_boundary(0xBE2D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A52E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A52E_b23");
#endif
label_A52E:;
    /* $A52E: AC */ nes_instruction_boundary(0xA52E, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A531:;
    /* $A531: C0 */ nes_instruction_boundary(0xA531, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A533:;
    /* $A533: D0 */ nes_instruction_boundary(0xA533, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A545; }
label_A535:;
    /* $A535: A9 */ nes_instruction_boundary(0xA535, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: 9D */ nes_instruction_boundary(0xA537, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53A:;
    /* $A53A: A9 */ nes_instruction_boundary(0xA53A, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: 8D */ nes_instruction_boundary(0xA53C, 4); nes_write(0x0787, g_cpu.A);
label_A53F:;
    /* $A53F: A9 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: 60 */ nes_instruction_boundary(0xA544, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A545:;
    /* $A545: A9 */ nes_instruction_boundary(0xA545, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A547:;
    /* $A547: 9D */ nes_instruction_boundary(0xA547, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A54A:;
    /* $A54A: 60 */ nes_instruction_boundary(0xA54A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85DD_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DD_b23");
#endif
label_85DD:;
    /* $85DD: A5 */ nes_instruction_boundary(0x85DD, 3); g_cpu.A = nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_85DF:;
    /* $85DF: C8 */ nes_instruction_boundary(0x85DF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85E0:;
    /* $85E0: 8E */ nes_instruction_boundary(0x85E0, 4); nes_write(0x0043, g_cpu.X);
label_85E3:;
    /* $85E3: A2 */ nes_instruction_boundary(0x85E3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_85E5:;
    /* $85E5: 8E */ nes_instruction_boundary(0x85E5, 4); nes_write(0x0044, g_cpu.X);
label_85E8:;
    /* $85E8: A2 */ nes_instruction_boundary(0x85E8, 2); g_cpu.X = 0xC3; FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 8E */ nes_instruction_boundary(0x85EA, 4); nes_write(0x0045, g_cpu.X);
label_85ED:;
    /* $85ED: A2 */ nes_instruction_boundary(0x85ED, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 8E */ nes_instruction_boundary(0x85EF, 4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ nes_instruction_boundary(0x85F2, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ nes_instruction_boundary(0x85F4, 4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ nes_instruction_boundary(0x85FE, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ nes_instruction_boundary(0x8601, 4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ nes_instruction_boundary(0x8604, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ nes_instruction_boundary(0x8606, 4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A511_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A511_b23");
#endif
label_A511:;
    /* $A511: 85 */ nes_instruction_boundary(0xA511, 3); nes_write(0x07, g_cpu.A);
label_A513:;
    /* $A513: D0 */ nes_instruction_boundary(0xA513, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A515:;
    /* $A515: A9 */ nes_instruction_boundary(0xA515, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ nes_instruction_boundary(0xA517, 4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ nes_instruction_boundary(0xA51A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ nes_instruction_boundary(0xA51D, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ nes_instruction_boundary(0xA51F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ nes_instruction_boundary(0xA524, 3); nes_cpu_instruction_boundary(0xA527, 2); call_by_address_tail(0xA527, 23); return;
}

void func_85DE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DE_b23");
#endif
label_85DE:;
    /* $85DE: A2 */ nes_instruction_boundary(0x85DE, 2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_85E0:;
    /* $85E0: 8E */ nes_instruction_boundary(0x85E0, 4); nes_write(0x0043, g_cpu.X);
label_85E3:;
    /* $85E3: A2 */ nes_instruction_boundary(0x85E3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_85E5:;
    /* $85E5: 8E */ nes_instruction_boundary(0x85E5, 4); nes_write(0x0044, g_cpu.X);
label_85E8:;
    /* $85E8: A2 */ nes_instruction_boundary(0x85E8, 2); g_cpu.X = 0xC3; FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 8E */ nes_instruction_boundary(0x85EA, 4); nes_write(0x0045, g_cpu.X);
label_85ED:;
    /* $85ED: A2 */ nes_instruction_boundary(0x85ED, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 8E */ nes_instruction_boundary(0x85EF, 4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ nes_instruction_boundary(0x85F2, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ nes_instruction_boundary(0x85F4, 4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ nes_instruction_boundary(0x85FE, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ nes_instruction_boundary(0x8601, 4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ nes_instruction_boundary(0x8604, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ nes_instruction_boundary(0x8606, 4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85EF_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85EF_b23");
#endif
label_85EF:;
    /* $85EF: 8E */ nes_instruction_boundary(0x85EF, 4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ nes_instruction_boundary(0x85F2, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ nes_instruction_boundary(0x85F4, 4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ nes_instruction_boundary(0x85FE, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ nes_instruction_boundary(0x8601, 4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ nes_instruction_boundary(0x8604, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ nes_instruction_boundary(0x8606, 4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A92B_b23");
#endif
label_A92B:;
    /* $A92B: 9D */ nes_instruction_boundary(0xA92B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ nes_instruction_boundary(0xA92E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ nes_instruction_boundary(0xA930, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ nes_instruction_boundary(0xA933, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ nes_instruction_boundary(0xA935, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ nes_instruction_boundary(0xA938, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85B1_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85B1_b23");
#endif
label_85B1:;
    /* $85B1: 38 */ nes_instruction_boundary(0x85B1, 2); g_cpu.C = 1;
label_85B2:;
    /* $85B2: 06 */ nes_instruction_boundary(0x85B2, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B4:;
    /* $85B4: 20 */ nes_instruction_boundary(0x85B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDDA3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B7:;
    /* $85B7: 1A */ nes_instruction_boundary(0x85B7, 2); /* NOP */
label_85B8:;
    /* $85B8: 0A */ nes_instruction_boundary(0x85B8, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85B9:;
    /* $85B9: 82 */ nes_instruction_boundary(0x85B9, 2); /* NOP */
label_85BB:;
    /* $85BB: 5A */ nes_instruction_boundary(0x85BB, 2); /* NOP */
label_85BC:;
    /* $85BC: 8F */ nes_instruction_boundary(0x85BC, 4); nes_write(0x51D0, g_cpu.A & g_cpu.X); /* SAX */
label_85BF:;
    /* $85BF: DE */ nes_instruction_boundary(0x85BF, 7); { uint16_t a=(0x006D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85C2:;
    /* $85C2: 00 */ nes_instruction_boundary(0x85C2, 7); nes_brk_executed(0x85C2); return;
}

void func_A250_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A250_b23");
#endif
label_A250:;
    /* $A250: 89 */ nes_instruction_boundary(0xA250, 2); /* NOP */
label_A252:;
    /* $A252: 30 */ nes_instruction_boundary(0xA252, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A254:;
    /* $A254: A9 */ nes_instruction_boundary(0xA254, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A256:;
    /* $A256: 8D */ nes_instruction_boundary(0xA256, 4); nes_write(0x0788, g_cpu.A);
label_A259:;
    /* $A259: 8D */ nes_instruction_boundary(0xA259, 4); nes_write(0x0789, g_cpu.A);
label_A25C:;
    /* $A25C: 8D */ nes_instruction_boundary(0xA25C, 4); nes_write(0x078A, g_cpu.A);
label_A25F:;
    /* $A25F: A9 */ nes_instruction_boundary(0xA25F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A261:;
    /* $A261: A2 */ nes_instruction_boundary(0xA261, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ nes_instruction_boundary(0xA263, 2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ nes_instruction_boundary(0xA265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ nes_instruction_boundary(0xA268, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A26A:;
    /* $A26A: EE */ nes_instruction_boundary(0xA26A, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ nes_instruction_boundary(0xA26F, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ nes_instruction_boundary(0xA271, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A278:;
    /* $A278: EE */ nes_instruction_boundary(0xA278, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ nes_instruction_boundary(0xA27B, 4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ nes_instruction_boundary(0xA27E, 4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ nes_instruction_boundary(0xA281, 4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ nes_instruction_boundary(0xA286, 2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ nes_instruction_boundary(0xA287, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ nes_instruction_boundary(0xA28A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ nes_instruction_boundary(0xA28D, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ nes_instruction_boundary(0xA28F, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ nes_instruction_boundary(0xA292, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2B8; }
label_A294:;
    /* $A294: AD */ nes_instruction_boundary(0xA294, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ nes_instruction_boundary(0xA297, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ nes_instruction_boundary(0xA29A, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ nes_instruction_boundary(0xA29D, 2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ nes_instruction_boundary(0xA29E, 2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ nes_instruction_boundary(0xA2A6, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ nes_instruction_boundary(0xA2A8, 4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ nes_instruction_boundary(0xA2AB, 4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ nes_instruction_boundary(0xA2AE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ nes_instruction_boundary(0xA2B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ nes_instruction_boundary(0xA2B5, 4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ nes_instruction_boundary(0xA2B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E8_b23");
#endif
label_A8E8:;
    /* $A8E8: 60 */ nes_instruction_boundary(0xA8E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80A5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80A5_b23");
#endif
label_80A5:;
    /* $80A5: 20 */ nes_instruction_boundary(0x80A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA0AB, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80A8:;
    /* $80A8: 4C */ nes_instruction_boundary(0x80A8, 3); nes_cpu_instruction_boundary(0xA0E0, 2); call_by_address_tail(0xA0E0, 23); return;
}

void func_A6B8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6B8_b23");
#endif
label_A6B8:;
    /* $A6B8: A4 */ nes_instruction_boundary(0xA6B8, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6BA:;
    /* $A6BA: B9 */ nes_instruction_boundary(0xA6BA, 4); g_cpu.A = nes_read((0x61CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6BD:;
    /* $A6BD: F0 */ nes_instruction_boundary(0xA6BD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A6CD; }
label_A6BF:;
    /* $A6BF: A9 */ nes_instruction_boundary(0xA6BF, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A6C1:;
    /* $A6C1: 8D */ nes_instruction_boundary(0xA6C1, 4); nes_write(0x6031, g_cpu.A);
label_A6C4:;
    /* $A6C4: A9 */ nes_instruction_boundary(0xA6C4, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A6C6:;
    /* $A6C6: A0 */ nes_instruction_boundary(0xA6C6, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_A6C8:;
    /* $A6C8: A6 */ nes_instruction_boundary(0xA6C8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A6CA:;
    /* $A6CA: 4C */ nes_instruction_boundary(0xA6CA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A6CD:;
    /* $A6CD: BE */ nes_instruction_boundary(0xA6CD, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A6D0:;
    /* $A6D0: 20 */ nes_instruction_boundary(0xA6D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6D3:;
    /* $A6D3: A4 */ nes_instruction_boundary(0xA6D3, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6D5:;
    /* $A6D5: BE */ nes_instruction_boundary(0xA6D5, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A6D8:;
    /* $A6D8: BD */ nes_instruction_boundary(0xA6D8, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6DB:;
    /* $A6DB: 85 */ nes_instruction_boundary(0xA6DB, 3); nes_write(0x00, g_cpu.A);
label_A6DD:;
    /* $A6DD: 29 */ nes_instruction_boundary(0xA6DD, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A6DF:;
    /* $A6DF: 9D */ nes_instruction_boundary(0xA6DF, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A6E2:;
    /* $A6E2: A8 */ nes_instruction_boundary(0xA6E2, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6E3:;
    /* $A6E3: B9 */ nes_instruction_boundary(0xA6E3, 4); g_cpu.A = nes_read((0xA6F3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6E6:;
    /* $A6E6: A4 */ nes_instruction_boundary(0xA6E6, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6E8:;
    /* $A6E8: 99 */ nes_instruction_boundary(0xA6E8, 5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A6EB:;
    /* $A6EB: A5 */ nes_instruction_boundary(0xA6EB, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A6ED:;
    /* $A6ED: 10 */ nes_instruction_boundary(0xA6ED, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A6F2; }
label_A6EF:;
    /* $A6EF: 20 */ nes_instruction_boundary(0xA6EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6F2:;
    /* $A6F2: 60 */ nes_instruction_boundary(0xA6F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE4C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE4C_b23");
#endif
label_AE4C:;
    /* $AE4C: A6 */ nes_instruction_boundary(0xAE4C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE4E:;
    /* $AE4E: BC */ nes_instruction_boundary(0xAE4E, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AE51:;
    /* $AE51: F0 */ nes_instruction_boundary(0xAE51, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE7E; }
label_AE53:;
    /* $AE53: AD */ nes_instruction_boundary(0xAE53, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AE56:;
    /* $AE56: 29 */ nes_instruction_boundary(0xAE56, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AE58:;
    /* $AE58: D0 */ nes_instruction_boundary(0xAE58, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE65; }
label_AE5A:;
    /* $AE5A: FE */ nes_instruction_boundary(0xAE5A, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE5D:;
    /* $AE5D: BD */ nes_instruction_boundary(0xAE5D, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE60:;
    /* $AE60: 29 */ nes_instruction_boundary(0xAE60, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AE62:;
    /* $AE62: 9D */ nes_instruction_boundary(0xAE62, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE65:;
    /* $AE65: 20 */ nes_instruction_boundary(0xAE65, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E67); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DDC, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE65, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE68:;
    /* $AE68: A6 */ nes_instruction_boundary(0xAE68, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE6A:;
    /* $AE6A: DE */ nes_instruction_boundary(0xAE6A, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE6D:;
    /* $AE6D: D0 */ nes_instruction_boundary(0xAE6D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE7D; }
label_AE6F:;
    /* $AE6F: AD */ nes_instruction_boundary(0xAE6F, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_AE72:;
    /* $AE72: 9D */ nes_instruction_boundary(0xAE72, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE75:;
    /* $AE75: A9 */ nes_instruction_boundary(0xAE75, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_AE77:;
    /* $AE77: 9D */ nes_instruction_boundary(0xAE77, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE7A:;
    /* $AE7A: 20 */ nes_instruction_boundary(0xAE7A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE7D:;
    /* $AE7D: 60 */ nes_instruction_boundary(0xAE7D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AE7E:;
    /* $AE7E: A6 */ nes_instruction_boundary(0xAE7E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE80:;
    /* $AE80: BD */ nes_instruction_boundary(0xAE80, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE83:;
    /* $AE83: F0 */ nes_instruction_boundary(0xAE83, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AEA7; }
label_AE85:;
    /* $AE85: DE */ nes_instruction_boundary(0xAE85, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE88:;
    /* $AE88: F0 */ nes_instruction_boundary(0xAE88, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE9C; }
label_AE8A:;
    /* $AE8A: AD */ nes_instruction_boundary(0xAE8A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AE8D:;
    /* $AE8D: 29 */ nes_instruction_boundary(0xAE8D, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AE8F:;
    /* $AE8F: D0 */ nes_instruction_boundary(0xAE8F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE9C; }
label_AE91:;
    /* $AE91: BD */ nes_instruction_boundary(0xAE91, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE94:;
    /* $AE94: 49 */ nes_instruction_boundary(0xAE94, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_AE96:;
    /* $AE96: 9D */ nes_instruction_boundary(0xAE96, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE99:;
    /* $AE99: 4C */ nes_instruction_boundary(0xAE99, 3); nes_cpu_instruction_boundary(0xAEAE, 2); call_by_address_tail(0xAEAE, 23); return;
label_AE9C:;
    /* $AE9C: BD */ nes_instruction_boundary(0xAE9C, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE9F:;
    /* $AE9F: 29 */ nes_instruction_boundary(0xAE9F, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_AEA1:;
    /* $AEA1: 9D */ nes_instruction_boundary(0xAEA1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEA4:;
    /* $AEA4: 4C */ nes_instruction_boundary(0xAEA4, 3); nes_cpu_instruction_boundary(0xAEAE, 2); call_by_address_tail(0xAEAE, 23); return;
label_AEA7:;
    /* $AEA7: A9 */ nes_instruction_boundary(0xAEA7, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_AEA9:;
    /* $AEA9: A2 */ nes_instruction_boundary(0xAEA9, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AEAB:;
    /* $AEAB: 20 */ nes_instruction_boundary(0xAEAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEAE:;
    /* $AEAE: A6 */ nes_instruction_boundary(0xAEAE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AEB0:;
    /* $AEB0: BD */ nes_instruction_boundary(0xAEB0, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB3:;
    /* $AEB3: F0 */ nes_instruction_boundary(0xAEB3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AEC9; }
label_AEB5:;
    /* $AEB5: BD */ nes_instruction_boundary(0xAEB5, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB8:;
    /* $AEB8: 8D */ nes_instruction_boundary(0xAEB8, 4); nes_write(0x078B, g_cpu.A);
label_AEBB:;
    /* $AEBB: A9 */ nes_instruction_boundary(0xAEBB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AEBD:;
    /* $AEBD: 9D */ nes_instruction_boundary(0xAEBD, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEC0:;
    /* $AEC0: 20 */ nes_instruction_boundary(0xAEC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEC3:;
    /* $AEC3: A9 */ nes_instruction_boundary(0xAEC3, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_AEC5:;
    /* $AEC5: 20 */ nes_instruction_boundary(0xAEC5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEC8:;
    /* $AEC8: 60 */ nes_instruction_boundary(0xAEC8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AEC9:;
    /* $AEC9: 20 */ nes_instruction_boundary(0xAEC9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA683, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AECC:;
    /* $AECC: A6 */ nes_instruction_boundary(0xAECC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AECE:;
    /* $AECE: BD */ nes_instruction_boundary(0xAECE, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AED1:;
    /* $AED1: C9 */ nes_instruction_boundary(0xAED1, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_AED3:;
    /* $AED3: B0 */ nes_instruction_boundary(0xAED3, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xAED3, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AED3;
    }
label_AED5:;
    /* $AED5: 0A */ nes_instruction_boundary(0xAED5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AED6:;
    /* $AED6: A8 */ nes_instruction_boundary(0xAED6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AED7:;
    /* $AED7: B9 */ nes_instruction_boundary(0xAED7, 4); g_cpu.A = nes_read((0xAEE6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEDA:;
    /* $AEDA: 8D */ nes_instruction_boundary(0xAEDA, 4); nes_write(0x6038, g_cpu.A);
label_AEDD:;
    /* $AEDD: B9 */ nes_instruction_boundary(0xAEDD, 4); g_cpu.A = nes_read((0xAEE7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEE0:;
    /* $AEE0: 8D */ nes_instruction_boundary(0xAEE0, 4); nes_write(0x6039, g_cpu.A);
label_AEE3:;
    /* $AEE3: 6C */ nes_instruction_boundary(0xAEE3, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_AFC2_b23_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AFE6;
    }
label_AFC2:;
    /* $AFC2: AD */ nes_instruction_boundary(0xAFC2, 4); g_cpu.A = nes_read(0xAFEC); FLAG_NZ(g_cpu.A);
label_AFC5:;
    /* $AFC5: 8D */ nes_instruction_boundary(0xAFC5, 4); nes_write(0x018E, g_cpu.A);
label_AFC8:;
    /* $AFC8: 8D */ nes_instruction_boundary(0xAFC8, 4); nes_write(0x0192, g_cpu.A);
label_AFCB:;
    /* $AFCB: 8D */ nes_instruction_boundary(0xAFCB, 4); nes_write(0x0196, g_cpu.A);
label_AFCE:;
    /* $AFCE: 8D */ nes_instruction_boundary(0xAFCE, 4); nes_write(0x019A, g_cpu.A);
label_AFD1:;
    /* $AFD1: 8D */ nes_instruction_boundary(0xAFD1, 4); nes_write(0x019E, g_cpu.A);
label_AFD4:;
    /* $AFD4: A2 */ nes_instruction_boundary(0xAFD4, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AFD6:;
    /* $AFD6: BD */ nes_instruction_boundary(0xAFD6, 4); g_cpu.A = nes_read((0xAFEC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD9:;
    /* $AFD9: 9D */ nes_instruction_boundary(0xAFD9, 5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFDC:;
    /* $AFDC: E8 */ nes_instruction_boundary(0xAFDC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AFDD:;
    /* $AFDD: E0 */ nes_instruction_boundary(0xAFDD, 2); { int r=g_cpu.X-0x0C; g_cpu.C=(g_cpu.X>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_AFDF:;
    /* $AFDF: D0 */ nes_instruction_boundary(0xAFDF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAFD6, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AFD6;
    }
label_AFE1:;
    /* $AFE1: 20 */ nes_instruction_boundary(0xAFE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE4:;
    /* $AFE4: E7 */ nes_instruction_boundary(0xAFE4, 5); { uint16_t a=0xAF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AFE6:;
    /* $AFE6: 60 */ nes_instruction_boundary(0xAFE6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFC2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFC2_b23");
#endif
    func_AFC2_b23_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AFE6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFE6_b23");
#endif
    func_AFC2_b23_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B01E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B01E_b23");
#endif
label_B01E:;
    /* $B01E: 60 */ nes_instruction_boundary(0xB01E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

