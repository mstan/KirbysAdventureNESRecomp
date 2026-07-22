/* kirbys-adventure_full_bank31_part18.c — PRG bank 31 function bodies (sub-part 18).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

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

