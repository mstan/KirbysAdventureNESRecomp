/* kirbys-adventure_full_bank28_part03.c — PRG bank 28 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_BDA5_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA5_b28");
#endif
label_BDA5:;
    /* $BDA5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDA5); return;
}

void func_8D61_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b28");
#endif
label_8D61:;
    /* $8D61: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D63:;
    /* $8D63: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: 8E */ maybe_trigger_vblank(4); nes_write(0x78D0, g_cpu.X);
label_8D68:;
    /* $8D68: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D69:;
    /* $8D69: 8E */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.X);
label_8D6C:;
    /* $8D6C: 8E */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.X);
label_8D6F:;
    /* $8D6F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D72:;
    /* $8D72: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D77:;
    /* $8D77: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D93; }
label_8D79:;
    /* $8D79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D7F:;
    /* $8D7F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D8B; }
label_8D81:;
    /* $8D81: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D94; }
label_8D8B:;
    /* $8D8B: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8D:;
    /* $8D8D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8F:;
    /* $8D8F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D90:;
    /* $8D90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D91:;
    /* $8D91: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D6F;
    }
label_8D93:;
    /* $8D93: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D94:;
    /* $8D94: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_8D98:;
    /* $8D98: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_8D9A:;
    /* $8D9A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9D:;
    /* $8D9D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D9E:;
    /* $8D9E: 8D */ maybe_trigger_vblank(4); nes_write(0x78C8, g_cpu.A);
label_8DA1:;
    /* $8DA1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E94 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8DA6:;
    /* $8DA6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_8E13; }
label_8DA8:;
    /* $8DA8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_8DAA:;
    /* $8DAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8DAF; }
label_8DAC:;
    /* $8DAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAE26, 28); return;
label_8DAF:;
    /* $8DAF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB0:;
    /* $8DB0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB2:;
    /* $8DB2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB5:;
    /* $8DB5: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB8:;
    /* $8DB8: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB9:;
    /* $8DB9: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DBB:;
    /* $8DBB: 8D */ maybe_trigger_vblank(4); nes_write(0x78CC, g_cpu.A);
label_8DBE:;
    /* $8DBE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 8D */ maybe_trigger_vblank(4); nes_write(0x78CD, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DC7:;
    /* $8DC7: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCC:;
    /* $8DCC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCD:;
    /* $8DCD: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCF:;
    /* $8DCF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD2:;
    /* $8DD2: 8D */ maybe_trigger_vblank(4); nes_write(0x78CE, g_cpu.A);
label_8DD5:;
    /* $8DD5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD6:;
    /* $8DD6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 8D */ maybe_trigger_vblank(4); nes_write(0x78CF, g_cpu.A);
label_8DDB:;
    /* $8DDB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DDE:;
    /* $8DDE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DDF:;
    /* $8DDF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE3:;
    /* $8DE3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DE6:;
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DE9:;
    /* $8DE9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8DEB:;
    /* $8DEB: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DED:;
    /* $8DED: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8DF0:;
    /* $8DF0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DF3:;
    /* $8DF3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8DF9:;
    /* $8DF9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8DFA:;
    /* $8DFA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8DFC:;
    /* $8DFC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DFD:;
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E00:;
    /* $8E00: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8E02:;
    /* $8E02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E07:;
    /* $8E07: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E08:;
    /* $8E08: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E0A:;
    /* $8E0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E0F:;
    /* $8E0F: 8D */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.A);
