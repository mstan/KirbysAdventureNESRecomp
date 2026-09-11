/* kirbys-adventure_full_bank20_part03.c — PRG bank 20 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_85D4_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85D4_b20");
#endif
label_85D4:;
    /* $85D4: A6 */ nes_instruction_boundary(0x85D4, 3); g_cpu.X = nes_read(0xBE); FLAG_NZ(g_cpu.X);
label_85D6:;
    /* $85D6: A1 */ nes_instruction_boundary(0x85D6, 6); g_cpu.A = nes_read(nes_read16zp((0xA6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85D8:;
    /* $85D8: 20 */ nes_instruction_boundary(0x85D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85DB:;
    /* $85DB: A6 */ nes_instruction_boundary(0x85DB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85DD:;
    /* $85DD: 68 */ nes_instruction_boundary(0x85DD, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_85DE:;
    /* $85DE: 9D */ nes_instruction_boundary(0x85DE, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85E1:;
    /* $85E1: 68 */ nes_instruction_boundary(0x85E1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_85E2:;
    /* $85E2: 9D */ nes_instruction_boundary(0x85E2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85E5:;
    /* $85E5: BD */ nes_instruction_boundary(0x85E5, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85E8:;
    /* $85E8: D0 */ nes_instruction_boundary(0x85E8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_864D; }
label_85EA:;
    /* $85EA: 18 */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = 0;
label_85EB:;
    /* $85EB: 60 */ nes_instruction_boundary(0x85EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85EC:;
    /* $85EC: BD */ nes_instruction_boundary(0x85EC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85EF:;
    /* $85EF: 29 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_85F1:;
    /* $85F1: 9D */ nes_instruction_boundary(0x85F1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F4:;
    /* $85F4: BD */ nes_instruction_boundary(0x85F4, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85F7:;
    /* $85F7: D0 */ nes_instruction_boundary(0x85F7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_8617; }
label_85F9:;
    /* $85F9: A4 */ nes_instruction_boundary(0x85F9, 3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_85FB:;
    /* $85FB: B9 */ nes_instruction_boundary(0x85FB, 4); g_cpu.A = nes_read((0xA69B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: BE */ nes_instruction_boundary(0x85FE, 4); g_cpu.X = nes_read((0xA69F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8601:;
    /* $8601: 20 */ nes_instruction_boundary(0x8601, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0603); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8601, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8604:;
    /* $8604: 90 */ nes_instruction_boundary(0x8604, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8649; }
label_8606:;
    /* $8606: A9 */ nes_instruction_boundary(0x8606, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_8608:;
    /* $8608: 20 */ nes_instruction_boundary(0x8608, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8608, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860B:;
    /* $860B: A6 */ nes_instruction_boundary(0x860B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860D:;
    /* $860D: BD */ nes_instruction_boundary(0x860D, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8610:;
    /* $8610: F0 */ nes_instruction_boundary(0x8610, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_864B; }
label_8612:;
    /* $8612: 30 */ nes_instruction_boundary(0x8612, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_864D; }
label_8614:;
    /* $8614: 20 */ nes_instruction_boundary(0x8614, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0616); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8614, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8617:;
    /* $8617: BC */ nes_instruction_boundary(0x8617, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_861A:;
    /* $861A: 20 */ nes_instruction_boundary(0x861A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x061C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DDC, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x861A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_861D:;
    /* $861D: A6 */ nes_instruction_boundary(0x861D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861F:;
    /* $861F: B9 */ nes_instruction_boundary(0x861F, 4); g_cpu.A = nes_read((0xA657 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8622:;
    /* $8622: 85 */ nes_instruction_boundary(0x8622, 3); nes_write(0x00, g_cpu.A);
label_8624:;
    /* $8624: A0 */ nes_instruction_boundary(0x8624, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8626:;
    /* $8626: BD */ nes_instruction_boundary(0x8626, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 10 */ nes_instruction_boundary(0x8629, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_862C; }
label_862B:;
    /* $862B: C8 */ nes_instruction_boundary(0x862B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_862C:;
    /* $862C: B9 */ nes_instruction_boundary(0x862C, 4); g_cpu.A = nes_read((0xA65D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 18 */ nes_instruction_boundary(0x862F, 2); g_cpu.C = 0;
label_8630:;
    /* $8630: 65 */ nes_instruction_boundary(0x8630, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8632:;
    /* $8632: BC */ nes_instruction_boundary(0x8632, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 10 */ nes_instruction_boundary(0x8635, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8639; }
label_8637:;
    /* $8637: 49 */ nes_instruction_boundary(0x8637, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 9D */ nes_instruction_boundary(0x8639, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863C:;
    /* $863C: DE */ nes_instruction_boundary(0x863C, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863F:;
    /* $863F: D0 */ nes_instruction_boundary(0x863F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_864B; }
label_8641:;
    /* $8641: 20 */ nes_instruction_boundary(0x8641, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8644:;
    /* $8644: A9 */ nes_instruction_boundary(0x8644, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8646:;
    /* $8646: 8D */ nes_instruction_boundary(0x8646, 4); nes_write(0x078B, g_cpu.A);
label_8649:;
    /* $8649: 18 */ nes_instruction_boundary(0x8649, 2); g_cpu.C = 0;
label_864A:;
    /* $864A: 60 */ nes_instruction_boundary(0x864A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_864B:;
    /* $864B: 38 */ nes_instruction_boundary(0x864B, 2); g_cpu.C = 1;
label_864C:;
    /* $864C: 60 */ nes_instruction_boundary(0x864C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_864D:;
    /* $864D: A9 */ nes_instruction_boundary(0x864D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_864F:;
    /* $864F: 9D */ nes_instruction_boundary(0x864F, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8652:;
    /* $8652: 20 */ nes_instruction_boundary(0x8652, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0654); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2B6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8652, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8655:;
    /* $8655: 18 */ nes_instruction_boundary(0x8655, 2); g_cpu.C = 0;
label_8656:;
    /* $8656: 60 */ nes_instruction_boundary(0x8656, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD16_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD16_b20");
#endif
label_BD16:;
    /* $BD16: BE */ nes_instruction_boundary(0xBD16, 4); g_cpu.X = nes_read((0x7499 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BD19:;
    /* $BD19: 60 */ nes_instruction_boundary(0xBD19, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B04A_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B04A_b20");
#endif
label_B04A:;
    /* $B04A: 61 */ nes_instruction_boundary(0xB04A, 6); { uint8_t m=nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B04C:;
    /* $B04C: 79 */ nes_instruction_boundary(0xB04C, 4); { uint8_t m=nes_read((0x9DB0 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B04F:;
    /* $B04F: 94 */ nes_instruction_boundary(0xB04F, 4); nes_write((0x61 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B051:;
    /* $B051: 60 */ nes_instruction_boundary(0xB051, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A96A_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96A_b20");
#endif
label_A96A:;
    /* $A96A: 38 */ nes_instruction_boundary(0xA96A, 2); g_cpu.C = 1;
label_A96B:;
    /* $A96B: D0 */ nes_instruction_boundary(0xA96B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09C0), 20); return; }
label_A96D:;
    /* $A96D: 8C */ nes_instruction_boundary(0xA96D, 4); nes_write(0xD062, g_cpu.Y);
label_A970:;
    /* $A970: E4 */ nes_instruction_boundary(0xA970, 3); { uint8_t m=nes_read(0x8E); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A972:;
    /* $A972: 4E */ nes_instruction_boundary(0xA972, 6); { uint16_t a=0xF1D0; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A975:;
    /* $A975: E2 */ nes_instruction_boundary(0xA975, 2); /* NOP */
label_A977:;
    /* $A977: AD */ nes_instruction_boundary(0xA977, 4); g_cpu.A = nes_read(0x0629); FLAG_NZ(g_cpu.A);
label_A97A:;
    /* $A97A: 14 */ nes_instruction_boundary(0xA97A, 4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A97C:;
    /* $A97C: AA */ nes_instruction_boundary(0xA97C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A97D:;
    /* $A97D: 8C */ nes_instruction_boundary(0xA97D, 4); nes_write(0x0200, g_cpu.Y);
label_A980:;
    /* $A980: D2 */ nes_instruction_boundary(0xA980, 2); /* ILLEGAL $D2 — skip 1 */
label_A981:;
    /* $A981: 53 */ nes_instruction_boundary(0xA981, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A983:;
    /* $A983: 16 */ nes_instruction_boundary(0xA983, 6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A985:;
    /* $A985: 92 */ nes_instruction_boundary(0xA985, 2); /* ILLEGAL $92 — skip 1 */
label_A986:;
    /* $A986: 17 */ nes_instruction_boundary(0xA986, 6); { uint16_t a=(0x85 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A988:;
    /* $A988: A7 */ nes_instruction_boundary(0xA988, 3); g_cpu.A = g_cpu.X = nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_A98A:;
    /* $A98A: 9F */ nes_instruction_boundary(0xA98A, 5); /* ILLEGAL $9F — skip 3 */
label_A98D:;
    /* $A98D: 00 */ nes_instruction_boundary(0xA98D, 7); nes_brk_executed(0xA98D); return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A995:; return;
label_A996:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99F:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A5:; return;
label_A9A6:; return;
label_A9A9:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9AF:; return;
label_A9B0:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C8:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9D0:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D4:; return;
label_A9D6:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E6:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F3:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA03:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA12:; return;
label_AA15:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1E:; return;
label_AA1F:; return;
label_AA22:; return;
label_AA24:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA34:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA51:; return;
label_AA54:; return;
label_AA56:; return;
label_AA59:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA62:; return;
label_AA65:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6F:; return;
label_AA72:; return;
label_AA74:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7E:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA87:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AA9F:; return;
label_AAA2:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB2:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADA:; return;
label_AADB:; return;
label_AADC:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB11:; return;
label_AB14:; return;
label_AB16:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB44:; return;
label_AB46:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB72:; return;
label_AB75:; return;
label_AB78:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7F:; return;
label_AB80:; return;
label_AB81:; return;
label_AB82:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB86:; return;
label_AB89:; return;
label_AB8A:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8E:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDE:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE8:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC15:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC24:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4A:; return;
label_AC4D:; return;
label_AC50:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7F:; return;
label_AC82:; return;
label_AC84:; return;
label_AC86:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE0:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEA:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD13:; return;
label_AD14:; return;
label_AD17:; return;
label_AD19:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD40:; return;
label_AD42:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD51:; return;
label_AD53:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD63:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD83:; return;
label_AD86:; return;
label_AD88:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD94:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9C:; return;
label_AD9E:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAE:; return;
label_ADAF:; return;
label_ADB0:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADBA:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD3:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDD:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE1:; return;
label_ADE2:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADEE:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFC:; return;
label_ADFD:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE04:; return;
label_AE06:; return;
label_AE07:; return;
label_AE08:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE33:; return;
label_AE34:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE3F:; return;
label_AE42:; return;
label_AE45:; return;
label_AE47:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5D:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE70:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE87:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9F:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAD:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDF:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEEA:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF0:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFD:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF03:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF26:; return;
label_AF27:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF32:; return;
label_AF33:; return;
label_AF35:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF43:; return;
label_AF44:; return;
label_AF46:; return;
label_AF49:; return;
label_AF4A:; return;
label_AF4C:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF53:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF61:; return;
label_AF64:; return;
label_AF67:; return;
label_AF6A:; return;
label_AF6D:; return;
label_AF70:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF80:; return;
label_AF83:; return;
label_AF86:; return;
label_AF88:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8F:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9E:; return;
label_AFA0:; return;
label_AFA3:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC2:; return;
label_AFC4:; return;
label_AFC7:; return;
label_AFC9:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD7:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFED:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B005:; return;
label_B007:; return;
label_B00A:; return;
label_B00B:; return;
label_B00C:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B016:; return;
label_B018:; return;
label_B01A:; return;
label_B01C:; return;
label_B01E:; return;
label_B020:; return;
label_B023:; return;
label_B025:; return;
label_B028:; return;
label_B02A:; return;
label_B02C:; return;
label_B02E:; return;
label_B031:; return;
label_B033:; return;
label_B036:; return;
label_B038:; return;
label_B03B:; return;
label_B03D:; return;
label_B03E:; return;
label_B03F:; return;
label_B042:; return;
label_B044:; return;
label_B045:; return;
label_B048:; return;
label_B04B:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05B:; return;
label_B05D:; return;
label_B060:; return;
label_B062:; return;
label_B065:; return;
label_B067:; return;
label_B068:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B075:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B081:; return;
label_B084:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B094:; return;
label_B095:; return;
label_B096:; return;
label_B098:; return;
label_B099:; return;
label_B09B:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A3:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C6:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0D0:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0FA:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B111:; return;
label_B114:; return;
label_B117:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B120:; return;
label_B122:; return;
label_B123:; return;
label_B125:; return;
label_B126:; return;
label_B127:; return;
label_B129:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13B:; return;
label_B13D:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B148:; return;
label_B14A:; return;
label_B14C:; return;
label_B14D:; return;
label_B14F:; return;
label_B151:; return;
label_B153:; return;
label_B155:; return;
label_B157:; return;
label_B159:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B160:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B175:; return;
label_B177:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B186:; return;
label_B189:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B197:; return;
label_B19A:; return;
label_B19D:; return;
label_B1A0:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C6:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1CF:; return;
label_B1D0:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D4:; return;
label_B1D5:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1D9:; return;
label_B1DC:; return;
label_B1DD:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EE:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F4:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B200:; return;
label_B203:; return;
label_B206:; return;
label_B209:; return;
label_B20C:; return;
label_B20F:; return;
label_B211:; return;
label_B213:; return;
label_B215:; return;
label_B216:; return;
label_B217:; return;
label_B219:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B221:; return;
label_B224:; return;
label_B227:; return;
label_B22A:; return;
label_B22D:; return;
label_B230:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B237:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23F:; return;
label_B241:; return;
label_B243:; return;
label_B244:; return;
label_B245:; return;
label_B248:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24E:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25E:; return;
label_B25F:; return;
label_B260:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B267:; return;
label_B269:; return;
label_B26C:; return;
label_B26F:; return;
label_B271:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27D:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B285:; return;
label_B287:; return;
label_B288:; return;
label_B28A:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B295:; return;
label_B296:; return;
label_B297:; return;
label_B299:; return;
label_B29C:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AA:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B4:; return;
label_B2B6:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C0:; return;
label_B2C2:; return;
label_B2C3:; return;
label_B2C6:; return;
label_B2C7:; return;
label_B2C9:; return;
label_B2CB:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F4:; return;
label_B2F6:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B300:; return;
label_B302:; return;
label_B304:; return;
label_B306:; return;
label_B307:; return;
label_B309:; return;
label_B30A:; return;
label_B30C:; return;
label_B30D:; return;
label_B30E:; return;
label_B310:; return;
label_B312:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B31F:; return;
label_B321:; return;
label_B323:; return;
label_B325:; return;
label_B328:; return;
label_B32A:; return;
label_B32D:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B334:; return;
label_B335:; return;
label_B337:; return;
label_B339:; return;
label_B33A:; return;
label_B33C:; return;
label_B33E:; return;
label_B33F:; return;
label_B341:; return;
label_B342:; return;
label_B344:; return;
label_B345:; return;
label_B346:; return;
label_B348:; return;
label_B34A:; return;
label_B34B:; return;
label_B34D:; return;
label_B34E:; return;
label_B350:; return;
label_B351:; return;
label_B353:; return;
label_B356:; return;
label_B359:; return;
label_B35C:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B367:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36D:; return;
label_B36E:; return;
label_B36F:; return;
label_B372:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B378:; return;
label_B37A:; return;
label_B37C:; return;
label_B37E:; return;
label_B380:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38A:; return;
label_B38C:; return;
label_B38D:; return;
label_B38E:; return;
label_B390:; return;
label_B392:; return;
label_B394:; return;
label_B396:; return;
label_B398:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A2:; return;
label_B3A3:; return;
label_B3A5:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AC:; return;
label_B3AE:; return;
label_B3AF:; return;
label_B3B1:; return;
label_B3B4:; return;
label_B3B5:; return;
label_B3B7:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BF:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CD:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F6:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FE:; return;
label_B401:; return;
label_B404:; return;
label_B407:; return;
label_B409:; return;
label_B40A:; return;
label_B40C:; return;
label_B40F:; return;
label_B411:; return;
label_B413:; return;
label_B415:; return;
label_B417:; return;
label_B41A:; return;
label_B41B:; return;
label_B41C:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B425:; return;
label_B427:; return;
label_B429:; return;
label_B42C:; return;
label_B42E:; return;
label_B430:; return;
label_B432:; return;
label_B433:; return;
label_B436:; return;
label_B437:; return;
label_B439:; return;
label_B43A:; return;
label_B43D:; return;
label_B43F:; return;
label_B442:; return;
label_B444:; return;
label_B446:; return;
label_B447:; return;
label_B449:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B453:; return;
label_B455:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B460:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B468:; return;
label_B469:; return;
label_B46B:; return;
label_B46C:; return;
label_B46E:; return;
label_B471:; return;
label_B473:; return;
label_B475:; return;
label_B478:; return;
label_B47B:; return;
label_B47D:; return;
label_B47E:; return;
label_B47F:; return;
label_B481:; return;
label_B482:; return;
label_B484:; return;
label_B485:; return;
label_B487:; return;
label_B48A:; return;
label_B48D:; return;
label_B48F:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B497:; return;
label_B498:; return;
label_B49A:; return;
label_B49C:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A2:; return;
label_B4A3:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4BB:; return;
label_B4BD:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C2:; return;
label_B4C4:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4C9:; return;
label_B4CA:; return;
label_B4CB:; return;
label_B4CC:; return;
label_B4CE:; return;
label_B4D0:; return;
label_B4D2:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DC:; return;
label_B4DE:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E6:; return;
label_B4E7:; return;
label_B4E9:; return;
label_B4EC:; return;
label_B4EF:; return;
label_B4F1:; return;
label_B4F4:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FC:; return;
label_B4FD:; return;
label_B4FE:; return;
label_B501:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50B:; return;
label_B50C:; return;
label_B50D:; return;
label_B50F:; return;
label_B512:; return;
label_B514:; return;
label_B516:; return;
label_B517:; return;
label_B518:; return;
label_B51A:; return;
label_B51C:; return;
label_B51D:; return;
label_B51E:; return;
label_B521:; return;
label_B524:; return;
label_B526:; return;
label_B528:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B534:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B542:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B548:; return;
label_B549:; return;
label_B54C:; return;
label_B54F:; return;
label_B551:; return;
label_B553:; return;
label_B554:; return;
label_B555:; return;
label_B557:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B561:; return;
label_B562:; return;
label_B564:; return;
label_B566:; return;
label_B567:; return;
label_B56A:; return;
label_B56B:; return;
label_B56C:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B571:; return;
label_B574:; return;
label_B575:; return;
label_B577:; return;
label_B578:; return;
label_B579:; return;
label_B57B:; return;
label_B57C:; return;
label_B57F:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58B:; return;
label_B58E:; return;
label_B590:; return;
label_B592:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B599:; return;
label_B59B:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A2:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B1:; return;
label_B5B3:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B8:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BE:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C4:; return;
label_B5C5:; return;
label_B5C8:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D2:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DB:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E0:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EA:; return;
label_B5EC:; return;
label_B5ED:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B600:; return;
label_B614:; return;
label_B617:; return;
label_B619:; return;
label_B61C:; return;
label_B61F:; return;
label_B622:; return;
label_B625:; return;
label_B626:; return;
label_B629:; return;
label_B62B:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B638:; return;
label_B639:; return;
label_B63B:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B645:; return;
label_B648:; return;
label_B64A:; return;
label_B64C:; return;
label_B64E:; return;
label_B650:; return;
label_B652:; return;
label_B655:; return;
label_B657:; return;
label_B65A:; return;
label_B65D:; return;
label_B65F:; return;
label_B662:; return;
label_B664:; return;
label_B666:; return;
label_B668:; return;
label_B66B:; return;
label_B66C:; return;
label_B66F:; return;
label_B671:; return;
label_B673:; return;
label_B675:; return;
label_B677:; return;
label_B679:; return;
label_B67A:; return;
label_B67C:; return;
label_B67E:; return;
label_B680:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B690:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B699:; return;
label_B69B:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A5:; return;
label_B6A6:; return;
label_B6A8:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C6:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6D0:; return;
label_B6D2:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DF:; return;
label_B6E0:; return;
label_B6E3:; return;
label_B6E5:; return;
label_B6E8:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6F0:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F4:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FC:; return;
label_B6FF:; return;
label_B701:; return;
label_B704:; return;
label_B705:; return;
label_B708:; return;
label_B70A:; return;
label_B70C:; return;
label_B70D:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B718:; return;
label_B71B:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72C:; return;
label_B72E:; return;
label_B731:; return;
label_B734:; return;
label_B737:; return;
label_B73A:; return;
label_B73B:; return;
label_B73D:; return;
label_B740:; return;
label_B742:; return;
label_B744:; return;
label_B747:; return;
label_B749:; return;
label_B74C:; return;
label_B74F:; return;
label_B750:; return;
label_B753:; return;
label_B755:; return;
label_B757:; return;
label_B759:; return;
label_B75A:; return;
label_B75B:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B769:; return;
label_B76B:; return;
label_B76E:; return;
label_B76F:; return;
label_B772:; return;
label_B774:; return;
label_B775:; return;
label_B777:; return;
label_B77A:; return;
label_B77D:; return;
label_B780:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B791:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A2:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7A8:; return;
label_B7AB:; return;
label_B7AC:; return;
label_B7AF:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7BB:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C5:; return;
label_B7C8:; return;
label_B7C9:; return;
label_B7CC:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D3:; return;
label_B7D5:; return;
label_B7D8:; return;
label_B7D9:; return;
label_B7DB:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E4:; return;
label_B7E6:; return;
label_B7E8:; return;
label_B7EA:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F0:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F4:; return;
label_B7F5:; return;
label_B7F7:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B7FE:; return;
label_B7FF:; return;
label_B801:; return;
label_B802:; return;
label_B804:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80D:; return;
label_B80E:; return;
label_B810:; return;
label_B812:; return;
label_B815:; return;
label_B816:; return;
label_B818:; return;
label_B81A:; return;
label_B81B:; return;
label_B81E:; return;
label_B820:; return;
label_B822:; return;
label_B824:; return;
label_B826:; return;
label_B829:; return;
label_B82A:; return;
label_B82C:; return;
label_B82F:; return;
label_B830:; return;
label_B832:; return;
label_B835:; return;
label_B838:; return;
label_B839:; return;
label_B83C:; return;
label_B83E:; return;
label_B841:; return;
label_B842:; return;
label_B844:; return;
label_B846:; return;
label_B847:; return;
label_B849:; return;
label_B84B:; return;
label_B84D:; return;
label_B84E:; return;
label_B84F:; return;
label_B852:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B858:; return;
label_B85B:; return;
label_B85C:; return;
label_B85F:; return;
label_B860:; return;
label_B863:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86C:; return;
label_B86D:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B877:; return;
label_B879:; return;
label_B87A:; return;
label_B87B:; return;
label_B87D:; return;
label_B87E:; return;
label_B880:; return;
label_B883:; return;
label_B885:; return;
label_B886:; return;
label_B887:; return;
label_B88A:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B88F:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B897:; return;
label_B898:; return;
label_B899:; return;
label_B89B:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A3:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8A9:; return;
label_B8AB:; return;
label_B8AE:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BD:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8C9:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8CF:; return;
label_B8D1:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DB:; return;
label_B8DD:; return;
label_B8DE:; return;
label_B8E0:; return;
label_B8E3:; return;
label_B8E5:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EB:; return;
label_B8ED:; return;
label_B8EF:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FD:; return;
label_B8FF:; return;
label_B901:; return;
label_B903:; return;
label_B904:; return;
label_B907:; return;
label_B909:; return;
label_B90A:; return;
label_B90C:; return;
label_B90E:; return;
label_B90F:; return;
label_B911:; return;
label_B913:; return;
label_B915:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91F:; return;
label_B922:; return;
label_B923:; return;
label_B926:; return;
label_B927:; return;
label_B92A:; return;
label_B92B:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B934:; return;
label_B935:; return;
label_B938:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B940:; return;
label_B943:; return;
label_B945:; return;
label_B946:; return;
label_B948:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B952:; return;
label_B955:; return;
label_B957:; return;
label_B95A:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B962:; return;
label_B964:; return;
label_B965:; return;
label_B968:; return;
label_B969:; return;
label_B96B:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B976:; return;
label_B978:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B996:; return;
label_B999:; return;
label_B99C:; return;
label_B99E:; return;
label_B9A1:; return;
label_B9A3:; return;
label_B9A6:; return;
label_B9A9:; return;
label_B9AA:; return;
label_B9AB:; return;
label_B9AE:; return;
label_B9B1:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C1:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C7:; return;
label_B9CA:; return;
label_B9CC:; return;
}

void func_8627_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8627_b20");
#endif
label_8627:;
    /* $8627: 36 */ nes_instruction_boundary(0x8627, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8629:;
    /* $8629: 10 */ nes_instruction_boundary(0x8629, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_862C; }
label_862B:;
    /* $862B: C8 */ nes_instruction_boundary(0x862B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_862C:;
    /* $862C: B9 */ nes_instruction_boundary(0x862C, 4); g_cpu.A = nes_read((0xA65D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 18 */ nes_instruction_boundary(0x862F, 2); g_cpu.C = 0;
label_8630:;
    /* $8630: 65 */ nes_instruction_boundary(0x8630, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8632:;
    /* $8632: BC */ nes_instruction_boundary(0x8632, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 10 */ nes_instruction_boundary(0x8635, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8639; }
label_8637:;
    /* $8637: 49 */ nes_instruction_boundary(0x8637, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 9D */ nes_instruction_boundary(0x8639, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863C:;
    /* $863C: DE */ nes_instruction_boundary(0x863C, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863F:;
    /* $863F: D0 */ nes_instruction_boundary(0x863F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_864B; }
label_8641:;
    /* $8641: 20 */ nes_instruction_boundary(0x8641, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8644:;
    /* $8644: A9 */ nes_instruction_boundary(0x8644, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8646:;
    /* $8646: 8D */ nes_instruction_boundary(0x8646, 4); nes_write(0x078B, g_cpu.A);
label_8649:;
    /* $8649: 18 */ nes_instruction_boundary(0x8649, 2); g_cpu.C = 0;
label_864A:;
    /* $864A: 60 */ nes_instruction_boundary(0x864A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_864B:;
    /* $864B: 38 */ nes_instruction_boundary(0x864B, 2); g_cpu.C = 1;
label_864C:;
    /* $864C: 60 */ nes_instruction_boundary(0x864C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A528_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A528_b20");
#endif
label_A528:;
    /* $A528: A0 */ nes_instruction_boundary(0xA528, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A52A:;
    /* $A52A: 84 */ nes_instruction_boundary(0xA52A, 3); nes_write(0x00, g_cpu.Y);
label_A52C:;
    /* $A52C: 88 */ nes_instruction_boundary(0xA52C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A52D:;
    /* $A52D: 84 */ nes_instruction_boundary(0xA52D, 3); nes_write(0x01, g_cpu.Y);
label_A52F:;
    /* $A52F: 20 */ nes_instruction_boundary(0xA52F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0531); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E247(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA52F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: A9 */ nes_instruction_boundary(0xA534, 2); g_cpu.A = 0x29; FLAG_NZ(g_cpu.A);
label_A536:;
    /* $A536: 8D */ nes_instruction_boundary(0xA536, 4); nes_write(0x6031, g_cpu.A);
label_A539:;
    /* $A539: A9 */ nes_instruction_boundary(0xA539, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A53B:;
    /* $A53B: A0 */ nes_instruction_boundary(0xA53B, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A53D:;
    /* $A53D: 4C */ nes_instruction_boundary(0xA53D, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A5C3_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5C3_b20");
#endif
label_A5C3:;
    /* $A5C3: BD */ nes_instruction_boundary(0xA5C3, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C6:;
    /* $A5C6: BC */ nes_instruction_boundary(0xA5C6, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A5C9:;
    /* $A5C9: 10 */ nes_instruction_boundary(0xA5C9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A5CD; }
label_A5CB:;
    /* $A5CB: 09 */ nes_instruction_boundary(0xA5CB, 2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_A5CD:;
    /* $A5CD: A8 */ nes_instruction_boundary(0xA5CD, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5CE:;
    /* $A5CE: B9 */ nes_instruction_boundary(0xA5CE, 4); g_cpu.A = nes_read((0xA618 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5D1:;
    /* $A5D1: 30 */ nes_instruction_boundary(0xA5D1, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A5D7; }
label_A5D3:;
    /* $A5D3: A0 */ nes_instruction_boundary(0xA5D3, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A5D5:;
    /* $A5D5: F0 */ nes_instruction_boundary(0xA5D5, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A5D9; }
label_A5D7:;
    /* $A5D7: A0 */ nes_instruction_boundary(0xA5D7, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_A5D9:;
    /* $A5D9: 18 */ nes_instruction_boundary(0xA5D9, 2); g_cpu.C = 0;
label_A5DA:;
    /* $A5DA: 75 */ nes_instruction_boundary(0xA5DA, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5DC:;
    /* $A5DC: 85 */ nes_instruction_boundary(0xA5DC, 3); nes_write(0x00, g_cpu.A);
label_A5DE:;
    /* $A5DE: 98 */ nes_instruction_boundary(0xA5DE, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A5DF:;
    /* $A5DF: 75 */ nes_instruction_boundary(0xA5DF, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E1:;
    /* $A5E1: 85 */ nes_instruction_boundary(0xA5E1, 3); nes_write(0x01, g_cpu.A);
label_A5E3:;
    /* $A5E3: A5 */ nes_instruction_boundary(0xA5E3, 3); g_cpu.A = nes_read(0x83); FLAG_NZ(g_cpu.A);
label_A5E5:;
    /* $A5E5: 38 */ nes_instruction_boundary(0xA5E5, 2); g_cpu.C = 1;
label_A5E6:;
    /* $A5E6: E5 */ nes_instruction_boundary(0xA5E6, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E8:;
    /* $A5E8: A8 */ nes_instruction_boundary(0xA5E8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5E9:;
    /* $A5E9: A5 */ nes_instruction_boundary(0xA5E9, 3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_A5EB:;
    /* $A5EB: E5 */ nes_instruction_boundary(0xA5EB, 3); { uint8_t m=nes_read(0x01); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5ED:;
    /* $A5ED: B0 */ nes_instruction_boundary(0xA5ED, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A5FF; }
label_A5EF:;
    /* $A5EF: C0 */ nes_instruction_boundary(0xA5EF, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_A5F1:;
    /* $A5F1: B0 */ nes_instruction_boundary(0xA5F1, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A60F; }
label_A5F3:;
    /* $A5F3: A5 */ nes_instruction_boundary(0xA5F3, 3); g_cpu.A = nes_read(0x83); FLAG_NZ(g_cpu.A);
label_A5F5:;
    /* $A5F5: 18 */ nes_instruction_boundary(0xA5F5, 2); g_cpu.C = 0;
label_A5F6:;
    /* $A5F6: 69 */ nes_instruction_boundary(0xA5F6, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A5F8:;
    /* $A5F8: 85 */ nes_instruction_boundary(0xA5F8, 3); nes_write(0x83, g_cpu.A);
label_A5FA:;
    /* $A5FA: 90 */ nes_instruction_boundary(0xA5FA, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A617; }
label_A5FC:;
    /* $A5FC: E6 */ nes_instruction_boundary(0xA5FC, 5); { uint16_t a=0x95; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5FE:;
    /* $A5FE: 60 */ nes_instruction_boundary(0xA5FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5FF:;
    /* $A5FF: C0 */ nes_instruction_boundary(0xA5FF, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A601:;
    /* $A601: 90 */ nes_instruction_boundary(0xA601, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A60F; }
label_A603:;
    /* $A603: A5 */ nes_instruction_boundary(0xA603, 3); g_cpu.A = nes_read(0x83); FLAG_NZ(g_cpu.A);
label_A605:;
    /* $A605: 38 */ nes_instruction_boundary(0xA605, 2); g_cpu.C = 1;
label_A606:;
    /* $A606: E9 */ nes_instruction_boundary(0xA606, 2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A608:;
    /* $A608: 85 */ nes_instruction_boundary(0xA608, 3); nes_write(0x83, g_cpu.A);
label_A60A:;
    /* $A60A: B0 */ nes_instruction_boundary(0xA60A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A617; }
label_A60C:;
    /* $A60C: C6 */ nes_instruction_boundary(0xA60C, 5); { uint16_t a=0x95; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A60E:;
    /* $A60E: 60 */ nes_instruction_boundary(0xA60E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A60F:;
    /* $A60F: A5 */ nes_instruction_boundary(0xA60F, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A611:;
    /* $A611: 85 */ nes_instruction_boundary(0xA611, 3); nes_write(0x83, g_cpu.A);
label_A613:;
    /* $A613: A5 */ nes_instruction_boundary(0xA613, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A615:;
    /* $A615: 85 */ nes_instruction_boundary(0xA615, 3); nes_write(0x95, g_cpu.A);
label_A617:;
    /* $A617: 60 */ nes_instruction_boundary(0xA617, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A5E6_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5E6_b20");
#endif
label_A5E6:;
    /* $A5E6: E5 */ nes_instruction_boundary(0xA5E6, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E8:;
    /* $A5E8: A8 */ nes_instruction_boundary(0xA5E8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5E9:;
    /* $A5E9: A5 */ nes_instruction_boundary(0xA5E9, 3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_A5EB:;
    /* $A5EB: E5 */ nes_instruction_boundary(0xA5EB, 3); { uint8_t m=nes_read(0x01); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5ED:;
    /* $A5ED: B0 */ nes_instruction_boundary(0xA5ED, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A5FF; }
label_A5EF:;
    /* $A5EF: C0 */ nes_instruction_boundary(0xA5EF, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_A5F1:;
    /* $A5F1: B0 */ nes_instruction_boundary(0xA5F1, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A60F; }
label_A5F3:;
    /* $A5F3: A5 */ nes_instruction_boundary(0xA5F3, 3); g_cpu.A = nes_read(0x83); FLAG_NZ(g_cpu.A);
label_A5F5:;
    /* $A5F5: 18 */ nes_instruction_boundary(0xA5F5, 2); g_cpu.C = 0;
label_A5F6:;
    /* $A5F6: 69 */ nes_instruction_boundary(0xA5F6, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A5F8:;
    /* $A5F8: 85 */ nes_instruction_boundary(0xA5F8, 3); nes_write(0x83, g_cpu.A);
label_A5FA:;
    /* $A5FA: 90 */ nes_instruction_boundary(0xA5FA, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A617; }
label_A5FC:;
    /* $A5FC: E6 */ nes_instruction_boundary(0xA5FC, 5); { uint16_t a=0x95; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5FE:;
    /* $A5FE: 60 */ nes_instruction_boundary(0xA5FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5FF:;
    /* $A5FF: C0 */ nes_instruction_boundary(0xA5FF, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A601:;
    /* $A601: 90 */ nes_instruction_boundary(0xA601, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A60F; }
label_A603:;
    /* $A603: A5 */ nes_instruction_boundary(0xA603, 3); g_cpu.A = nes_read(0x83); FLAG_NZ(g_cpu.A);
label_A605:;
    /* $A605: 38 */ nes_instruction_boundary(0xA605, 2); g_cpu.C = 1;
label_A606:;
    /* $A606: E9 */ nes_instruction_boundary(0xA606, 2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A608:;
    /* $A608: 85 */ nes_instruction_boundary(0xA608, 3); nes_write(0x83, g_cpu.A);
label_A60A:;
    /* $A60A: B0 */ nes_instruction_boundary(0xA60A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A617; }
label_A60C:;
    /* $A60C: C6 */ nes_instruction_boundary(0xA60C, 5); { uint16_t a=0x95; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A60E:;
    /* $A60E: 60 */ nes_instruction_boundary(0xA60E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A60F:;
    /* $A60F: A5 */ nes_instruction_boundary(0xA60F, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A611:;
    /* $A611: 85 */ nes_instruction_boundary(0xA611, 3); nes_write(0x83, g_cpu.A);
label_A613:;
    /* $A613: A5 */ nes_instruction_boundary(0xA613, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A615:;
    /* $A615: 85 */ nes_instruction_boundary(0xA615, 3); nes_write(0x95, g_cpu.A);
label_A617:;
    /* $A617: 60 */ nes_instruction_boundary(0xA617, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_853C_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_853C_b20");
#endif
label_853C:;
    /* $853C: 60 */ nes_instruction_boundary(0x853C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E0_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E0_b20");
#endif
label_85E0:;
    /* $85E0: 61 */ nes_instruction_boundary(0x85E0, 6); { uint8_t m=nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85E2:;
    /* $85E2: 9D */ nes_instruction_boundary(0x85E2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85E5:;
    /* $85E5: BD */ nes_instruction_boundary(0x85E5, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85E8:;
    /* $85E8: D0 */ nes_instruction_boundary(0x85E8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_864D; }
label_85EA:;
    /* $85EA: 18 */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = 0;
label_85EB:;
    /* $85EB: 60 */ nes_instruction_boundary(0x85EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85EC:;
    /* $85EC: BD */ nes_instruction_boundary(0x85EC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85EF:;
    /* $85EF: 29 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_85F1:;
    /* $85F1: 9D */ nes_instruction_boundary(0x85F1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F4:;
    /* $85F4: BD */ nes_instruction_boundary(0x85F4, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85F7:;
    /* $85F7: D0 */ nes_instruction_boundary(0x85F7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_8617; }
label_85F9:;
    /* $85F9: A4 */ nes_instruction_boundary(0x85F9, 3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_85FB:;
    /* $85FB: B9 */ nes_instruction_boundary(0x85FB, 4); g_cpu.A = nes_read((0xA69B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: BE */ nes_instruction_boundary(0x85FE, 4); g_cpu.X = nes_read((0xA69F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8601:;
    /* $8601: 20 */ nes_instruction_boundary(0x8601, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0603); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8601, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8604:;
    /* $8604: 90 */ nes_instruction_boundary(0x8604, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8649; }
label_8606:;
    /* $8606: A9 */ nes_instruction_boundary(0x8606, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_8608:;
    /* $8608: 20 */ nes_instruction_boundary(0x8608, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8608, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860B:;
    /* $860B: A6 */ nes_instruction_boundary(0x860B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860D:;
    /* $860D: BD */ nes_instruction_boundary(0x860D, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8610:;
    /* $8610: F0 */ nes_instruction_boundary(0x8610, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_864B; }
label_8612:;
    /* $8612: 30 */ nes_instruction_boundary(0x8612, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_864D; }
label_8614:;
    /* $8614: 20 */ nes_instruction_boundary(0x8614, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0616); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8614, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8617:;
    /* $8617: BC */ nes_instruction_boundary(0x8617, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_861A:;
    /* $861A: 20 */ nes_instruction_boundary(0x861A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x061C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DDC, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x861A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_861D:;
    /* $861D: A6 */ nes_instruction_boundary(0x861D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861F:;
    /* $861F: B9 */ nes_instruction_boundary(0x861F, 4); g_cpu.A = nes_read((0xA657 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8622:;
    /* $8622: 85 */ nes_instruction_boundary(0x8622, 3); nes_write(0x00, g_cpu.A);
label_8624:;
    /* $8624: A0 */ nes_instruction_boundary(0x8624, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8626:;
    /* $8626: BD */ nes_instruction_boundary(0x8626, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 10 */ nes_instruction_boundary(0x8629, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_862C; }
label_862B:;
    /* $862B: C8 */ nes_instruction_boundary(0x862B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_862C:;
    /* $862C: B9 */ nes_instruction_boundary(0x862C, 4); g_cpu.A = nes_read((0xA65D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 18 */ nes_instruction_boundary(0x862F, 2); g_cpu.C = 0;
label_8630:;
    /* $8630: 65 */ nes_instruction_boundary(0x8630, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8632:;
    /* $8632: BC */ nes_instruction_boundary(0x8632, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 10 */ nes_instruction_boundary(0x8635, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8639; }
label_8637:;
    /* $8637: 49 */ nes_instruction_boundary(0x8637, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 9D */ nes_instruction_boundary(0x8639, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863C:;
    /* $863C: DE */ nes_instruction_boundary(0x863C, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863F:;
    /* $863F: D0 */ nes_instruction_boundary(0x863F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_864B; }
label_8641:;
    /* $8641: 20 */ nes_instruction_boundary(0x8641, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8644:;
    /* $8644: A9 */ nes_instruction_boundary(0x8644, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8646:;
    /* $8646: 8D */ nes_instruction_boundary(0x8646, 4); nes_write(0x078B, g_cpu.A);
label_8649:;
    /* $8649: 18 */ nes_instruction_boundary(0x8649, 2); g_cpu.C = 0;
label_864A:;
    /* $864A: 60 */ nes_instruction_boundary(0x864A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_864B:;
    /* $864B: 38 */ nes_instruction_boundary(0x864B, 2); g_cpu.C = 1;
label_864C:;
    /* $864C: 60 */ nes_instruction_boundary(0x864C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_864D:;
    /* $864D: A9 */ nes_instruction_boundary(0x864D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_864F:;
    /* $864F: 9D */ nes_instruction_boundary(0x864F, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8652:;
    /* $8652: 20 */ nes_instruction_boundary(0x8652, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0654); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2B6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8652, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8655:;
    /* $8655: 18 */ nes_instruction_boundary(0x8655, 2); g_cpu.C = 0;
label_8656:;
    /* $8656: 60 */ nes_instruction_boundary(0x8656, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A512_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A512_b20");
#endif
label_A512:;
    /* $A512: 60 */ nes_instruction_boundary(0xA512, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A54C_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b20");
#endif
label_A54C:;
    /* $A54C: 61 */ nes_instruction_boundary(0xA54C, 6); { uint8_t m=nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A54E:;
    /* $A54E: 29 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A &= 0x8D; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 31 */ nes_instruction_boundary(0xA550, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A552:;
    /* $A552: A9 */ nes_instruction_boundary(0xA552, 2); g_cpu.A = 0x56; FLAG_NZ(g_cpu.A);
label_A554:;
    /* $A554: A0 */ nes_instruction_boundary(0xA554, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A556:;
    /* $A556: 4C */ nes_instruction_boundary(0xA556, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A511_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A511_b20");
#endif
label_A511:;
    /* $A511: 61 */ nes_instruction_boundary(0xA511, 6); { uint8_t m=nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A513:;
    /* $A513: 4C */ nes_instruction_boundary(0xA513, 3); nes_cpu_instruction_boundary(0xB036, 2); call_by_address_tail(0xB036, 20); return;
}

void func_A54B_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54B_b20");
#endif
label_A54B:;
    /* $A54B: 16 */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=(0x61 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54D:;
    /* $A54D: A9 */ nes_instruction_boundary(0xA54D, 2); g_cpu.A = 0x29; FLAG_NZ(g_cpu.A);
label_A54F:;
    /* $A54F: 8D */ nes_instruction_boundary(0xA54F, 4); nes_write(0x6031, g_cpu.A);
label_A552:;
    /* $A552: A9 */ nes_instruction_boundary(0xA552, 2); g_cpu.A = 0x56; FLAG_NZ(g_cpu.A);
label_A554:;
    /* $A554: A0 */ nes_instruction_boundary(0xA554, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A556:;
    /* $A556: 4C */ nes_instruction_boundary(0xA556, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_83BD_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83BD_b20");
#endif
label_83BD:;
    /* $83BD: D0 */ nes_instruction_boundary(0x83BD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0369), 20); return; }
label_83BF:;
    /* $83BF: 8C */ nes_instruction_boundary(0x83BF, 4); nes_write(0xFF00, g_cpu.Y);
label_83C2:;
    /* $83C2: C0 */ nes_instruction_boundary(0x83C2, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_83C4:;
    /* $83C4: FE */ nes_instruction_boundary(0x83C4, 7); { uint16_t a=(0x53D0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83C7:;
    /* $83C7: 8C */ nes_instruction_boundary(0x83C7, 4); nes_write(0x0634, g_cpu.Y);
label_83CA:;
    /* $83CA: 08 */ nes_instruction_boundary(0x83CA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_83CB:;
    /* $83CB: 60 */ nes_instruction_boundary(0x83CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_858F_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_858F_b20");
#endif
label_858F:;
    /* $858F: 01 */ nes_instruction_boundary(0x858F, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8591:;
    /* $8591: A6 */ nes_instruction_boundary(0x8591, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8593:;
    /* $8593: A9 */ nes_instruction_boundary(0x8593, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8595:;
    /* $8595: 9D */ nes_instruction_boundary(0x8595, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8598:;
    /* $8598: 9D */ nes_instruction_boundary(0x8598, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_859B:;
    /* $859B: A9 */ nes_instruction_boundary(0x859B, 2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_859D:;
    /* $859D: 9D */ nes_instruction_boundary(0x859D, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85A0:;
    /* $85A0: A9 */ nes_instruction_boundary(0x85A0, 2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_85A2:;
    /* $85A2: 9D */ nes_instruction_boundary(0x85A2, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85A5:;
    /* $85A5: 60 */ nes_instruction_boundary(0x85A5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD18_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD18_b20");
#endif
label_BD18:;
    /* $BD18: 74 */ nes_instruction_boundary(0xBD18, 4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BD1A:;
    /* $BD1A: B9 */ nes_instruction_boundary(0xBD1A, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD1D:;
    /* $BD1D: 7D */ nes_instruction_boundary(0xBD1D, 4); { uint8_t m=nes_read((0xBEEB + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD20:;
    /* $BD20: 99 */ nes_instruction_boundary(0xBD20, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD23:;
    /* $BD23: 18 */ nes_instruction_boundary(0xBD23, 2); g_cpu.C = 0;
label_BD24:;
    /* $BD24: B9 */ nes_instruction_boundary(0xBD24, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD27:;
    /* $BD27: 7D */ nes_instruction_boundary(0xBD27, 4); { uint8_t m=nes_read((0xBEF8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD2A:;
    /* $BD2A: 99 */ nes_instruction_boundary(0xBD2A, 5); nes_write((0x6098 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD2D:;
    /* $BD2D: B9 */ nes_instruction_boundary(0xBD2D, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: 7D */ nes_instruction_boundary(0xBD30, 4); { uint8_t m=nes_read((0xBF05 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD33:;
    /* $BD33: 99 */ nes_instruction_boundary(0xBD33, 5); nes_write((0x60AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD36:;
    /* $BD36: A6 */ nes_instruction_boundary(0xBD36, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD38:;
    /* $BD38: A9 */ nes_instruction_boundary(0xBD38, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BD3A:;
    /* $BD3A: 9D */ nes_instruction_boundary(0xBD3A, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD3D:;
    /* $BD3D: A9 */ nes_instruction_boundary(0xBD3D, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_BD3F:;
    /* $BD3F: A2 */ nes_instruction_boundary(0xBD3F, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_BD41:;
    /* $BD41: 20 */ nes_instruction_boundary(0xBD41, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D43); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD41, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD44:;
    /* $BD44: 90 */ nes_instruction_boundary(0xBD44, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BD7B; }
label_BD46:;
    /* $BD46: A4 */ nes_instruction_boundary(0xBD46, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD48:;
    /* $BD48: BE */ nes_instruction_boundary(0xBD48, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BD4B:;
    /* $BD4B: B9 */ nes_instruction_boundary(0xBD4B, 4); g_cpu.A = nes_read((0x6248 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD4E:;
    /* $BD4E: 9D */ nes_instruction_boundary(0xBD4E, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD51:;
    /* $BD51: A9 */ nes_instruction_boundary(0xBD51, 2); g_cpu.A = 0x29; FLAG_NZ(g_cpu.A);
label_BD53:;
    /* $BD53: 8D */ nes_instruction_boundary(0xBD53, 4); nes_write(0x6031, g_cpu.A);
label_BD56:;
    /* $BD56: A0 */ nes_instruction_boundary(0xBD56, 2); g_cpu.Y = 0xB5; FLAG_NZ(g_cpu.Y);
label_BD58:;
    /* $BD58: A9 */ nes_instruction_boundary(0xBD58, 2); g_cpu.A = 0x61; FLAG_NZ(g_cpu.A);
label_BD5A:;
    /* $BD5A: 20 */ nes_instruction_boundary(0xBD5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD5D:;
    /* $BD5D: A6 */ nes_instruction_boundary(0xBD5D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD5F:;
    /* $BD5F: A9 */ nes_instruction_boundary(0xBD5F, 2); g_cpu.A = 0x29; FLAG_NZ(g_cpu.A);
label_BD61:;
    /* $BD61: 8D */ nes_instruction_boundary(0xBD61, 4); nes_write(0x6031, g_cpu.A);
label_BD64:;
    /* $BD64: A4 */ nes_instruction_boundary(0xBD64, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD66:;
    /* $BD66: BD */ nes_instruction_boundary(0xBD66, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD69:;
    /* $BD69: C9 */ nes_instruction_boundary(0xBD69, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_BD6B:;
    /* $BD6B: F0 */ nes_instruction_boundary(0xBD6B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD74; }
label_BD6D:;
    /* $BD6D: A0 */ nes_instruction_boundary(0xBD6D, 2); g_cpu.Y = 0xBC; FLAG_NZ(g_cpu.Y);
label_BD6F:;
    /* $BD6F: A9 */ nes_instruction_boundary(0xBD6F, 2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_BD71:;
    /* $BD71: 4C */ nes_instruction_boundary(0xBD71, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD74:;
    /* $BD74: A0 */ nes_instruction_boundary(0xBD74, 2); g_cpu.Y = 0xBC; FLAG_NZ(g_cpu.Y);
label_BD76:;
    /* $BD76: A9 */ nes_instruction_boundary(0xBD76, 2); g_cpu.A = 0xAF; FLAG_NZ(g_cpu.A);
label_BD78:;
    /* $BD78: 4C */ nes_instruction_boundary(0xBD78, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD7B:;
    /* $BD7B: A4 */ nes_instruction_boundary(0xBD7B, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD7D:;
    /* $BD7D: BE */ nes_instruction_boundary(0xBD7D, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BD80:;
    /* $BD80: BC */ nes_instruction_boundary(0xBD80, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD83:;
    /* $BD83: 10 */ nes_instruction_boundary(0xBD83, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD86; }
label_BD85:;
    /* $BD85: 60 */ nes_instruction_boundary(0xBD85, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BD86:;
    /* $BD86: B9 */ nes_instruction_boundary(0xBD86, 4); g_cpu.A = nes_read((0xBF12 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD89:;
    /* $BD89: 10 */ nes_instruction_boundary(0xBD89, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD8C; }
label_BD8B:;
    /* $BD8B: 60 */ nes_instruction_boundary(0xBD8B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BD8C:;
    /* $BD8C: A4 */ nes_instruction_boundary(0xBD8C, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD8E:;
    /* $BD8E: 20 */ nes_instruction_boundary(0xBD8E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD91:;
    /* $BD91: BC */ nes_instruction_boundary(0xBD91, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD94:;
    /* $BD94: B9 */ nes_instruction_boundary(0xBD94, 4); g_cpu.A = nes_read((0xBF12 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD97:;
    /* $BD97: 29 */ nes_instruction_boundary(0xBD97, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_BD99:;
    /* $BD99: AA */ nes_instruction_boundary(0xBD99, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BD9A:;
    /* $BD9A: A4 */ nes_instruction_boundary(0xBD9A, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD9C:;
    /* $BD9C: 18 */ nes_instruction_boundary(0xBD9C, 2); g_cpu.C = 0;
label_BD9D:;
    /* $BD9D: B9 */ nes_instruction_boundary(0xBD9D, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDA0:;
    /* $BDA0: 7D */ nes_instruction_boundary(0xBDA0, 4); { uint8_t m=nes_read((0xBE9E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDA3:;
    /* $BDA3: 99 */ nes_instruction_boundary(0xBDA3, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDA6:;
    /* $BDA6: B9 */ nes_instruction_boundary(0xBDA6, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDA9:;
    /* $BDA9: 7D */ nes_instruction_boundary(0xBDA9, 4); { uint8_t m=nes_read((0xBEAE + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDAC:;
    /* $BDAC: 99 */ nes_instruction_boundary(0xBDAC, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDAF:;
    /* $BDAF: 18 */ nes_instruction_boundary(0xBDAF, 2); g_cpu.C = 0;
label_BDB0:;
    /* $BDB0: B9 */ nes_instruction_boundary(0xBDB0, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDB3:;
    /* $BDB3: 7D */ nes_instruction_boundary(0xBDB3, 4); { uint8_t m=nes_read((0xBEBE + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDB6:;
    /* $BDB6: 99 */ nes_instruction_boundary(0xBDB6, 5); nes_write((0x6098 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDB9:;
    /* $BDB9: B9 */ nes_instruction_boundary(0xBDB9, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDBC:;
    /* $BDBC: 7D */ nes_instruction_boundary(0xBDBC, 4); { uint8_t m=nes_read((0xBECE + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDBF:;
    /* $BDBF: 99 */ nes_instruction_boundary(0xBDBF, 5); nes_write((0x60AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDC2:;
    /* $BDC2: BE */ nes_instruction_boundary(0xBDC2, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BDC5:;
    /* $BDC5: BC */ nes_instruction_boundary(0xBDC5, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BDC8:;
    /* $BDC8: B9 */ nes_instruction_boundary(0xBDC8, 4); g_cpu.A = nes_read((0xBF12 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDCB:;
    /* $BDCB: 4A */ nes_instruction_boundary(0xBDCB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCC:;
    /* $BDCC: 4A */ nes_instruction_boundary(0xBDCC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCD:;
    /* $BDCD: 4A */ nes_instruction_boundary(0xBDCD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCE:;
    /* $BDCE: 4A */ nes_instruction_boundary(0xBDCE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCF:;
    /* $BDCF: 4A */ nes_instruction_boundary(0xBDCF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDD0:;
    /* $BDD0: 48 */ nes_instruction_boundary(0xBDD0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BDD1:;
    /* $BDD1: 20 */ nes_instruction_boundary(0xBDD1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDDF, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDD1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDD4:;
    /* $BDD4: 68 */ nes_instruction_boundary(0xBDD4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BDD5:;
    /* $BDD5: A8 */ nes_instruction_boundary(0xBDD5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BDD6:;
    /* $BDD6: B9 */ nes_instruction_boundary(0xBDD6, 4); g_cpu.A = nes_read((0xBE96 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDD9:;
    /* $BDD9: BE */ nes_instruction_boundary(0xBDD9, 4); g_cpu.X = nes_read((0xBE9A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BDDC:;
    /* $BDDC: 4C */ nes_instruction_boundary(0xBDDC, 3); nes_cpu_instruction_boundary(0xE31D, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; } return;
}

void func_90CC_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CC_b20");
#endif
label_90CC:;
    /* $90CC: AA */ nes_instruction_boundary(0x90CC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90CD:;
    /* $90CD: BD */ nes_instruction_boundary(0x90CD, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90D0:;
    /* $90D0: 18 */ nes_instruction_boundary(0x90D0, 2); g_cpu.C = 0;
label_90D1:;
    /* $90D1: 79 */ nes_instruction_boundary(0x90D1, 4); { uint8_t m=nes_read((0x6074 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90D4:;
    /* $90D4: 85 */ nes_instruction_boundary(0x90D4, 3); nes_write(0x10, g_cpu.A);
label_90D6:;
    /* $90D6: BD */ nes_instruction_boundary(0x90D6, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90D9:;
    /* $90D9: 79 */ nes_instruction_boundary(0x90D9, 4); { uint8_t m=nes_read((0x6086 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90DC:;
    /* $90DC: 85 */ nes_instruction_boundary(0x90DC, 3); nes_write(0x11, g_cpu.A);
label_90DE:;
    /* $90DE: BD */ nes_instruction_boundary(0x90DE, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: 18 */ nes_instruction_boundary(0x90E1, 2); g_cpu.C = 0;
label_90E2:;
    /* $90E2: 79 */ nes_instruction_boundary(0x90E2, 4); { uint8_t m=nes_read((0x6098 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90E5:;
    /* $90E5: 85 */ nes_instruction_boundary(0x90E5, 3); nes_write(0x00, g_cpu.A);
label_90E7:;
    /* $90E7: BD */ nes_instruction_boundary(0x90E7, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90EA:;
    /* $90EA: 79 */ nes_instruction_boundary(0x90EA, 4); { uint8_t m=nes_read((0x60AA + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90ED:;
    /* $90ED: 85 */ nes_instruction_boundary(0x90ED, 3); nes_write(0x01, g_cpu.A);
label_90EF:;
    /* $90EF: A6 */ nes_instruction_boundary(0x90EF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_90F1:;
    /* $90F1: A5 */ nes_instruction_boundary(0x90F1, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_90F3:;
    /* $90F3: 4A */ nes_instruction_boundary(0x90F3, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_90F4:;
    /* $90F4: 95 */ nes_instruction_boundary(0x90F4, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_90F6:;
    /* $90F6: 9D */ nes_instruction_boundary(0x90F6, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90F9:;
    /* $90F9: A5 */ nes_instruction_boundary(0x90F9, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_90FB:;
    /* $90FB: 6A */ nes_instruction_boundary(0x90FB, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_90FC:;
    /* $90FC: 95 */ nes_instruction_boundary(0x90FC, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_90FE:;
    /* $90FE: 9D */ nes_instruction_boundary(0x90FE, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9101:;
    /* $9101: A5 */ nes_instruction_boundary(0x9101, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_9103:;
    /* $9103: 4A */ nes_instruction_boundary(0x9103, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9104:;
    /* $9104: 95 */ nes_instruction_boundary(0x9104, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_9106:;
    /* $9106: 9D */ nes_instruction_boundary(0x9106, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9109:;
    /* $9109: A5 */ nes_instruction_boundary(0x9109, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_910B:;
    /* $910B: 6A */ nes_instruction_boundary(0x910B, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_910C:;
    /* $910C: 95 */ nes_instruction_boundary(0x910C, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_910E:;
    /* $910E: 9D */ nes_instruction_boundary(0x910E, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9111:;
    /* $9111: 60 */ nes_instruction_boundary(0x9111, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91CC_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91CC_b20");
#endif
label_91CC:;
    /* $91CC: B5 */ nes_instruction_boundary(0x91CC, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_91CE:;
    /* $91CE: 38 */ nes_instruction_boundary(0x91CE, 2); g_cpu.C = 1;
label_91CF:;
    /* $91CF: F9 */ nes_instruction_boundary(0x91CF, 4); { uint8_t m=nes_read((0x6074 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91D2:;
    /* $91D2: 85 */ nes_instruction_boundary(0x91D2, 3); nes_write(0x10, g_cpu.A);
label_91D4:;
    /* $91D4: B5 */ nes_instruction_boundary(0x91D4, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_91D6:;
    /* $91D6: F9 */ nes_instruction_boundary(0x91D6, 4); { uint8_t m=nes_read((0x6086 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91D9:;
    /* $91D9: 85 */ nes_instruction_boundary(0x91D9, 3); nes_write(0x11, g_cpu.A);
label_91DB:;
    /* $91DB: 20 */ nes_instruction_boundary(0x91DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91DE:;
    /* $91DE: D0 */ nes_instruction_boundary(0x91DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_921B; }
label_91E0:;
    /* $91E0: A5 */ nes_instruction_boundary(0x91E0, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_91E2:;
    /* $91E2: C9 */ nes_instruction_boundary(0x91E2, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_91E4:;
    /* $91E4: B0 */ nes_instruction_boundary(0x91E4, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_921B; }
label_91E6:;
    /* $91E6: B5 */ nes_instruction_boundary(0x91E6, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_91E8:;
    /* $91E8: 38 */ nes_instruction_boundary(0x91E8, 2); g_cpu.C = 1;
label_91E9:;
    /* $91E9: F9 */ nes_instruction_boundary(0x91E9, 4); { uint8_t m=nes_read((0x6098 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91EC:;
    /* $91EC: 85 */ nes_instruction_boundary(0x91EC, 3); nes_write(0x10, g_cpu.A);
label_91EE:;
    /* $91EE: B5 */ nes_instruction_boundary(0x91EE, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_91F0:;
    /* $91F0: F9 */ nes_instruction_boundary(0x91F0, 4); { uint8_t m=nes_read((0x60AA + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91F3:;
    /* $91F3: 85 */ nes_instruction_boundary(0x91F3, 3); nes_write(0x11, g_cpu.A);
label_91F5:;
    /* $91F5: 20 */ nes_instruction_boundary(0x91F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91F8:;
    /* $91F8: D0 */ nes_instruction_boundary(0x91F8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_921B; }
label_91FA:;
    /* $91FA: A5 */ nes_instruction_boundary(0x91FA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_91FC:;
    /* $91FC: C9 */ nes_instruction_boundary(0x91FC, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_91FE:;
    /* $91FE: B0 */ nes_instruction_boundary(0x91FE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_921B; }
label_9200:;
    /* $9200: A9 */ nes_instruction_boundary(0x9200, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9202:;
    /* $9202: 9D */ nes_instruction_boundary(0x9202, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9205:;
    /* $9205: 9D */ nes_instruction_boundary(0x9205, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9208:;
    /* $9208: 9D */ nes_instruction_boundary(0x9208, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_920B:;
    /* $920B: 9D */ nes_instruction_boundary(0x920B, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_920E:;
    /* $920E: EE */ nes_instruction_boundary(0x920E, 6); { uint16_t a=0x0788; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9211:;
    /* $9211: A9 */ nes_instruction_boundary(0x9211, 2); g_cpu.A = 0x1B; FLAG_NZ(g_cpu.A);
label_9213:;
    /* $9213: 9D */ nes_instruction_boundary(0x9213, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9216:;
    /* $9216: A9 */ nes_instruction_boundary(0x9216, 2); g_cpu.A = 0xB2; FLAG_NZ(g_cpu.A);
label_9218:;
    /* $9218: 9D */ nes_instruction_boundary(0x9218, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_921B:;
    /* $921B: 60 */ nes_instruction_boundary(0x921B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9393_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b20");
#endif
label_9393:;
    /* $9393: A9 */ nes_instruction_boundary(0x9393, 2); g_cpu.A = 0x6C; FLAG_NZ(g_cpu.A);
label_9395:;
    /* $9395: A2 */ nes_instruction_boundary(0x9395, 2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_9397:;
    /* $9397: 20 */ nes_instruction_boundary(0x9397, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1399); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9397, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_939A:;
    /* $939A: 60 */ nes_instruction_boundary(0x939A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8981_b20_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8984;
        case 2: goto label_8996;
    }
label_8981:;
    /* $8981: FE */ nes_instruction_boundary(0x8981, 7); { uint16_t a=(0xFAFC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8984:;
    /* $8984: 20 */ nes_instruction_boundary(0x8984, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0986); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB291, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8984, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8987:;
    /* $8987: 20 */ nes_instruction_boundary(0x8987, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0989); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5A6, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8987, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_898A:;
    /* $898A: B0 */ nes_instruction_boundary(0x898A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_89DF; }
label_898C:;
    /* $898C: 20 */ nes_instruction_boundary(0x898C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAE24, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x898C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_898F:;
    /* $898F: 90 */ nes_instruction_boundary(0x898F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8999; }
label_8991:;
    /* $8991: BD */ nes_instruction_boundary(0x8991, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8994:;
    /* $8994: 49 */ nes_instruction_boundary(0x8994, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_8996:;
    /* $8996: 9D */ nes_instruction_boundary(0x8996, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8999:;
    /* $8999: DE */ nes_instruction_boundary(0x8999, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_899C:;
    /* $899C: 10 */ nes_instruction_boundary(0x899C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_89A3; }
label_899E:;
    /* $899E: A9 */ nes_instruction_boundary(0x899E, 2); g_cpu.A = 0x1B; FLAG_NZ(g_cpu.A);
label_89A0:;
    /* $89A0: 9D */ nes_instruction_boundary(0x89A0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89A3:;
    /* $89A3: BD */ nes_instruction_boundary(0x89A3, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89A6:;
    /* $89A6: A0 */ nes_instruction_boundary(0x89A6, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_89A8:;
    /* $89A8: 88 */ nes_instruction_boundary(0x89A8, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_89A9:;
    /* $89A9: D9 */ nes_instruction_boundary(0x89A9, 4); { uint8_t m=nes_read((0xA9E0 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89AC:;
    /* $89AC: 90 */ nes_instruction_boundary(0x89AC, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x89A8, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89A8;
    }
label_89AE:;
    /* $89AE: A9 */ nes_instruction_boundary(0x89AE, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_89B0:;
    /* $89B0: 9D */ nes_instruction_boundary(0x89B0, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89B3:;
    /* $89B3: B9 */ nes_instruction_boundary(0x89B3, 4); g_cpu.A = nes_read((0xA9F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89B6:;
    /* $89B6: 9D */ nes_instruction_boundary(0x89B6, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89B9:;
    /* $89B9: B9 */ nes_instruction_boundary(0x89B9, 4); g_cpu.A = nes_read((0xA9E6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89BC:;
    /* $89BC: 9D */ nes_instruction_boundary(0x89BC, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89BF:;
    /* $89BF: B9 */ nes_instruction_boundary(0x89BF, 4); g_cpu.A = nes_read((0xA9EC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89C2:;
    /* $89C2: 9D */ nes_instruction_boundary(0x89C2, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89C5:;
    /* $89C5: BC */ nes_instruction_boundary(0x89C5, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_89C8:;
    /* $89C8: 10 */ nes_instruction_boundary(0x89C8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_89DF; }
label_89CA:;
    /* $89CA: 49 */ nes_instruction_boundary(0x89CA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_89CC:;
    /* $89CC: 9D */ nes_instruction_boundary(0x89CC, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89CF:;
    /* $89CF: BD */ nes_instruction_boundary(0x89CF, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89D2:;
    /* $89D2: 49 */ nes_instruction_boundary(0x89D2, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_89D4:;
    /* $89D4: 9D */ nes_instruction_boundary(0x89D4, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89D7:;
    /* $89D7: FE */ nes_instruction_boundary(0x89D7, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89DA:;
    /* $89DA: D0 */ nes_instruction_boundary(0x89DA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_89DF; }
label_89DC:;
    /* $89DC: FE */ nes_instruction_boundary(0x89DC, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89DF:;
    /* $89DF: 60 */ nes_instruction_boundary(0x89DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8981_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8981_b20");
#endif
    func_8981_b20_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8984_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8984_b20");
#endif
    func_8981_b20_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8996_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8996_b20");
#endif
    func_8981_b20_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AAAA_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b20");
#endif
label_AAAA:;
    /* $AAAA: D0 */ nes_instruction_boundary(0xAAAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAB0; }
label_AAAC:;
    /* $AAAC: A0 */ nes_instruction_boundary(0xAAAC, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_AAAE:;
    /* $AAAE: D0 */ nes_instruction_boundary(0xAAAE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AABE; }
label_AAB0:;
    /* $AAB0: A0 */ nes_instruction_boundary(0xAAB0, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AAB2:;
    /* $AAB2: AD */ nes_instruction_boundary(0xAAB2, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_AAB5:;
    /* $AAB5: C9 */ nes_instruction_boundary(0xAAB5, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_AAB7:;
    /* $AAB7: 90 */ nes_instruction_boundary(0xAAB7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AABE; }
label_AAB9:;
    /* $AAB9: C9 */ nes_instruction_boundary(0xAAB9, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_AABB:;
    /* $AABB: B0 */ nes_instruction_boundary(0xAABB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AABE; }
label_AABD:;
    /* $AABD: C8 */ nes_instruction_boundary(0xAABD, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AABE:;
    /* $AABE: A6 */ nes_instruction_boundary(0xAABE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AAC0:;
    /* $AAC0: BD */ nes_instruction_boundary(0xAAC0, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAC3:;
    /* $AAC3: F0 */ nes_instruction_boundary(0xAAC3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAC8; }
label_AAC5:;
    /* $AAC5: C8 */ nes_instruction_boundary(0xAAC5, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AAC6:;
    /* $AAC6: C8 */ nes_instruction_boundary(0xAAC6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AAC7:;
    /* $AAC7: C8 */ nes_instruction_boundary(0xAAC7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AAC8:;
    /* $AAC8: A9 */ nes_instruction_boundary(0xAAC8, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_AACA:;
    /* $AACA: 20 */ nes_instruction_boundary(0xAACA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ACC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAACA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AACD:;
    /* $AACD: A2 */ nes_instruction_boundary(0xAACD, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AACF:;
    /* $AACF: D9 */ nes_instruction_boundary(0xAACF, 4); { uint8_t m=nes_read((0xAADD + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAD2:;
    /* $AAD2: 90 */ nes_instruction_boundary(0xAAD2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AADB; }
label_AAD4:;
    /* $AAD4: D9 */ nes_instruction_boundary(0xAAD4, 4); { uint8_t m=nes_read((0xAAE3 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAD7:;
    /* $AAD7: 90 */ nes_instruction_boundary(0xAAD7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AADA; }
label_AAD9:;
    /* $AAD9: E8 */ nes_instruction_boundary(0xAAD9, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AADA:;
    /* $AADA: E8 */ nes_instruction_boundary(0xAADA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AADB:;
    /* $AADB: 8A */ nes_instruction_boundary(0xAADB, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AADC:;
    /* $AADC: 60 */ nes_instruction_boundary(0xAADC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B54A_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B54A_b20");
#endif
label_B54A:;
    /* $B54A: D0 */ nes_instruction_boundary(0xB54A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B597; }
label_B54C:;
    /* $B54C: DE */ nes_instruction_boundary(0xB54C, 7); { uint16_t a=(0x0646 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B54F:;
    /* $B54F: 10 */ nes_instruction_boundary(0xB54F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1521), 20); return; }
label_B551:;
    /* $B551: 87 */ nes_instruction_boundary(0xB551, 3); nes_write(0x8C, g_cpu.A & g_cpu.X); /* SAX */
label_B553:;
    /* $B553: 60 */ nes_instruction_boundary(0xB553, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B554:;
    /* $B554: 00 */ nes_instruction_boundary(0xB554, 7); nes_brk_executed(0xB554); return;
label_B555:;
    /* $B555: 47 */ nes_instruction_boundary(0xB555, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B557:;
    /* $B557: 87 */ nes_instruction_boundary(0xB557, 3); nes_write(0x8C, g_cpu.A & g_cpu.X); /* SAX */
label_B559:;
    /* $B559: 60 */ nes_instruction_boundary(0xB559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B55A:;
    /* $B55A: 00 */ nes_instruction_boundary(0xB55A, 7); nes_brk_executed(0xB55A); return;
label_B55B:;
    /* $B55B: B8 */ nes_instruction_boundary(0xB55B, 2); g_cpu.V = 0;
label_B55C:;
    /* $B55C: D0 */ nes_instruction_boundary(0xB55C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15A9), 20); return; }
label_B55E:;
    /* $B55E: DE */ nes_instruction_boundary(0xB55E, 7); { uint16_t a=(0x0C46 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B561:;
    /* $B561: 38 */ nes_instruction_boundary(0xB561, 2); g_cpu.C = 1;
label_B562:;
    /* $B562: D0 */ nes_instruction_boundary(0xB562, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1503), 20); return; }
label_B564:;
    /* $B564: 85 */ nes_instruction_boundary(0xB564, 3); nes_write(0x18, g_cpu.A);
label_B566:;
    /* $B566: 00 */ nes_instruction_boundary(0xB566, 7); nes_brk_executed(0xB566); return;
label_B567:;
    /* $B567: 1E */ nes_instruction_boundary(0xB567, 7); { uint16_t a=(0x2509 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B56A:;
    /* $B56A: 00 */ nes_instruction_boundary(0xB56A, 7); nes_brk_executed(0xB56A); return;
label_B56B:;
    /* $B56B: 02 */ nes_instruction_boundary(0xB56B, 2); /* ILLEGAL $02 — skip 1 */
label_B56C:;
    /* $B56C: 0A */ nes_instruction_boundary(0xB56C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B56D:;
    /* $B56D: 7A */ nes_instruction_boundary(0xB56D, 2); /* NOP */
label_B56E:;
    /* $B56E: B5 */ nes_instruction_boundary(0xB56E, 4); g_cpu.A = nes_read((0x26 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B570:;
    /* $B570: 52 */ nes_instruction_boundary(0xB570, 2); /* ILLEGAL $52 — skip 1 */
label_B571:;
    /* $B571: 99 */ nes_instruction_boundary(0xB571, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B574:;
    /* $B574: 00 */ nes_instruction_boundary(0xB574, 7); nes_brk_executed(0xB574); return;
label_B575:;
    /* $B575: 17 */ nes_instruction_boundary(0xB575, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B577:;
    /* $B577: 18 */ nes_instruction_boundary(0xB577, 2); g_cpu.C = 0;
label_B578:;
    /* $B578: C8 */ nes_instruction_boundary(0xB578, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B579:;
    /* $B579: 83 */ nes_instruction_boundary(0xB579, 6); nes_write(nes_read16zp((0x26 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B57B:;
    /* $B57B: 52 */ nes_instruction_boundary(0xB57B, 2); /* ILLEGAL $52 — skip 1 */
label_B57C:;
    /* $B57C: 99 */ nes_instruction_boundary(0xB57C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B57F:;
    /* $B57F: 00 */ nes_instruction_boundary(0xB57F, 7); nes_brk_executed(0xB57F); return;
label_B580:;
    /* $B580: 0C */ nes_instruction_boundary(0xB580, 4); (void)nes_read(0xD000); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B583:;
    /* $B583: 4B */ nes_instruction_boundary(0xB583, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_B585:;
    /* $B585: 34 */ nes_instruction_boundary(0xB585, 4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B587:;
    /* $B587: 60 */ nes_instruction_boundary(0xB587, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B588:;
    /* $B588: 88 */ nes_instruction_boundary(0xB588, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B589:;
    /* $B589: D0 */ nes_instruction_boundary(0xB589, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15DE), 20); return; }
label_B58B:;
    /* $B58B: 8C */ nes_instruction_boundary(0xB58B, 4); nes_write(0x1E2F, g_cpu.Y);
label_B58E:;
    /* $B58E: 03 */ nes_instruction_boundary(0xB58E, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B590:;
    /* $B590: 97 */ nes_instruction_boundary(0xB590, 4); nes_write((0xB5 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B592:;
    /* $B592: 60 */ nes_instruction_boundary(0xB592, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B593:;
    /* $B593: 04 */ nes_instruction_boundary(0xB593, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B595:;
    /* $B595: 03 */ nes_instruction_boundary(0xB595, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B597:;
    /* $B597: 07 */ nes_instruction_boundary(0xB597, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B599:;
    /* $B599: B6 */ nes_instruction_boundary(0xB599, 4); g_cpu.X = nes_read((0xD0 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_B59B:;
    /* $B59B: 6A */ nes_instruction_boundary(0xB59B, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_B59C:;
    /* $B59C: E2 */ nes_instruction_boundary(0xB59C, 2); /* NOP */
label_B59E:;
    /* $B59E: 04 */ nes_instruction_boundary(0xB59E, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B5A0:;
    /* $B5A0: 10 */ nes_instruction_boundary(0xB5A0, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1572), 20); return; }
label_B5A2:;
    /* $B5A2: 6A */ nes_instruction_boundary(0xB5A2, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_B5A3:;
    /* $B5A3: E2 */ nes_instruction_boundary(0xB5A3, 2); /* NOP */
label_B5A5:;
    /* $B5A5: 02 */ nes_instruction_boundary(0xB5A5, 2); /* ILLEGAL $02 — skip 1 */
label_B5A6:;
    /* $B5A6: 06 */ nes_instruction_boundary(0xB5A6, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5A8:;
    /* $B5A8: D0 */ nes_instruction_boundary(0xB5A8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B614; }
label_B5AA:;
    /* $B5AA: E2 */ nes_instruction_boundary(0xB5AA, 2); /* NOP */
label_B5AC:;
    /* $B5AC: 01 */ nes_instruction_boundary(0xB5AC, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5AE:;
    /* $B5AE: 10 */ nes_instruction_boundary(0xB5AE, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB580, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B580;
    }
label_B5B0:;
    /* $B5B0: 6A */ nes_instruction_boundary(0xB5B0, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_B5B1:;
    /* $B5B1: E2 */ nes_instruction_boundary(0xB5B1, 2); /* NOP */
label_B5B3:;
    /* $B5B3: 00 */ nes_instruction_boundary(0xB5B3, 7); nes_brk_executed(0xB5B3); return;
label_B5B4:;
    /* $B5B4: 06 */ nes_instruction_boundary(0xB5B4, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5B6:;
    /* $B5B6: D0 */ nes_instruction_boundary(0xB5B6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B622; }
label_B5B8:;
    /* $B5B8: E2 */ nes_instruction_boundary(0xB5B8, 2); /* NOP */
label_B5BA:;
    /* $B5BA: 00 */ nes_instruction_boundary(0xB5BA, 7); nes_brk_executed(0xB5BA); return;
label_B5BB:;
    /* $B5BB: 06 */ nes_instruction_boundary(0xB5BB, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5BD:;
    /* $B5BD: 38 */ nes_instruction_boundary(0xB5BD, 2); g_cpu.C = 1;
label_B5BE:;
    /* $B5BE: 18 */ nes_instruction_boundary(0xB5BE, 2); g_cpu.C = 0;
label_B5BF:;
    /* $B5BF: F4 */ nes_instruction_boundary(0xB5BF, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B5C1:;
    /* $B5C1: 13 */ nes_instruction_boundary(0xB5C1, 8); { uint16_t a=(nes_read16zp(0x09) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B5C3:;
    /* $B5C3: 00 */ nes_instruction_boundary(0xB5C3, 7); nes_brk_executed(0xB5C3); return;
label_B5C4:;
    /* $B5C4: 02 */ nes_instruction_boundary(0xB5C4, 2); /* ILLEGAL $02 — skip 1 */
label_B5C5:;
    /* $B5C5: 1E */ nes_instruction_boundary(0xB5C5, 7); { uint16_t a=(0x0A09 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5C8:;
    /* $B5C8: CE */ nes_instruction_boundary(0xB5C8, 6); { uint16_t a=0xD0B4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5CB:;
    /* $B5CB: 8F */ nes_instruction_boundary(0xB5CB, 4); nes_write(0x18B7, g_cpu.A & g_cpu.X); /* SAX */
label_B5CE:;
    /* $B5CE: E7 */ nes_instruction_boundary(0xB5CE, 5); { uint16_t a=0xB4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5D0:;
    /* $B5D0: D0 */ nes_instruction_boundary(0xB5D0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B617; }
label_B5D2:;
    /* $B5D2: DE */ nes_instruction_boundary(0xB5D2, 7); { uint16_t a=(0x0717 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5D5:;
    /* $B5D5: 0F */ nes_instruction_boundary(0xB5D5, 6); { uint16_t a=0x01B6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B5D8:;
    /* $B5D8: 20 */ nes_instruction_boundary(0xB5D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2252, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DB:;
    /* $B5DB: 72 */ nes_instruction_boundary(0xB5DB, 2); /* ILLEGAL $72 — skip 1 */
label_B5DC:;
    /* $B5DC: 02 */ nes_instruction_boundary(0xB5DC, 2); /* ILLEGAL $02 — skip 1 */
label_B5DD:;
    /* $B5DD: 01 */ nes_instruction_boundary(0xB5DD, 6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5DF:;
    /* $B5DF: 52 */ nes_instruction_boundary(0xB5DF, 2); /* ILLEGAL $52 — skip 1 */
label_B5E0:;
    /* $B5E0: 05 */ nes_instruction_boundary(0xB5E0, 3); g_cpu.A |= nes_read(0x62); FLAG_NZ(g_cpu.A);
label_B5E2:;
    /* $B5E2: 0C */ nes_instruction_boundary(0xB5E2, 4); (void)nes_read(0x0102); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B5E5:;
    /* $B5E5: 0C */ nes_instruction_boundary(0xB5E5, 4); (void)nes_read(0x1052); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B5E8:;
    /* $B5E8: 92 */ nes_instruction_boundary(0xB5E8, 2); /* ILLEGAL $92 — skip 1 */
label_B5E9:;
    /* $B5E9: 02 */ nes_instruction_boundary(0xB5E9, 2); /* ILLEGAL $02 — skip 1 */
label_B5EA:;
    /* $B5EA: 01 */ nes_instruction_boundary(0xB5EA, 6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5EC:;
    /* $B5EC: 52 */ nes_instruction_boundary(0xB5EC, 2); /* ILLEGAL $52 — skip 1 */
label_B5ED:;
    /* $B5ED: 11 */ nes_instruction_boundary(0xB5ED, 5); g_cpu.A |= nes_read((nes_read16zp(0x72) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5EF:;
    /* $B5EF: 02 */ nes_instruction_boundary(0xB5EF, 2); /* ILLEGAL $02 — skip 1 */
label_B5F0:;
    /* $B5F0: 74 */ nes_instruction_boundary(0xB5F0, 4); (void)nes_read((0x74 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B5F2:;
    /* $B5F2: 74 */ nes_instruction_boundary(0xB5F2, 4); (void)nes_read((0x50 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B5F4:;
    /* $B5F4: FF */ nes_instruction_boundary(0xB5F4, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F7:;
    /* $B5F7: D0 */ nes_instruction_boundary(0xB5F7, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB5A8, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B5A8;
    }
label_B5F9:;
    /* $B5F9: 8F */ nes_instruction_boundary(0xB5F9, 4); nes_write(0x0619, g_cpu.A & g_cpu.X); /* SAX */
label_B5FC:;
    /* $B5FC: 78 */ nes_instruction_boundary(0xB5FC, 2); g_cpu.I = 1;
label_B5FD:;
    /* $B5FD: 01 */ nes_instruction_boundary(0xB5FD, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5FF:;
    /* $B5FF: D8 */ nes_instruction_boundary(0xB5FF, 2); g_cpu.D = 0;
label_B600:;
    /* $B600: 4C */ nes_instruction_boundary(0xB600, 3); nes_cpu_instruction_boundary(0x02C9, 2); call_by_address_tail(0x02C9, -1); return;
label_B614:;
    /* $B614: 2F */ nes_instruction_boundary(0xB614, 6); { uint16_t a=0x0C02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B617:;
    /* $B617: A0 */ nes_instruction_boundary(0xB617, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B619:;
    /* $B619: 8C */ nes_instruction_boundary(0xB619, 4); nes_write(0x0564, g_cpu.Y);
label_B61C:;
    /* $B61C: 8C */ nes_instruction_boundary(0xB61C, 4); nes_write(0x0565, g_cpu.Y);
label_B61F:;
    /* $B61F: 8C */ nes_instruction_boundary(0xB61F, 4); nes_write(0x0563, g_cpu.Y);
label_B622:;
    /* $B622: 8C */ nes_instruction_boundary(0xB622, 4); nes_write(0x055E, g_cpu.Y);
label_B625:;
    /* $B625: C8 */ nes_instruction_boundary(0xB625, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B626:;
    /* $B626: 8C */ nes_instruction_boundary(0xB626, 4); nes_write(0x056A, g_cpu.Y);
label_B629:;
    /* $B629: A9 */ nes_instruction_boundary(0xB629, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_B62B:;
    /* $B62B: 8D */ nes_instruction_boundary(0xB62B, 4); nes_write(0x0562, g_cpu.A);
label_B62E:;
    /* $B62E: A9 */ nes_instruction_boundary(0xB62E, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B630:;
    /* $B630: 8D */ nes_instruction_boundary(0xB630, 4); nes_write(0x055F, g_cpu.A);
label_B633:;
    /* $B633: A9 */ nes_instruction_boundary(0xB633, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B635:;
    /* $B635: 8D */ nes_instruction_boundary(0xB635, 4); nes_write(0x07F5, g_cpu.A);
label_B638:;
    /* $B638: 60 */ nes_instruction_boundary(0xB638, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B639:; return;
label_B63B:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B645:; return;
label_B648:; return;
label_B64A:; return;
label_B64C:; return;
label_B64E:; return;
label_B650:; return;
label_B652:; return;
label_B655:; return;
label_B657:; return;
label_B65A:; return;
label_B65D:; return;
label_B65F:; return;
label_B662:; return;
label_B664:; return;
label_B666:; return;
label_B668:; return;
label_B66B:; return;
label_B66C:; return;
label_B66F:; return;
label_B671:; return;
label_B673:; return;
label_B675:; return;
label_B677:; return;
label_B679:; return;
label_B67A:; return;
label_B67C:; return;
label_B67E:; return;
label_B680:; return;
label_B682:; return;
label_B684:; return;
label_B686:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B690:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B699:; return;
label_B69B:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A3:; return;
label_B6A5:; return;
label_B6A6:; return;
label_B6A8:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C6:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6D0:; return;
label_B6D2:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DF:; return;
label_B6E0:; return;
label_B6E3:; return;
label_B6E5:; return;
label_B6E8:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6F0:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F4:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FC:; return;
label_B6FF:; return;
label_B701:; return;
label_B704:; return;
label_B705:; return;
label_B708:; return;
label_B70A:; return;
label_B70C:; return;
label_B70D:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B718:; return;
label_B71B:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72C:; return;
label_B72E:; return;
label_B731:; return;
label_B734:; return;
label_B737:; return;
label_B73A:; return;
label_B73B:; return;
label_B73D:; return;
label_B740:; return;
label_B742:; return;
label_B744:; return;
label_B747:; return;
label_B749:; return;
label_B74C:; return;
label_B74F:; return;
label_B750:; return;
label_B753:; return;
label_B755:; return;
label_B757:; return;
label_B759:; return;
label_B75A:; return;
label_B75B:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B769:; return;
label_B76B:; return;
label_B76E:; return;
label_B76F:; return;
label_B772:; return;
label_B774:; return;
label_B775:; return;
label_B777:; return;
label_B77A:; return;
label_B77D:; return;
label_B780:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B791:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A2:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7A8:; return;
label_B7AB:; return;
label_B7AC:; return;
label_B7AF:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7BB:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C5:; return;
label_B7C8:; return;
label_B7C9:; return;
label_B7CC:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D3:; return;
label_B7D5:; return;
label_B7D8:; return;
label_B7D9:; return;
label_B7DB:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E1:; return;
label_B7E3:; return;
label_B7E4:; return;
label_B7E6:; return;
label_B7E8:; return;
label_B7EA:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F0:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F4:; return;
label_B7F5:; return;
label_B7F7:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B7FE:; return;
label_B7FF:; return;
label_B801:; return;
label_B802:; return;
label_B804:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80D:; return;
label_B80E:; return;
label_B810:; return;
label_B812:; return;
label_B815:; return;
label_B816:; return;
label_B818:; return;
label_B81A:; return;
label_B81B:; return;
label_B81E:; return;
label_B820:; return;
label_B822:; return;
label_B824:; return;
label_B826:; return;
label_B829:; return;
label_B82A:; return;
label_B82C:; return;
label_B82F:; return;
label_B830:; return;
label_B832:; return;
label_B835:; return;
label_B838:; return;
label_B839:; return;
label_B83C:; return;
label_B83E:; return;
label_B841:; return;
label_B842:; return;
label_B844:; return;
label_B846:; return;
label_B847:; return;
label_B849:; return;
label_B84B:; return;
label_B84D:; return;
label_B84E:; return;
label_B84F:; return;
label_B852:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B858:; return;
label_B85B:; return;
label_B85C:; return;
label_B85F:; return;
label_B860:; return;
label_B863:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86C:; return;
label_B86D:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B877:; return;
label_B879:; return;
label_B87A:; return;
label_B87B:; return;
label_B87D:; return;
label_B87E:; return;
label_B880:; return;
label_B883:; return;
label_B885:; return;
label_B886:; return;
label_B887:; return;
label_B88A:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B88F:; return;
label_B890:; return;
label_B892:; return;
label_B895:; return;
label_B897:; return;
label_B898:; return;
label_B899:; return;
label_B89B:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A3:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8A9:; return;
label_B8AB:; return;
label_B8AE:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BD:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8C9:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8CF:; return;
label_B8D1:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DB:; return;
label_B8DD:; return;
label_B8DE:; return;
label_B8E0:; return;
label_B8E3:; return;
label_B8E5:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EB:; return;
label_B8ED:; return;
label_B8EF:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F8:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FD:; return;
label_B8FF:; return;
label_B901:; return;
label_B903:; return;
label_B904:; return;
label_B907:; return;
label_B909:; return;
label_B90A:; return;
label_B90C:; return;
label_B90E:; return;
label_B90F:; return;
label_B911:; return;
label_B913:; return;
label_B915:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91F:; return;
label_B922:; return;
label_B923:; return;
label_B926:; return;
label_B927:; return;
label_B92A:; return;
label_B92B:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B934:; return;
label_B935:; return;
label_B938:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B940:; return;
label_B943:; return;
label_B945:; return;
label_B946:; return;
label_B948:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B952:; return;
label_B955:; return;
label_B957:; return;
label_B95A:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B962:; return;
label_B964:; return;
label_B965:; return;
label_B968:; return;
label_B969:; return;
label_B96B:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B976:; return;
label_B978:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B996:; return;
label_B999:; return;
label_B99C:; return;
label_B99E:; return;
label_B9A1:; return;
label_B9A3:; return;
label_B9A6:; return;
label_B9A9:; return;
label_B9AA:; return;
label_B9AB:; return;
label_B9AE:; return;
label_B9B1:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C1:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C7:; return;
label_B9CA:; return;
label_B9CC:; return;
label_B9CE:; return;
label_B9D0:; return;
label_B9D3:; return;
label_B9D5:; return;
label_B9D8:; return;
label_B9D9:; return;
label_B9DA:; return;
label_B9DB:; return;
label_B9DE:; return;
label_B9E1:; return;
label_B9E3:; return;
label_B9E5:; return;
label_B9E8:; return;
label_B9E9:; return;
label_B9EC:; return;
label_B9EE:; return;
label_B9EF:; return;
label_B9F1:; return;
label_B9F3:; return;
label_B9F4:; return;
label_B9F6:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FD:; return;
label_BA00:; return;
label_BA03:; return;
label_BA06:; return;
label_BA08:; return;
label_BA0B:; return;
label_BA0D:; return;
label_BA10:; return;
label_BA12:; return;
label_BA15:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA25:; return;
label_BA28:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA30:; return;
label_BA32:; return;
label_BA34:; return;
label_BA36:; return;
label_BA39:; return;
label_BA3B:; return;
label_BA3C:; return;
label_BA3F:; return;
label_BA40:; return;
label_BA42:; return;
label_BA43:; return;
label_BA46:; return;
label_BA49:; return;
label_BA4A:; return;
label_BA4D:; return;
label_BA4E:; return;
label_BA50:; return;
label_BA53:; return;
label_BA54:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5C:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA61:; return;
label_BA64:; return;
label_BA65:; return;
label_BA67:; return;
label_BA68:; return;
label_BA6A:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA75:; return;
label_BA78:; return;
label_BA79:; return;
label_BA7B:; return;
label_BA7E:; return;
label_BA80:; return;
label_BA81:; return;
label_BA82:; return;
label_BA84:; return;
label_BA87:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8B:; return;
label_BA8C:; return;
label_BA8F:; return;
label_BA91:; return;
label_BA94:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9D:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA4:; return;
label_BAA6:; return;
label_BAA9:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB2:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB9:; return;
label_BABB:; return;
label_BABD:; return;
label_BAC0:; return;
label_BAC3:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACB:; return;
label_BACD:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD6:; return;
label_BAD9:; return;
label_BADB:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF1:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF7:; return;
label_BAF8:; return;
label_BAFA:; return;
label_BAFC:; return;
label_BAFE:; return;
label_BB01:; return;
label_BB03:; return;
label_BB05:; return;
label_BB08:; return;
label_BB09:; return;
label_BB0A:; return;
label_BB0D:; return;
label_BB0F:; return;
label_BB12:; return;
label_BB14:; return;
label_BB16:; return;
label_BB19:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB23:; return;
label_BB25:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2C:; return;
label_BB2D:; return;
label_BB30:; return;
label_BB32:; return;
label_BB34:; return;
label_BB36:; return;
label_BB38:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB40:; return;
label_BB42:; return;
label_BB43:; return;
label_BB45:; return;
label_BB48:; return;
label_BB4A:; return;
label_BB4D:; return;
label_BB4F:; return;
label_BB52:; return;
label_BB53:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB62:; return;
label_BB65:; return;
label_BB67:; return;
label_BB69:; return;
label_BB6C:; return;
label_BB6E:; return;
label_BB71:; return;
label_BB74:; return;
label_BB77:; return;
label_BB79:; return;
label_BB7C:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB80:; return;
label_BB81:; return;
label_BB83:; return;
label_BB85:; return;
label_BB88:; return;
label_BB8B:; return;
label_BB8E:; return;
label_BB90:; return;
label_BB93:; return;
label_BB96:; return;
label_BB98:; return;
label_BB99:; return;
label_BB9C:; return;
label_BB9F:; return;
label_BBA2:; return;
label_BBA5:; return;
label_BBA8:; return;
label_BBAB:; return;
label_BBAE:; return;
label_BBB1:; return;
label_BBB4:; return;
label_BBB6:; return;
label_BBB9:; return;
label_BBBB:; return;
label_BBBD:; return;
label_BBC0:; return;
label_BBC1:; return;
label_BBC3:; return;
label_BBC4:; return;
label_BBC6:; return;
label_BBC7:; return;
label_BBC8:; return;
label_BBC9:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCE:; return;
label_BBD0:; return;
label_BBD2:; return;
label_BBD5:; return;
label_BBD6:; return;
label_BBD7:; return;
label_BBDA:; return;
label_BBDB:; return;
label_BBDD:; return;
label_BBDE:; return;
label_BBE0:; return;
label_BBE3:; return;
label_BBE5:; return;
label_BBE7:; return;
label_BBEA:; return;
label_BBED:; return;
label_BBEF:; return;
label_BBF2:; return;
label_BBF5:; return;
label_BBF8:; return;
label_BBFB:; return;
label_BBFD:; return;
label_BBFE:; return;
label_BC00:; return;
label_BC03:; return;
label_BC06:; return;
label_BC08:; return;
label_BC0A:; return;
label_BC0C:; return;
label_BC0F:; return;
label_BC11:; return;
label_BC14:; return;
label_BC16:; return;
label_BC18:; return;
label_BC1B:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC23:; return;
label_BC25:; return;
label_BC27:; return;
label_BC2A:; return;
label_BC2B:; return;
label_BC2D:; return;
label_BC30:; return;
label_BC32:; return;
label_BC34:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3C:; return;
label_BC3F:; return;
label_BC41:; return;
label_BC44:; return;
label_BC46:; return;
label_BC49:; return;
label_BC4B:; return;
label_BC4E:; return;
label_BC50:; return;
label_BC52:; return;
label_BC54:; return;
label_BC57:; return;
label_BC5A:; return;
label_BC5D:; return;
label_BC5F:; return;
label_BC61:; return;
label_BC63:; return;
label_BC66:; return;
label_BC67:; return;
label_BC69:; return;
label_BC6C:; return;
label_BC6D:; return;
label_BC6F:; return;
label_BC71:; return;
label_BC73:; return;
label_BC74:; return;
label_BC76:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC80:; return;
label_BC81:; return;
label_BC83:; return;
label_BC85:; return;
label_BC87:; return;
label_BC8A:; return;
label_BC8B:; return;
label_BC8E:; return;
label_BC90:; return;
label_BC92:; return;
label_BC94:; return;
label_BC96:; return;
label_BC98:; return;
label_BC9A:; return;
label_BC9C:; return;
label_BC9E:; return;
label_BC9F:; return;
label_BCA1:; return;
label_BCA3:; return;
label_BCA6:; return;
label_BCA8:; return;
label_BCAA:; return;
label_BCAB:; return;
label_BCAE:; return;
label_BCB1:; return;
label_BCB4:; return;
label_BCB5:; return;
label_BCB8:; return;
label_BCBB:; return;
label_BCBE:; return;
label_BCC0:; return;
label_BCC3:; return;
label_BCC5:; return;
label_BCC7:; return;
label_BCC8:; return;
label_BCCA:; return;
label_BCCC:; return;
label_BCCE:; return;
label_BCD0:; return;
label_BCD1:; return;
label_BCD3:; return;
label_BCD6:; return;
label_BCD9:; return;
label_BCDB:; return;
label_BCDD:; return;
label_BCDF:; return;
label_BCE2:; return;
label_BCE5:; return;
label_BCE8:; return;
label_BCE9:; return;
label_BCEB:; return;
label_BCEE:; return;
label_BCF1:; return;
label_BCF3:; return;
label_BCF6:; return;
label_BCF8:; return;
label_BCFB:; return;
label_BCFC:; return;
label_BCFE:; return;
label_BD01:; return;
label_BD04:; return;
label_BD07:; return;
label_BD0A:; return;
label_BD0D:; return;
label_BD0E:; return;
label_BD10:; return;
label_BD11:; return;
label_BD14:; return;
label_BD17:; return;
label_BD1A:; return;
label_BD1D:; return;
label_BD20:; return;
label_BD23:; return;
label_BD24:; return;
label_BD27:; return;
label_BD2A:; return;
label_BD2D:; return;
label_BD30:; return;
label_BD33:; return;
label_BD36:; return;
label_BD38:; return;
label_BD3A:; return;
label_BD3D:; return;
label_BD3F:; return;
label_BD41:; return;
label_BD44:; return;
label_BD46:; return;
label_BD48:; return;
label_BD4B:; return;
label_BD4E:; return;
label_BD51:; return;
label_BD53:; return;
label_BD56:; return;
label_BD58:; return;
label_BD5A:; return;
label_BD5D:; return;
label_BD5F:; return;
label_BD61:; return;
label_BD64:; return;
label_BD66:; return;
label_BD69:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6F:; return;
label_BD71:; return;
label_BD74:; return;
label_BD76:; return;
label_BD78:; return;
label_BD7B:; return;
label_BD7D:; return;
label_BD80:; return;
label_BD83:; return;
label_BD85:; return;
label_BD86:; return;
label_BD89:; return;
label_BD8B:; return;
label_BD8C:; return;
label_BD8E:; return;
label_BD91:; return;
label_BD94:; return;
label_BD97:; return;
label_BD99:; return;
label_BD9A:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BDA0:; return;
label_BDA3:; return;
label_BDA6:; return;
label_BDA9:; return;
label_BDAC:; return;
label_BDAF:; return;
label_BDB0:; return;
label_BDB3:; return;
label_BDB6:; return;
label_BDB9:; return;
label_BDBC:; return;
label_BDBF:; return;
label_BDC2:; return;
label_BDC5:; return;
label_BDC8:; return;
label_BDCB:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCE:; return;
label_BDCF:; return;
label_BDD0:; return;
label_BDD1:; return;
label_BDD4:; return;
label_BDD5:; return;
label_BDD6:; return;
label_BDD9:; return;
label_BDDC:; return;
label_BDDF:; return;
label_BDE2:; return;
label_BDE4:; return;
label_BDE7:; return;
label_BDEA:; return;
label_BDEC:; return;
label_BDEF:; return;
label_BDF1:; return;
label_BDF3:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDFB:; return;
label_BDFE:; return;
label_BDFF:; return;
label_BE02:; return;
label_BE03:; return;
label_BE04:; return;
label_BE07:; return;
label_BE0A:; return;
label_BE0C:; return;
label_BE0F:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE15:; return;
label_BE17:; return;
label_BE1A:; return;
label_BE1D:; return;
label_BE1F:; return;
label_BE22:; return;
label_BE24:; return;
label_BE27:; return;
label_BE29:; return;
label_BE2C:; return;
label_BE2F:; return;
label_BE31:; return;
label_BE34:; return;
label_BE36:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3E:; return;
label_BE40:; return;
label_BE43:; return;
label_BE45:; return;
label_BE47:; return;
label_BE4A:; return;
label_BE4B:; return;
label_BE4E:; return;
label_BE51:; return;
label_BE54:; return;
label_BE55:; return;
label_BE57:; return;
label_BE5A:; return;
label_BE5D:; return;
label_BE60:; return;
label_BE61:; return;
label_BE62:; return;
label_BE65:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6E:; return;
label_BE71:; return;
label_BE74:; return;
label_BE77:; return;
label_BE78:; return;
label_BE7A:; return;
label_BE7B:; return;
label_BE7E:; return;
label_BE81:; return;
label_BE84:; return;
label_BE87:; return;
label_BE8A:; return;
label_BE8D:; return;
label_BE8E:; return;
label_BE8F:; return;
label_BE90:; return;
label_BE93:; return;
label_BE95:; return;
label_BE98:; return;
label_BE9B:; return;
label_BE9D:; return;
label_BE9F:; return;
label_BEA0:; return;
label_BEA1:; return;
label_BEA4:; return;
label_BEA5:; return;
label_BEA6:; return;
label_BEA8:; return;
label_BEAA:; return;
label_BEAB:; return;
label_BEAC:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB0:; return;
label_BEB1:; return;
label_BEB4:; return;
label_BEB7:; return;
label_BEBA:; return;
label_BEBD:; return;
label_BEBE:; return;
label_BEC1:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC8:; return;
label_BECB:; return;
label_BECE:; return;
label_BED1:; return;
label_BED2:; return;
label_BED5:; return;
label_BED8:; return;
label_BEDB:; return;
label_BEDE:; return;
label_BEDF:; return;
label_BEE0:; return;
label_BEE2:; return;
label_BEE4:; return;
label_BEE6:; return;
label_BEE9:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF3:; return;
label_BEF6:; return;
label_BEF7:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BF00:; return;
label_BF02:; return;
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
label_BF13:; return;
label_BF15:; return;
label_BF17:; return;
label_BF19:; return;
label_BF1B:; return;
label_BF1D:; return;
label_BF1F:; return;
label_BF21:; return;
label_BF23:; return;
label_BF25:; return;
label_BF27:; return;
label_BF29:; return;
label_BF2B:; return;
label_BF2D:; return;
label_BF2F:; return;
label_BF31:; return;
label_BF33:; return;
label_BF35:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3B:; return;
label_BF3D:; return;
label_BF3F:; return;
label_BF41:; return;
label_BF43:; return;
label_BF45:; return;
label_BF47:; return;
label_BF49:; return;
label_BF4B:; return;
label_BF4D:; return;
label_BF4F:; return;
label_BF50:; return;
label_BF52:; return;
label_BF54:; return;
label_BF56:; return;
label_BF58:; return;
label_BF5A:; return;
label_BF5C:; return;
label_BF5E:; return;
label_BF60:; return;
label_BF62:; return;
label_BF64:; return;
label_BF66:; return;
label_BF69:; return;
label_BF6C:; return;
label_BF6D:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF73:; return;
label_BF76:; return;
label_BF79:; return;
label_BF7C:; return;
label_BF7F:; return;
label_BF82:; return;
label_BF85:; return;
label_BF88:; return;
label_BF8B:; return;
label_BF8E:; return;
label_BF91:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF9A:; return;
label_BF9D:; return;
label_BFA0:; return;
label_BFA2:; return;
label_BFA4:; return;
label_BFA6:; return;
label_BFA8:; return;
label_BFAA:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAF:; return;
label_BFB2:; return;
label_BFB5:; return;
label_BFB8:; return;
label_BFBB:; return;
label_BFBE:; return;
label_BFC0:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC5:; return;
label_BFC6:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCC:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD0:; return;
label_BFD1:; return;
label_BFD3:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD8:; return;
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
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF1:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFA:; return;
label_BFFB:; return;
label_BFFD:; return;
label_BFFE:; return;
label_BFFF:; return;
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
label_C113:; return;
label_C115:; return;
label_C117:; return;
label_C119:; return;
label_C11B:; return;
label_C11D:; return;
label_C11F:; return;
label_C121:; return;
label_C123:; return;
label_C125:; return;
label_C127:; return;
label_C12A:; return;
label_C12C:; return;
label_C12E:; return;
label_C130:; return;
label_C132:; return;
label_C134:; return;
label_C135:; return;
label_C137:; return;
label_C139:; return;
label_C13B:; return;
label_C13D:; return;
label_C13F:; return;
label_C140:; return;
label_C142:; return;
label_C144:; return;
label_C146:; return;
label_C148:; return;
label_C14B:; return;
label_C14D:; return;
label_C14F:; return;
label_C151:; return;
label_C153:; return;
label_C155:; return;
label_C157:; return;
label_C159:; return;
label_C15B:; return;
label_C15D:; return;
label_C160:; return;
label_C162:; return;
label_C164:; return;
label_C166:; return;
label_C167:; return;
label_C169:; return;
label_C16B:; return;
label_C16D:; return;
label_C16F:; return;
label_C171:; return;
label_C174:; return;
label_C175:; return;
label_C177:; return;
label_C179:; return;
label_C17B:; return;
label_C17D:; return;
label_C17F:; return;
label_C180:; return;
label_C182:; return;
label_C184:; return;
label_C186:; return;
label_C189:; return;
label_C18B:; return;
label_C18E:; return;
label_C18F:; return;
label_C192:; return;
label_C195:; return;
label_C197:; return;
label_C199:; return;
label_C19A:; return;
label_C19B:; return;
label_C19D:; return;
label_C19F:; return;
label_C1A0:; return;
label_C1A2:; return;
label_C1A4:; return;
label_C1A6:; return;
label_C1A9:; return;
label_C1AB:; return;
label_C1AD:; return;
label_C1AF:; return;
label_C1B1:; return;
label_C1B3:; return;
label_C1B5:; return;
label_C1B7:; return;
label_C1B9:; return;
label_C1BC:; return;
label_C1BF:; return;
label_C1C1:; return;
label_C1C4:; return;
label_C1C6:; return;
label_C1C8:; return;
label_C1CA:; return;
label_C1CC:; return;
label_C1CE:; return;
label_C1D1:; return;
label_C1D2:; return;
label_C1D3:; return;
label_C1D5:; return;
label_C1D6:; return;
label_C1D8:; return;
label_C1DA:; return;
label_C1DC:; return;
label_C1DF:; return;
label_C1E0:; return;
label_C1E2:; return;
label_C1E3:; return;
label_C1E5:; return;
label_C1E6:; return;
label_C1E8:; return;
label_C1E9:; return;
label_C1EB:; return;
label_C1ED:; return;
label_C1EF:; return;
label_C1F1:; return;
label_C1F4:; return;
label_C1F7:; return;
label_C1F9:; return;
label_C1FB:; return;
label_C1FE:; return;
label_C1FF:; return;
label_C201:; return;
label_C204:; return;
label_C205:; return;
label_C207:; return;
label_C20A:; return;
label_C20B:; return;
label_C20D:; return;
label_C20F:; return;
label_C211:; return;
label_C213:; return;
label_C215:; return;
label_C218:; return;
label_C219:; return;
label_C21A:; return;
label_C21C:; return;
label_C21E:; return;
label_C21F:; return;
label_C221:; return;
label_C223:; return;
label_C226:; return;
label_C227:; return;
label_C228:; return;
label_C22A:; return;
label_C22C:; return;
label_C22E:; return;
label_C22F:; return;
label_C232:; return;
label_C234:; return;
label_C236:; return;
label_C239:; return;
label_C23B:; return;
label_C23C:; return;
label_C23E:; return;
label_C240:; return;
label_C242:; return;
label_C244:; return;
label_C245:; return;
label_C248:; return;
label_C24A:; return;
label_C24C:; return;
label_C24E:; return;
label_C250:; return;
label_C253:; return;
label_C255:; return;
label_C256:; return;
label_C258:; return;
label_C25B:; return;
label_C25D:; return;
label_C25F:; return;
label_C262:; return;
label_C265:; return;
label_C266:; return;
label_C269:; return;
label_C26C:; return;
label_C26D:; return;
label_C26F:; return;
label_C272:; return;
label_C275:; return;
label_C276:; return;
label_C277:; return;
label_C279:; return;
label_C27B:; return;
label_C27D:; return;
label_C27F:; return;
label_C281:; return;
label_C282:; return;
label_C284:; return;
label_C287:; return;
label_C289:; return;
label_C28C:; return;
label_C28E:; return;
label_C291:; return;
label_C294:; return;
label_C297:; return;
label_C29A:; return;
label_C29D:; return;
label_C2A0:; return;
label_C2A3:; return;
label_C2A6:; return;
label_C2A7:; return;
label_C2A8:; return;
label_C2A9:; return;
label_C2AA:; return;
label_C2AC:; return;
label_C2AE:; return;
label_C2B0:; return;
label_C2B3:; return;
label_C2B5:; return;
label_C2B8:; return;
label_C2BB:; return;
label_C2BE:; return;
label_C2C1:; return;
label_C2C2:; return;
label_C2C4:; return;
label_C2C7:; return;
label_C2C9:; return;
label_C2CC:; return;
label_C2CE:; return;
label_C2D0:; return;
label_C2D3:; return;
label_C2D4:; return;
label_C2D7:; return;
label_C2D9:; return;
label_C2DC:; return;
label_C2DE:; return;
label_C2E0:; return;
label_C2E2:; return;
label_C2E4:; return;
label_C2E6:; return;
label_C2E8:; return;
label_C2EA:; return;
label_C2EC:; return;
label_C2EE:; return;
label_C2F0:; return;
label_C2F2:; return;
label_C2F4:; return;
label_C2F6:; return;
label_C2F8:; return;
label_C2FA:; return;
label_C2FC:; return;
label_C2FE:; return;
label_C300:; return;
label_C301:; return;
label_C303:; return;
label_C306:; return;
label_C307:; return;
label_C30A:; return;
label_C30C:; return;
label_C30E:; return;
label_C310:; return;
label_C313:; return;
label_C315:; return;
label_C317:; return;
label_C31A:; return;
label_C31C:; return;
label_C31E:; return;
label_C31F:; return;
label_C321:; return;
label_C323:; return;
label_C324:; return;
label_C326:; return;
label_C328:; return;
label_C32A:; return;
label_C32B:; return;
label_C32D:; return;
label_C32E:; return;
label_C331:; return;
label_C332:; return;
label_C335:; return;
label_C337:; return;
label_C339:; return;
label_C33B:; return;
label_C33D:; return;
label_C340:; return;
label_C341:; return;
label_C342:; return;
label_C343:; return;
label_C344:; return;
label_C345:; return;
label_C346:; return;
label_C348:; return;
label_C34A:; return;
label_C34D:; return;
label_C350:; return;
label_C352:; return;
label_C355:; return;
label_C357:; return;
label_C358:; return;
label_C35A:; return;
label_C35D:; return;
label_C360:; return;
label_C363:; return;
label_C365:; return;
label_C368:; return;
label_C36B:; return;
label_C36E:; return;
label_C371:; return;
label_C373:; return;
label_C376:; return;
label_C378:; return;
label_C37A:; return;
label_C37C:; return;
label_C37E:; return;
label_C381:; return;
label_C384:; return;
label_C386:; return;
label_C388:; return;
label_C38A:; return;
label_C38C:; return;
label_C38E:; return;
label_C390:; return;
label_C393:; return;
label_C395:; return;
label_C397:; return;
label_C399:; return;
label_C39C:; return;
label_C39D:; return;
label_C39E:; return;
label_C39F:; return;
label_C3A0:; return;
label_C3A1:; return;
label_C3A2:; return;
label_C3A4:; return;
label_C3A6:; return;
label_C3A9:; return;
label_C3AC:; return;
label_C3AF:; return;
label_C3B1:; return;
label_C3B3:; return;
label_C3B4:; return;
label_C3B7:; return;
label_C3BA:; return;
label_C3BC:; return;
label_C3BD:; return;
label_C3C0:; return;
label_C3C3:; return;
label_C3C5:; return;
label_C3C7:; return;
label_C3C9:; return;
label_C3CB:; return;
label_C3CC:; return;
label_C3CE:; return;
label_C3D0:; return;
label_C3D1:; return;
label_C3D3:; return;
label_C3D5:; return;
label_C3D8:; return;
label_C3D9:; return;
label_C3DB:; return;
label_C3DD:; return;
label_C3DF:; return;
label_C3E0:; return;
label_C3E3:; return;
label_C3E6:; return;
label_C3E8:; return;
label_C3E9:; return;
label_C3EC:; return;
label_C3EF:; return;
label_C3F1:; return;
label_C3F3:; return;
label_C3F6:; return;
label_C3F7:; return;
label_C3F9:; return;
label_C3FB:; return;
label_C3FD:; return;
label_C400:; return;
label_C401:; return;
label_C403:; return;
label_C404:; return;
label_C406:; return;
label_C407:; return;
label_C409:; return;
label_C40B:; return;
label_C40E:; return;
label_C410:; return;
label_C413:; return;
label_C414:; return;
label_C416:; return;
label_C419:; return;
label_C41B:; return;
label_C41D:; return;
label_C41F:; return;
label_C422:; return;
label_C424:; return;
label_C427:; return;
label_C428:; return;
label_C42A:; return;
label_C42B:; return;
label_C42D:; return;
label_C42F:; return;
label_C431:; return;
label_C433:; return;
label_C436:; return;
label_C439:; return;
label_C43A:; return;
label_C43C:; return;
label_C43E:; return;
label_C440:; return;
label_C442:; return;
label_C444:; return;
label_C446:; return;
label_C448:; return;
label_C44A:; return;
label_C44C:; return;
label_C44D:; return;
label_C44F:; return;
label_C451:; return;
label_C453:; return;
label_C455:; return;
label_C456:; return;
label_C457:; return;
label_C458:; return;
label_C45A:; return;
label_C45B:; return;
label_C45E:; return;
label_C460:; return;
label_C462:; return;
label_C465:; return;
label_C467:; return;
label_C46A:; return;
label_C46B:; return;
label_C46E:; return;
label_C470:; return;
label_C472:; return;
label_C474:; return;
label_C476:; return;
label_C477:; return;
label_C479:; return;
label_C47C:; return;
label_C47E:; return;
label_C480:; return;
label_C482:; return;
label_C484:; return;
label_C486:; return;
label_C488:; return;
label_C48B:; return;
label_C48E:; return;
label_C490:; return;
label_C492:; return;
label_C494:; return;
label_C496:; return;
label_C499:; return;
label_C49C:; return;
label_C49F:; return;
label_C4A1:; return;
label_C4A3:; return;
label_C4A5:; return;
label_C4A7:; return;
label_C4AA:; return;
label_C4AD:; return;
label_C4AF:; return;
label_C4B2:; return;
label_C4B4:; return;
label_C4B6:; return;
label_C4B9:; return;
label_C4BB:; return;
label_C4BE:; return;
label_C4C0:; return;
label_C4C2:; return;
label_C4C4:; return;
label_C4C6:; return;
label_C4C9:; return;
label_C4CC:; return;
label_C4CF:; return;
label_C4D0:; return;
label_C4D2:; return;
label_C4D4:; return;
label_C4D6:; return;
label_C4D8:; return;
label_C4DA:; return;
label_C4DD:; return;
label_C4DF:; return;
label_C4E2:; return;
label_C4E4:; return;
label_C4E7:; return;
label_C4E8:; return;
label_C4EA:; return;
label_C4EC:; return;
label_C4EE:; return;
label_C4F0:; return;
label_C4F2:; return;
label_C4F3:; return;
label_C4F4:; return;
label_C4F6:; return;
label_C4F8:; return;
label_C4FA:; return;
label_C4FC:; return;
label_C4FE:; return;
label_C500:; return;
label_C502:; return;
label_C504:; return;
label_C507:; return;
label_C50A:; return;
label_C50C:; return;
label_C50E:; return;
label_C510:; return;
label_C512:; return;
label_C513:; return;
label_C514:; return;
label_C517:; return;
label_C51A:; return;
label_C51C:; return;
label_C51E:; return;
label_C520:; return;
label_C521:; return;
label_C522:; return;
label_C524:; return;
label_C527:; return;
label_C529:; return;
label_C52B:; return;
label_C52D:; return;
label_C52F:; return;
label_C530:; return;
label_C531:; return;
label_C534:; return;
label_C536:; return;
label_C537:; return;
label_C539:; return;
label_C53B:; return;
label_C53D:; return;
label_C540:; return;
label_C542:; return;
label_C544:; return;
label_C546:; return;
label_C548:; return;
label_C549:; return;
label_C54A:; return;
label_C54D:; return;
label_C54F:; return;
label_C550:; return;
label_C552:; return;
label_C554:; return;
label_C555:; return;
label_C557:; return;
label_C558:; return;
label_C55A:; return;
label_C55C:; return;
label_C55E:; return;
label_C55F:; return;
label_C560:; return;
label_C561:; return;
label_C562:; return;
label_C564:; return;
label_C566:; return;
label_C568:; return;
label_C56A:; return;
label_C56B:; return;
label_C56D:; return;
label_C56F:; return;
label_C570:; return;
label_C571:; return;
label_C573:; return;
label_C574:; return;
label_C575:; return;
label_C577:; return;
label_C57A:; return;
label_C57D:; return;
label_C57F:; return;
label_C580:; return;
label_C582:; return;
label_C584:; return;
label_C585:; return;
label_C587:; return;
label_C58A:; return;
label_C58D:; return;
label_C58F:; return;
label_C590:; return;
label_C591:; return;
label_C593:; return;
label_C594:; return;
label_C595:; return;
label_C597:; return;
label_C598:; return;
label_C599:; return;
label_C59A:; return;
label_C59C:; return;
label_C59D:; return;
label_C59F:; return;
label_C5A1:; return;
label_C5A4:; return;
label_C5A6:; return;
label_C5A7:; return;
label_C5A9:; return;
label_C5AC:; return;
label_C5AF:; return;
label_C5B1:; return;
label_C5B2:; return;
label_C5B4:; return;
label_C5B6:; return;
label_C5B7:; return;
label_C5B8:; return;
label_C5B9:; return;
label_C5BB:; return;
label_C5BD:; return;
label_C5BF:; return;
label_C5C1:; return;
label_C5C3:; return;
label_C5C5:; return;
label_C5C7:; return;
label_C5C9:; return;
label_C5CB:; return;
label_C5CD:; return;
label_C5CF:; return;
label_C5D1:; return;
label_C5D3:; return;
label_C5D5:; return;
label_C5D7:; return;
}

void func_AC95_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC95_b20");
#endif
label_AC95:;
    /* $AC95: A9 */ nes_instruction_boundary(0xAC95, 2); g_cpu.A = 0x95; FLAG_NZ(g_cpu.A);
label_AC97:;
    /* $AC97: A0 */ nes_instruction_boundary(0xAC97, 2); g_cpu.Y = 0xA8; FLAG_NZ(g_cpu.Y);
label_AC99:;
    /* $AC99: 4C */ nes_instruction_boundary(0xAC99, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9554_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9554_b20");
#endif
label_9554:;
    /* $9554: 24 */ nes_instruction_boundary(0x9554, 3); { uint8_t m=nes_read(0x62); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9556:;
    /* $9556: D0 */ nes_instruction_boundary(0x9556, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_955A; }
label_9558:;
    /* $9558: 18 */ nes_instruction_boundary(0x9558, 2); g_cpu.C = 0;
label_9559:;
    /* $9559: 60 */ nes_instruction_boundary(0x9559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_955A:;
    /* $955A: A9 */ nes_instruction_boundary(0x955A, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_955C:;
    /* $955C: A2 */ nes_instruction_boundary(0x955C, 2); g_cpu.X = 0x91; FLAG_NZ(g_cpu.X);
label_955E:;
    /* $955E: 20 */ nes_instruction_boundary(0x955E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1560); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x955E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9561:;
    /* $9561: 60 */ nes_instruction_boundary(0x9561, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D20_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b20");
#endif
label_9D20:;
    /* $9D20: 0E */ nes_instruction_boundary(0x9D20, 6); { uint16_t a=0x2B20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D23:;
    /* $9D23: 88 */ nes_instruction_boundary(0x9D23, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9D24:;
    /* $9D24: A2 */ nes_instruction_boundary(0x9D24, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9D26:;
    /* $9D26: 4C */ nes_instruction_boundary(0x9D26, 3); nes_cpu_instruction_boundary(0xBD29, 2); call_by_address_tail(0xBD29, 20); return;
}

void func_BD20_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b20");
#endif
label_BD20:;
    /* $BD20: 99 */ nes_instruction_boundary(0xBD20, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD23:;
    /* $BD23: 18 */ nes_instruction_boundary(0xBD23, 2); g_cpu.C = 0;
label_BD24:;
    /* $BD24: B9 */ nes_instruction_boundary(0xBD24, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD27:;
    /* $BD27: 7D */ nes_instruction_boundary(0xBD27, 4); { uint8_t m=nes_read((0xBEF8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD2A:;
    /* $BD2A: 99 */ nes_instruction_boundary(0xBD2A, 5); nes_write((0x6098 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD2D:;
    /* $BD2D: B9 */ nes_instruction_boundary(0xBD2D, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: 7D */ nes_instruction_boundary(0xBD30, 4); { uint8_t m=nes_read((0xBF05 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD33:;
    /* $BD33: 99 */ nes_instruction_boundary(0xBD33, 5); nes_write((0x60AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD36:;
    /* $BD36: A6 */ nes_instruction_boundary(0xBD36, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD38:;
    /* $BD38: A9 */ nes_instruction_boundary(0xBD38, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BD3A:;
    /* $BD3A: 9D */ nes_instruction_boundary(0xBD3A, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD3D:;
    /* $BD3D: A9 */ nes_instruction_boundary(0xBD3D, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_BD3F:;
    /* $BD3F: A2 */ nes_instruction_boundary(0xBD3F, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_BD41:;
    /* $BD41: 20 */ nes_instruction_boundary(0xBD41, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D43); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD41, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD44:;
    /* $BD44: 90 */ nes_instruction_boundary(0xBD44, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BD7B; }
label_BD46:;
    /* $BD46: A4 */ nes_instruction_boundary(0xBD46, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD48:;
    /* $BD48: BE */ nes_instruction_boundary(0xBD48, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BD4B:;
    /* $BD4B: B9 */ nes_instruction_boundary(0xBD4B, 4); g_cpu.A = nes_read((0x6248 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD4E:;
    /* $BD4E: 9D */ nes_instruction_boundary(0xBD4E, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD51:;
    /* $BD51: A9 */ nes_instruction_boundary(0xBD51, 2); g_cpu.A = 0x29; FLAG_NZ(g_cpu.A);
label_BD53:;
    /* $BD53: 8D */ nes_instruction_boundary(0xBD53, 4); nes_write(0x6031, g_cpu.A);
label_BD56:;
    /* $BD56: A0 */ nes_instruction_boundary(0xBD56, 2); g_cpu.Y = 0xB5; FLAG_NZ(g_cpu.Y);
label_BD58:;
    /* $BD58: A9 */ nes_instruction_boundary(0xBD58, 2); g_cpu.A = 0x61; FLAG_NZ(g_cpu.A);
label_BD5A:;
    /* $BD5A: 20 */ nes_instruction_boundary(0xBD5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD5D:;
    /* $BD5D: A6 */ nes_instruction_boundary(0xBD5D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD5F:;
    /* $BD5F: A9 */ nes_instruction_boundary(0xBD5F, 2); g_cpu.A = 0x29; FLAG_NZ(g_cpu.A);
label_BD61:;
    /* $BD61: 8D */ nes_instruction_boundary(0xBD61, 4); nes_write(0x6031, g_cpu.A);
label_BD64:;
    /* $BD64: A4 */ nes_instruction_boundary(0xBD64, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD66:;
    /* $BD66: BD */ nes_instruction_boundary(0xBD66, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD69:;
    /* $BD69: C9 */ nes_instruction_boundary(0xBD69, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_BD6B:;
    /* $BD6B: F0 */ nes_instruction_boundary(0xBD6B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD74; }
label_BD6D:;
    /* $BD6D: A0 */ nes_instruction_boundary(0xBD6D, 2); g_cpu.Y = 0xBC; FLAG_NZ(g_cpu.Y);
label_BD6F:;
    /* $BD6F: A9 */ nes_instruction_boundary(0xBD6F, 2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_BD71:;
    /* $BD71: 4C */ nes_instruction_boundary(0xBD71, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD74:;
    /* $BD74: A0 */ nes_instruction_boundary(0xBD74, 2); g_cpu.Y = 0xBC; FLAG_NZ(g_cpu.Y);
label_BD76:;
    /* $BD76: A9 */ nes_instruction_boundary(0xBD76, 2); g_cpu.A = 0xAF; FLAG_NZ(g_cpu.A);
label_BD78:;
    /* $BD78: 4C */ nes_instruction_boundary(0xBD78, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD7B:;
    /* $BD7B: A4 */ nes_instruction_boundary(0xBD7B, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD7D:;
    /* $BD7D: BE */ nes_instruction_boundary(0xBD7D, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BD80:;
    /* $BD80: BC */ nes_instruction_boundary(0xBD80, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD83:;
    /* $BD83: 10 */ nes_instruction_boundary(0xBD83, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD86; }
label_BD85:;
    /* $BD85: 60 */ nes_instruction_boundary(0xBD85, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BD86:;
    /* $BD86: B9 */ nes_instruction_boundary(0xBD86, 4); g_cpu.A = nes_read((0xBF12 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD89:;
    /* $BD89: 10 */ nes_instruction_boundary(0xBD89, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD8C; }
label_BD8B:;
    /* $BD8B: 60 */ nes_instruction_boundary(0xBD8B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BD8C:;
    /* $BD8C: A4 */ nes_instruction_boundary(0xBD8C, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD8E:;
    /* $BD8E: 20 */ nes_instruction_boundary(0xBD8E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD91:;
    /* $BD91: BC */ nes_instruction_boundary(0xBD91, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD94:;
    /* $BD94: B9 */ nes_instruction_boundary(0xBD94, 4); g_cpu.A = nes_read((0xBF12 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD97:;
    /* $BD97: 29 */ nes_instruction_boundary(0xBD97, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_BD99:;
    /* $BD99: AA */ nes_instruction_boundary(0xBD99, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BD9A:;
    /* $BD9A: A4 */ nes_instruction_boundary(0xBD9A, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_BD9C:;
    /* $BD9C: 18 */ nes_instruction_boundary(0xBD9C, 2); g_cpu.C = 0;
label_BD9D:;
    /* $BD9D: B9 */ nes_instruction_boundary(0xBD9D, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDA0:;
    /* $BDA0: 7D */ nes_instruction_boundary(0xBDA0, 4); { uint8_t m=nes_read((0xBE9E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDA3:;
    /* $BDA3: 99 */ nes_instruction_boundary(0xBDA3, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDA6:;
    /* $BDA6: B9 */ nes_instruction_boundary(0xBDA6, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDA9:;
    /* $BDA9: 7D */ nes_instruction_boundary(0xBDA9, 4); { uint8_t m=nes_read((0xBEAE + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDAC:;
    /* $BDAC: 99 */ nes_instruction_boundary(0xBDAC, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDAF:;
    /* $BDAF: 18 */ nes_instruction_boundary(0xBDAF, 2); g_cpu.C = 0;
label_BDB0:;
    /* $BDB0: B9 */ nes_instruction_boundary(0xBDB0, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDB3:;
    /* $BDB3: 7D */ nes_instruction_boundary(0xBDB3, 4); { uint8_t m=nes_read((0xBEBE + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDB6:;
    /* $BDB6: 99 */ nes_instruction_boundary(0xBDB6, 5); nes_write((0x6098 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDB9:;
    /* $BDB9: B9 */ nes_instruction_boundary(0xBDB9, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDBC:;
    /* $BDBC: 7D */ nes_instruction_boundary(0xBDBC, 4); { uint8_t m=nes_read((0xBECE + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BDBF:;
    /* $BDBF: 99 */ nes_instruction_boundary(0xBDBF, 5); nes_write((0x60AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDC2:;
    /* $BDC2: BE */ nes_instruction_boundary(0xBDC2, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BDC5:;
    /* $BDC5: BC */ nes_instruction_boundary(0xBDC5, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BDC8:;
    /* $BDC8: B9 */ nes_instruction_boundary(0xBDC8, 4); g_cpu.A = nes_read((0xBF12 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDCB:;
    /* $BDCB: 4A */ nes_instruction_boundary(0xBDCB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCC:;
    /* $BDCC: 4A */ nes_instruction_boundary(0xBDCC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCD:;
    /* $BDCD: 4A */ nes_instruction_boundary(0xBDCD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCE:;
    /* $BDCE: 4A */ nes_instruction_boundary(0xBDCE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDCF:;
    /* $BDCF: 4A */ nes_instruction_boundary(0xBDCF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDD0:;
    /* $BDD0: 48 */ nes_instruction_boundary(0xBDD0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BDD1:;
    /* $BDD1: 20 */ nes_instruction_boundary(0xBDD1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBDDF, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBDD1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BDD4:;
    /* $BDD4: 68 */ nes_instruction_boundary(0xBDD4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BDD5:;
    /* $BDD5: A8 */ nes_instruction_boundary(0xBDD5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BDD6:;
    /* $BDD6: B9 */ nes_instruction_boundary(0xBDD6, 4); g_cpu.A = nes_read((0xBE96 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BDD9:;
    /* $BDD9: BE */ nes_instruction_boundary(0xBDD9, 4); g_cpu.X = nes_read((0xBE9A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BDDC:;
    /* $BDDC: 4C */ nes_instruction_boundary(0xBDDC, 3); nes_cpu_instruction_boundary(0xE31D, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; } return;
}

void func_9D69_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D69_b20");
#endif
label_9D69:;
    /* $9D69: 0D */ nes_instruction_boundary(0x9D69, 4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_9D6C:;
    /* $9D6C: D0 */ nes_instruction_boundary(0x9D6C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9DBF; }
label_9D6E:;
    /* $9D6E: 88 */ nes_instruction_boundary(0x9D6E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9D6F:;
    /* $9D6F: D0 */ nes_instruction_boundary(0x9D6F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9D9A; }
label_9D71:;
    /* $9D71: 88 */ nes_instruction_boundary(0x9D71, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9D72:;
    /* $9D72: D0 */ nes_instruction_boundary(0x9D72, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9DBF; }
label_9D74:;
    /* $9D74: DE */ nes_instruction_boundary(0x9D74, 7); { uint16_t a=(0x0824 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D77:;
    /* $9D77: 4E */ nes_instruction_boundary(0x9D77, 6); { uint16_t a=0x28BF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9D7A:;
    /* $9D7A: D0 */ nes_instruction_boundary(0x9D7A, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9D69, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9D69;
    }
label_9D7C:;
    /* $9D7C: 8B */ nes_instruction_boundary(0x9D7C, 2); /* ILLEGAL $8B — skip 2 */
label_9D7E:;
    /* $9D7E: BD */ nes_instruction_boundary(0x9D7E, 4); g_cpu.A = nes_read((0x890B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D81:;
    /* $9D81: BD */ nes_instruction_boundary(0x9D81, 4); g_cpu.A = nes_read((0x4BD0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D84:;
    /* $9D84: DE */ nes_instruction_boundary(0x9D84, 7); { uint16_t a=(0x1723 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D87:;
    /* $9D87: BB */ nes_instruction_boundary(0x9D87, 4); /* ILLEGAL $BB — skip 3 */
label_9D8A:;
    /* $9D8A: 50 */ nes_instruction_boundary(0x9D8A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_9D8C; }
label_9D8C:;
    /* $9D8C: B0 */ nes_instruction_boundary(0x9D8C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D0E), 20); return; }
label_9D8E:;
    /* $9D8E: 00 */ nes_instruction_boundary(0x9D8E, 7); nes_brk_executed(0x9D8E); return;
label_9D8F:;
    /* $9D8F: CF */ nes_instruction_boundary(0x9D8F, 6); { uint16_t a=0x0020; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9D92:;
    /* $9D92: 50 */ nes_instruction_boundary(0x9D92, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D97), 20); return; }
label_9D94:;
    /* $9D94: B0 */ nes_instruction_boundary(0x9D94, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9D96; }
label_9D96:;
    /* $9D96: 01 */ nes_instruction_boundary(0x9D96, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D98:;
    /* $9D98: 00 */ nes_instruction_boundary(0x9D98, 7); nes_brk_executed(0x9D98); return;
label_9D99:;
    /* $9D99: 00 */ nes_instruction_boundary(0x9D99, 7); nes_brk_executed(0x9D99); return;
label_9D9A:;
    /* $9D9A: 50 */ nes_instruction_boundary(0x9D9A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_9D9E; }
label_9D9C:;
    /* $9D9C: B0 */ nes_instruction_boundary(0x9D9C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D1E), 20); return; }
label_9D9E:;
    /* $9D9E: 00 */ nes_instruction_boundary(0x9D9E, 7); nes_brk_executed(0x9D9E); return;
label_9D9F:;
    /* $9D9F: C8 */ nes_instruction_boundary(0x9D9F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DA0:;
    /* $9DA0: E0 */ nes_instruction_boundary(0x9DA0, 2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_9DA2:;
    /* $9DA2: 50 */ nes_instruction_boundary(0x9DA2, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1DA5), 20); return; }
label_9DA4:;
    /* $9DA4: B0 */ nes_instruction_boundary(0x9DA4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D26), 20); return; }
label_9DA6:;
    /* $9DA6: FF */ nes_instruction_boundary(0x9DA6, 7); { uint16_t a=(0x20CF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DA9:;
    /* $9DA9: 00 */ nes_instruction_boundary(0x9DA9, 7); nes_brk_executed(0x9DA9); return;
label_9DAA:;
    /* $9DAA: 50 */ nes_instruction_boundary(0x9DAA, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_9DAE; }
label_9DAC:;
    /* $9DAC: B0 */ nes_instruction_boundary(0x9DAC, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9DAE; }
label_9DAE:;
    /* $9DAE: FF */ nes_instruction_boundary(0x9DAE, 7); { uint16_t a=(0x00C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DB1:;
    /* $9DB1: 00 */ nes_instruction_boundary(0x9DB1, 7); nes_brk_executed(0x9DB1); return;
label_9DB2:;
    /* $9DB2: 50 */ nes_instruction_boundary(0x9DB2, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1DB7), 20); return; }
label_9DB4:;
    /* $9DB4: B0 */ nes_instruction_boundary(0x9DB4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D36), 20); return; }
label_9DB6:;
    /* $9DB6: FF */ nes_instruction_boundary(0x9DB6, 7); { uint16_t a=(0xE0C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DB9:;
    /* $9DB9: FF */ nes_instruction_boundary(0x9DB9, 7); { uint16_t a=(0x3802 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DBC:;
    /* $9DBC: 08 */ nes_instruction_boundary(0x9DBC, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9DBD:;
    /* $9DBD: F4 */ nes_instruction_boundary(0x9DBD, 4); (void)nes_read((0xBD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DBF:;
    /* $9DBF: 28 */ nes_instruction_boundary(0x9DBF, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9DC0:;
    /* $9DC0: 09 */ nes_instruction_boundary(0x9DC0, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_9DC2:;
    /* $9DC2: 71 */ nes_instruction_boundary(0x9DC2, 5); { uint8_t m=nes_read((nes_read16zp(0xBE) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9DC4:;
    /* $9DC4: 28 */ nes_instruction_boundary(0x9DC4, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9DC5:;
    /* $9DC5: D0 */ nes_instruction_boundary(0x9DC5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9E03; }
label_9DC7:;
    /* $9DC7: E2 */ nes_instruction_boundary(0x9DC7, 2); /* NOP */
label_9DC9:;
    /* $9DC9: 04 */ nes_instruction_boundary(0x9DC9, 3); (void)nes_read(0x09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DCB:;
    /* $9DCB: 08 */ nes_instruction_boundary(0x9DCB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9DCC:;
    /* $9DCC: 4E */ nes_instruction_boundary(0x9DCC, 6); { uint16_t a=0x28BF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9DCF:;
    /* $9DCF: 38 */ nes_instruction_boundary(0x9DCF, 2); g_cpu.C = 1;
label_9DD0:;
    /* $9DD0: D0 */ nes_instruction_boundary(0x9DD0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1E23), 20); return; }
label_9DD2:;
    /* $9DD2: 88 */ nes_instruction_boundary(0x9DD2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DD3:;
    /* $9DD3: D0 */ nes_instruction_boundary(0x9DD3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9DFE; }
label_9DD5:;
    /* $9DD5: 88 */ nes_instruction_boundary(0x9DD5, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DD6:;
    /* $9DD6: 01 */ nes_instruction_boundary(0x9DD6, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DD8:;
    /* $9DD8: 06 */ nes_instruction_boundary(0x9DD8, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DDA:;
    /* $9DDA: 62 */ nes_instruction_boundary(0x9DDA, 2); /* ILLEGAL $62 — skip 1 */
label_9DDB:;
    /* $9DDB: 04 */ nes_instruction_boundary(0x9DDB, 3); (void)nes_read(0x60); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DDD:;
    /* $9DDD: FC */ nes_instruction_boundary(0x9DDD, 4); (void)nes_read((0xD002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DE0:;
    /* $9DE0: D0 */ nes_instruction_boundary(0x9DE0, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9DC0, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9DC0;
    }
label_9DE2:;
    /* $9DE2: 09 */ nes_instruction_boundary(0x9DE2, 2); g_cpu.A |= 0x12; FLAG_NZ(g_cpu.A);
label_9DE4:;
    /* $9DE4: 53 */ nes_instruction_boundary(0x9DE4, 8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9DE6:;
    /* $9DE6: 00 */ nes_instruction_boundary(0x9DE6, 7); nes_brk_executed(0x9DE6); return;
label_9DE7:;
    /* $9DE7: 00 */ nes_instruction_boundary(0x9DE7, 7); nes_brk_executed(0x9DE7); return;
label_9DE8:;
    /* $9DE8: 01 */ nes_instruction_boundary(0x9DE8, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DEA:;
    /* $9DEA: 06 */ nes_instruction_boundary(0x9DEA, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DEC:;
    /* $9DEC: 08 */ nes_instruction_boundary(0x9DEC, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9DED:;
    /* $9DED: F4 */ nes_instruction_boundary(0x9DED, 4); (void)nes_read((0xBD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DEF:;
    /* $9DEF: 28 */ nes_instruction_boundary(0x9DEF, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9DF0:;
    /* $9DF0: 09 */ nes_instruction_boundary(0x9DF0, 2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_9DF2:;
    /* $9DF2: 01 */ nes_instruction_boundary(0x9DF2, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DF4:;
    /* $9DF4: 20 */ nes_instruction_boundary(0x9DF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF4E, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DF7:;
    /* $9DF7: B0 */ nes_instruction_boundary(0x9DF7, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9E60; }
label_9DF9:;
    /* $9DF9: A6 */ nes_instruction_boundary(0x9DF9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9DFB:;
    /* $9DFB: FE */ nes_instruction_boundary(0x9DFB, 7); { uint16_t a=(0x0784 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DFE:;
    /* $9DFE: A9 */ nes_instruction_boundary(0x9DFE, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9E00:;
    /* $9E00: DD */ nes_instruction_boundary(0x9E00, 4); { uint8_t m=nes_read((0x0784 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9E03:;
    /* $9E03: D0 */ nes_instruction_boundary(0x9E03, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9E0A; }
label_9E05:;
    /* $9E05: A9 */ nes_instruction_boundary(0x9E05, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9E07:;
    /* $9E07: 9D */ nes_instruction_boundary(0x9E07, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9E0A:;
    /* $9E0A: FE */ nes_instruction_boundary(0x9E0A, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E0D:;
    /* $9E0D: A9 */ nes_instruction_boundary(0x9E0D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9E0F:;
    /* $9E0F: DD */ nes_instruction_boundary(0x9E0F, 4); { uint8_t m=nes_read((0x6224 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9E12:;
    /* $9E12: F0 */ nes_instruction_boundary(0x9E12, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9E61; }
label_9E14:;
    /* $9E14: A9 */ nes_instruction_boundary(0x9E14, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9E16:;
    /* $9E16: 9D */ nes_instruction_boundary(0x9E16, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9E19:;
    /* $9E19: A9 */ nes_instruction_boundary(0x9E19, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_9E1B:;
    /* $9E1B: 20 */ nes_instruction_boundary(0x9E1B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E1D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E1B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E1E:;
    /* $9E1E: C9 */ nes_instruction_boundary(0x9E1E, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_9E20:;
    /* $9E20: B0 */ nes_instruction_boundary(0x9E20, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9E26; }
label_9E22:;
    /* $9E22: 69 */ nes_instruction_boundary(0x9E22, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_9E24:;
    /* $9E24: D0 */ nes_instruction_boundary(0x9E24, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9E29; }
label_9E26:;
    /* $9E26: 18 */ nes_instruction_boundary(0x9E26, 2); g_cpu.C = 0;
label_9E27:;
    /* $9E27: 69 */ nes_instruction_boundary(0x9E27, 2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_9E29:;
    /* $9E29: A6 */ nes_instruction_boundary(0x9E29, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9E2B:;
    /* $9E2B: 18 */ nes_instruction_boundary(0x9E2B, 2); g_cpu.C = 0;
label_9E2C:;
    /* $9E2C: 7D */ nes_instruction_boundary(0x9E2C, 4); { uint8_t m=nes_read((0x6236 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E2F:;
    /* $9E2F: C9 */ nes_instruction_boundary(0x9E2F, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_9E31:;
    /* $9E31: 90 */ nes_instruction_boundary(0x9E31, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E35; }
label_9E33:;
    /* $9E33: E9 */ nes_instruction_boundary(0x9E33, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E35:;
    /* $9E35: 48 */ nes_instruction_boundary(0x9E35, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9E36:;
    /* $9E36: C9 */ nes_instruction_boundary(0x9E36, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_9E38:;
    /* $9E38: 90 */ nes_instruction_boundary(0x9E38, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E4E; }
label_9E3A:;
    /* $9E3A: C9 */ nes_instruction_boundary(0x9E3A, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_9E3C:;
    /* $9E3C: B0 */ nes_instruction_boundary(0x9E3C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9E4E; }
label_9E3E:;
    /* $9E3E: 20 */ nes_instruction_boundary(0x9E3E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E41:;
    /* $9E41: D0 */ nes_instruction_boundary(0x9E41, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9E4E; }
label_9E43:;
    /* $9E43: BD */ nes_instruction_boundary(0x9E43, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9E46:;
    /* $9E46: D0 */ nes_instruction_boundary(0x9E46, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9E4E; }
label_9E48:;
    /* $9E48: FE */ nes_instruction_boundary(0x9E48, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4B:;
    /* $9E4B: 68 */ nes_instruction_boundary(0x9E4B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9E4C:;
    /* $9E4C: D0 */ nes_instruction_boundary(0x9E4C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9E19, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9E19;
    }
label_9E4E:;
    /* $9E4E: 68 */ nes_instruction_boundary(0x9E4E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9E4F:;
    /* $9E4F: 20 */ nes_instruction_boundary(0x9E4F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E51); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEB8, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E4F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E52:;
    /* $9E52: A6 */ nes_instruction_boundary(0x9E52, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9E54:;
    /* $9E54: A9 */ nes_instruction_boundary(0x9E54, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_9E56:;
    /* $9E56: 8D */ nes_instruction_boundary(0x9E56, 4); nes_write(0x6031, g_cpu.A);
label_9E59:;
    /* $9E59: A9 */ nes_instruction_boundary(0x9E59, 2); g_cpu.A = 0xC1; FLAG_NZ(g_cpu.A);
label_9E5B:;
    /* $9E5B: A0 */ nes_instruction_boundary(0x9E5B, 2); g_cpu.Y = 0xBD; FLAG_NZ(g_cpu.Y);
label_9E5D:;
    /* $9E5D: 4C */ nes_instruction_boundary(0x9E5D, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9E60:;
    /* $9E60: 60 */ nes_instruction_boundary(0x9E60, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9E61:;
    /* $9E61: A0 */ nes_instruction_boundary(0x9E61, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9E63:;
    /* $9E63: 20 */ nes_instruction_boundary(0x9E63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E66:;
    /* $9E66: A2 */ nes_instruction_boundary(0x9E66, 2); g_cpu.X = 0x10; FLAG_NZ(g_cpu.X);
label_9E68:;
    /* $9E68: C9 */ nes_instruction_boundary(0x9E68, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9E6A:;
    /* $9E6A: 10 */ nes_instruction_boundary(0x9E6A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9E6E; }
label_9E6C:;
    /* $9E6C: A2 */ nes_instruction_boundary(0x9E6C, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_9E6E:;
    /* $9E6E: 8A */ nes_instruction_boundary(0x9E6E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9E6F:;
    /* $9E6F: D0 */ nes_instruction_boundary(0x9E6F, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9E4F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9E4F;
    }
label_9E71:;
    /* $9E71: 20 */ nes_instruction_boundary(0x9E71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF4E, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E74:;
    /* $9E74: B0 */ nes_instruction_boundary(0x9E74, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9E83; }
label_9E76:;
    /* $9E76: A6 */ nes_instruction_boundary(0x9E76, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9E78:;
    /* $9E78: BD */ nes_instruction_boundary(0x9E78, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9E7B:;
    /* $9E7B: 38 */ nes_instruction_boundary(0x9E7B, 2); g_cpu.C = 1;
label_9E7C:;
    /* $9E7C: E9 */ nes_instruction_boundary(0x9E7C, 2); { uint8_t m=0x04; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E7E:;
    /* $9E7E: 90 */ nes_instruction_boundary(0x9E7E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E84; }
label_9E80:;
    /* $9E80: 9D */ nes_instruction_boundary(0x9E80, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9E83:;
    /* $9E83: 60 */ nes_instruction_boundary(0x9E83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9E84:;
    /* $9E84: A9 */ nes_instruction_boundary(0x9E84, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9E86:;
    /* $9E86: DD */ nes_instruction_boundary(0x9E86, 4); { uint8_t m=nes_read((0x6224 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9E89:;
    /* $9E89: F0 */ nes_instruction_boundary(0x9E89, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9EA7; }
label_9E8B:;
    /* $9E8B: 20 */ nes_instruction_boundary(0x9E8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E8E:;
    /* $9E8E: 29 */ nes_instruction_boundary(0x9E8E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_9E90:;
    /* $9E90: F0 */ nes_instruction_boundary(0x9E90, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9E99; }
label_9E92:;
    /* $9E92: A6 */ nes_instruction_boundary(0x9E92, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9E94:;
    /* $9E94: A9 */ nes_instruction_boundary(0x9E94, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9E96:;
    /* $9E96: 9D */ nes_instruction_boundary(0x9E96, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9E99:;
    /* $9E99: A6 */ nes_instruction_boundary(0x9E99, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9E9B:;
    /* $9E9B: A9 */ nes_instruction_boundary(0x9E9B, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_9E9D:;
    /* $9E9D: 8D */ nes_instruction_boundary(0x9E9D, 4); nes_write(0x6031, g_cpu.A);
label_9EA0:;
    /* $9EA0: A9 */ nes_instruction_boundary(0x9EA0, 2); g_cpu.A = 0x76; FLAG_NZ(g_cpu.A);
label_9EA2:;
    /* $9EA2: A0 */ nes_instruction_boundary(0x9EA2, 2); g_cpu.Y = 0xBD; FLAG_NZ(g_cpu.Y);
label_9EA4:;
    /* $9EA4: 4C */ nes_instruction_boundary(0x9EA4, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9EA7:;
    /* $9EA7: A9 */ nes_instruction_boundary(0x9EA7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9EA9:;
    /* $9EA9: 9D */ nes_instruction_boundary(0x9EA9, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9EAC:;
    /* $9EAC: A9 */ nes_instruction_boundary(0x9EAC, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_9EAE:;
    /* $9EAE: 8D */ nes_instruction_boundary(0x9EAE, 4); nes_write(0x6031, g_cpu.A);
label_9EB1:;
    /* $9EB1: A9 */ nes_instruction_boundary(0x9EB1, 2); g_cpu.A = 0xCB; FLAG_NZ(g_cpu.A);
label_9EB3:;
    /* $9EB3: A0 */ nes_instruction_boundary(0x9EB3, 2); g_cpu.Y = 0xBD; FLAG_NZ(g_cpu.Y);
label_9EB5:;
    /* $9EB5: 4C */ nes_instruction_boundary(0x9EB5, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECD:; return;
label_9ED0:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED6:; return;
label_9ED7:; return;
label_9EDA:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EE0:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE6:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EFA:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F02:; return;
label_9F05:; return;
label_9F06:; return;
label_9F08:; return;
label_9F09:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0E:; return;
label_9F10:; return;
label_9F13:; return;
label_9F16:; return;
label_9F17:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1C:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F23:; return;
label_9F26:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2D:; return;
label_9F30:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F34:; return;
label_9F35:; return;
label_9F36:; return;
label_9F39:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F45:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F50:; return;
label_9F52:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F61:; return;
label_9F62:; return;
label_9F63:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F68:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6B:; return;
label_9F6C:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F71:; return;
label_9F72:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F86:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F96:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FA9:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB4:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBE:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDC:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE0:; return;
label_9FE1:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FE9:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FED:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF6:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFE:; return;
label_9FFF:; return;
label_A000:; return;
label_A001:; return;
label_A002:; return;
label_A005:; return;
label_A007:; return;
label_A00A:; return;
label_A00B:; return;
label_A00C:; return;
label_A00E:; return;
label_A00F:; return;
label_A011:; return;
label_A013:; return;
label_A015:; return;
label_A017:; return;
label_A018:; return;
label_A019:; return;
label_A01B:; return;
label_A01D:; return;
label_A01F:; return;
label_A021:; return;
label_A022:; return;
label_A024:; return;
label_A025:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A030:; return;
label_A032:; return;
label_A034:; return;
label_A036:; return;
label_A037:; return;
label_A039:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A042:; return;
label_A044:; return;
label_A046:; return;
label_A047:; return;
label_A048:; return;
label_A049:; return;
label_A04A:; return;
label_A04C:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A058:; return;
label_A05A:; return;
label_A05D:; return;
label_A05E:; return;
label_A060:; return;
label_A061:; return;
label_A063:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06B:; return;
label_A06D:; return;
label_A070:; return;
label_A071:; return;
label_A073:; return;
label_A076:; return;
label_A077:; return;
label_A078:; return;
label_A079:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A081:; return;
label_A083:; return;
label_A085:; return;
label_A088:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A090:; return;
label_A092:; return;
label_A095:; return;
label_A097:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A6:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AD:; return;
label_A0AF:; return;
label_A0B1:; return;
label_A0B4:; return;
label_A0B5:; return;
label_A0B8:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BE:; return;
label_A0C0:; return;
label_A0C2:; return;
label_A0C4:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CA:; return;
label_A0CB:; return;
label_A0CE:; return;
label_A0D0:; return;
label_A0D2:; return;
label_A0D3:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D7:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E8:; return;
label_A0EA:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0F0:; return;
label_A0F2:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A102:; return;
label_A104:; return;
label_A105:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A128:; return;
label_A12B:; return;
label_A12C:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A133:; return;
label_A135:; return;
label_A138:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A145:; return;
label_A147:; return;
label_A149:; return;
label_A14A:; return;
label_A14D:; return;
label_A150:; return;
label_A152:; return;
label_A153:; return;
label_A155:; return;
label_A156:; return;
label_A158:; return;
label_A15B:; return;
label_A15E:; return;
label_A15F:; return;
label_A161:; return;
label_A163:; return;
label_A166:; return;
label_A167:; return;
label_A168:; return;
label_A16A:; return;
label_A16C:; return;
label_A16F:; return;
label_A171:; return;
label_A172:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A17F:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A186:; return;
label_A189:; return;
label_A18B:; return;
label_A18E:; return;
label_A191:; return;
label_A192:; return;
label_A193:; return;
label_A195:; return;
label_A198:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A9:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AF:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1B9:; return;
label_A1BB:; return;
label_A1BD:; return;
label_A1BF:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C9:; return;
label_A1CA:; return;
label_A1CD:; return;
label_A1CF:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1E0:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E5:; return;
label_A1E6:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EB:; return;
label_A1EC:; return;
label_A1ED:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F4:; return;
label_A1F7:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A201:; return;
label_A202:; return;
label_A204:; return;
label_A205:; return;
label_A207:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20E:; return;
label_A211:; return;
label_A213:; return;
label_A214:; return;
label_A217:; return;
label_A218:; return;
label_A219:; return;
label_A21A:; return;
label_A21B:; return;
label_A21D:; return;
label_A21F:; return;
label_A220:; return;
label_A221:; return;
label_A222:; return;
label_A224:; return;
label_A226:; return;
label_A228:; return;
label_A229:; return;
label_A22C:; return;
label_A22D:; return;
label_A22F:; return;
label_A230:; return;
label_A232:; return;
label_A235:; return;
label_A236:; return;
label_A238:; return;
label_A23A:; return;
label_A23B:; return;
label_A23C:; return;
label_A23D:; return;
label_A23E:; return;
label_A240:; return;
label_A243:; return;
label_A246:; return;
label_A247:; return;
label_A249:; return;
label_A24B:; return;
label_A24C:; return;
label_A24E:; return;
label_A250:; return;
label_A253:; return;
label_A255:; return;
label_A257:; return;
label_A259:; return;
label_A25A:; return;
label_A25D:; return;
label_A25E:; return;
label_A260:; return;
label_A261:; return;
label_A264:; return;
label_A266:; return;
label_A268:; return;
label_A26A:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A275:; return;
label_A278:; return;
label_A27B:; return;
label_A27C:; return;
label_A27D:; return;
label_A27E:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A286:; return;
label_A287:; return;
label_A289:; return;
label_A28C:; return;
label_A28E:; return;
label_A290:; return;
label_A293:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A299:; return;
label_A29A:; return;
label_A29C:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AC:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B6:; return;
label_A2B7:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BC:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C7:; return;
label_A2C8:; return;
label_A2CA:; return;
label_A2CC:; return;
label_A2CE:; return;
label_A2CF:; return;
label_A2D0:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DC:; return;
label_A2DE:; return;
label_A2E1:; return;
label_A2E3:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F1:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F6:; return;
label_A2F8:; return;
label_A2FA:; return;
label_A2FC:; return;
label_A2FE:; return;
label_A300:; return;
label_A302:; return;
label_A304:; return;
label_A306:; return;
label_A309:; return;
label_A30B:; return;
label_A30D:; return;
label_A30E:; return;
label_A311:; return;
label_A313:; return;
label_A315:; return;
label_A318:; return;
label_A31A:; return;
label_A31D:; return;
label_A31F:; return;
label_A320:; return;
label_A323:; return;
label_A325:; return;
label_A327:; return;
label_A32A:; return;
label_A32C:; return;
label_A32E:; return;
label_A330:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33D:; return;
label_A33F:; return;
label_A342:; return;
label_A344:; return;
label_A345:; return;
label_A347:; return;
label_A349:; return;
label_A34C:; return;
label_A34E:; return;
label_A350:; return;
label_A352:; return;
label_A354:; return;
label_A356:; return;
label_A358:; return;
label_A35B:; return;
label_A35D:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A365:; return;
label_A367:; return;
label_A36A:; return;
label_A36C:; return;
label_A36E:; return;
label_A370:; return;
label_A372:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37B:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A388:; return;
label_A38A:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A393:; return;
label_A396:; return;
label_A399:; return;
label_A39A:; return;
label_A39B:; return;
label_A39C:; return;
label_A39D:; return;
label_A39E:; return;
label_A39F:; return;
label_A3A0:; return;
label_A3A1:; return;
label_A3A2:; return;
label_A3A3:; return;
label_A3A6:; return;
label_A3A9:; return;
label_A3AA:; return;
label_A3AB:; return;
label_A3AC:; return;
label_A3AD:; return;
label_A3AE:; return;
label_A3AF:; return;
label_A3B0:; return;
label_A3B1:; return;
label_A3B3:; return;
label_A3B5:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BD:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CC:; return;
label_A3CF:; return;
label_A3D1:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3D9:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E0:; return;
label_A3E2:; return;
label_A3E4:; return;
label_A3E5:; return;
label_A3E8:; return;
label_A3EA:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F2:; return;
label_A3F4:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A401:; return;
label_A403:; return;
label_A404:; return;
label_A405:; return;
label_A406:; return;
label_A407:; return;
label_A408:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A416:; return;
label_A418:; return;
label_A419:; return;
label_A41B:; return;
label_A41E:; return;
label_A41F:; return;
label_A421:; return;
label_A424:; return;
label_A425:; return;
label_A427:; return;
label_A429:; return;
label_A42A:; return;
label_A42C:; return;
label_A42E:; return;
label_A431:; return;
label_A432:; return;
label_A434:; return;
label_A436:; return;
label_A437:; return;
label_A439:; return;
label_A43C:; return;
label_A43D:; return;
label_A440:; return;
label_A442:; return;
label_A443:; return;
label_A445:; return;
label_A448:; return;
label_A44B:; return;
label_A44C:; return;
label_A44E:; return;
label_A451:; return;
label_A453:; return;
label_A455:; return;
label_A456:; return;
label_A458:; return;
label_A459:; return;
label_A45C:; return;
label_A45E:; return;
label_A460:; return;
label_A462:; return;
label_A464:; return;
label_A466:; return;
label_A468:; return;
label_A469:; return;
label_A46C:; return;
label_A46E:; return;
label_A470:; return;
label_A472:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A479:; return;
label_A47B:; return;
label_A47C:; return;
label_A47F:; return;
label_A482:; return;
label_A485:; return;
label_A487:; return;
label_A488:; return;
label_A48A:; return;
label_A48B:; return;
label_A48D:; return;
label_A48F:; return;
label_A492:; return;
label_A495:; return;
label_A498:; return;
label_A49B:; return;
label_A49D:; return;
label_A4A0:; return;
label_A4A3:; return;
label_A4A5:; return;
label_A4A8:; return;
label_A4AB:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B2:; return;
label_A4B3:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B8:; return;
label_A4BA:; return;
label_A4BC:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D1:; return;
label_A4D4:; return;
label_A4D7:; return;
label_A4DA:; return;
label_A4DC:; return;
label_A4DF:; return;
label_A4E1:; return;
label_A4E4:; return;
label_A4E6:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F6:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A502:; return;
label_A504:; return;
label_A506:; return;
label_A508:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A516:; return;
label_A518:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A522:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52D:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A536:; return;
label_A539:; return;
label_A53B:; return;
label_A53D:; return;
label_A540:; return;
label_A542:; return;
label_A544:; return;
label_A547:; return;
label_A54A:; return;
label_A54D:; return;
label_A54F:; return;
label_A552:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A568:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57C:; return;
label_A57D:; return;
label_A57F:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A589:; return;
label_A58A:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A598:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A2:; return;
label_A5A5:; return;
label_A5A8:; return;
label_A5AA:; return;
label_A5AC:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5BF:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C9:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CE:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5E9:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A5FF:; return;
label_A601:; return;
label_A603:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60E:; return;
label_A60F:; return;
label_A611:; return;
label_A613:; return;
label_A615:; return;
label_A617:; return;
label_A618:; return;
label_A619:; return;
label_A61A:; return;
label_A61C:; return;
label_A61F:; return;
label_A622:; return;
label_A625:; return;
label_A627:; return;
label_A62A:; return;
label_A62D:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A643:; return;
label_A646:; return;
label_A648:; return;
label_A64A:; return;
label_A64C:; return;
label_A64F:; return;
label_A651:; return;
label_A654:; return;
label_A656:; return;
label_A659:; return;
label_A65A:; return;
label_A65B:; return;
label_A65E:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A665:; return;
label_A666:; return;
label_A669:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67A:; return;
label_A67B:; return;
label_A67C:; return;
label_A67E:; return;
label_A680:; return;
label_A681:; return;
label_A683:; return;
label_A686:; return;
label_A687:; return;
label_A689:; return;
label_A68B:; return;
label_A68D:; return;
label_A68E:; return;
label_A68F:; return;
label_A690:; return;
label_A693:; return;
label_A695:; return;
label_A696:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A0:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B2:; return;
label_A6B4:; return;
label_A6B7:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D0:; return;
label_A6D3:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E2:; return;
label_A6E5:; return;
label_A6E6:; return;
label_A6E8:; return;
label_A6EB:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F1:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A702:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A710:; return;
label_A712:; return;
label_A715:; return;
label_A716:; return;
label_A719:; return;
label_A71C:; return;
label_A71F:; return;
label_A722:; return;
label_A725:; return;
label_A727:; return;
label_A729:; return;
label_A72C:; return;
label_A72F:; return;
label_A732:; return;
label_A733:; return;
label_A734:; return;
label_A735:; return;
label_A738:; return;
label_A73A:; return;
label_A73C:; return;
label_A73F:; return;
label_A742:; return;
label_A744:; return;
label_A745:; return;
label_A748:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A751:; return;
label_A753:; return;
label_A756:; return;
label_A759:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A760:; return;
label_A762:; return;
label_A764:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76D:; return;
label_A770:; return;
label_A771:; return;
label_A772:; return;
label_A773:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A77F:; return;
label_A780:; return;
label_A782:; return;
label_A784:; return;
label_A785:; return;
label_A788:; return;
label_A789:; return;
label_A78B:; return;
label_A78D:; return;
label_A78F:; return;
label_A790:; return;
label_A792:; return;
label_A793:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A8:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B9:; return;
label_A7BB:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C4:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7CA:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7CF:; return;
label_A7D2:; return;
label_A7D5:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DC:; return;
label_A7DD:; return;
label_A7E0:; return;
label_A7E2:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7F0:; return;
label_A7F1:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FE:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A806:; return;
label_A807:; return;
label_A809:; return;
label_A80A:; return;
label_A80C:; return;
label_A80E:; return;
label_A80F:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A81F:; return;
label_A822:; return;
label_A823:; return;
label_A826:; return;
label_A828:; return;
label_A82B:; return;
label_A82E:; return;
label_A82F:; return;
label_A830:; return;
label_A831:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A83A:; return;
label_A83D:; return;
label_A83E:; return;
label_A840:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84E:; return;
label_A851:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85D:; return;
label_A85E:; return;
label_A860:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86E:; return;
label_A870:; return;
label_A872:; return;
label_A874:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A880:; return;
label_A882:; return;
label_A883:; return;
label_A885:; return;
label_A888:; return;
label_A88A:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89C:; return;
label_A89D:; return;
label_A89E:; return;
label_A8A0:; return;
label_A8A1:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8AF:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B8:; return;
label_A8BA:; return;
label_A8BB:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CF:; return;
label_A8D2:; return;
label_A8D3:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FB:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A907:; return;
label_A908:; return;
label_A909:; return;
label_A90B:; return;
label_A90D:; return;
label_A910:; return;
label_A913:; return;
label_A916:; return;
label_A918:; return;
label_A91B:; return;
label_A91C:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92B:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A934:; return;
label_A936:; return;
label_A939:; return;
label_A93B:; return;
label_A93E:; return;
label_A940:; return;
label_A942:; return;
label_A944:; return;
label_A947:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A94F:; return;
label_A951:; return;
label_A954:; return;
label_A956:; return;
label_A959:; return;
label_A95A:; return;
label_A95C:; return;
label_A95E:; return;
label_A95F:; return;
label_A960:; return;
label_A961:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A965:; return;
label_A966:; return;
label_A967:; return;
label_A968:; return;
label_A969:; return;
label_A96A:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A972:; return;
label_A975:; return;
label_A977:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A980:; return;
label_A981:; return;
label_A983:; return;
label_A985:; return;
label_A986:; return;
label_A988:; return;
label_A98A:; return;
label_A98D:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A995:; return;
label_A996:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99F:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A5:; return;
label_A9A6:; return;
label_A9A9:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9AF:; return;
label_A9B0:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C8:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9D0:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D4:; return;
label_A9D6:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E6:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F3:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA03:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA12:; return;
label_AA15:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1E:; return;
label_AA1F:; return;
label_AA22:; return;
label_AA24:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA34:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA51:; return;
label_AA54:; return;
label_AA56:; return;
label_AA59:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA5F:; return;
label_AA62:; return;
label_AA65:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6F:; return;
label_AA72:; return;
label_AA74:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7E:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA87:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AA9F:; return;
label_AAA2:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB2:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADA:; return;
label_AADB:; return;
label_AADC:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB11:; return;
label_AB14:; return;
label_AB16:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB44:; return;
label_AB46:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB72:; return;
label_AB75:; return;
label_AB78:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7F:; return;
label_AB80:; return;
label_AB81:; return;
label_AB82:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB86:; return;
label_AB89:; return;
label_AB8A:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8E:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDE:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE8:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC12:; return;
label_AC15:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC24:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4A:; return;
label_AC4D:; return;
label_AC50:; return;
label_AC52:; return;
label_AC55:; return;
label_AC57:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7F:; return;
label_AC82:; return;
label_AC84:; return;
label_AC86:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9C:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE0:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEA:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD05:; return;
}

void func_9D0E_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D0E_b20");
#endif
label_9D0E:;
    /* $9D0E: 36 */ nes_instruction_boundary(0x9D0E, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D10:;
    /* $9D10: 60 */ nes_instruction_boundary(0x9D10, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D26_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D26_b20");
#endif
label_9D26:;
    /* $9D26: 4C */ nes_instruction_boundary(0x9D26, 3); nes_cpu_instruction_boundary(0xBD29, 2); call_by_address_tail(0xBD29, 20); return;
}

void func_9D36_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D36_b20");
#endif
label_9D36:;
    /* $9D36: A6 */ nes_instruction_boundary(0x9D36, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9D38:;
    /* $9D38: 4C */ nes_instruction_boundary(0x9D38, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8607_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8607_b20");
#endif
label_8607:;
    /* $8607: 34 */ nes_instruction_boundary(0x8607, 4); (void)nes_read((0x20 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8609:;
    /* $8609: 26 */ nes_instruction_boundary(0x8609, 5); { uint16_t a=0xF8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_860B:;
    /* $860B: A6 */ nes_instruction_boundary(0x860B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860D:;
    /* $860D: BD */ nes_instruction_boundary(0x860D, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8610:;
    /* $8610: F0 */ nes_instruction_boundary(0x8610, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_864B; }
label_8612:;
    /* $8612: 30 */ nes_instruction_boundary(0x8612, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_864D; }
label_8614:;
    /* $8614: 20 */ nes_instruction_boundary(0x8614, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0616); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8614, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8617:;
    /* $8617: BC */ nes_instruction_boundary(0x8617, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_861A:;
    /* $861A: 20 */ nes_instruction_boundary(0x861A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x061C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DDC, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x861A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_861D:;
    /* $861D: A6 */ nes_instruction_boundary(0x861D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861F:;
    /* $861F: B9 */ nes_instruction_boundary(0x861F, 4); g_cpu.A = nes_read((0xA657 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8622:;
    /* $8622: 85 */ nes_instruction_boundary(0x8622, 3); nes_write(0x00, g_cpu.A);
label_8624:;
    /* $8624: A0 */ nes_instruction_boundary(0x8624, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8626:;
    /* $8626: BD */ nes_instruction_boundary(0x8626, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 10 */ nes_instruction_boundary(0x8629, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_862C; }
label_862B:;
    /* $862B: C8 */ nes_instruction_boundary(0x862B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_862C:;
    /* $862C: B9 */ nes_instruction_boundary(0x862C, 4); g_cpu.A = nes_read((0xA65D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 18 */ nes_instruction_boundary(0x862F, 2); g_cpu.C = 0;
label_8630:;
    /* $8630: 65 */ nes_instruction_boundary(0x8630, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8632:;
    /* $8632: BC */ nes_instruction_boundary(0x8632, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 10 */ nes_instruction_boundary(0x8635, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8639; }
label_8637:;
    /* $8637: 49 */ nes_instruction_boundary(0x8637, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 9D */ nes_instruction_boundary(0x8639, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863C:;
    /* $863C: DE */ nes_instruction_boundary(0x863C, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863F:;
    /* $863F: D0 */ nes_instruction_boundary(0x863F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_864B; }
label_8641:;
    /* $8641: 20 */ nes_instruction_boundary(0x8641, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8644:;
    /* $8644: A9 */ nes_instruction_boundary(0x8644, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8646:;
    /* $8646: 8D */ nes_instruction_boundary(0x8646, 4); nes_write(0x078B, g_cpu.A);
label_8649:;
    /* $8649: 18 */ nes_instruction_boundary(0x8649, 2); g_cpu.C = 0;
label_864A:;
    /* $864A: 60 */ nes_instruction_boundary(0x864A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_864B:;
    /* $864B: 38 */ nes_instruction_boundary(0x864B, 2); g_cpu.C = 1;
label_864C:;
    /* $864C: 60 */ nes_instruction_boundary(0x864C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_864D:;
    /* $864D: A9 */ nes_instruction_boundary(0x864D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_864F:;
    /* $864F: 9D */ nes_instruction_boundary(0x864F, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8652:;
    /* $8652: 20 */ nes_instruction_boundary(0x8652, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0654); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2B6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8652, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8655:;
    /* $8655: 18 */ nes_instruction_boundary(0x8655, 2); g_cpu.C = 0;
label_8656:;
    /* $8656: 60 */ nes_instruction_boundary(0x8656, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B521_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B521_b20");
#endif
label_B521:;
    /* $B521: DE */ nes_instruction_boundary(0xB521, 7); { uint16_t a=(0x0646 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B524:;
    /* $B524: 10 */ nes_instruction_boundary(0xB524, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x14F6), 20); return; }
label_B526:;
    /* $B526: 87 */ nes_instruction_boundary(0xB526, 3); nes_write(0x8C, g_cpu.A & g_cpu.X); /* SAX */
label_B528:;
    /* $B528: 60 */ nes_instruction_boundary(0xB528, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_86A3_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86A3_b20");
#endif
label_86A3:;
    /* $86A3: A0 */ nes_instruction_boundary(0x86A3, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_86A5:;
    /* $86A5: AD */ nes_instruction_boundary(0x86A5, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_86A8:;
    /* $86A8: D0 */ nes_instruction_boundary(0x86A8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86AF; }
label_86AA:;
    /* $86AA: AD */ nes_instruction_boundary(0x86AA, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_86AD:;
    /* $86AD: D0 */ nes_instruction_boundary(0x86AD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86B0; }
label_86AF:;
    /* $86AF: 60 */ nes_instruction_boundary(0x86AF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86B0:;
    /* $86B0: A9 */ nes_instruction_boundary(0x86B0, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_86B2:;
    /* $86B2: 8D */ nes_instruction_boundary(0x86B2, 4); nes_write(0x0787, g_cpu.A);
label_86B5:;
    /* $86B5: 4C */ nes_instruction_boundary(0x86B5, 3); nes_cpu_instruction_boundary(0xAD27, 2); call_by_address_tail(0xAD27, 20); return;
}

void func_886A_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_886A_b20");
#endif
label_886A:;
    /* $886A: 20 */ nes_instruction_boundary(0x886A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x086C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB291, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x886A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_886D:;
    /* $886D: 20 */ nes_instruction_boundary(0x886D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x086F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5A6, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x886D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8870:;
    /* $8870: B0 */ nes_instruction_boundary(0x8870, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8898; }
label_8872:;
    /* $8872: 20 */ nes_instruction_boundary(0x8872, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0874); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA8CB, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8872, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8875:;
    /* $8875: DE */ nes_instruction_boundary(0x8875, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8878:;
    /* $8878: F0 */ nes_instruction_boundary(0x8878, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8899; }
label_887A:;
    /* $887A: A0 */ nes_instruction_boundary(0x887A, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_887C:;
    /* $887C: 20 */ nes_instruction_boundary(0x887C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x087E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x887C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_887F:;
    /* $887F: A0 */ nes_instruction_boundary(0x887F, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_8881:;
    /* $8881: C9 */ nes_instruction_boundary(0x8881, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8883:;
    /* $8883: 10 */ nes_instruction_boundary(0x8883, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8887; }
label_8885:;
    /* $8885: A0 */ nes_instruction_boundary(0x8885, 2); g_cpu.Y = 0xC0; FLAG_NZ(g_cpu.Y);
label_8887:;
    /* $8887: A6 */ nes_instruction_boundary(0x8887, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8889:;
    /* $8889: BD */ nes_instruction_boundary(0x8889, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_888C:;
    /* $888C: 85 */ nes_instruction_boundary(0x888C, 3); nes_write(0x00, g_cpu.A);
label_888E:;
    /* $888E: 98 */ nes_instruction_boundary(0x888E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_888F:;
    /* $888F: 9D */ nes_instruction_boundary(0x888F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8892:;
    /* $8892: A0 */ nes_instruction_boundary(0x8892, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_8894:;
    /* $8894: C5 */ nes_instruction_boundary(0x8894, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8896:;
    /* $8896: D0 */ nes_instruction_boundary(0x8896, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_889B; }
label_8898:;
    /* $8898: 60 */ nes_instruction_boundary(0x8898, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8899:;
    /* $8899: A0 */ nes_instruction_boundary(0x8899, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_889B:;
    /* $889B: 4C */ nes_instruction_boundary(0x889B, 3); nes_cpu_instruction_boundary(0xAD27, 2); call_by_address_tail(0xAD27, 20); return;
}

void func_8DA0_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DA0_b20");
#endif
label_8DA0:;
    /* $8DA0: A9 */ nes_instruction_boundary(0x8DA0, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_8DA2:;
    /* $8DA2: 20 */ nes_instruction_boundary(0x8DA2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DA4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B24, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DA2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DA5:;
    /* $8DA5: A8 */ nes_instruction_boundary(0x8DA5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DA6:;
    /* $8DA6: A6 */ nes_instruction_boundary(0x8DA6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8DA8:;
    /* $8DA8: B9 */ nes_instruction_boundary(0x8DA8, 4); g_cpu.A = nes_read((0xADAF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DAB:;
    /* $8DAB: 9D */ nes_instruction_boundary(0x8DAB, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DAE:;
    /* $8DAE: 60 */ nes_instruction_boundary(0x8DAE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8E10_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E10_b20");
#endif
label_8E10:;
    /* $8E10: A9 */ nes_instruction_boundary(0x8E10, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8E12:;
    /* $8E12: 20 */ nes_instruction_boundary(0x8E12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E15:;
    /* $8E15: 08 */ nes_instruction_boundary(0x8E15, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8E16:;
    /* $8E16: A6 */ nes_instruction_boundary(0x8E16, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8E18:;
    /* $8E18: BD */ nes_instruction_boundary(0x8E18, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E1B:;
    /* $8E1B: 28 */ nes_instruction_boundary(0x8E1B, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8E1C:;
    /* $8E1C: D0 */ nes_instruction_boundary(0x8E1C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8E20; }
label_8E1E:;
    /* $8E1E: 49 */ nes_instruction_boundary(0x8E1E, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_8E20:;
    /* $8E20: 8D */ nes_instruction_boundary(0x8E20, 4); nes_write(0x0784, g_cpu.A);
label_8E23:;
    /* $8E23: 60 */ nes_instruction_boundary(0x8E23, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_93D2_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93D2_b20");
#endif
label_93D2:;
    /* $93D2: A9 */ nes_instruction_boundary(0x93D2, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_93D4:;
    /* $93D4: 20 */ nes_instruction_boundary(0x93D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93D7:;
    /* $93D7: 18 */ nes_instruction_boundary(0x93D7, 2); g_cpu.C = 0;
label_93D8:;
    /* $93D8: 69 */ nes_instruction_boundary(0x93D8, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_93DA:;
    /* $93DA: A6 */ nes_instruction_boundary(0x93DA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93DC:;
    /* $93DC: 18 */ nes_instruction_boundary(0x93DC, 2); g_cpu.C = 0;
label_93DD:;
    /* $93DD: 6D */ nes_instruction_boundary(0x93DD, 4); { uint8_t m=nes_read(0x00E0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93E0:;
    /* $93E0: 9D */ nes_instruction_boundary(0x93E0, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93E3:;
    /* $93E3: AD */ nes_instruction_boundary(0x93E3, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_93E6:;
    /* $93E6: 69 */ nes_instruction_boundary(0x93E6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_93E8:;
    /* $93E8: 9D */ nes_instruction_boundary(0x93E8, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93EB:;
    /* $93EB: AD */ nes_instruction_boundary(0x93EB, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_93EE:;
    /* $93EE: 29 */ nes_instruction_boundary(0x93EE, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_93F0:;
    /* $93F0: A8 */ nes_instruction_boundary(0x93F0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_93F1:;
    /* $93F1: B9 */ nes_instruction_boundary(0x93F1, 4); g_cpu.A = nes_read((0xB404 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93F4:;
    /* $93F4: 18 */ nes_instruction_boundary(0x93F4, 2); g_cpu.C = 0;
label_93F5:;
    /* $93F5: 6D */ nes_instruction_boundary(0x93F5, 4); { uint8_t m=nes_read(0x00DD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93F8:;
    /* $93F8: 9D */ nes_instruction_boundary(0x93F8, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93FB:;
    /* $93FB: BD */ nes_instruction_boundary(0x93FB, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93FE:;
    /* $93FE: 69 */ nes_instruction_boundary(0x93FE, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_9400:;
    /* $9400: 9D */ nes_instruction_boundary(0x9400, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9403:;
    /* $9403: 60 */ nes_instruction_boundary(0x9403, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9408_b20_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9436;
    }
label_9408:;
    /* $9408: A9 */ nes_instruction_boundary(0x9408, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_940A:;
    /* $940A: 20 */ nes_instruction_boundary(0x940A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 20)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_940D:;
    /* $940D: 85 */ nes_instruction_boundary(0x940D, 3); nes_write(0x00, g_cpu.A);
label_940F:;
    /* $940F: A6 */ nes_instruction_boundary(0x940F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9411:;
    /* $9411: AD */ nes_instruction_boundary(0x9411, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_9414:;
    /* $9414: 29 */ nes_instruction_boundary(0x9414, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_9416:;
    /* $9416: 18 */ nes_instruction_boundary(0x9416, 2); g_cpu.C = 0;
label_9417:;
    /* $9417: 69 */ nes_instruction_boundary(0x9417, 2); { uint16_t r = g_cpu.A + 0x03 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x03); g_cpu.A=r&0xFF; }
label_9419:;
    /* $9419: 9D */ nes_instruction_boundary(0x9419, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_941C:;
    /* $941C: A9 */ nes_instruction_boundary(0x941C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_941E:;
    /* $941E: 9D */ nes_instruction_boundary(0x941E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9421:;
    /* $9421: A8 */ nes_instruction_boundary(0x9421, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9422:;
    /* $9422: B5 */ nes_instruction_boundary(0x9422, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9424:;
    /* $9424: 38 */ nes_instruction_boundary(0x9424, 2); g_cpu.C = 1;
label_9425:;
    /* $9425: ED */ nes_instruction_boundary(0x9425, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9428:;
    /* $9428: BD */ nes_instruction_boundary(0x9428, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_942B:;
    /* $942B: ED */ nes_instruction_boundary(0x942B, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_942E:;
    /* $942E: 10 */ nes_instruction_boundary(0x942E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9432; }
label_9430:;
    /* $9430: A0 */ nes_instruction_boundary(0x9430, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9432:;
    /* $9432: 98 */ nes_instruction_boundary(0x9432, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9433:;
    /* $9433: 18 */ nes_instruction_boundary(0x9433, 2); g_cpu.C = 0;
label_9434:;
    /* $9434: 65 */ nes_instruction_boundary(0x9434, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9436:;
    /* $9436: A8 */ nes_instruction_boundary(0x9436, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9437:;
    /* $9437: B9 */ nes_instruction_boundary(0x9437, 4); g_cpu.A = nes_read((0xB444 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_943A:;
    /* $943A: 9D */ nes_instruction_boundary(0x943A, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_943D:;
    /* $943D: B9 */ nes_instruction_boundary(0x943D, 4); g_cpu.A = nes_read((0xB449 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9440:;
    /* $9440: 9D */ nes_instruction_boundary(0x9440, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9443:;
    /* $9443: 60 */ nes_instruction_boundary(0x9443, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9408_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9408_b20");
#endif
    func_9408_b20_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9436_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9436_b20");
#endif
    func_9408_b20_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95B8_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B8_b20");
#endif
label_95B8:;
    /* $95B8: A6 */ nes_instruction_boundary(0x95B8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95BA:;
    /* $95BA: 18 */ nes_instruction_boundary(0x95BA, 2); g_cpu.C = 0;
label_95BB:;
    /* $95BB: AD */ nes_instruction_boundary(0x95BB, 4); g_cpu.A = nes_read(0x00DD); FLAG_NZ(g_cpu.A);
label_95BE:;
    /* $95BE: 69 */ nes_instruction_boundary(0x95BE, 2); { uint16_t r = g_cpu.A + 0xB0 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xB0); g_cpu.A=r&0xFF; }
label_95C0:;
    /* $95C0: 9D */ nes_instruction_boundary(0x95C0, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95C3:;
    /* $95C3: AD */ nes_instruction_boundary(0x95C3, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_95C6:;
    /* $95C6: 69 */ nes_instruction_boundary(0x95C6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_95C8:;
    /* $95C8: 9D */ nes_instruction_boundary(0x95C8, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95CB:;
    /* $95CB: 18 */ nes_instruction_boundary(0x95CB, 2); g_cpu.C = 0;
label_95CC:;
    /* $95CC: AD */ nes_instruction_boundary(0x95CC, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_95CF:;
    /* $95CF: 69 */ nes_instruction_boundary(0x95CF, 2); { uint16_t r = g_cpu.A + 0xB8 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xB8); g_cpu.A=r&0xFF; }
label_95D1:;
    /* $95D1: 9D */ nes_instruction_boundary(0x95D1, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95D4:;
    /* $95D4: AD */ nes_instruction_boundary(0x95D4, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_95D7:;
    /* $95D7: 69 */ nes_instruction_boundary(0x95D7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_95D9:;
    /* $95D9: 9D */ nes_instruction_boundary(0x95D9, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95DC:;
    /* $95DC: 60 */ nes_instruction_boundary(0x95DC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_94DC_b20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94DC_b20");
#endif
label_94DC:;
    /* $94DC: A6 */ nes_instruction_boundary(0x94DC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94DE:;
    /* $94DE: AD */ nes_instruction_boundary(0x94DE, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_94E1:;
    /* $94E1: 9D */ nes_instruction_boundary(0x94E1, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94E4:;
    /* $94E4: 9D */ nes_instruction_boundary(0x94E4, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94E7:;
    /* $94E7: AD */ nes_instruction_boundary(0x94E7, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_94EA:;
    /* $94EA: 9D */ nes_instruction_boundary(0x94EA, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94ED:;
    /* $94ED: 9D */ nes_instruction_boundary(0x94ED, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94F0:;
    /* $94F0: 60 */ nes_instruction_boundary(0x94F0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