label_8E12:;
    /* $8E12: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E13:;
    /* $8E13: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E19:;
    /* $8E19: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E1C:;
    /* $8E1C: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8E1F:;
    /* $8E1F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E22:;
    /* $8E22: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E25:;
    /* $8E25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98C8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b28");
#endif
label_98C8:;
    /* $98C8: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xBC40 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_98CB:;
    /* $98CB: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x4248); FLAG_NZ(g_cpu.A);
label_98CE:;
    /* $98CE: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98D0:;
    /* $98D0: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_98D3:;
    /* $98D3: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x98D3; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B0CA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0CA_b28");
#endif
label_B0CA:;
    /* $B0CA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0CA); return;
}

void func_9EC6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC6_b28");
#endif
label_9EC6:;
    /* $9EC6: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF7E6 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9EC9:;
    /* $9EC9: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF4F7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9ECC:;
    /* $9ECC: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x35; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9ECE:;
    /* $9ECE: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x660D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9ED1:;
    /* $9ED1: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9ED1; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEC6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC6_b28");
#endif
label_BEC6:;
    /* $BEC6: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BEC8:;
    /* $BEC8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BECA; }
label_BECA:;
    /* $BECA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBECA); return;
}

void func_A3A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3A3_b28");
#endif
label_A3A3:;
    /* $A3A3: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_A3A5:;
    /* $A3A5: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x85); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3A7:;
    /* $A3A7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A3A9:;
    /* $A3A9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3AB:;
    /* $A3AB: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A3AD:;
    /* $A3AD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3B9; }
label_A3AF:;
    /* $A3AF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_A3B4:;
    /* $A3B4: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_A3B7:;
    /* $A3B7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0390), 28); return; }
label_A3B9:;
    /* $A3B9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A3BA:;
    /* $A3BA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A3_b28");
#endif
label_A4A3:;
    /* $A4A3: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4A5:;
    /* $A4A5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x8D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4A7:;
    /* $A4A7: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A4_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A4_b28");
#endif
label_A4A4:;
    /* $A4A4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A4A6:;
    /* $A4A6: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6A5_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6A5_b28");
#endif
label_A6A5:;
    /* $A6A5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6A6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6A6_b28");
#endif
label_A6A6:;
    /* $A6A6: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A6A8:;
    /* $A6A8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A6AB:;
    /* $A6AB: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A6AD:;
    /* $A6AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x86C7, 28); return;
}

void func_A520_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A520_b28");
#endif
label_A520:;
    /* $A520: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_A522:;
    /* $A522: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A524:;
    /* $A524: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A525:;
    /* $A525: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52A:;
    /* $A52A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A52D:;
    /* $A52D: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A52F:;
    /* $A52F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A531:;
    /* $A531: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A534:;
    /* $A534: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A535:;
    /* $A535: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B0D7_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D7_b28");
#endif
label_B0D7:;
    /* $B0D7: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x08 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B0D9:;
    /* $B0D9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B0DB:;
    /* $B0DB: 80 */ maybe_trigger_vblank(2); /* NOP */
label_B0DD:;
    /* $B0DD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0DD); return;
}

void func_AC0B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC0B_b28");
#endif
label_AC0B:;
    /* $AC0B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC0D:;
    /* $AC0D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0103); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC10:;
    /* $AC10: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AC11:;
    /* $AC11: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC13:;
    /* $AC13: 80 */ maybe_trigger_vblank(2); /* NOP */
label_AC15:;
    /* $AC15: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAC15); return;
}

void func_8180_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8180_b28");
#endif
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8187; }
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8193; }
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8220; }
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81F8; }
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D7; }
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D4; }
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_81EB; }
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8210; }
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_821B; }
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8254; }
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_826F; }
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8182_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8182_b28");
#endif
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8187; }
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8193; }
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8220; }
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81F8; }
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D7; }
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D4; }
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_81EB; }
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8210; }
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_821B; }
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8248; }
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8254; }
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8265; }
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_826F; }
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8560_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8560_b28");
#endif
label_8560:;
    /* $8560: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8563:;
    /* $8563: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8563); return;
}

void func_8616_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b28");
#endif
label_8616:;
    /* $8616: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8618:;
    /* $8618: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8618); return;
}

void func_A617_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A617_b28");
#endif
label_A617:;
    /* $A617: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A62D; }
label_A624:;
    /* $A624: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A069_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A069_b28");
#endif
label_A069:;
    /* $A069: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x81 + g_cpu.X) & 0xFF), g_cpu.A);
label_A06B:;
    /* $A06B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A06D:;
    /* $A06D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A06F:;
    /* $A06F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A070:;
    /* $A070: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8660_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8660_b28");
#endif
label_8660:;
    /* $8660: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x88 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8662:;
    /* $8662: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8664:;
    /* $8664: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866A:;
    /* $866A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_866B:;
    /* $866B: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6611 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866E:;
    /* $866E: 9D */ maybe_trigger_vblank(5); nes_write((0x6611 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8671:;
    /* $8671: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x660E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8676:;
    /* $8676: 9D */ maybe_trigger_vblank(5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8679:;
    /* $8679: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x661D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867E:;
    /* $867E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8681; }
label_8680:;
    /* $8680: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8681:;
    /* $8681: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8683:;
    /* $8683: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8686:;
    /* $8686: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_868A:;
    /* $868A: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x661A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_868D:;
    /* $868D: 9D */ maybe_trigger_vblank(5); nes_write((0x661A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8690:;
    /* $8690: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6617 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8695:;
    /* $8695: 9D */ maybe_trigger_vblank(5); nes_write((0x6617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8698:;
    /* $8698: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x061D), 28); return; }
label_869B:;
    /* $869B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A611_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A611_b28");
#endif
label_A611:;
    /* $A611: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A612:;
    /* $A612: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x864B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A615:;
    /* $A615: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A617:;
    /* $A617: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A62D; }
label_A624:;
    /* $A624: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A54C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b28");
#endif
label_A54C:;
    /* $A54C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A551:;
    /* $A551: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A553:;
    /* $A553: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A555:;
    /* $A555: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0557); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E302(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA555, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A558:;
    /* $A558: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A55A:;
    /* $A55A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}

void func_9D20_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b28");
#endif
label_9D20:;
    /* $9D20: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9D21:;
    /* $9D21: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x4042 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9D24:;
    /* $9D24: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x41BC); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x36); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D29:;
    /* $9D29: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x520F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9D2C:;
    /* $9D2C: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x4E4E; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D2F:;
    /* $9D2F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9D30:;
    /* $9D30: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_9D31:;
    /* $9D31: 74 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D33:;
    /* $9D33: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x4847); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9D36:;
    /* $9D36: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9D37:;
    /* $9D37: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x444B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9D3A:;
    /* $9D3A: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD7) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D3C:;
    /* $9D3C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D3C); return;
}

void func_BD20_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b28");
#endif
label_BD20:;
    /* $BD20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD20); return;
}

void func_A390_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A390_b28");
#endif
label_A390:;
    /* $A390: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0392); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA390, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A393:;
    /* $A393: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39F:;
    /* $A39F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3A4; }
label_A3A1:;
    /* $A3A1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A3A4:;
    /* $A3A4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_A26B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A26B_b28");
#endif
label_A26B:;
    /* $A26B: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x8AA8); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A27B:;
    /* $A27B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A286; }
label_A281:;
    /* $A281: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A29E; }
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); nes_trace_indirect_jump(0xA2AD, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A26A_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A288;
        case 2: goto label_A279;
        case 3: goto label_A291;
        case 4: goto label_A2A3;
        case 5: goto label_A274;
    }
label_A26A:;
    /* $A26A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A279; }
label_A26C:;
    /* $A26C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A26D:;
    /* $A26D: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A27B:;
    /* $A27B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A286; }
label_A281:;
    /* $A281: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A29E; }
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A29E; }
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A0; }
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); nes_trace_indirect_jump(0xA2AD, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A26A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A26A_b28");
#endif
    func_A26A_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A288_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A288_b28");
#endif
    func_A26A_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A279_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A279_b28");
#endif
    func_A26A_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A291_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A291_b28");
#endif
    func_A26A_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2A3_b28");
#endif
    func_A26A_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A274_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A274_b28");
#endif
    func_A26A_b28_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A88A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A88A_b28");
#endif
label_A88A:;
    /* $A88A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A88C:;
    /* $A88C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A88E:;
    /* $A88E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA88E); return;
}

void func_8CCA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CCA_b28");
#endif
label_8CCA:;
    /* $8CCA: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_8CCD:;
    /* $8CCD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8CD0:;
    /* $8CD0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CD8; }
label_8CD2:;
    /* $8CD2: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x8618 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CD5:;
    /* $8CD5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xACDB, 28); return;
label_8CD8:;
    /* $8CD8: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x8718 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CDB:;
    /* $8CDB: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9C5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 8D */ maybe_trigger_vblank(4); nes_write(0x056D, g_cpu.A);
label_8CE1:;
    /* $8CE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8CE6:;
    /* $8CE6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A1E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8CEB:;
    /* $8CEB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CEF:;
    /* $8CEF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ maybe_trigger_vblank(5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ maybe_trigger_vblank(5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ maybe_trigger_vblank(5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ maybe_trigger_vblank(5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D1E; }
label_8D1C:;
    /* $8D1C: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ maybe_trigger_vblank(5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A071_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A082;
        case 2: goto label_A086;
        case 3: goto label_A0D3;
        case 4: goto label_A0C8;
    }
label_A071:;
    /* $A071: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A074:;
    /* $A074: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A077:;
    /* $A077: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A078:;
    /* $A078: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A07B:;
    /* $A07B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A07C:;
    /* $A07C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A082:;
    /* $A082: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A091; }
label_A084:;
    /* $A084: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A085:;
    /* $A085: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A086:;
    /* $A086: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A088:;
    /* $A088: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A08A:;
    /* $A08A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A08B:;
    /* $A08B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A08C:;
    /* $A08C: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A08E:;
    /* $A08E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A090:;
    /* $A090: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A091:;
    /* $A091: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A093:;
    /* $A093: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A094:;
    /* $A094: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A096:;
    /* $A096: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A09D; }
label_A098:;
    /* $A098: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A09B:;
    /* $A09B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A09D:;
    /* $A09D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A0A0:;
    /* $A0A0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A0A1:;
    /* $A0A1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0A4:;
    /* $A0A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0A5:;
    /* $A0A5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0AB:;
    /* $A0AB: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0BA; }
label_A0AD:;
    /* $A0AD: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A0AE:;
    /* $A0AE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0AF:;
    /* $A0AF: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A0B1:;
    /* $A0B1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A0B3:;
    /* $A0B3: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0B4:;
    /* $A0B4: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0B5:;
    /* $A0B5: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A0B7:;
    /* $A0B7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A0B9:;
    /* $A0B9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A0BA:;
    /* $A0BA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A0BC:;
    /* $A0BC: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BF:;
    /* $A0BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0C6; }
label_A0C1:;
    /* $A0C1: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C4:;
    /* $A0C4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A0C6:;
    /* $A0C6: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0CA:;
    /* $A0CA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D3; }
label_A0CE:;
    /* $A0CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D1:;
    /* $A0D1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D5; }
label_A0D3:;
    /* $A0D3: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A0D4:;
    /* $A0D4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0D5:;
    /* $A0D5: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0D7:;
    /* $A0D7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D9:;
    /* $A0D9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A0DB:;
    /* $A0DB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0E0; }
label_A0DD:;
    /* $A0DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8221, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E0:;
    /* $A0E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A0E5:;
    /* $A0E5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0EF; }
label_A0E7:;
    /* $A0E7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0E9:;
    /* $A0E9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0EB:;
    /* $A0EB: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A0ED:;
    /* $A0ED: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A0D3;
    }
label_A0EF:;
    /* $A0EF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85EB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F2:;
    /* $A0F2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A0F5:;
    /* $A0F5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F8:;
    /* $A0F8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0FB:;
    /* $A0FB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A100; }
label_A0FD:;
    /* $A0FD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A100:;
    /* $A100: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_A071_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A071_b28");
#endif
    func_A071_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A082_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A082_b28");
#endif
    func_A071_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A086_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A086_b28");
#endif
    func_A071_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0D3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0D3_b28");
#endif
    func_A071_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0C8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C8_b28");
#endif
    func_A071_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2C0_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A309;
        case 2: goto label_A324;
        case 3: goto label_A323;
        case 4: goto label_A2E0;
        case 5: goto label_A320;
        case 6: goto label_A319;
        case 7: goto label_A303;
    }
label_A2C0:;
    /* $A2C0: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05E9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A2C3:;
    /* $A2C3: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A2C7; }
label_A2C5:;
    /* $A2C5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A2C6:;
    /* $A2C6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2C7:;
    /* $A2C7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A2C9:;
    /* $A2C9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2CB:;
    /* $A2CB: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_A339; }
label_A2CD:;
    /* $A2CD: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A2D2:;
    /* $A2D2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2D4:;
    /* $A2D4: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D7:;
    /* $A2D7: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2DA:;
    /* $A2DA: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2DD:;
    /* $A2DD: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2E0:;
    /* $A2E0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A2E3:;
    /* $A2E3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_A2E5:;
    /* $A2E5: 8D */ maybe_trigger_vblank(4); nes_write(0x05E9, g_cpu.A);
label_A2E8:;
    /* $A2E8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A2ED:;
    /* $A2ED: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30C; }
label_A2EF:;
    /* $A2EF: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2F2:;
    /* $A2F2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2F4:;
    /* $A2F4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30C; }
label_A2F6:;
    /* $A2F6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A2F9:;
    /* $A2F9: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A2FB:;
    /* $A2FB: 8D */ maybe_trigger_vblank(4); nes_write(0x05E9, g_cpu.A);
label_A2FE:;
    /* $A2FE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A300:;
    /* $A300: 8D */ maybe_trigger_vblank(4); nes_write(0x05E7, g_cpu.A);
label_A303:;
    /* $A303: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A306:;
    /* $A306: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x832C, 28); return;
label_A30C:;
    /* $A30C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A30E:;
    /* $A30E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A315; }
label_A310:;
    /* $A310: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A313:;
    /* $A313: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A319; }
label_A315:;
    /* $A315: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_A317:;
    /* $A317: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A319:;
    /* $A319: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A31A:;
    /* $A31A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A31D:;
    /* $A31D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A31E:;
    /* $A31E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A332; }
label_A320:;
    /* $A320: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A321:;
    /* $A321: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A332; }
label_A323:;
    /* $A323: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A324:;
    /* $A324: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05E7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A327:;
    /* $A327: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xE3CB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A32A:;
    /* $A32A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A32B:;
    /* $A32B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A32C:;
    /* $A32C: 8D */ maybe_trigger_vblank(4); nes_write(0x05E2, g_cpu.A);
label_A32F:;
    /* $A32F: 8C */ maybe_trigger_vblank(4); nes_write(0x05E8, g_cpu.Y);
label_A332:;
    /* $A332: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A334:;
    /* $A334: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A339:;
    /* $A339: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8580, 28); return;
}

void func_A2C0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2C0_b28");
#endif
    func_A2C0_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A309_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A309_b28");
#endif
    func_A2C0_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A324_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A324_b28");
#endif
    func_A2C0_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A323_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A323_b28");
#endif
    func_A2C0_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2E0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2E0_b28");
#endif
    func_A2C0_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A320_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A320_b28");
#endif
    func_A2C0_b28_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A319_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A319_b28");
#endif
    func_A2C0_b28_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A303_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A303_b28");
#endif
    func_A2C0_b28_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A37C_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A385;
    }
label_A37C:;
    /* $A37C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x037E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA37C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A37F:;
    /* $A37F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0381); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA37F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A382:;
    /* $A382: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A385:;
    /* $A385: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A388:;
    /* $A388: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A38D; }
label_A38A:;
    /* $A38A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A38D:;
    /* $A38D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x857C, 28); return;
}

void func_A37C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A37C_b28");
#endif
    func_A37C_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A385_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A385_b28");
#endif
    func_A37C_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CDB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CDB_b28");
#endif
label_8CDB:;
    /* $8CDB: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9C5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 8D */ maybe_trigger_vblank(4); nes_write(0x056D, g_cpu.A);
label_8CE1:;
    /* $8CE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8CE6:;
    /* $8CE6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A1E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8CEB:;
    /* $8CEB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CEF:;
    /* $8CEF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ maybe_trigger_vblank(5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ maybe_trigger_vblank(5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ maybe_trigger_vblank(5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ maybe_trigger_vblank(5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D1E; }
label_8D1C:;
    /* $8D1C: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ maybe_trigger_vblank(5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

