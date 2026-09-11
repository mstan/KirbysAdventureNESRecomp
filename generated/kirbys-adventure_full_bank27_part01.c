/* kirbys-adventure_full_bank27_part01.c — PRG bank 27 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8750_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8750_b27");
#endif
label_8750:;
    /* $8750: C9 */ nes_instruction_boundary(0x8750, 2); { int r=g_cpu.A-0x5D; g_cpu.C=(g_cpu.A>=0x5D)?1:0; FLAG_NZ(r&0xFF); }
label_8752:;
    /* $8752: 68 */ nes_instruction_boundary(0x8752, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8753:;
    /* $8753: 5D */ nes_instruction_boundary(0x8753, 4); g_cpu.A ^= nes_read((0x7E73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8756:;
    /* $8756: 89 */ nes_instruction_boundary(0x8756, 2); /* NOP */
label_8758:;
    /* $8758: A7 */ nes_instruction_boundary(0x8758, 3); g_cpu.A = g_cpu.X = nes_read(0xA7); FLAG_NZ(g_cpu.A);
label_875A:;
    /* $875A: A7 */ nes_instruction_boundary(0x875A, 3); g_cpu.A = g_cpu.X = nes_read(0xA7); FLAG_NZ(g_cpu.A);
label_875C:;
    /* $875C: A7 */ nes_instruction_boundary(0x875C, 3); g_cpu.A = g_cpu.X = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_875E:;
    /* $875E: 35 */ nes_instruction_boundary(0x875E, 4); g_cpu.A &= nes_read((0x13 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8760:;
    /* $8760: 30 */ nes_instruction_boundary(0x8760, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8785; }
label_8762:;
    /* $8762: 30 */ nes_instruction_boundary(0x8762, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0788), 27); return; }
label_8764:;
    /* $8764: 14 */ nes_instruction_boundary(0x8764, 4); (void)nes_read((0x23 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8766:;
    /* $8766: 36 */ nes_instruction_boundary(0x8766, 6); { uint16_t a=(0x35 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8768:;
    /* $8768: 21 */ nes_instruction_boundary(0x8768, 6); g_cpu.A &= nes_read(nes_read16zp((0x35 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_876A:;
    /* $876A: 23 */ nes_instruction_boundary(0x876A, 8); { uint16_t a=nes_read16zp((0x30 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_876C:;
    /* $876C: 23 */ nes_instruction_boundary(0x876C, 8); { uint16_t a=nes_read16zp((0x30 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_876E:;
    /* $876E: 24 */ nes_instruction_boundary(0x876E, 3); { uint8_t m=nes_read(0x14); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8770:;
    /* $8770: 23 */ nes_instruction_boundary(0x8770, 8); { uint16_t a=nes_read16zp((0x36 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8772:;
    /* $8772: 35 */ nes_instruction_boundary(0x8772, 4); g_cpu.A &= nes_read((0x23 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8774:;
    /* $8774: 25 */ nes_instruction_boundary(0x8774, 3); g_cpu.A &= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8776:;
    /* $8776: 35 */ nes_instruction_boundary(0x8776, 4); g_cpu.A &= nes_read((0x23 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8778:;
    /* $8778: 30 */ nes_instruction_boundary(0x8778, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_879E; }
label_877A:;
    /* $877A: 14 */ nes_instruction_boundary(0x877A, 4); (void)nes_read((0x23 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_877C:;
    /* $877C: 36 */ nes_instruction_boundary(0x877C, 6); { uint16_t a=(0x25 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_877E:;
    /* $877E: 13 */ nes_instruction_boundary(0x877E, 8); { uint16_t a=(nes_read16zp(0x15) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8780:;
    /* $8780: 0F */ nes_instruction_boundary(0x8780, 6); { uint16_t a=0x2325; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8783:;
    /* $8783: 30 */ nes_instruction_boundary(0x8783, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x07A9), 27); return; }
label_8785:;
    /* $8785: 14 */ nes_instruction_boundary(0x8785, 4); (void)nes_read((0x23 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8787:;
    /* $8787: 36 */ nes_instruction_boundary(0x8787, 6); { uint16_t a=(0x15 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8789:;
    /* $8789: 03 */ nes_instruction_boundary(0x8789, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_878B:;
    /* $878B: 0F */ nes_instruction_boundary(0x878B, 6); { uint16_t a=0x2315; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_878E:;
    /* $878E: 30 */ nes_instruction_boundary(0x878E, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x07B4), 27); return; }
label_8790:;
    /* $8790: 14 */ nes_instruction_boundary(0x8790, 4); (void)nes_read((0x23 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8792:;
    /* $8792: 36 */ nes_instruction_boundary(0x8792, 6); { uint16_t a=(0x05 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8794:;
    /* $8794: A9 */ nes_instruction_boundary(0x8794, 2); g_cpu.A = 0x5E; FLAG_NZ(g_cpu.A);
label_8796:;
    /* $8796: 85 */ nes_instruction_boundary(0x8796, 3); nes_write(0x16, g_cpu.A);
label_8798:;
    /* $8798: A9 */ nes_instruction_boundary(0x8798, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_879A:;
    /* $879A: 85 */ nes_instruction_boundary(0x879A, 3); nes_write(0x17, g_cpu.A);
label_879C:;
    /* $879C: A9 */ nes_instruction_boundary(0x879C, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_879E:;
    /* $879E: 85 */ nes_instruction_boundary(0x879E, 3); nes_write(0x18, g_cpu.A);
label_87A0:;
    /* $87A0: A9 */ nes_instruction_boundary(0x87A0, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_87A2:;
    /* $87A2: 85 */ nes_instruction_boundary(0x87A2, 3); nes_write(0x19, g_cpu.A);
label_87A4:;
    /* $87A4: 20 */ nes_instruction_boundary(0x87A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 27)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A7:;
    /* $87A7: 20 */ nes_instruction_boundary(0x87A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7B0, 27)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87AA:;
    /* $87AA: 20 */ nes_instruction_boundary(0x87AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07AC); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 27)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87AD:;
    /* $87AD: DD */ nes_instruction_boundary(0x87AD, 4); { uint8_t m=nes_read((0x6007 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87B0:;
    /* $87B0: A9 */ nes_instruction_boundary(0x87B0, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_87B2:;
    /* $87B2: 8D */ nes_instruction_boundary(0x87B2, 4); nes_write(0x07DD, g_cpu.A);
label_87B5:;
    /* $87B5: A9 */ nes_instruction_boundary(0x87B5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_87B7:;
    /* $87B7: 8D */ nes_instruction_boundary(0x87B7, 4); nes_write(0x07DE, g_cpu.A);
label_87BA:;
    /* $87BA: A9 */ nes_instruction_boundary(0x87BA, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_87BC:;
    /* $87BC: 8D */ nes_instruction_boundary(0x87BC, 4); nes_write(0x07DF, g_cpu.A);
label_87BF:;
    /* $87BF: A9 */ nes_instruction_boundary(0x87BF, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_87C1:;
    /* $87C1: 8D */ nes_instruction_boundary(0x87C1, 4); nes_write(0x07E0, g_cpu.A);
label_87C4:;
    /* $87C4: A9 */ nes_instruction_boundary(0x87C4, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_87C6:;
    /* $87C6: 8D */ nes_instruction_boundary(0x87C6, 4); nes_write(0x07E1, g_cpu.A);
label_87C9:;
    /* $87C9: A9 */ nes_instruction_boundary(0x87C9, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_87CB:;
    /* $87CB: 8D */ nes_instruction_boundary(0x87CB, 4); nes_write(0x07E2, g_cpu.A);
label_87CE:;
    /* $87CE: A9 */ nes_instruction_boundary(0x87CE, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_87D0:;
    /* $87D0: 8D */ nes_instruction_boundary(0x87D0, 4); nes_write(0x07E3, g_cpu.A);
label_87D3:;
    /* $87D3: 60 */ nes_instruction_boundary(0x87D3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_87D4:; return;
label_87D7:; return;
label_87D8:; return;
label_87DA:; return;
label_87DD:; return;
label_87E0:; return;
label_87E2:; return;
label_87E5:; return;
label_87E8:; return;
label_87E9:; return;
label_87EB:; return;
label_87EE:; return;
label_87F1:; return;
label_87F3:; return;
label_87F6:; return;
label_87F9:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_880A:; return;
label_880C:; return;
label_880E:; return;
label_880F:; return;
label_8812:; return;
label_8813:; return;
label_8814:; return;
label_8817:; return;
label_8819:; return;
label_881C:; return;
label_881F:; return;
label_8821:; return;
label_8822:; return;
label_8825:; return;
label_8827:; return;
label_8829:; return;
label_882B:; return;
label_882D:; return;
label_8830:; return;
label_8832:; return;
label_8834:; return;
label_8837:; return;
label_8839:; return;
label_883B:; return;
label_883E:; return;
label_8840:; return;
label_8842:; return;
label_8845:; return;
label_8847:; return;
label_884A:; return;
label_884B:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8853:; return;
label_8856:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885E:; return;
label_8860:; return;
label_8861:; return;
label_8863:; return;
label_8865:; return;
label_8866:; return;
label_8867:; return;
label_886A:; return;
label_886B:; return;
label_886D:; return;
label_886E:; return;
label_8870:; return;
label_8872:; return;
label_8874:; return;
label_8876:; return;
label_8878:; return;
label_8879:; return;
label_887A:; return;
label_887B:; return;
label_887C:; return;
label_887D:; return;
label_887E:; return;
label_8880:; return;
label_8882:; return;
label_8883:; return;
label_8885:; return;
label_8887:; return;
label_8888:; return;
label_888A:; return;
label_888B:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8890:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_8899:; return;
label_889B:; return;
label_889C:; return;
label_889E:; return;
label_889F:; return;
label_88A0:; return;
label_88A1:; return;
label_88A3:; return;
label_88A4:; return;
label_88A6:; return;
label_88A9:; return;
label_88AB:; return;
label_88AD:; return;
label_88AE:; return;
label_88AF:; return;
label_88B0:; return;
label_88B2:; return;
label_88B4:; return;
label_88B5:; return;
label_88B8:; return;
label_88BA:; return;
label_88BB:; return;
label_88BE:; return;
label_88C0:; return;
label_88C3:; return;
label_88C6:; return;
label_88C7:; return;
label_88C8:; return;
label_88C9:; return;
label_88CC:; return;
label_88CD:; return;
label_88CF:; return;
label_88D1:; return;
label_88D2:; return;
label_88D5:; return;
label_88D8:; return;
label_88DB:; return;
label_88DD:; return;
label_88DE:; return;
label_88E0:; return;
label_88E1:; return;
label_88E3:; return;
label_88E4:; return;
label_88E5:; return;
label_88E8:; return;
label_88EA:; return;
label_88EB:; return;
label_88EC:; return;
label_88EE:; return;
label_88EF:; return;
label_88F0:; return;
label_88F2:; return;
label_88F3:; return;
label_88F4:; return;
label_88F6:; return;
label_88F7:; return;
label_88F8:; return;
label_88FA:; return;
label_88FC:; return;
label_88FE:; return;
label_8900:; return;
label_8901:; return;
label_8903:; return;
label_8906:; return;
label_8909:; return;
label_890B:; return;
label_890E:; return;
label_8910:; return;
label_8911:; return;
label_8914:; return;
label_8917:; return;
label_8919:; return;
label_891B:; return;
label_891D:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8925:; return;
label_8927:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8931:; return;
label_8934:; return;
label_8936:; return;
label_8939:; return;
label_893B:; return;
label_893C:; return;
label_893D:; return;
label_8940:; return;
label_8943:; return;
label_8946:; return;
label_8949:; return;
label_894A:; return;
label_894B:; return;
label_894C:; return;
label_894D:; return;
label_8950:; return;
label_8953:; return;
label_8955:; return;
label_8958:; return;
label_8959:; return;
label_895A:; return;
label_895C:; return;
label_895F:; return;
label_8961:; return;
label_8963:; return;
label_8966:; return;
label_8968:; return;
label_896A:; return;
label_896B:; return;
label_896C:; return;
label_896F:; return;
label_8970:; return;
label_8972:; return;
label_8973:; return;
label_8974:; return;
label_8975:; return;
label_8976:; return;
label_8977:; return;
label_8978:; return;
label_897A:; return;
label_897D:; return;
label_8980:; return;
label_8981:; return;
label_8983:; return;
label_8984:; return;
label_8986:; return;
label_8988:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8991:; return;
label_8993:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899B:; return;
label_899D:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89A9:; return;
label_89AB:; return;
label_89AC:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B5:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BF:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CA:; return;
label_89CC:; return;
label_89CF:; return;
label_89D2:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DD:; return;
label_89DE:; return;
label_89DF:; return;
label_89E1:; return;
label_89E4:; return;
label_89E5:; return;
label_89E7:; return;
label_89E9:; return;
label_89EA:; return;
label_89EC:; return;
label_89ED:; return;
label_89EE:; return;
label_89F1:; return;
label_89F4:; return;
label_89F5:; return;
label_89F6:; return;
label_89F7:; return;
label_89F9:; return;
label_89FB:; return;
label_89FD:; return;
label_89FE:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A07:; return;
label_8A09:; return;
label_8A0B:; return;
label_8A0C:; return;
label_8A0E:; return;
label_8A11:; return;
label_8A13:; return;
label_8A15:; return;
label_8A16:; return;
label_8A18:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A22:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A31:; return;
label_8A34:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A3F:; return;
label_8A41:; return;
label_8A43:; return;
label_8A44:; return;
label_8A46:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A59:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A60:; return;
label_8A61:; return;
label_8A62:; return;
label_8A64:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6C:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A72:; return;
label_8A73:; return;
label_8A75:; return;
label_8A76:; return;
label_8A77:; return;
label_8A78:; return;
label_8A7B:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8C:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A97:; return;
label_8A9A:; return;
label_8A9D:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA6:; return;
label_8AA8:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAF:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8AB9:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC2:; return;
label_8AC5:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD8:; return;
label_8ADA:; return;
label_8ADB:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8ADE:; return;
label_8AE1:; return;
label_8AE4:; return;
label_8AE5:; return;
label_8AE6:; return;
label_8AE7:; return;
label_8AE9:; return;
label_8AEA:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF3:; return;
label_8AF4:; return;
label_8AF6:; return;
label_8AF8:; return;
label_8AF9:; return;
label_8AFA:; return;
label_8AFB:; return;
label_8AFC:; return;
label_8AFD:; return;
label_8B00:; return;
label_8B01:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B13:; return;
label_8B16:; return;
label_8B17:; return;
label_8B19:; return;
label_8B1B:; return;
label_8B1C:; return;
label_8B1D:; return;
label_8B1E:; return;
label_8B1F:; return;
label_8B22:; return;
label_8B24:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B31:; return;
label_8B34:; return;
label_8B35:; return;
label_8B37:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3E:; return;
label_8B40:; return;
label_8B41:; return;
label_8B44:; return;
label_8B47:; return;
label_8B48:; return;
label_8B4B:; return;
label_8B4D:; return;
label_8B4F:; return;
label_8B52:; return;
label_8B54:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B60:; return;
label_8B62:; return;
label_8B64:; return;
label_8B65:; return;
label_8B68:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B70:; return;
label_8B72:; return;
label_8B75:; return;
label_8B76:; return;
label_8B78:; return;
label_8B7A:; return;
label_8B7D:; return;
label_8B7F:; return;
label_8B80:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B86:; return;
label_8B88:; return;
label_8B8A:; return;
label_8B8D:; return;
label_8B8E:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B94:; return;
label_8B97:; return;
label_8B99:; return;
label_8B9B:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA0:; return;
label_8BA1:; return;
label_8BA3:; return;
label_8BA4:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAC:; return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB2:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BB8:; return;
label_8BBA:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBE:; return;
label_8BBF:; return;
label_8BC1:; return;
label_8BC3:; return;
label_8BC4:; return;
label_8BC6:; return;
label_8BC7:; return;
label_8BCA:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD3:; return;
label_8BD6:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BDF:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE5:; return;
label_8BE6:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF1:; return;
label_8BF2:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C03:; return;
label_8C06:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0A:; return;
label_8C0C:; return;
label_8C0D:; return;
label_8C0E:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C12:; return;
label_8C13:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1F:; return;
label_8C21:; return;
label_8C24:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C31:; return;
label_8C34:; return;
label_8C36:; return;
label_8C39:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C43:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C50:; return;
label_8C53:; return;
label_8C56:; return;
label_8C58:; return;
label_8C5B:; return;
label_8C5C:; return;
label_8C5E:; return;
label_8C60:; return;
label_8C62:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6C:; return;
label_8C6E:; return;
label_8C70:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7F:; return;
label_8C82:; return;
label_8C84:; return;
label_8C86:; return;
label_8C89:; return;
label_8C8B:; return;
label_8C8C:; return;
label_8C8E:; return;
label_8C91:; return;
label_8C93:; return;
label_8C96:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA4:; return;
label_8CA7:; return;
label_8CAA:; return;
label_8CAD:; return;
label_8CAE:; return;
label_8CAF:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB6:; return;
label_8CB8:; return;
label_8CBB:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CBE:; return;
label_8CBF:; return;
label_8CC1:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC6:; return;
label_8CC9:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD1:; return;
label_8CD4:; return;
label_8CD7:; return;
label_8CDA:; return;
label_8CDD:; return;
label_8CDE:; return;
label_8CE0:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF1:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFD:; return;
label_8CFF:; return;
label_8D02:; return;
label_8D03:; return;
label_8D05:; return;
label_8D07:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0C:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D25:; return;
label_8D26:; return;
label_8D28:; return;
label_8D29:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2E:; return;
label_8D30:; return;
label_8D31:; return;
label_8D33:; return;
label_8D35:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3F:; return;
label_8D41:; return;
label_8D43:; return;
label_8D46:; return;
label_8D48:; return;
label_8D4B:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D52:; return;
label_8D54:; return;
label_8D56:; return;
label_8D59:; return;
label_8D5A:; return;
label_8D5C:; return;
label_8D5E:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D6A:; return;
label_8D6C:; return;
label_8D6E:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D7A:; return;
label_8D7C:; return;
label_8D7E:; return;
label_8D81:; return;
label_8D83:; return;
label_8D85:; return;
label_8D86:; return;
label_8D88:; return;
label_8D89:; return;
label_8D8C:; return;
label_8D8E:; return;
label_8D91:; return;
label_8D93:; return;
label_8D96:; return;
label_8D97:; return;
label_8D98:; return;
label_8D9B:; return;
label_8D9D:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA5:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAB:; return;
label_8DAD:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DBA:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC9:; return;
label_8DCC:; return;
label_8DCF:; return;
label_8DD1:; return;
label_8DD3:; return;
label_8DD5:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDE:; return;
label_8DE0:; return;
label_8DE3:; return;
label_8DE4:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE8:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF4:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E07:; return;
label_8E09:; return;
label_8E0B:; return;
label_8E0E:; return;
label_8E10:; return;
label_8E11:; return;
label_8E13:; return;
label_8E16:; return;
label_8E18:; return;
label_8E19:; return;
label_8E1A:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E1E:; return;
label_8E1F:; return;
label_8E21:; return;
label_8E23:; return;
label_8E25:; return;
label_8E26:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2B:; return;
label_8E2E:; return;
label_8E30:; return;
label_8E32:; return;
label_8E34:; return;
label_8E36:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3C:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E43:; return;
label_8E45:; return;
label_8E48:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E54:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E5E:; return;
label_8E60:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E6F:; return;
label_8E70:; return;
label_8E72:; return;
label_8E73:; return;
label_8E75:; return;
label_8E77:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E81:; return;
label_8E82:; return;
label_8E84:; return;
label_8E85:; return;
label_8E87:; return;
label_8E89:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8D:; return;
label_8E8E:; return;
label_8E90:; return;
label_8E92:; return;
label_8E93:; return;
label_8E96:; return;
label_8E98:; return;
label_8E9A:; return;
label_8E9B:; return;
label_8E9C:; return;
label_8E9E:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA7:; return;
label_8EA8:; return;
label_8EA9:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EBE:; return;
label_8EC1:; return;
label_8EC4:; return;
label_8EC5:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED6:; return;
label_8ED9:; return;
label_8EDA:; return;
label_8EDB:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE5:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF1:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFC:; return;
label_8EFE:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F05:; return;
label_8F07:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0D:; return;
label_8F10:; return;
label_8F13:; return;
label_8F14:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F22:; return;
label_8F25:; return;
label_8F28:; return;
label_8F2A:; return;
label_8F2B:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F2F:; return;
label_8F30:; return;
label_8F32:; return;
label_8F34:; return;
label_8F35:; return;
label_8F37:; return;
label_8F38:; return;
label_8F39:; return;
label_8F3C:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F42:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F54:; return;
label_8F57:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5C:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F62:; return;
label_8F64:; return;
label_8F67:; return;
label_8F6A:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F71:; return;
label_8F73:; return;
label_8F75:; return;
label_8F76:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F82:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8C:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F91:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F99:; return;
label_8F9A:; return;
label_8F9C:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA3:; return;
label_8FA5:; return;
label_8FA6:; return;
label_8FA8:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB1:; return;
label_8FB4:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBD:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC8:; return;
label_8FC9:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FDE:; return;
label_8FDF:; return;
label_8FE1:; return;
label_8FE3:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF5:; return;
label_8FF6:; return;
label_8FF8:; return;
label_8FF9:; return;
label_8FFB:; return;
label_8FFE:; return;
label_8FFF:; return;
label_9000:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9007:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9011:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_901A:; return;
label_901B:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9027:; return;
label_9029:; return;
label_902C:; return;
label_902F:; return;
label_9032:; return;
label_9035:; return;
label_9036:; return;
label_9037:; return;
label_9038:; return;
label_9039:; return;
label_903A:; return;
label_903C:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9043:; return;
label_9044:; return;
label_9046:; return;
label_9047:; return;
label_9048:; return;
label_904A:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905B:; return;
label_905D:; return;
label_9060:; return;
label_9063:; return;
label_9065:; return;
label_9067:; return;
label_9069:; return;
label_906C:; return;
label_906F:; return;
label_9070:; return;
label_9073:; return;
label_9076:; return;
label_9079:; return;
label_907B:; return;
label_907D:; return;
label_907F:; return;
label_9081:; return;
label_9083:; return;
label_9085:; return;
label_9087:; return;
label_9089:; return;
label_908A:; return;
label_908B:; return;
label_908D:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9096:; return;
label_9099:; return;
label_909C:; return;
label_909F:; return;
label_90A2:; return;
label_90A4:; return;
label_90A7:; return;
label_90A9:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B5:; return;
label_90B8:; return;
label_90B9:; return;
label_90BA:; return;
label_90BB:; return;
label_90BC:; return;
label_90BF:; return;
label_90C0:; return;
label_90C1:; return;
label_90C2:; return;
label_90C4:; return;
label_912C:; return;
label_912E:; return;
label_9130:; return;
label_9131:; return;
label_9133:; return;
label_9135:; return;
label_9137:; return;
label_9139:; return;
label_913B:; return;
label_913D:; return;
label_913F:; return;
label_9142:; return;
label_9144:; return;
label_9146:; return;
label_9149:; return;
label_914B:; return;
label_914C:; return;
label_914F:; return;
label_9152:; return;
label_9153:; return;
label_9154:; return;
label_9157:; return;
label_915A:; return;
label_915C:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9167:; return;
label_9169:; return;
label_916B:; return;
label_916E:; return;
label_9171:; return;
label_9173:; return;
label_9174:; return;
label_9176:; return;
label_9178:; return;
label_917A:; return;
label_917D:; return;
label_917E:; return;
label_9181:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_918A:; return;
label_918C:; return;
label_918D:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919B:; return;
label_919D:; return;
label_919F:; return;
label_91A1:; return;
label_91A3:; return;
label_91A4:; return;
label_91A5:; return;
label_91A7:; return;
label_91A9:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B1:; return;
label_91B3:; return;
label_91B5:; return;
label_91B6:; return;
label_91B9:; return;
label_91BB:; return;
label_91BD:; return;
label_91BE:; return;
label_91C0:; return;
label_91C2:; return;
label_91C4:; return;
label_91C5:; return;
label_91C6:; return;
label_91C8:; return;
label_91CA:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D3:; return;
label_91D5:; return;
label_91D8:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91E0:; return;
label_91E1:; return;
label_91E4:; return;
label_91E7:; return;
label_91E9:; return;
label_91EB:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FE:; return;
label_9200:; return;
label_9203:; return;
label_9206:; return;
label_9207:; return;
label_9209:; return;
label_920B:; return;
label_920D:; return;
label_920F:; return;
label_9212:; return;
label_9214:; return;
label_9217:; return;
label_9219:; return;
label_921A:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9225:; return;
label_9227:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922F:; return;
label_9231:; return;
label_9233:; return;
label_9235:; return;
label_9237:; return;
label_923A:; return;
label_923C:; return;
label_923F:; return;
label_9240:; return;
label_9241:; return;
label_9242:; return;
label_9244:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9262:; return;
label_9264:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9277:; return;
label_9278:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_927F:; return;
label_9282:; return;
label_9285:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928C:; return;
label_928E:; return;
label_928F:; return;
label_9291:; return;
label_9294:; return;
label_9296:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AD:; return;
label_92B0:; return;
label_92B2:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B9:; return;
label_92BB:; return;
label_92BD:; return;
label_92BF:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D2:; return;
label_92D4:; return;
label_92D7:; return;
label_92D8:; return;
label_92DB:; return;
label_92DD:; return;
label_92DF:; return;
label_92E2:; return;
label_92E5:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EB:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F6:; return;
label_92F8:; return;
label_92FB:; return;
label_92FC:; return;
label_92FD:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9307:; return;
label_9309:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931B:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9337:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9343:; return;
label_9345:; return;
label_9347:; return;
label_9349:; return;
label_934A:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9352:; return;
label_9353:; return;
label_9356:; return;
label_9359:; return;
label_935B:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9364:; return;
label_9366:; return;
label_9368:; return;
label_936B:; return;
label_936D:; return;
label_936F:; return;
label_9371:; return;
label_9374:; return;
label_9376:; return;
label_9378:; return;
label_937A:; return;
label_937D:; return;
label_937F:; return;
label_9381:; return;
label_9384:; return;
label_9385:; return;
label_9387:; return;
label_9388:; return;
label_938B:; return;
label_938D:; return;
label_938E:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939D:; return;
label_939E:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A4:; return;
label_93A6:; return;
label_93A7:; return;
label_93A8:; return;
label_93AA:; return;
label_93AC:; return;
label_93AF:; return;
label_93B2:; return;
label_93B4:; return;
label_93B6:; return;
label_93B9:; return;
label_93BB:; return;
label_93BC:; return;
label_93BD:; return;
label_93BF:; return;
label_93C0:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CD:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DC:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E8:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F1:; return;
label_93F2:; return;
label_93F4:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93FA:; return;
label_93FB:; return;
label_93FD:; return;
label_93FF:; return;
label_9401:; return;
label_9403:; return;
label_9405:; return;
label_9407:; return;
label_9409:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9416:; return;
label_9417:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942E:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943D:; return;
label_945F:; return;
label_9461:; return;
label_9464:; return;
label_9465:; return;
label_9468:; return;
label_9469:; return;
label_946A:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9476:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9496:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_949F:; return;
label_94A2:; return;
label_94A5:; return;
label_94A6:; return;
label_94A9:; return;
label_94AA:; return;
label_94AC:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B6:; return;
label_94B9:; return;
label_94BB:; return;
label_94BD:; return;
label_94BE:; return;
label_94BF:; return;
label_94C1:; return;
label_94C3:; return;
label_94C6:; return;
label_94C7:; return;
label_94CA:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D1:; return;
label_94D3:; return;
label_94D4:; return;
label_94D6:; return;
label_94D7:; return;
label_94D9:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E2:; return;
label_94E4:; return;
label_94E6:; return;
label_94E8:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F7:; return;
label_94F9:; return;
label_94FC:; return;
label_94FD:; return;
label_94FE:; return;
label_94FF:; return;
label_9501:; return;
label_9503:; return;
label_9505:; return;
label_9508:; return;
label_950A:; return;
label_950C:; return;
label_950E:; return;
label_9510:; return;
label_9511:; return;
label_9512:; return;
label_9515:; return;
label_9517:; return;
label_9519:; return;
label_951B:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9523:; return;
label_9525:; return;
label_9527:; return;
label_9529:; return;
label_952B:; return;
label_952D:; return;
label_952F:; return;
label_9531:; return;
label_9534:; return;
label_9535:; return;
label_9537:; return;
label_9538:; return;
label_953A:; return;
label_953B:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9542:; return;
label_9543:; return;
label_9544:; return;
label_9545:; return;
label_9546:; return;
label_9548:; return;
label_954A:; return;
label_954B:; return;
label_954E:; return;
label_9550:; return;
label_9551:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_9559:; return;
label_955B:; return;
label_955D:; return;
label_955E:; return;
label_955F:; return;
label_9561:; return;
label_9563:; return;
label_9566:; return;
label_9568:; return;
label_956B:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957D:; return;
label_957F:; return;
label_9582:; return;
label_9584:; return;
label_9587:; return;
label_9588:; return;
label_958A:; return;
label_958D:; return;
label_9590:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9596:; return;
label_9597:; return;
label_9598:; return;
label_959A:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A7:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95AF:; return;
label_95B0:; return;
label_95B3:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BD:; return;
label_95C0:; return;
label_95C2:; return;
label_95C5:; return;
label_95C8:; return;
label_95CA:; return;
label_95CC:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95E0:; return;
label_95E2:; return;
label_95E5:; return;
label_95E8:; return;
label_95EA:; return;
label_95EC:; return;
label_95EE:; return;
label_95F0:; return;
label_95F3:; return;
label_95F5:; return;
label_95F6:; return;
label_95F8:; return;
label_95F9:; return;
label_95FB:; return;
label_95FE:; return;
label_9600:; return;
label_9601:; return;
label_9603:; return;
label_9605:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960B:; return;
label_960E:; return;
label_9610:; return;
label_9613:; return;
label_9616:; return;
label_9619:; return;
label_961B:; return;
label_961C:; return;
label_961E:; return;
label_9621:; return;
label_9624:; return;
label_9625:; return;
label_9628:; return;
label_962A:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963D:; return;
label_963E:; return;
label_9640:; return;
label_9643:; return;
label_9644:; return;
label_9646:; return;
label_9649:; return;
label_964B:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9655:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965C:; return;
label_965D:; return;
label_965F:; return;
label_9660:; return;
label_9661:; return;
label_9662:; return;
label_9665:; return;
label_9668:; return;
label_966B:; return;
label_966C:; return;
label_966D:; return;
label_966F:; return;
label_9670:; return;
label_9671:; return;
label_9673:; return;
label_9675:; return;
label_9676:; return;
label_9677:; return;
label_9678:; return;
label_9679:; return;
label_967B:; return;
label_967C:; return;
label_967E:; return;
label_9680:; return;
label_9682:; return;
label_9684:; return;
label_9687:; return;
label_9688:; return;
label_9689:; return;
label_968A:; return;
label_968C:; return;
label_968E:; return;
label_9690:; return;
label_9691:; return;
label_9693:; return;
label_9695:; return;
label_9698:; return;
label_9699:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A1:; return;
label_96A3:; return;
label_96A5:; return;
label_96A7:; return;
label_96A8:; return;
label_96AB:; return;
label_96AC:; return;
label_96AE:; return;
label_96AF:; return;
label_96B1:; return;
label_96B2:; return;
label_96B4:; return;
label_96B6:; return;
label_96B7:; return;
label_96B9:; return;
label_96BC:; return;
label_96BF:; return;
label_96C0:; return;
label_96C2:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96C9:; return;
label_96CC:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D3:; return;
label_96D5:; return;
label_96D8:; return;
label_96DA:; return;
label_96DC:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E7:; return;
label_96E9:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F0:; return;
label_96F2:; return;
label_96F4:; return;
label_96F7:; return;
label_96F9:; return;
label_96FC:; return;
label_96FE:; return;
label_9701:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970B:; return;
label_970D:; return;
label_9710:; return;
label_9712:; return;
label_9713:; return;
label_9715:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971F:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9727:; return;
label_972A:; return;
label_972C:; return;
label_972D:; return;
label_972F:; return;
label_9731:; return;
label_9733:; return;
label_9736:; return;
label_9738:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9741:; return;
label_9744:; return;
label_9746:; return;
label_9748:; return;
label_974B:; return;
label_974D:; return;
label_9750:; return;
label_9752:; return;
label_9753:; return;
label_9756:; return;
label_9758:; return;
label_975A:; return;
label_975C:; return;
label_975E:; return;
label_9760:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976C:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9774:; return;
label_9776:; return;
label_9777:; return;
label_9778:; return;
label_977A:; return;
label_977B:; return;
label_977C:; return;
label_977E:; return;
label_9780:; return;
label_9782:; return;
label_9784:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9794:; return;
label_9796:; return;
label_9798:; return;
}

void func_A9FB_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b27");
#endif
label_A9FB:;
    /* $A9FB: 01 */ nes_instruction_boundary(0xA9FB, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9FD:;
    /* $A9FD: 70 */ nes_instruction_boundary(0xA9FD, 2); if (g_cpu.V) { maybe_trigger_vblank(2); goto label_AA40; }
label_A9FF:;
    /* $A9FF: F6 */ nes_instruction_boundary(0xA9FF, 6); { uint16_t a=(0x04 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA01:;
    /* $AA01: 70 */ nes_instruction_boundary(0xAA01, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_AA04; }
label_AA03:;
    /* $AA03: FA */ nes_instruction_boundary(0xAA03, 2); /* NOP */
label_AA04:;
    /* $AA04: F6 */ nes_instruction_boundary(0xAA04, 6); { uint16_t a=(0x66 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA06:;
    /* $AA06: 01 */ nes_instruction_boundary(0xAA06, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA08:;
    /* $AA08: 00 */ nes_instruction_boundary(0xAA08, 7); nes_brk_executed(0xAA08); return;
label_AA09:;
    /* $AA09: F7 */ nes_instruction_boundary(0xAA09, 6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA0B:;
    /* $AA0B: C1 */ nes_instruction_boundary(0xAA0B, 6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA0D:;
    /* $AA0D: F7 */ nes_instruction_boundary(0xAA0D, 6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA0F:;
    /* $AA0F: 01 */ nes_instruction_boundary(0xAA0F, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA11:;
    /* $AA11: 00 */ nes_instruction_boundary(0xAA11, 7); nes_brk_executed(0xAA11); return;
label_AA12:;
    /* $AA12: FA */ nes_instruction_boundary(0xAA12, 2); /* NOP */
label_AA13:;
    /* $AA13: 66 */ nes_instruction_boundary(0xAA13, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA15:;
    /* $AA15: F3 */ nes_instruction_boundary(0xAA15, 8); { uint16_t a=(nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA17:;
    /* $AA17: 66 */ nes_instruction_boundary(0xAA17, 5); { uint16_t a=0x41; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA19:;
    /* $AA19: FE */ nes_instruction_boundary(0xAA19, 7); { uint16_t a=(0x7AF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA1C:;
    /* $AA1C: C1 */ nes_instruction_boundary(0xAA1C, 6); { uint8_t m=nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA1E:;
    /* $AA1E: F5 */ nes_instruction_boundary(0xAA1E, 4); { uint8_t m=nes_read((0x7A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA20:;
    /* $AA20: 81 */ nes_instruction_boundary(0xAA20, 6); nes_write(nes_read16zp((0x03 + g_cpu.X) & 0xFF), g_cpu.A);
label_AA22:;
    /* $AA22: F8 */ nes_instruction_boundary(0xAA22, 2); g_cpu.D = 1;
label_AA23:;
    /* $AA23: EE */ nes_instruction_boundary(0xAA23, 6); { uint16_t a=0x8170; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA26:;
    /* $AA26: 04 */ nes_instruction_boundary(0xAA26, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA28:;
    /* $AA28: 70 */ nes_instruction_boundary(0xAA28, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_AA6B; }
label_AA2A:;
    /* $AA2A: FA */ nes_instruction_boundary(0xAA2A, 2); /* NOP */
label_AA2B:;
    /* $AA2B: F5 */ nes_instruction_boundary(0xAA2B, 4); { uint8_t m=nes_read((0x66 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA2D:;
    /* $AA2D: 41 */ nes_instruction_boundary(0xAA2D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA2F:;
    /* $AA2F: 00 */ nes_instruction_boundary(0xAA2F, 7); nes_brk_executed(0xAA2F); return;
label_AA30:;
    /* $AA30: F7 */ nes_instruction_boundary(0xAA30, 6); { uint16_t a=(0x68 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA32:;
    /* $AA32: C1 */ nes_instruction_boundary(0xAA32, 6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA34:;
    /* $AA34: F7 */ nes_instruction_boundary(0xAA34, 6); { uint16_t a=(0x68 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA36:;
    /* $AA36: 01 */ nes_instruction_boundary(0xAA36, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: F9 */ nes_instruction_boundary(0xAA38, 4); { uint8_t m=nes_read((0x66F3 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA3B:;
    /* $AA3B: 01 */ nes_instruction_boundary(0xAA3B, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA3D:;
    /* $AA3D: 00 */ nes_instruction_boundary(0xAA3D, 7); nes_brk_executed(0xAA3D); return;
label_AA3E:;
    /* $AA3E: 66 */ nes_instruction_boundary(0xAA3E, 5); { uint16_t a=0x41; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA40:;
    /* $AA40: FE */ nes_instruction_boundary(0xAA40, 7); { uint16_t a=(0x76F5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA43:;
    /* $AA43: 41 */ nes_instruction_boundary(0xAA43, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA45:;
    /* $AA45: F5 */ nes_instruction_boundary(0xAA45, 4); { uint8_t m=nes_read((0x78 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA47:;
    /* $AA47: 41 */ nes_instruction_boundary(0xAA47, 6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA49:;
    /* $AA49: 01 */ nes_instruction_boundary(0xAA49, 6); g_cpu.A |= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA4B:;
    /* $AA4B: 70 */ nes_instruction_boundary(0xAA4B, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x09CE), 27); return; }
label_AA4D:;
    /* $AA4D: F5 */ nes_instruction_boundary(0xAA4D, 4); { uint8_t m=nes_read((0xEB + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA4F:;
    /* $AA4F: 70 */ nes_instruction_boundary(0xAA4F, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x09D2), 27); return; }
label_AA51:;
    /* $AA51: FA */ nes_instruction_boundary(0xAA51, 2); /* NOP */
label_AA52:;
    /* $AA52: F9 */ nes_instruction_boundary(0xAA52, 4); { uint8_t m=nes_read((0x0166 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA55:;
    /* $AA55: 04 */ nes_instruction_boundary(0xAA55, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA57:;
    /* $AA57: F8 */ nes_instruction_boundary(0xAA57, 2); g_cpu.D = 1;
label_AA58:;
    /* $AA58: 66 */ nes_instruction_boundary(0xAA58, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA5A:;
    /* $AA5A: F4 */ nes_instruction_boundary(0xAA5A, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA5C:;
    /* $AA5C: 66 */ nes_instruction_boundary(0xAA5C, 5); { uint16_t a=0x41; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA5E:;
    /* $AA5E: FE */ nes_instruction_boundary(0xAA5E, 7); { uint16_t a=(0x7AF9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA61:;
    /* $AA61: 41 */ nes_instruction_boundary(0xAA61, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA63:;
    /* $AA63: F9 */ nes_instruction_boundary(0xAA63, 4); { uint8_t m=nes_read((0x017A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA66:;
    /* $AA66: 03 */ nes_instruction_boundary(0xAA66, 8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA68:;
    /* $AA68: FD */ nes_instruction_boundary(0xAA68, 4); { uint8_t m=nes_read((0x0170 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA6B:;
    /* $AA6B: 05 */ nes_instruction_boundary(0xAA6B, 3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_AA6D:;
    /* $AA6D: 70 */ nes_instruction_boundary(0xAA6D, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x09F0), 27); return; }
label_AA6F:;
    /* $AA6F: F9 */ nes_instruction_boundary(0xAA6F, 4); { uint8_t m=nes_read((0x66F9 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA72:;
    /* $AA72: 41 */ nes_instruction_boundary(0xAA72, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA74:;
    /* $AA74: F7 */ nes_instruction_boundary(0xAA74, 6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA76:;
    /* $AA76: 66 */ nes_instruction_boundary(0xAA76, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA78:;
    /* $AA78: 08 */ nes_instruction_boundary(0xAA78, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA79:;
    /* $AA79: F7 */ nes_instruction_boundary(0xAA79, 6); { uint16_t a=(0x66 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA7B:;
    /* $AA7B: 41 */ nes_instruction_boundary(0xAA7B, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA7D:;
    /* $AA7D: FA */ nes_instruction_boundary(0xAA7D, 2); /* NOP */
label_AA7E:;
    /* $AA7E: 76 */ nes_instruction_boundary(0xAA7E, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA80:;
    /* $AA80: FE */ nes_instruction_boundary(0xAA80, 7); { uint16_t a=(0x78FA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA83:;
    /* $AA83: 01 */ nes_instruction_boundary(0xAA83, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA85:;
    /* $AA85: FD */ nes_instruction_boundary(0xAA85, 4); { uint8_t m=nes_read((0x66FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA88:;
    /* $AA88: 01 */ nes_instruction_boundary(0xAA88, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA8A:;
    /* $AA8A: F7 */ nes_instruction_boundary(0xAA8A, 6); { uint16_t a=(0x66 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA8C:;
    /* $AA8C: 41 */ nes_instruction_boundary(0xAA8C, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA8E:;
    /* $AA8E: F9 */ nes_instruction_boundary(0xAA8E, 4); { uint8_t m=nes_read((0xC17A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA91:;
    /* $AA91: FA */ nes_instruction_boundary(0xAA91, 2); /* NOP */
label_AA92:;
    /* $AA92: F9 */ nes_instruction_boundary(0xAA92, 4); { uint8_t m=nes_read((0x817A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA95:;
    /* $AA95: 03 */ nes_instruction_boundary(0xAA95, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA97:;
    /* $AA97: ED */ nes_instruction_boundary(0xAA97, 4); { uint8_t m=nes_read(0x8170); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA9A:;
    /* $AA9A: FD */ nes_instruction_boundary(0xAA9A, 4); { uint8_t m=nes_read((0x7007 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA9D:;
    /* $AA9D: 41 */ nes_instruction_boundary(0xAA9D, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA9F:;
    /* $AA9F: F9 */ nes_instruction_boundary(0xAA9F, 4); { uint8_t m=nes_read((0x4166 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAA2:;
    /* $AAA2: 04 */ nes_instruction_boundary(0xAAA2, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA4:;
    /* $AAA4: F4 */ nes_instruction_boundary(0xAAA4, 4); (void)nes_read((0x66 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA6:;
    /* $AAA6: 01 */ nes_instruction_boundary(0xAAA6, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAA8:;
    /* $AAA8: 04 */ nes_instruction_boundary(0xAAA8, 3); (void)nes_read(0x66); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAAA:;
    /* $AAAA: 41 */ nes_instruction_boundary(0xAAAA, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAAC:;
    /* $AAAC: F9 */ nes_instruction_boundary(0xAAAC, 4); { uint8_t m=nes_read((0x4176 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAAF:;
    /* $AAAF: FA */ nes_instruction_boundary(0xAAAF, 2); /* NOP */
label_AAB0:;
    /* $AAB0: F9 */ nes_instruction_boundary(0xAAB0, 4); { uint8_t m=nes_read((0x4178 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAB3:;
    /* $AAB3: C1 */ nes_instruction_boundary(0xAAB3, 6); { uint8_t m=nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAB5:;
    /* $AAB5: CB */ nes_instruction_boundary(0xAAB5, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xD0)?1:0; g_cpu.X=(t-0xD0)&0xFF; FLAG_NZ(g_cpu.X); }
label_AAB7:;
    /* $AAB7: D5 */ nes_instruction_boundary(0xAAB7, 4); { uint8_t m=nes_read((0xDA + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAB9:;
    /* $AAB9: DF */ nes_instruction_boundary(0xAAB9, 7); { uint16_t a=(0x8A8A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AABC:;
    /* $AABC: 8A */ nes_instruction_boundary(0xAABC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AABD:;
    /* $AABD: 8A */ nes_instruction_boundary(0xAABD, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AABE:;
    /* $AABE: 8A */ nes_instruction_boundary(0xAABE, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AABF:;
    /* $AABF: 8A */ nes_instruction_boundary(0xAABF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AAC0:;
    /* $AAC0: 8A */ nes_instruction_boundary(0xAAC0, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AAC1:;
    /* $AAC1: 01 */ nes_instruction_boundary(0xAAC1, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAC3:;
    /* $AAC3: E5 */ nes_instruction_boundary(0xAAC3, 3); { uint8_t m=nes_read(0xE2); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAC5:;
    /* $AAC5: 02 */ nes_instruction_boundary(0xAAC5, 2); /* ILLEGAL $02 — skip 1 */
label_AAC6:;
    /* $AAC6: 01 */ nes_instruction_boundary(0xAAC6, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAC8:;
    /* $AAC8: E5 */ nes_instruction_boundary(0xAAC8, 3); { uint8_t m=nes_read(0xE4); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: 02 */ nes_instruction_boundary(0xAACA, 2); /* ILLEGAL $02 — skip 1 */
label_AACB:;
    /* $AACB: 01 */ nes_instruction_boundary(0xAACB, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: E5 */ nes_instruction_boundary(0xAACD, 3); { uint8_t m=nes_read(0xE6); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AACF:;
    /* $AACF: 02 */ nes_instruction_boundary(0xAACF, 2); /* ILLEGAL $02 — skip 1 */
label_AAD0:;
    /* $AAD0: 01 */ nes_instruction_boundary(0xAAD0, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAD2:;
    /* $AAD2: E5 */ nes_instruction_boundary(0xAAD2, 3); { uint8_t m=nes_read(0xE8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAD4:;
    /* $AAD4: 02 */ nes_instruction_boundary(0xAAD4, 2); /* ILLEGAL $02 — skip 1 */
label_AAD5:;
    /* $AAD5: 01 */ nes_instruction_boundary(0xAAD5, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAD7:;
    /* $AAD7: E5 */ nes_instruction_boundary(0xAAD7, 3); { uint8_t m=nes_read(0xEA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAD9:;
    /* $AAD9: 02 */ nes_instruction_boundary(0xAAD9, 2); /* ILLEGAL $02 — skip 1 */
label_AADA:;
    /* $AADA: 01 */ nes_instruction_boundary(0xAADA, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AADC:;
    /* $AADC: E5 */ nes_instruction_boundary(0xAADC, 3); { uint8_t m=nes_read(0xEC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AADE:;
    /* $AADE: 02 */ nes_instruction_boundary(0xAADE, 2); /* ILLEGAL $02 — skip 1 */
label_AADF:;
    /* $AADF: 01 */ nes_instruction_boundary(0xAADF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAE1:;
    /* $AAE1: E5 */ nes_instruction_boundary(0xAAE1, 3); { uint8_t m=nes_read(0xEE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE3:;
    /* $AAE3: 02 */ nes_instruction_boundary(0xAAE3, 2); /* ILLEGAL $02 — skip 1 */
label_AAE4:;
    /* $AAE4: 34 */ nes_instruction_boundary(0xAAE4, 4); (void)nes_read((0x8B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAE6:;
    /* $AAE6: 3D */ nes_instruction_boundary(0xAAE6, 4); g_cpu.A &= nes_read((0x468B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAE9:;
    /* $AAE9: 8B */ nes_instruction_boundary(0xAAE9, 2); /* ILLEGAL $8B — skip 2 */
label_AAEB:;
    /* $AAEB: 8B */ nes_instruction_boundary(0xAAEB, 2); /* ILLEGAL $8B — skip 2 */
label_AAED:;
    /* $AAED: 8B */ nes_instruction_boundary(0xAAED, 2); /* ILLEGAL $8B — skip 2 */
label_AAEF:;
    /* $AAEF: 8B */ nes_instruction_boundary(0xAAEF, 2); /* ILLEGAL $8B — skip 2 */
label_AAF1:;
    /* $AAF1: 8B */ nes_instruction_boundary(0xAAF1, 2); /* ILLEGAL $8B — skip 2 */
label_AAF3:;
    /* $AAF3: 8B */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $8B — skip 2 */
label_AAF5:;
    /* $AAF5: 8B */ nes_instruction_boundary(0xAAF5, 2); /* ILLEGAL $8B — skip 2 */
label_AAF7:;
    /* $AAF7: 8B */ nes_instruction_boundary(0xAAF7, 2); /* ILLEGAL $8B — skip 2 */
label_AAF9:;
    /* $AAF9: 8B */ nes_instruction_boundary(0xAAF9, 2); /* ILLEGAL $8B — skip 2 */
label_AAFB:;
    /* $AAFB: 8B */ nes_instruction_boundary(0xAAFB, 2); /* ILLEGAL $8B — skip 2 */
label_AAFD:;
    /* $AAFD: 8B */ nes_instruction_boundary(0xAAFD, 2); /* ILLEGAL $8B — skip 2 */
label_AAFF:;
    /* $AAFF: 8B */ nes_instruction_boundary(0xAAFF, 2); /* ILLEGAL $8B — skip 2 */
label_AB01:;
    /* $AB01: 8B */ nes_instruction_boundary(0xAB01, 2); /* ILLEGAL $8B — skip 2 */
label_AB03:;
    /* $AB03: 8C */ nes_instruction_boundary(0xAB03, 4); nes_write(0x8C2C, g_cpu.Y);
label_AB06:;
    /* $AB06: 49 */ nes_instruction_boundary(0xAB06, 2); g_cpu.A ^= 0x8C; FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 66 */ nes_instruction_boundary(0xAB08, 5); { uint16_t a=0x8C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB0A:;
    /* $AB0A: 83 */ nes_instruction_boundary(0xAB0A, 6); nes_write(nes_read16zp((0x8C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AB0C:;
    /* $AB0C: A0 */ nes_instruction_boundary(0xAB0C, 2); g_cpu.Y = 0x8C; FLAG_NZ(g_cpu.Y);
label_AB0E:;
    /* $AB0E: BD */ nes_instruction_boundary(0xAB0E, 4); g_cpu.A = nes_read((0xDA8C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB11:;
    /* $AB11: 8C */ nes_instruction_boundary(0xAB11, 4); nes_write(0x8CF7, g_cpu.Y);
label_AB14:;
    /* $AB14: 14 */ nes_instruction_boundary(0xAB14, 4); (void)nes_read((0x8D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB16:;
    /* $AB16: 31 */ nes_instruction_boundary(0xAB16, 5); g_cpu.A &= nes_read((nes_read16zp(0x8D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB18:;
    /* $AB18: 4E */ nes_instruction_boundary(0xAB18, 6); { uint16_t a=0x6B8D; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AB1B:;
    /* $AB1B: 8D */ nes_instruction_boundary(0xAB1B, 4); nes_write(0x8D88, g_cpu.A);
label_AB1E:;
    /* $AB1E: A5 */ nes_instruction_boundary(0xAB1E, 3); g_cpu.A = nes_read(0x8D); FLAG_NZ(g_cpu.A);
label_AB20:;
    /* $AB20: C2 */ nes_instruction_boundary(0xAB20, 2); /* NOP */
label_AB22:;
    /* $AB22: D7 */ nes_instruction_boundary(0xAB22, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AB24:;
    /* $AB24: EC */ nes_instruction_boundary(0xAB24, 4); { uint8_t m=nes_read(0x018D); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AB27:;
    /* $AB27: 8E */ nes_instruction_boundary(0xAB27, 4); nes_write(0x8E16, g_cpu.X);
label_AB2A:;
    /* $AB2A: 2B */ nes_instruction_boundary(0xAB2A, 2); g_cpu.A &= 0x8E; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB2C:;
    /* $AB2C: 40 */ nes_instruction_boundary(0xAB2C, 6); /* RTI */ g_rti_source = 0xAB2C; g_rti_bank = 27; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9892_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9892_b27");
#endif
label_9892:;
    /* $9892: DC */ nes_instruction_boundary(0x9892, 4); (void)nes_read((0x7095 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9895:;
    /* $9895: B5 */ nes_instruction_boundary(0x9895, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9897:;
    /* $9897: E5 */ nes_instruction_boundary(0x9897, 3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9899:;
    /* $9899: 95 */ nes_instruction_boundary(0x9899, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_989B:;
    /* $989B: B5 */ nes_instruction_boundary(0x989B, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_989D:;
    /* $989D: E5 */ nes_instruction_boundary(0x989D, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_989F:;
    /* $989F: 95 */ nes_instruction_boundary(0x989F, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_98A1:;
    /* $98A1: B5 */ nes_instruction_boundary(0x98A1, 4); g_cpu.A = nes_read((0xA6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98A3:;
    /* $98A3: 38 */ nes_instruction_boundary(0x98A3, 2); g_cpu.C = 1;
label_98A4:;
    /* $98A4: E5 */ nes_instruction_boundary(0x98A4, 3); { uint8_t m=nes_read(0xDF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98A6:;
    /* $98A6: 95 */ nes_instruction_boundary(0x98A6, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_98A8:;
    /* $98A8: B5 */ nes_instruction_boundary(0x98A8, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98AA:;
    /* $98AA: E5 */ nes_instruction_boundary(0x98AA, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98AC:;
    /* $98AC: 95 */ nes_instruction_boundary(0x98AC, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_98AE:;
    /* $98AE: B5 */ nes_instruction_boundary(0x98AE, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98B0:;
    /* $98B0: E5 */ nes_instruction_boundary(0x98B0, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B2:;
    /* $98B2: 95 */ nes_instruction_boundary(0x98B2, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_98B4:;
    /* $98B4: 60 */ nes_instruction_boundary(0x98B4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C61_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b27");
#endif
label_8C61:;
    /* $8C61: 36 */ nes_instruction_boundary(0x8C61, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C63:;
    /* $8C63: 31 */ nes_instruction_boundary(0x8C63, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C65:;
    /* $8C65: A9 */ nes_instruction_boundary(0x8C65, 2); g_cpu.A = 0x73; FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: A0 */ nes_instruction_boundary(0x8C67, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_8C69:;
    /* $8C69: 4C */ nes_instruction_boundary(0x8C69, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8D61_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b27");
#endif
label_8D61:;
    /* $8D61: 0D */ nes_instruction_boundary(0x8D61, 4); g_cpu.A |= nes_read(0x0107); FLAG_NZ(g_cpu.A);
label_8D64:;
    /* $8D64: 0D */ nes_instruction_boundary(0x8D64, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_8D67:;
    /* $8D67: 0D */ nes_instruction_boundary(0x8D67, 4); g_cpu.A |= nes_read(0x0008); FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: 04 */ nes_instruction_boundary(0x8D6A, 3); (void)nes_read(0x9E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D6C:;
    /* $8D6C: A0 */ nes_instruction_boundary(0x8D6C, 2); g_cpu.Y = 0x2E; FLAG_NZ(g_cpu.Y);
label_8D6E:;
    /* $8D6E: 06 */ nes_instruction_boundary(0x8D6E, 5); { uint16_t a=0xFE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D70:;
    /* $8D70: 06 */ nes_instruction_boundary(0x8D70, 5); { uint16_t a=0xFE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D72:;
    /* $8D72: 19 */ nes_instruction_boundary(0x8D72, 4); g_cpu.A |= nes_read((0x70D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: B0 */ nes_instruction_boundary(0x8D75, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D78), 27); return; }
label_8D77:;
    /* $8D77: 20 */ nes_instruction_boundary(0x8D77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0106, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D7A:;
    /* $8D7A: D0 */ nes_instruction_boundary(0x8D7A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D41), 27); return; }
label_8D7C:;
    /* $8D7C: B0 */ nes_instruction_boundary(0x8D7C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D80), 27); return; }
label_8D7E:;
    /* $8D7E: 0C */ nes_instruction_boundary(0x8D7E, 4); (void)nes_read(0x8220); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D81:;
    /* $8D81: C0 */ nes_instruction_boundary(0x8D81, 2); { int r=g_cpu.Y-0xA9; g_cpu.C=(g_cpu.Y>=0xA9)?1:0; FLAG_NZ(r&0xFF); }
label_8D83:;
    /* $8D83: 01 */ nes_instruction_boundary(0x8D83, 6); g_cpu.A |= nes_read(nes_read16zp((0x8D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D85:;
    /* $8D85: 00 */ nes_instruction_boundary(0x8D85, 7); nes_brk_executed(0x8D85); return;
label_8D86:; return;
label_8D88:; return;
label_8D89:; return;
label_8D8C:; return;
label_8D8E:; return;
label_8D91:; return;
label_8D93:; return;
label_8D96:; return;
label_8D97:; return;
label_8D98:; return;
label_8D9B:; return;
label_8D9D:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA5:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAB:; return;
label_8DAD:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DBA:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC9:; return;
label_8DCC:; return;
label_8DCF:; return;
label_8DD1:; return;
label_8DD3:; return;
label_8DD5:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDE:; return;
label_8DE0:; return;
label_8DE3:; return;
label_8DE4:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE8:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF4:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E07:; return;
label_8E09:; return;
label_8E0B:; return;
label_8E0E:; return;
label_8E10:; return;
label_8E11:; return;
label_8E13:; return;
label_8E16:; return;
label_8E18:; return;
label_8E19:; return;
label_8E1A:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E1E:; return;
label_8E1F:; return;
label_8E21:; return;
label_8E23:; return;
label_8E25:; return;
label_8E26:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2B:; return;
label_8E2E:; return;
label_8E30:; return;
label_8E32:; return;
label_8E34:; return;
label_8E36:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3C:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E43:; return;
label_8E45:; return;
label_8E48:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E54:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E5E:; return;
label_8E60:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E6F:; return;
label_8E70:; return;
label_8E72:; return;
label_8E73:; return;
label_8E75:; return;
label_8E77:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E81:; return;
label_8E82:; return;
label_8E84:; return;
label_8E85:; return;
label_8E87:; return;
label_8E89:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8D:; return;
label_8E8E:; return;
label_8E90:; return;
label_8E92:; return;
label_8E93:; return;
label_8E96:; return;
label_8E98:; return;
label_8E9A:; return;
label_8E9B:; return;
label_8E9C:; return;
label_8E9E:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA7:; return;
label_8EA8:; return;
label_8EA9:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EBE:; return;
label_8EC1:; return;
label_8EC4:; return;
label_8EC5:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED6:; return;
label_8ED9:; return;
label_8EDA:; return;
label_8EDB:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE5:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF1:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFC:; return;
label_8EFE:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F05:; return;
label_8F07:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0D:; return;
label_8F10:; return;
label_8F13:; return;
label_8F14:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F22:; return;
label_8F25:; return;
label_8F28:; return;
label_8F2A:; return;
label_8F2B:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F2F:; return;
label_8F30:; return;
label_8F32:; return;
label_8F34:; return;
label_8F35:; return;
label_8F37:; return;
label_8F38:; return;
label_8F39:; return;
label_8F3C:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F42:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F54:; return;
label_8F57:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5C:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F62:; return;
label_8F64:; return;
label_8F67:; return;
label_8F6A:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F71:; return;
label_8F73:; return;
label_8F75:; return;
label_8F76:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F82:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8C:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F91:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F99:; return;
label_8F9A:; return;
label_8F9C:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA3:; return;
label_8FA5:; return;
label_8FA6:; return;
label_8FA8:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB1:; return;
label_8FB4:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBD:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC8:; return;
label_8FC9:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FDE:; return;
label_8FDF:; return;
label_8FE1:; return;
label_8FE3:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF5:; return;
label_8FF6:; return;
label_8FF8:; return;
label_8FF9:; return;
label_8FFB:; return;
label_8FFE:; return;
label_8FFF:; return;
label_9000:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9007:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9011:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_901A:; return;
label_901B:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9027:; return;
label_9029:; return;
label_902C:; return;
label_902F:; return;
label_9032:; return;
label_9035:; return;
label_9036:; return;
label_9037:; return;
label_9038:; return;
label_9039:; return;
label_903A:; return;
label_903C:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9043:; return;
label_9044:; return;
label_9046:; return;
label_9047:; return;
label_9048:; return;
label_904A:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905B:; return;
label_905D:; return;
label_9060:; return;
label_9063:; return;
label_9065:; return;
label_9067:; return;
label_9069:; return;
label_906C:; return;
label_906F:; return;
label_9070:; return;
label_9073:; return;
label_9076:; return;
label_9079:; return;
label_907B:; return;
label_907D:; return;
label_907F:; return;
label_9081:; return;
label_9083:; return;
label_9085:; return;
label_9087:; return;
label_9089:; return;
label_908A:; return;
label_908B:; return;
label_908D:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9096:; return;
label_9099:; return;
label_909C:; return;
label_909F:; return;
label_90A2:; return;
label_90A4:; return;
label_90A7:; return;
label_90A9:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B5:; return;
label_90B8:; return;
label_90B9:; return;
label_90BA:; return;
label_90BB:; return;
label_90BC:; return;
label_90BF:; return;
label_90C0:; return;
label_90C1:; return;
label_90C2:; return;
label_90C4:; return;
label_912C:; return;
label_912E:; return;
label_9130:; return;
label_9131:; return;
label_9133:; return;
label_9135:; return;
label_9137:; return;
label_9139:; return;
label_913B:; return;
label_913D:; return;
label_913F:; return;
label_9142:; return;
label_9144:; return;
label_9146:; return;
label_9149:; return;
label_914B:; return;
label_914C:; return;
label_914F:; return;
label_9152:; return;
label_9153:; return;
label_9154:; return;
label_9157:; return;
label_915A:; return;
label_915C:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9167:; return;
label_9169:; return;
label_916B:; return;
label_916E:; return;
label_9171:; return;
label_9173:; return;
label_9174:; return;
label_9176:; return;
label_9178:; return;
label_917A:; return;
label_917D:; return;
label_917E:; return;
label_9181:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_918A:; return;
label_918C:; return;
label_918D:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919B:; return;
label_919D:; return;
label_919F:; return;
label_91A1:; return;
label_91A3:; return;
label_91A4:; return;
label_91A5:; return;
label_91A7:; return;
label_91A9:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B1:; return;
label_91B3:; return;
label_91B5:; return;
label_91B6:; return;
label_91B9:; return;
label_91BB:; return;
label_91BD:; return;
label_91BE:; return;
label_91C0:; return;
label_91C2:; return;
label_91C4:; return;
label_91C5:; return;
label_91C6:; return;
label_91C8:; return;
label_91CA:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D3:; return;
label_91D5:; return;
label_91D8:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91E0:; return;
label_91E1:; return;
label_91E4:; return;
label_91E7:; return;
label_91E9:; return;
label_91EB:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FE:; return;
label_9200:; return;
label_9203:; return;
label_9206:; return;
label_9207:; return;
label_9209:; return;
label_920B:; return;
label_920D:; return;
label_920F:; return;
label_9212:; return;
label_9214:; return;
label_9217:; return;
label_9219:; return;
label_921A:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9225:; return;
label_9227:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922F:; return;
label_9231:; return;
label_9233:; return;
label_9235:; return;
label_9237:; return;
label_923A:; return;
label_923C:; return;
label_923F:; return;
label_9240:; return;
label_9241:; return;
label_9242:; return;
label_9244:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9262:; return;
label_9264:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9277:; return;
label_9278:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_927F:; return;
label_9282:; return;
label_9285:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928C:; return;
label_928E:; return;
label_928F:; return;
label_9291:; return;
label_9294:; return;
label_9296:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AD:; return;
label_92B0:; return;
label_92B2:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B9:; return;
label_92BB:; return;
label_92BD:; return;
label_92BF:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D2:; return;
label_92D4:; return;
label_92D7:; return;
label_92D8:; return;
label_92DB:; return;
label_92DD:; return;
label_92DF:; return;
label_92E2:; return;
label_92E5:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EB:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F6:; return;
label_92F8:; return;
label_92FB:; return;
label_92FC:; return;
label_92FD:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9307:; return;
label_9309:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931B:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9337:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9343:; return;
label_9345:; return;
label_9347:; return;
label_9349:; return;
label_934A:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9352:; return;
label_9353:; return;
label_9356:; return;
label_9359:; return;
label_935B:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9364:; return;
label_9366:; return;
label_9368:; return;
label_936B:; return;
label_936D:; return;
label_936F:; return;
label_9371:; return;
label_9374:; return;
label_9376:; return;
label_9378:; return;
label_937A:; return;
label_937D:; return;
label_937F:; return;
label_9381:; return;
label_9384:; return;
label_9385:; return;
label_9387:; return;
label_9388:; return;
label_938B:; return;
label_938D:; return;
label_938E:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939D:; return;
label_939E:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A4:; return;
label_93A6:; return;
label_93A7:; return;
label_93A8:; return;
label_93AA:; return;
label_93AC:; return;
label_93AF:; return;
label_93B2:; return;
label_93B4:; return;
label_93B6:; return;
label_93B9:; return;
label_93BB:; return;
label_93BC:; return;
label_93BD:; return;
label_93BF:; return;
label_93C0:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CD:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DC:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E8:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F1:; return;
label_93F2:; return;
label_93F4:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93FA:; return;
label_93FB:; return;
label_93FD:; return;
label_93FF:; return;
label_9401:; return;
label_9403:; return;
label_9405:; return;
label_9407:; return;
label_9409:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9416:; return;
label_9417:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942E:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943D:; return;
label_945F:; return;
label_9461:; return;
label_9464:; return;
label_9465:; return;
label_9468:; return;
label_9469:; return;
label_946A:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9476:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9496:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_949F:; return;
label_94A2:; return;
label_94A5:; return;
label_94A6:; return;
label_94A9:; return;
label_94AA:; return;
label_94AC:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B6:; return;
label_94B9:; return;
label_94BB:; return;
label_94BD:; return;
label_94BE:; return;
label_94BF:; return;
label_94C1:; return;
label_94C3:; return;
label_94C6:; return;
label_94C7:; return;
label_94CA:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D1:; return;
label_94D3:; return;
label_94D4:; return;
label_94D6:; return;
label_94D7:; return;
label_94D9:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E2:; return;
label_94E4:; return;
label_94E6:; return;
label_94E8:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F7:; return;
label_94F9:; return;
label_94FC:; return;
label_94FD:; return;
label_94FE:; return;
label_94FF:; return;
label_9501:; return;
label_9503:; return;
label_9505:; return;
label_9508:; return;
label_950A:; return;
label_950C:; return;
label_950E:; return;
label_9510:; return;
label_9511:; return;
label_9512:; return;
label_9515:; return;
label_9517:; return;
label_9519:; return;
label_951B:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9523:; return;
label_9525:; return;
label_9527:; return;
label_9529:; return;
label_952B:; return;
label_952D:; return;
label_952F:; return;
label_9531:; return;
label_9534:; return;
label_9535:; return;
label_9537:; return;
label_9538:; return;
label_953A:; return;
label_953B:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9542:; return;
label_9543:; return;
label_9544:; return;
label_9545:; return;
label_9546:; return;
label_9548:; return;
label_954A:; return;
label_954B:; return;
label_954E:; return;
label_9550:; return;
label_9551:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_9559:; return;
label_955B:; return;
label_955D:; return;
label_955E:; return;
label_955F:; return;
label_9561:; return;
label_9563:; return;
label_9566:; return;
label_9568:; return;
label_956B:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957D:; return;
label_957F:; return;
label_9582:; return;
label_9584:; return;
label_9587:; return;
label_9588:; return;
label_958A:; return;
label_958D:; return;
label_9590:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9596:; return;
label_9597:; return;
label_9598:; return;
label_959A:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A7:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95AF:; return;
label_95B0:; return;
label_95B3:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BD:; return;
label_95C0:; return;
label_95C2:; return;
label_95C5:; return;
label_95C8:; return;
label_95CA:; return;
label_95CC:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95E0:; return;
label_95E2:; return;
label_95E5:; return;
label_95E8:; return;
label_95EA:; return;
label_95EC:; return;
label_95EE:; return;
label_95F0:; return;
label_95F3:; return;
label_95F5:; return;
label_95F6:; return;
label_95F8:; return;
label_95F9:; return;
label_95FB:; return;
label_95FE:; return;
label_9600:; return;
label_9601:; return;
label_9603:; return;
label_9605:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960B:; return;
label_960E:; return;
label_9610:; return;
label_9613:; return;
label_9616:; return;
label_9619:; return;
label_961B:; return;
label_961C:; return;
label_961E:; return;
label_9621:; return;
label_9624:; return;
label_9625:; return;
label_9628:; return;
label_962A:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963D:; return;
label_963E:; return;
label_9640:; return;
label_9643:; return;
label_9644:; return;
label_9646:; return;
label_9649:; return;
label_964B:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9655:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965C:; return;
label_965D:; return;
label_965F:; return;
label_9660:; return;
label_9661:; return;
label_9662:; return;
label_9665:; return;
label_9668:; return;
label_966B:; return;
label_966C:; return;
label_966D:; return;
label_966F:; return;
label_9670:; return;
label_9671:; return;
label_9673:; return;
label_9675:; return;
label_9676:; return;
label_9677:; return;
label_9678:; return;
label_9679:; return;
label_967B:; return;
label_967C:; return;
label_967E:; return;
label_9680:; return;
label_9682:; return;
label_9684:; return;
label_9687:; return;
label_9688:; return;
label_9689:; return;
label_968A:; return;
label_968C:; return;
label_968E:; return;
label_9690:; return;
label_9691:; return;
label_9693:; return;
label_9695:; return;
label_9698:; return;
label_9699:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A1:; return;
label_96A3:; return;
label_96A5:; return;
label_96A7:; return;
label_96A8:; return;
label_96AB:; return;
label_96AC:; return;
label_96AE:; return;
label_96AF:; return;
label_96B1:; return;
label_96B2:; return;
label_96B4:; return;
label_96B6:; return;
label_96B7:; return;
label_96B9:; return;
label_96BC:; return;
label_96BF:; return;
label_96C0:; return;
label_96C2:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96C9:; return;
label_96CC:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D3:; return;
label_96D5:; return;
label_96D8:; return;
label_96DA:; return;
label_96DC:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E7:; return;
label_96E9:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F0:; return;
label_96F2:; return;
label_96F4:; return;
label_96F7:; return;
label_96F9:; return;
label_96FC:; return;
label_96FE:; return;
label_9701:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970B:; return;
label_970D:; return;
label_9710:; return;
label_9712:; return;
label_9713:; return;
label_9715:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971F:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9727:; return;
label_972A:; return;
label_972C:; return;
label_972D:; return;
label_972F:; return;
label_9731:; return;
label_9733:; return;
label_9736:; return;
label_9738:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9741:; return;
label_9744:; return;
label_9746:; return;
label_9748:; return;
label_974B:; return;
label_974D:; return;
label_9750:; return;
label_9752:; return;
label_9753:; return;
label_9756:; return;
label_9758:; return;
label_975A:; return;
label_975C:; return;
label_975E:; return;
label_9760:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976C:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9774:; return;
label_9776:; return;
label_9777:; return;
label_9778:; return;
label_977A:; return;
label_977B:; return;
label_977C:; return;
label_977E:; return;
label_9780:; return;
label_9782:; return;
label_9784:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9794:; return;
label_9796:; return;
label_9798:; return;
label_979B:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A1:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97AA:; return;
label_97AC:; return;
label_97AF:; return;
label_97B0:; return;
label_97B1:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97BA:; return;
label_97BC:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D0:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D7:; return;
label_97DA:; return;
label_97DC:; return;
label_97DD:; return;
label_97E0:; return;
label_97E1:; return;
label_97E4:; return;
label_97E5:; return;
label_97E6:; return;
label_97E8:; return;
label_97EA:; return;
label_97ED:; return;
label_97EE:; return;
label_97F0:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97FA:; return;
label_97FD:; return;
label_9800:; return;
label_9802:; return;
label_9805:; return;
label_9806:; return;
label_9809:; return;
label_980C:; return;
label_980F:; return;
label_9812:; return;
label_9815:; return;
label_9818:; return;
label_981A:; return;
label_981C:; return;
label_981E:; return;
label_9821:; return;
label_9823:; return;
label_9825:; return;
label_9826:; return;
label_9828:; return;
label_9829:; return;
label_982C:; return;
label_982F:; return;
label_9832:; return;
label_9835:; return;
label_9838:; return;
label_9839:; return;
label_983C:; return;
label_983E:; return;
label_9841:; return;
label_9843:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984C:; return;
label_984E:; return;
label_9850:; return;
label_9853:; return;
label_9854:; return;
label_9856:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9860:; return;
label_9861:; return;
label_9863:; return;
label_9864:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986B:; return;
label_986D:; return;
label_986F:; return;
label_9870:; return;
label_9871:; return;
label_9873:; return;
label_9876:; return;
label_9878:; return;
label_9879:; return;
label_987C:; return;
label_987D:; return;
label_987F:; return;
label_9880:; return;
label_9882:; return;
label_9884:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9891:; return;
label_9893:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B7:; return;
label_98B9:; return;
label_98BC:; return;
label_98BF:; return;
label_98C2:; return;
label_98C4:; return;
label_98C6:; return;
label_98C8:; return;
label_98CA:; return;
label_98CB:; return;
label_98CD:; return;
label_98D0:; return;
label_98D1:; return;
label_98D3:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98D9:; return;
label_98DB:; return;
label_98DE:; return;
label_98E0:; return;
label_98E3:; return;
label_98E5:; return;
label_98E7:; return;
label_98E8:; return;
label_98E9:; return;
label_98EA:; return;
label_98EB:; return;
label_98ED:; return;
label_98EE:; return;
label_98F0:; return;
label_98F3:; return;
label_98F4:; return;
label_98F5:; return;
label_98F8:; return;
label_98FA:; return;
label_98FC:; return;
label_98FD:; return;
label_98FE:; return;
label_9901:; return;
label_9904:; return;
label_9906:; return;
label_9908:; return;
label_990A:; return;
label_990B:; return;
label_990C:; return;
label_990E:; return;
label_9910:; return;
label_9911:; return;
label_9912:; return;
label_9914:; return;
label_9916:; return;
label_9917:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_991F:; return;
label_9920:; return;
label_9921:; return;
label_9922:; return;
label_9924:; return;
label_9926:; return;
label_9927:; return;
label_9929:; return;
label_992A:; return;
label_992C:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9932:; return;
label_9934:; return;
label_9936:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993F:; return;
label_9940:; return;
label_9942:; return;
label_9943:; return;
label_9944:; return;
label_9947:; return;
label_994A:; return;
label_994B:; return;
label_994C:; return;
label_994E:; return;
label_9950:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9958:; return;
label_995A:; return;
label_995B:; return;
label_995C:; return;
label_995F:; return;
label_9962:; return;
label_9963:; return;
label_9964:; return;
label_9965:; return;
label_9966:; return;
label_9968:; return;
label_996A:; return;
label_996C:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9977:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997E:; return;
label_9981:; return;
label_9983:; return;
label_9986:; return;
label_9987:; return;
label_9989:; return;
label_998C:; return;
label_998D:; return;
label_998F:; return;
label_9991:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_9999:; return;
label_999A:; return;
label_999D:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A6:; return;
label_99A7:; return;
label_99A8:; return;
label_99AA:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B2:; return;
label_99B3:; return;
label_99B5:; return;
label_99B7:; return;
label_99B8:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C2:; return;
label_99C3:; return;
label_99C5:; return;
label_99C6:; return;
label_99C9:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D2:; return;
label_99D4:; return;
label_99D7:; return;
label_99DA:; return;
label_99DD:; return;
label_99DE:; return;
label_99E0:; return;
label_99E1:; return;
label_99E2:; return;
label_99E4:; return;
label_99E5:; return;
label_99E6:; return;
label_99E8:; return;
label_99E9:; return;
label_99EA:; return;
label_99EB:; return;
label_99EC:; return;
label_99EE:; return;
label_99EF:; return;
label_99F0:; return;
label_99F1:; return;
label_99F4:; return;
label_99F7:; return;
label_99F9:; return;
label_99FC:; return;
label_99FD:; return;
label_99FE:; return;
label_99FF:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A06:; return;
label_9A07:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A13:; return;
label_9A15:; return;
label_9A18:; return;
label_9A19:; return;
label_9A1A:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A22:; return;
label_9A23:; return;
label_9A25:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2F:; return;
label_9A30:; return;
label_9A32:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3B:; return;
label_9A3C:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A46:; return;
label_9A47:; return;
label_9A49:; return;
label_9A4C:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6E:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A72:; return;
label_9A74:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A83:; return;
label_9A85:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA4:; return;
label_9AA5:; return;
label_9AA6:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAE:; return;
label_9AB1:; return;
label_9AB2:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC7:; return;
label_9ACA:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9AE0:; return;
label_9AE3:; return;
label_9AE5:; return;
label_9AE8:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AFA:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFE:; return;
label_9B00:; return;
label_9B02:; return;
label_9B05:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B10:; return;
label_9B13:; return;
label_9B16:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B21:; return;
label_9B24:; return;
label_9B26:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B32:; return;
label_9B34:; return;
label_9B35:; return;
label_9B37:; return;
label_9B38:; return;
label_9B39:; return;
label_9B3B:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B41:; return;
label_9B43:; return;
label_9B45:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B51:; return;
label_9B54:; return;
label_9B56:; return;
label_9B59:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B64:; return;
label_9B67:; return;
label_9B6A:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B74:; return;
label_9B75:; return;
label_9B76:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7E:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8D:; return;
label_9B90:; return;
label_9B93:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA1:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB8:; return;
label_9BBB:; return;
label_9BBE:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BC9:; return;
label_9BCB:; return;
label_9BCC:; return;
label_9BCE:; return;
label_9BD1:; return;
label_9BD2:; return;
label_9BD4:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDC:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE2:; return;
label_9BE4:; return;
label_9BE6:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BEE:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C01:; return;
label_9C04:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0B:; return;
label_9C0C:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C12:; return;
label_9C13:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1E:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C23:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C30:; return;
label_9C31:; return;
label_9C33:; return;
label_9C34:; return;
label_9C36:; return;
label_9C38:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3F:; return;
label_9C42:; return;
label_9C44:; return;
label_9C46:; return;
label_9C49:; return;
label_9C4C:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C51:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C57:; return;
label_9C59:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C64:; return;
label_9C65:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C70:; return;
label_9C73:; return;
label_9C76:; return;
label_9C77:; return;
label_9C78:; return;
label_9C7B:; return;
label_9C7D:; return;
label_9C7E:; return;
label_9C81:; return;
label_9C84:; return;
label_9C86:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9CA0:; return;
label_9CA3:; return;
label_9CA5:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB7:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC2:; return;
label_9CC5:; return;
label_9CC7:; return;
label_9CCA:; return;
label_9CCD:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD5:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF4:; return;
label_9CF6:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D01:; return;
label_9D02:; return;
label_9D03:; return;
label_9D05:; return;
label_9D06:; return;
label_9D08:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D13:; return;
label_9D15:; return;
label_9D18:; return;
label_9D1A:; return;
label_9D1D:; return;
label_9D20:; return;
label_9D23:; return;
label_9D26:; return;
label_9D27:; return;
label_9D29:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D32:; return;
label_9D34:; return;
label_9D37:; return;
label_9D38:; return;
label_9D3A:; return;
label_9D3D:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D51:; return;
label_9D53:; return;
label_9D54:; return;
label_9D56:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5B:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D63:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D70:; return;
label_9D71:; return;
label_9D73:; return;
label_9D75:; return;
label_9D77:; return;
label_9D7A:; return;
label_9D7C:; return;
label_9D7E:; return;
label_9D80:; return;
label_9D82:; return;
label_9D84:; return;
label_9D87:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8F:; return;
label_9D91:; return;
label_9D92:; return;
label_9D95:; return;
label_9D98:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9DA0:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA6:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB5:; return;
label_9DB6:; return;
}

void func_90CA_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b27");
#endif
label_90CA:;
    /* $90CA: AD */ nes_instruction_boundary(0x90CA, 4); g_cpu.A = nes_read(0x07DE); FLAG_NZ(g_cpu.A);
label_90CD:;
    /* $90CD: 18 */ nes_instruction_boundary(0x90CD, 2); g_cpu.C = 0;
label_90CE:;
    /* $90CE: 69 */ nes_instruction_boundary(0x90CE, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_90D0:;
    /* $90D0: 8D */ nes_instruction_boundary(0x90D0, 4); nes_write(0x07DE, g_cpu.A);
label_90D3:;
    /* $90D3: AD */ nes_instruction_boundary(0x90D3, 4); g_cpu.A = nes_read(0x07DF); FLAG_NZ(g_cpu.A);
label_90D6:;
    /* $90D6: 69 */ nes_instruction_boundary(0x90D6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_90D8:;
    /* $90D8: 8D */ nes_instruction_boundary(0x90D8, 4); nes_write(0x07DF, g_cpu.A);
label_90DB:;
    /* $90DB: AD */ nes_instruction_boundary(0x90DB, 4); g_cpu.A = nes_read(0x07E2); FLAG_NZ(g_cpu.A);
label_90DE:;
    /* $90DE: 18 */ nes_instruction_boundary(0x90DE, 2); g_cpu.C = 0;
label_90DF:;
    /* $90DF: 69 */ nes_instruction_boundary(0x90DF, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_90E1:;
    /* $90E1: 8D */ nes_instruction_boundary(0x90E1, 4); nes_write(0x07E2, g_cpu.A);
label_90E4:;
    /* $90E4: AD */ nes_instruction_boundary(0x90E4, 4); g_cpu.A = nes_read(0x07E3); FLAG_NZ(g_cpu.A);
label_90E7:;
    /* $90E7: 69 */ nes_instruction_boundary(0x90E7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_90E9:;
    /* $90E9: 8D */ nes_instruction_boundary(0x90E9, 4); nes_write(0x07E3, g_cpu.A);
label_90EC:;
    /* $90EC: 60 */ nes_instruction_boundary(0x90EC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D63_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b27");
#endif
label_8D63:;
    /* $8D63: 01 */ nes_instruction_boundary(0x8D63, 6); g_cpu.A |= nes_read(nes_read16zp((0x0D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D65:;
    /* $8D65: 06 */ nes_instruction_boundary(0x8D65, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D67:;
    /* $8D67: 0D */ nes_instruction_boundary(0x8D67, 4); g_cpu.A |= nes_read(0x0008); FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: 04 */ nes_instruction_boundary(0x8D6A, 3); (void)nes_read(0x9E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D6C:;
    /* $8D6C: A0 */ nes_instruction_boundary(0x8D6C, 2); g_cpu.Y = 0x2E; FLAG_NZ(g_cpu.Y);
label_8D6E:;
    /* $8D6E: 06 */ nes_instruction_boundary(0x8D6E, 5); { uint16_t a=0xFE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D70:;
    /* $8D70: 06 */ nes_instruction_boundary(0x8D70, 5); { uint16_t a=0xFE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D72:;
    /* $8D72: 19 */ nes_instruction_boundary(0x8D72, 4); g_cpu.A |= nes_read((0x70D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: B0 */ nes_instruction_boundary(0x8D75, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D78), 27); return; }
label_8D77:;
    /* $8D77: 20 */ nes_instruction_boundary(0x8D77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0106, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D7A:;
    /* $8D7A: D0 */ nes_instruction_boundary(0x8D7A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D41), 27); return; }
label_8D7C:;
    /* $8D7C: B0 */ nes_instruction_boundary(0x8D7C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D80), 27); return; }
label_8D7E:;
    /* $8D7E: 0C */ nes_instruction_boundary(0x8D7E, 4); (void)nes_read(0x8220); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D81:;
    /* $8D81: C0 */ nes_instruction_boundary(0x8D81, 2); { int r=g_cpu.Y-0xA9; g_cpu.C=(g_cpu.Y>=0xA9)?1:0; FLAG_NZ(r&0xFF); }
label_8D83:;
    /* $8D83: 01 */ nes_instruction_boundary(0x8D83, 6); g_cpu.A |= nes_read(nes_read16zp((0x8D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D85:;
    /* $8D85: 00 */ nes_instruction_boundary(0x8D85, 7); nes_brk_executed(0x8D85); return;
label_8D86:; return;
label_8D88:; return;
label_8D89:; return;
label_8D8C:; return;
label_8D8E:; return;
label_8D91:; return;
label_8D93:; return;
label_8D96:; return;
label_8D97:; return;
label_8D98:; return;
label_8D9B:; return;
label_8D9D:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA5:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAB:; return;
label_8DAD:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DBA:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC9:; return;
label_8DCC:; return;
label_8DCF:; return;
label_8DD1:; return;
label_8DD3:; return;
label_8DD5:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDE:; return;
label_8DE0:; return;
label_8DE3:; return;
label_8DE4:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE8:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF4:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E07:; return;
label_8E09:; return;
label_8E0B:; return;
label_8E0E:; return;
label_8E10:; return;
label_8E11:; return;
label_8E13:; return;
label_8E16:; return;
label_8E18:; return;
label_8E19:; return;
label_8E1A:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E1E:; return;
label_8E1F:; return;
label_8E21:; return;
label_8E23:; return;
label_8E25:; return;
label_8E26:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2B:; return;
label_8E2E:; return;
label_8E30:; return;
label_8E32:; return;
label_8E34:; return;
label_8E36:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3C:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E43:; return;
label_8E45:; return;
label_8E48:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E54:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E5E:; return;
label_8E60:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E6F:; return;
label_8E70:; return;
label_8E72:; return;
label_8E73:; return;
label_8E75:; return;
label_8E77:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E81:; return;
label_8E82:; return;
label_8E84:; return;
label_8E85:; return;
label_8E87:; return;
label_8E89:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8D:; return;
label_8E8E:; return;
label_8E90:; return;
label_8E92:; return;
label_8E93:; return;
label_8E96:; return;
label_8E98:; return;
label_8E9A:; return;
label_8E9B:; return;
label_8E9C:; return;
label_8E9E:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA7:; return;
label_8EA8:; return;
label_8EA9:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EBE:; return;
label_8EC1:; return;
label_8EC4:; return;
label_8EC5:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED6:; return;
label_8ED9:; return;
label_8EDA:; return;
label_8EDB:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE5:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF1:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFC:; return;
label_8EFE:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F05:; return;
label_8F07:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0D:; return;
label_8F10:; return;
label_8F13:; return;
label_8F14:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F22:; return;
label_8F25:; return;
label_8F28:; return;
label_8F2A:; return;
label_8F2B:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F2F:; return;
label_8F30:; return;
label_8F32:; return;
label_8F34:; return;
label_8F35:; return;
label_8F37:; return;
label_8F38:; return;
label_8F39:; return;
label_8F3C:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F42:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F54:; return;
label_8F57:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5C:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F62:; return;
label_8F64:; return;
label_8F67:; return;
label_8F6A:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F71:; return;
label_8F73:; return;
label_8F75:; return;
label_8F76:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F82:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8C:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F91:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F99:; return;
label_8F9A:; return;
label_8F9C:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA3:; return;
label_8FA5:; return;
label_8FA6:; return;
label_8FA8:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB1:; return;
label_8FB4:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBD:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC8:; return;
label_8FC9:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FDE:; return;
label_8FDF:; return;
label_8FE1:; return;
label_8FE3:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF5:; return;
label_8FF6:; return;
label_8FF8:; return;
label_8FF9:; return;
label_8FFB:; return;
label_8FFE:; return;
label_8FFF:; return;
label_9000:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9007:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9011:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_901A:; return;
label_901B:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9027:; return;
label_9029:; return;
label_902C:; return;
label_902F:; return;
label_9032:; return;
label_9035:; return;
label_9036:; return;
label_9037:; return;
label_9038:; return;
label_9039:; return;
label_903A:; return;
label_903C:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9043:; return;
label_9044:; return;
label_9046:; return;
label_9047:; return;
label_9048:; return;
label_904A:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905B:; return;
label_905D:; return;
label_9060:; return;
label_9063:; return;
label_9065:; return;
label_9067:; return;
label_9069:; return;
label_906C:; return;
label_906F:; return;
label_9070:; return;
label_9073:; return;
label_9076:; return;
label_9079:; return;
label_907B:; return;
label_907D:; return;
label_907F:; return;
label_9081:; return;
label_9083:; return;
label_9085:; return;
label_9087:; return;
label_9089:; return;
label_908A:; return;
label_908B:; return;
label_908D:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9096:; return;
label_9099:; return;
label_909C:; return;
label_909F:; return;
label_90A2:; return;
label_90A4:; return;
label_90A7:; return;
label_90A9:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B5:; return;
label_90B8:; return;
label_90B9:; return;
label_90BA:; return;
label_90BB:; return;
label_90BC:; return;
label_90BF:; return;
label_90C0:; return;
label_90C1:; return;
label_90C2:; return;
label_90C4:; return;
label_912C:; return;
label_912E:; return;
label_9130:; return;
label_9131:; return;
label_9133:; return;
label_9135:; return;
label_9137:; return;
label_9139:; return;
label_913B:; return;
label_913D:; return;
label_913F:; return;
label_9142:; return;
label_9144:; return;
label_9146:; return;
label_9149:; return;
label_914B:; return;
label_914C:; return;
label_914F:; return;
label_9152:; return;
label_9153:; return;
label_9154:; return;
label_9157:; return;
label_915A:; return;
label_915C:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9167:; return;
label_9169:; return;
label_916B:; return;
label_916E:; return;
label_9171:; return;
label_9173:; return;
label_9174:; return;
label_9176:; return;
label_9178:; return;
label_917A:; return;
label_917D:; return;
label_917E:; return;
label_9181:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_918A:; return;
label_918C:; return;
label_918D:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919B:; return;
label_919D:; return;
label_919F:; return;
label_91A1:; return;
label_91A3:; return;
label_91A4:; return;
label_91A5:; return;
label_91A7:; return;
label_91A9:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B1:; return;
label_91B3:; return;
label_91B5:; return;
label_91B6:; return;
label_91B9:; return;
label_91BB:; return;
label_91BD:; return;
label_91BE:; return;
label_91C0:; return;
label_91C2:; return;
label_91C4:; return;
label_91C5:; return;
label_91C6:; return;
label_91C8:; return;
label_91CA:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D3:; return;
label_91D5:; return;
label_91D8:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91E0:; return;
label_91E1:; return;
label_91E4:; return;
label_91E7:; return;
label_91E9:; return;
label_91EB:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FE:; return;
label_9200:; return;
label_9203:; return;
label_9206:; return;
label_9207:; return;
label_9209:; return;
label_920B:; return;
label_920D:; return;
label_920F:; return;
label_9212:; return;
label_9214:; return;
label_9217:; return;
label_9219:; return;
label_921A:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9225:; return;
label_9227:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922F:; return;
label_9231:; return;
label_9233:; return;
label_9235:; return;
label_9237:; return;
label_923A:; return;
label_923C:; return;
label_923F:; return;
label_9240:; return;
label_9241:; return;
label_9242:; return;
label_9244:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9262:; return;
label_9264:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9277:; return;
label_9278:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_927F:; return;
label_9282:; return;
label_9285:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928C:; return;
label_928E:; return;
label_928F:; return;
label_9291:; return;
label_9294:; return;
label_9296:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AD:; return;
label_92B0:; return;
label_92B2:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B9:; return;
label_92BB:; return;
label_92BD:; return;
label_92BF:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D2:; return;
label_92D4:; return;
label_92D7:; return;
label_92D8:; return;
label_92DB:; return;
label_92DD:; return;
label_92DF:; return;
label_92E2:; return;
label_92E5:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EB:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F6:; return;
label_92F8:; return;
label_92FB:; return;
label_92FC:; return;
label_92FD:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9307:; return;
label_9309:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931B:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9337:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9343:; return;
label_9345:; return;
label_9347:; return;
label_9349:; return;
label_934A:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9352:; return;
label_9353:; return;
label_9356:; return;
label_9359:; return;
label_935B:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9364:; return;
label_9366:; return;
label_9368:; return;
label_936B:; return;
label_936D:; return;
label_936F:; return;
label_9371:; return;
label_9374:; return;
label_9376:; return;
label_9378:; return;
label_937A:; return;
label_937D:; return;
label_937F:; return;
label_9381:; return;
label_9384:; return;
label_9385:; return;
label_9387:; return;
label_9388:; return;
label_938B:; return;
label_938D:; return;
label_938E:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939D:; return;
label_939E:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A4:; return;
label_93A6:; return;
label_93A7:; return;
label_93A8:; return;
label_93AA:; return;
label_93AC:; return;
label_93AF:; return;
label_93B2:; return;
label_93B4:; return;
label_93B6:; return;
label_93B9:; return;
label_93BB:; return;
label_93BC:; return;
label_93BD:; return;
label_93BF:; return;
label_93C0:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CD:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DC:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E8:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F1:; return;
label_93F2:; return;
label_93F4:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93FA:; return;
label_93FB:; return;
label_93FD:; return;
label_93FF:; return;
label_9401:; return;
label_9403:; return;
label_9405:; return;
label_9407:; return;
label_9409:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9416:; return;
label_9417:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942E:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943D:; return;
label_945F:; return;
label_9461:; return;
label_9464:; return;
label_9465:; return;
label_9468:; return;
label_9469:; return;
label_946A:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9476:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9496:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_949F:; return;
label_94A2:; return;
label_94A5:; return;
label_94A6:; return;
label_94A9:; return;
label_94AA:; return;
label_94AC:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B6:; return;
label_94B9:; return;
label_94BB:; return;
label_94BD:; return;
label_94BE:; return;
label_94BF:; return;
label_94C1:; return;
label_94C3:; return;
label_94C6:; return;
label_94C7:; return;
label_94CA:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D1:; return;
label_94D3:; return;
label_94D4:; return;
label_94D6:; return;
label_94D7:; return;
label_94D9:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E2:; return;
label_94E4:; return;
label_94E6:; return;
label_94E8:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F7:; return;
label_94F9:; return;
label_94FC:; return;
label_94FD:; return;
label_94FE:; return;
label_94FF:; return;
label_9501:; return;
label_9503:; return;
label_9505:; return;
label_9508:; return;
label_950A:; return;
label_950C:; return;
label_950E:; return;
label_9510:; return;
label_9511:; return;
label_9512:; return;
label_9515:; return;
label_9517:; return;
label_9519:; return;
label_951B:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9523:; return;
label_9525:; return;
label_9527:; return;
label_9529:; return;
label_952B:; return;
label_952D:; return;
label_952F:; return;
label_9531:; return;
label_9534:; return;
label_9535:; return;
label_9537:; return;
label_9538:; return;
label_953A:; return;
label_953B:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9542:; return;
label_9543:; return;
label_9544:; return;
label_9545:; return;
label_9546:; return;
label_9548:; return;
label_954A:; return;
label_954B:; return;
label_954E:; return;
label_9550:; return;
label_9551:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_9559:; return;
label_955B:; return;
label_955D:; return;
label_955E:; return;
label_955F:; return;
label_9561:; return;
label_9563:; return;
label_9566:; return;
label_9568:; return;
label_956B:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957D:; return;
label_957F:; return;
label_9582:; return;
label_9584:; return;
label_9587:; return;
label_9588:; return;
label_958A:; return;
label_958D:; return;
label_9590:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9596:; return;
label_9597:; return;
label_9598:; return;
label_959A:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A7:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95AF:; return;
label_95B0:; return;
label_95B3:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BD:; return;
label_95C0:; return;
label_95C2:; return;
label_95C5:; return;
label_95C8:; return;
label_95CA:; return;
label_95CC:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95E0:; return;
label_95E2:; return;
label_95E5:; return;
label_95E8:; return;
label_95EA:; return;
label_95EC:; return;
label_95EE:; return;
label_95F0:; return;
label_95F3:; return;
label_95F5:; return;
label_95F6:; return;
label_95F8:; return;
label_95F9:; return;
label_95FB:; return;
label_95FE:; return;
label_9600:; return;
label_9601:; return;
label_9603:; return;
label_9605:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960B:; return;
label_960E:; return;
label_9610:; return;
label_9613:; return;
label_9616:; return;
label_9619:; return;
label_961B:; return;
label_961C:; return;
label_961E:; return;
label_9621:; return;
label_9624:; return;
label_9625:; return;
label_9628:; return;
label_962A:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963D:; return;
label_963E:; return;
label_9640:; return;
label_9643:; return;
label_9644:; return;
label_9646:; return;
label_9649:; return;
label_964B:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9655:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965C:; return;
label_965D:; return;
label_965F:; return;
label_9660:; return;
label_9661:; return;
label_9662:; return;
label_9665:; return;
label_9668:; return;
label_966B:; return;
label_966C:; return;
label_966D:; return;
label_966F:; return;
label_9670:; return;
label_9671:; return;
label_9673:; return;
label_9675:; return;
label_9676:; return;
label_9677:; return;
label_9678:; return;
label_9679:; return;
label_967B:; return;
label_967C:; return;
label_967E:; return;
label_9680:; return;
label_9682:; return;
label_9684:; return;
label_9687:; return;
label_9688:; return;
label_9689:; return;
label_968A:; return;
label_968C:; return;
label_968E:; return;
label_9690:; return;
label_9691:; return;
label_9693:; return;
label_9695:; return;
label_9698:; return;
label_9699:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A1:; return;
label_96A3:; return;
label_96A5:; return;
label_96A7:; return;
label_96A8:; return;
label_96AB:; return;
label_96AC:; return;
label_96AE:; return;
label_96AF:; return;
label_96B1:; return;
label_96B2:; return;
label_96B4:; return;
label_96B6:; return;
label_96B7:; return;
label_96B9:; return;
label_96BC:; return;
label_96BF:; return;
label_96C0:; return;
label_96C2:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96C9:; return;
label_96CC:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D3:; return;
label_96D5:; return;
label_96D8:; return;
label_96DA:; return;
label_96DC:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E7:; return;
label_96E9:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F0:; return;
label_96F2:; return;
label_96F4:; return;
label_96F7:; return;
label_96F9:; return;
label_96FC:; return;
label_96FE:; return;
label_9701:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970B:; return;
label_970D:; return;
label_9710:; return;
label_9712:; return;
label_9713:; return;
label_9715:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971F:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9727:; return;
label_972A:; return;
label_972C:; return;
label_972D:; return;
label_972F:; return;
label_9731:; return;
label_9733:; return;
label_9736:; return;
label_9738:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9741:; return;
label_9744:; return;
label_9746:; return;
label_9748:; return;
label_974B:; return;
label_974D:; return;
label_9750:; return;
label_9752:; return;
label_9753:; return;
label_9756:; return;
label_9758:; return;
label_975A:; return;
label_975C:; return;
label_975E:; return;
label_9760:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976C:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9774:; return;
label_9776:; return;
label_9777:; return;
label_9778:; return;
label_977A:; return;
label_977B:; return;
label_977C:; return;
label_977E:; return;
label_9780:; return;
label_9782:; return;
label_9784:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9794:; return;
label_9796:; return;
label_9798:; return;
label_979B:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A1:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97AA:; return;
label_97AC:; return;
label_97AF:; return;
label_97B0:; return;
label_97B1:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97BA:; return;
label_97BC:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D0:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D7:; return;
label_97DA:; return;
label_97DC:; return;
label_97DD:; return;
label_97E0:; return;
label_97E1:; return;
label_97E4:; return;
label_97E5:; return;
label_97E6:; return;
label_97E8:; return;
label_97EA:; return;
label_97ED:; return;
label_97EE:; return;
label_97F0:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97FA:; return;
label_97FD:; return;
label_9800:; return;
label_9802:; return;
label_9805:; return;
label_9806:; return;
label_9809:; return;
label_980C:; return;
label_980F:; return;
label_9812:; return;
label_9815:; return;
label_9818:; return;
label_981A:; return;
label_981C:; return;
label_981E:; return;
label_9821:; return;
label_9823:; return;
label_9825:; return;
label_9826:; return;
label_9828:; return;
label_9829:; return;
label_982C:; return;
label_982F:; return;
label_9832:; return;
label_9835:; return;
label_9838:; return;
label_9839:; return;
label_983C:; return;
label_983E:; return;
label_9841:; return;
label_9843:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984C:; return;
label_984E:; return;
label_9850:; return;
label_9853:; return;
label_9854:; return;
label_9856:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9860:; return;
label_9861:; return;
label_9863:; return;
label_9864:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986B:; return;
label_986D:; return;
label_986F:; return;
label_9870:; return;
label_9871:; return;
label_9873:; return;
label_9876:; return;
label_9878:; return;
label_9879:; return;
label_987C:; return;
label_987D:; return;
label_987F:; return;
label_9880:; return;
label_9882:; return;
label_9884:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9891:; return;
label_9893:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B7:; return;
label_98B9:; return;
label_98BC:; return;
label_98BF:; return;
label_98C2:; return;
label_98C4:; return;
label_98C6:; return;
label_98C8:; return;
label_98CA:; return;
label_98CB:; return;
label_98CD:; return;
label_98D0:; return;
label_98D1:; return;
label_98D3:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98D9:; return;
label_98DB:; return;
label_98DE:; return;
label_98E0:; return;
label_98E3:; return;
label_98E5:; return;
label_98E7:; return;
label_98E8:; return;
label_98E9:; return;
label_98EA:; return;
label_98EB:; return;
label_98ED:; return;
label_98EE:; return;
label_98F0:; return;
label_98F3:; return;
label_98F4:; return;
label_98F5:; return;
label_98F8:; return;
label_98FA:; return;
label_98FC:; return;
label_98FD:; return;
label_98FE:; return;
label_9901:; return;
label_9904:; return;
label_9906:; return;
label_9908:; return;
label_990A:; return;
label_990B:; return;
label_990C:; return;
label_990E:; return;
label_9910:; return;
label_9911:; return;
label_9912:; return;
label_9914:; return;
label_9916:; return;
label_9917:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_991F:; return;
label_9920:; return;
label_9921:; return;
label_9922:; return;
label_9924:; return;
label_9926:; return;
label_9927:; return;
label_9929:; return;
label_992A:; return;
label_992C:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9932:; return;
label_9934:; return;
label_9936:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993F:; return;
label_9940:; return;
label_9942:; return;
label_9943:; return;
label_9944:; return;
label_9947:; return;
label_994A:; return;
label_994B:; return;
label_994C:; return;
label_994E:; return;
label_9950:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9958:; return;
label_995A:; return;
label_995B:; return;
label_995C:; return;
label_995F:; return;
label_9962:; return;
label_9963:; return;
label_9964:; return;
label_9965:; return;
label_9966:; return;
label_9968:; return;
label_996A:; return;
label_996C:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9977:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997E:; return;
label_9981:; return;
label_9983:; return;
label_9986:; return;
label_9987:; return;
label_9989:; return;
label_998C:; return;
label_998D:; return;
label_998F:; return;
label_9991:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_9999:; return;
label_999A:; return;
label_999D:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A6:; return;
label_99A7:; return;
label_99A8:; return;
label_99AA:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B2:; return;
label_99B3:; return;
label_99B5:; return;
label_99B7:; return;
label_99B8:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C2:; return;
label_99C3:; return;
label_99C5:; return;
label_99C6:; return;
label_99C9:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D2:; return;
label_99D4:; return;
label_99D7:; return;
label_99DA:; return;
label_99DD:; return;
label_99DE:; return;
label_99E0:; return;
label_99E1:; return;
label_99E2:; return;
label_99E4:; return;
label_99E5:; return;
label_99E6:; return;
label_99E8:; return;
label_99E9:; return;
label_99EA:; return;
label_99EB:; return;
label_99EC:; return;
label_99EE:; return;
label_99EF:; return;
label_99F0:; return;
label_99F1:; return;
label_99F4:; return;
label_99F7:; return;
label_99F9:; return;
label_99FC:; return;
label_99FD:; return;
label_99FE:; return;
label_99FF:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A06:; return;
label_9A07:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A13:; return;
label_9A15:; return;
label_9A18:; return;
label_9A19:; return;
label_9A1A:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A22:; return;
label_9A23:; return;
label_9A25:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2F:; return;
label_9A30:; return;
label_9A32:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3B:; return;
label_9A3C:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A46:; return;
label_9A47:; return;
label_9A49:; return;
label_9A4C:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6E:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A72:; return;
label_9A74:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A83:; return;
label_9A85:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA4:; return;
label_9AA5:; return;
label_9AA6:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAE:; return;
label_9AB1:; return;
label_9AB2:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC7:; return;
label_9ACA:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9AE0:; return;
label_9AE3:; return;
label_9AE5:; return;
label_9AE8:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AFA:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFE:; return;
label_9B00:; return;
label_9B02:; return;
label_9B05:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B10:; return;
label_9B13:; return;
label_9B16:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B21:; return;
label_9B24:; return;
label_9B26:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B32:; return;
label_9B34:; return;
label_9B35:; return;
label_9B37:; return;
label_9B38:; return;
label_9B39:; return;
label_9B3B:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B41:; return;
label_9B43:; return;
label_9B45:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B51:; return;
label_9B54:; return;
label_9B56:; return;
label_9B59:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B64:; return;
label_9B67:; return;
label_9B6A:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B74:; return;
label_9B75:; return;
label_9B76:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7E:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8D:; return;
label_9B90:; return;
label_9B93:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA1:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB8:; return;
label_9BBB:; return;
label_9BBE:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BC9:; return;
label_9BCB:; return;
label_9BCC:; return;
label_9BCE:; return;
label_9BD1:; return;
label_9BD2:; return;
label_9BD4:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDC:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE2:; return;
label_9BE4:; return;
label_9BE6:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BEE:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C01:; return;
label_9C04:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0B:; return;
label_9C0C:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C12:; return;
label_9C13:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1E:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C23:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C30:; return;
label_9C31:; return;
label_9C33:; return;
label_9C34:; return;
label_9C36:; return;
label_9C38:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3F:; return;
label_9C42:; return;
label_9C44:; return;
label_9C46:; return;
label_9C49:; return;
label_9C4C:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C51:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C57:; return;
label_9C59:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C64:; return;
label_9C65:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C70:; return;
label_9C73:; return;
label_9C76:; return;
label_9C77:; return;
label_9C78:; return;
label_9C7B:; return;
label_9C7D:; return;
label_9C7E:; return;
label_9C81:; return;
label_9C84:; return;
label_9C86:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9CA0:; return;
label_9CA3:; return;
label_9CA5:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB7:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC2:; return;
label_9CC5:; return;
label_9CC7:; return;
label_9CCA:; return;
label_9CCD:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD5:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF4:; return;
label_9CF6:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D01:; return;
label_9D02:; return;
label_9D03:; return;
label_9D05:; return;
label_9D06:; return;
label_9D08:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D13:; return;
label_9D15:; return;
label_9D18:; return;
label_9D1A:; return;
label_9D1D:; return;
label_9D20:; return;
label_9D23:; return;
label_9D26:; return;
label_9D27:; return;
label_9D29:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D32:; return;
label_9D34:; return;
label_9D37:; return;
label_9D38:; return;
label_9D3A:; return;
label_9D3D:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D51:; return;
label_9D53:; return;
label_9D54:; return;
label_9D56:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5B:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D63:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D70:; return;
label_9D71:; return;
label_9D73:; return;
label_9D75:; return;
label_9D77:; return;
label_9D7A:; return;
label_9D7C:; return;
label_9D7E:; return;
label_9D80:; return;
label_9D82:; return;
label_9D84:; return;
label_9D87:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8F:; return;
label_9D91:; return;
label_9D92:; return;
label_9D95:; return;
label_9D98:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9DA0:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA6:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB5:; return;
label_9DB6:; return;
}

void func_A9F0_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9F0_b27");
#endif
label_A9F0:;
    /* $A9F0: 66 */ nes_instruction_boundary(0xA9F0, 5); { uint16_t a=0x41; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F2:;
    /* $A9F2: FA */ nes_instruction_boundary(0xA9F2, 2); /* NOP */
label_A9F3:;
    /* $A9F3: F5 */ nes_instruction_boundary(0xA9F3, 4); { uint8_t m=nes_read((0x76 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9F5:;
    /* $A9F5: 01 */ nes_instruction_boundary(0xA9F5, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9F7:;
    /* $A9F7: F5 */ nes_instruction_boundary(0xA9F7, 4); { uint8_t m=nes_read((0x78 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9F9:;
    /* $A9F9: 01 */ nes_instruction_boundary(0xA9F9, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9FB:;
    /* $A9FB: 01 */ nes_instruction_boundary(0xA9FB, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9FD:;
    /* $A9FD: 70 */ nes_instruction_boundary(0xA9FD, 2); if (g_cpu.V) { maybe_trigger_vblank(2); goto label_AA40; }
label_A9FF:;
    /* $A9FF: F6 */ nes_instruction_boundary(0xA9FF, 6); { uint16_t a=(0x04 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA01:;
    /* $AA01: 70 */ nes_instruction_boundary(0xAA01, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_AA04; }
label_AA03:;
    /* $AA03: FA */ nes_instruction_boundary(0xAA03, 2); /* NOP */
label_AA04:;
    /* $AA04: F6 */ nes_instruction_boundary(0xAA04, 6); { uint16_t a=(0x66 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA06:;
    /* $AA06: 01 */ nes_instruction_boundary(0xAA06, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA08:;
    /* $AA08: 00 */ nes_instruction_boundary(0xAA08, 7); nes_brk_executed(0xAA08); return;
label_AA09:;
    /* $AA09: F7 */ nes_instruction_boundary(0xAA09, 6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA0B:;
    /* $AA0B: C1 */ nes_instruction_boundary(0xAA0B, 6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA0D:;
    /* $AA0D: F7 */ nes_instruction_boundary(0xAA0D, 6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA0F:;
    /* $AA0F: 01 */ nes_instruction_boundary(0xAA0F, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA11:;
    /* $AA11: 00 */ nes_instruction_boundary(0xAA11, 7); nes_brk_executed(0xAA11); return;
label_AA12:;
    /* $AA12: FA */ nes_instruction_boundary(0xAA12, 2); /* NOP */
label_AA13:;
    /* $AA13: 66 */ nes_instruction_boundary(0xAA13, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA15:;
    /* $AA15: F3 */ nes_instruction_boundary(0xAA15, 8); { uint16_t a=(nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA17:;
    /* $AA17: 66 */ nes_instruction_boundary(0xAA17, 5); { uint16_t a=0x41; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA19:;
    /* $AA19: FE */ nes_instruction_boundary(0xAA19, 7); { uint16_t a=(0x7AF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA1C:;
    /* $AA1C: C1 */ nes_instruction_boundary(0xAA1C, 6); { uint8_t m=nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA1E:;
    /* $AA1E: F5 */ nes_instruction_boundary(0xAA1E, 4); { uint8_t m=nes_read((0x7A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA20:;
    /* $AA20: 81 */ nes_instruction_boundary(0xAA20, 6); nes_write(nes_read16zp((0x03 + g_cpu.X) & 0xFF), g_cpu.A);
label_AA22:;
    /* $AA22: F8 */ nes_instruction_boundary(0xAA22, 2); g_cpu.D = 1;
label_AA23:;
    /* $AA23: EE */ nes_instruction_boundary(0xAA23, 6); { uint16_t a=0x8170; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA26:;
    /* $AA26: 04 */ nes_instruction_boundary(0xAA26, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA28:;
    /* $AA28: 70 */ nes_instruction_boundary(0xAA28, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_AA6B; }
label_AA2A:;
    /* $AA2A: FA */ nes_instruction_boundary(0xAA2A, 2); /* NOP */
label_AA2B:;
    /* $AA2B: F5 */ nes_instruction_boundary(0xAA2B, 4); { uint8_t m=nes_read((0x66 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA2D:;
    /* $AA2D: 41 */ nes_instruction_boundary(0xAA2D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA2F:;
    /* $AA2F: 00 */ nes_instruction_boundary(0xAA2F, 7); nes_brk_executed(0xAA2F); return;
label_AA30:;
    /* $AA30: F7 */ nes_instruction_boundary(0xAA30, 6); { uint16_t a=(0x68 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA32:;
    /* $AA32: C1 */ nes_instruction_boundary(0xAA32, 6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA34:;
    /* $AA34: F7 */ nes_instruction_boundary(0xAA34, 6); { uint16_t a=(0x68 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA36:;
    /* $AA36: 01 */ nes_instruction_boundary(0xAA36, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: F9 */ nes_instruction_boundary(0xAA38, 4); { uint8_t m=nes_read((0x66F3 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA3B:;
    /* $AA3B: 01 */ nes_instruction_boundary(0xAA3B, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA3D:;
    /* $AA3D: 00 */ nes_instruction_boundary(0xAA3D, 7); nes_brk_executed(0xAA3D); return;
label_AA3E:;
    /* $AA3E: 66 */ nes_instruction_boundary(0xAA3E, 5); { uint16_t a=0x41; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA40:;
    /* $AA40: FE */ nes_instruction_boundary(0xAA40, 7); { uint16_t a=(0x76F5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA43:;
    /* $AA43: 41 */ nes_instruction_boundary(0xAA43, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA45:;
    /* $AA45: F5 */ nes_instruction_boundary(0xAA45, 4); { uint8_t m=nes_read((0x78 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA47:;
    /* $AA47: 41 */ nes_instruction_boundary(0xAA47, 6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA49:;
    /* $AA49: 01 */ nes_instruction_boundary(0xAA49, 6); g_cpu.A |= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA4B:;
    /* $AA4B: 70 */ nes_instruction_boundary(0xAA4B, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x09CE), 27); return; }
label_AA4D:;
    /* $AA4D: F5 */ nes_instruction_boundary(0xAA4D, 4); { uint8_t m=nes_read((0xEB + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA4F:;
    /* $AA4F: 70 */ nes_instruction_boundary(0xAA4F, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x09D2), 27); return; }
label_AA51:;
    /* $AA51: FA */ nes_instruction_boundary(0xAA51, 2); /* NOP */
label_AA52:;
    /* $AA52: F9 */ nes_instruction_boundary(0xAA52, 4); { uint8_t m=nes_read((0x0166 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA55:;
    /* $AA55: 04 */ nes_instruction_boundary(0xAA55, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA57:;
    /* $AA57: F8 */ nes_instruction_boundary(0xAA57, 2); g_cpu.D = 1;
label_AA58:;
    /* $AA58: 66 */ nes_instruction_boundary(0xAA58, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA5A:;
    /* $AA5A: F4 */ nes_instruction_boundary(0xAA5A, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA5C:;
    /* $AA5C: 66 */ nes_instruction_boundary(0xAA5C, 5); { uint16_t a=0x41; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA5E:;
    /* $AA5E: FE */ nes_instruction_boundary(0xAA5E, 7); { uint16_t a=(0x7AF9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA61:;
    /* $AA61: 41 */ nes_instruction_boundary(0xAA61, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA63:;
    /* $AA63: F9 */ nes_instruction_boundary(0xAA63, 4); { uint8_t m=nes_read((0x017A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA66:;
    /* $AA66: 03 */ nes_instruction_boundary(0xAA66, 8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA68:;
    /* $AA68: FD */ nes_instruction_boundary(0xAA68, 4); { uint8_t m=nes_read((0x0170 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA6B:;
    /* $AA6B: 05 */ nes_instruction_boundary(0xAA6B, 3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_AA6D:;
    /* $AA6D: 70 */ nes_instruction_boundary(0xAA6D, 2); if (g_cpu.V) {
    nes_instruction_boundary(0xA9F0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A9F0;
    }
label_AA6F:;
    /* $AA6F: F9 */ nes_instruction_boundary(0xAA6F, 4); { uint8_t m=nes_read((0x66F9 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA72:;
    /* $AA72: 41 */ nes_instruction_boundary(0xAA72, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA74:;
    /* $AA74: F7 */ nes_instruction_boundary(0xAA74, 6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA76:;
    /* $AA76: 66 */ nes_instruction_boundary(0xAA76, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA78:;
    /* $AA78: 08 */ nes_instruction_boundary(0xAA78, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA79:;
    /* $AA79: F7 */ nes_instruction_boundary(0xAA79, 6); { uint16_t a=(0x66 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA7B:;
    /* $AA7B: 41 */ nes_instruction_boundary(0xAA7B, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA7D:;
    /* $AA7D: FA */ nes_instruction_boundary(0xAA7D, 2); /* NOP */
label_AA7E:;
    /* $AA7E: 76 */ nes_instruction_boundary(0xAA7E, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA80:;
    /* $AA80: FE */ nes_instruction_boundary(0xAA80, 7); { uint16_t a=(0x78FA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA83:;
    /* $AA83: 01 */ nes_instruction_boundary(0xAA83, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA85:;
    /* $AA85: FD */ nes_instruction_boundary(0xAA85, 4); { uint8_t m=nes_read((0x66FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA88:;
    /* $AA88: 01 */ nes_instruction_boundary(0xAA88, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA8A:;
    /* $AA8A: F7 */ nes_instruction_boundary(0xAA8A, 6); { uint16_t a=(0x66 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA8C:;
    /* $AA8C: 41 */ nes_instruction_boundary(0xAA8C, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA8E:;
    /* $AA8E: F9 */ nes_instruction_boundary(0xAA8E, 4); { uint8_t m=nes_read((0xC17A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA91:;
    /* $AA91: FA */ nes_instruction_boundary(0xAA91, 2); /* NOP */
label_AA92:;
    /* $AA92: F9 */ nes_instruction_boundary(0xAA92, 4); { uint8_t m=nes_read((0x817A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA95:;
    /* $AA95: 03 */ nes_instruction_boundary(0xAA95, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA97:;
    /* $AA97: ED */ nes_instruction_boundary(0xAA97, 4); { uint8_t m=nes_read(0x8170); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA9A:;
    /* $AA9A: FD */ nes_instruction_boundary(0xAA9A, 4); { uint8_t m=nes_read((0x7007 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA9D:;
    /* $AA9D: 41 */ nes_instruction_boundary(0xAA9D, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA9F:;
    /* $AA9F: F9 */ nes_instruction_boundary(0xAA9F, 4); { uint8_t m=nes_read((0x4166 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAA2:;
    /* $AAA2: 04 */ nes_instruction_boundary(0xAAA2, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA4:;
    /* $AAA4: F4 */ nes_instruction_boundary(0xAAA4, 4); (void)nes_read((0x66 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA6:;
    /* $AAA6: 01 */ nes_instruction_boundary(0xAAA6, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAA8:;
    /* $AAA8: 04 */ nes_instruction_boundary(0xAAA8, 3); (void)nes_read(0x66); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAAA:;
    /* $AAAA: 41 */ nes_instruction_boundary(0xAAAA, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAAC:;
    /* $AAAC: F9 */ nes_instruction_boundary(0xAAAC, 4); { uint8_t m=nes_read((0x4176 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAAF:;
    /* $AAAF: FA */ nes_instruction_boundary(0xAAAF, 2); /* NOP */
label_AAB0:;
    /* $AAB0: F9 */ nes_instruction_boundary(0xAAB0, 4); { uint8_t m=nes_read((0x4178 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAB3:;
    /* $AAB3: C1 */ nes_instruction_boundary(0xAAB3, 6); { uint8_t m=nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAB5:;
    /* $AAB5: CB */ nes_instruction_boundary(0xAAB5, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xD0)?1:0; g_cpu.X=(t-0xD0)&0xFF; FLAG_NZ(g_cpu.X); }
label_AAB7:;
    /* $AAB7: D5 */ nes_instruction_boundary(0xAAB7, 4); { uint8_t m=nes_read((0xDA + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAB9:;
    /* $AAB9: DF */ nes_instruction_boundary(0xAAB9, 7); { uint16_t a=(0x8A8A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AABC:;
    /* $AABC: 8A */ nes_instruction_boundary(0xAABC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AABD:;
    /* $AABD: 8A */ nes_instruction_boundary(0xAABD, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AABE:;
    /* $AABE: 8A */ nes_instruction_boundary(0xAABE, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AABF:;
    /* $AABF: 8A */ nes_instruction_boundary(0xAABF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AAC0:;
    /* $AAC0: 8A */ nes_instruction_boundary(0xAAC0, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AAC1:;
    /* $AAC1: 01 */ nes_instruction_boundary(0xAAC1, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAC3:;
    /* $AAC3: E5 */ nes_instruction_boundary(0xAAC3, 3); { uint8_t m=nes_read(0xE2); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAC5:;
    /* $AAC5: 02 */ nes_instruction_boundary(0xAAC5, 2); /* ILLEGAL $02 — skip 1 */
label_AAC6:;
    /* $AAC6: 01 */ nes_instruction_boundary(0xAAC6, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAC8:;
    /* $AAC8: E5 */ nes_instruction_boundary(0xAAC8, 3); { uint8_t m=nes_read(0xE4); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: 02 */ nes_instruction_boundary(0xAACA, 2); /* ILLEGAL $02 — skip 1 */
label_AACB:;
    /* $AACB: 01 */ nes_instruction_boundary(0xAACB, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: E5 */ nes_instruction_boundary(0xAACD, 3); { uint8_t m=nes_read(0xE6); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AACF:;
    /* $AACF: 02 */ nes_instruction_boundary(0xAACF, 2); /* ILLEGAL $02 — skip 1 */
label_AAD0:;
    /* $AAD0: 01 */ nes_instruction_boundary(0xAAD0, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAD2:;
    /* $AAD2: E5 */ nes_instruction_boundary(0xAAD2, 3); { uint8_t m=nes_read(0xE8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAD4:;
    /* $AAD4: 02 */ nes_instruction_boundary(0xAAD4, 2); /* ILLEGAL $02 — skip 1 */
label_AAD5:;
    /* $AAD5: 01 */ nes_instruction_boundary(0xAAD5, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAD7:;
    /* $AAD7: E5 */ nes_instruction_boundary(0xAAD7, 3); { uint8_t m=nes_read(0xEA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAD9:;
    /* $AAD9: 02 */ nes_instruction_boundary(0xAAD9, 2); /* ILLEGAL $02 — skip 1 */
label_AADA:;
    /* $AADA: 01 */ nes_instruction_boundary(0xAADA, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AADC:;
    /* $AADC: E5 */ nes_instruction_boundary(0xAADC, 3); { uint8_t m=nes_read(0xEC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AADE:;
    /* $AADE: 02 */ nes_instruction_boundary(0xAADE, 2); /* ILLEGAL $02 — skip 1 */
label_AADF:;
    /* $AADF: 01 */ nes_instruction_boundary(0xAADF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAE1:;
    /* $AAE1: E5 */ nes_instruction_boundary(0xAAE1, 3); { uint8_t m=nes_read(0xEE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE3:;
    /* $AAE3: 02 */ nes_instruction_boundary(0xAAE3, 2); /* ILLEGAL $02 — skip 1 */
label_AAE4:;
    /* $AAE4: 34 */ nes_instruction_boundary(0xAAE4, 4); (void)nes_read((0x8B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAE6:;
    /* $AAE6: 3D */ nes_instruction_boundary(0xAAE6, 4); g_cpu.A &= nes_read((0x468B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAE9:;
    /* $AAE9: 8B */ nes_instruction_boundary(0xAAE9, 2); /* ILLEGAL $8B — skip 2 */
label_AAEB:;
    /* $AAEB: 8B */ nes_instruction_boundary(0xAAEB, 2); /* ILLEGAL $8B — skip 2 */
label_AAED:;
    /* $AAED: 8B */ nes_instruction_boundary(0xAAED, 2); /* ILLEGAL $8B — skip 2 */
label_AAEF:;
    /* $AAEF: 8B */ nes_instruction_boundary(0xAAEF, 2); /* ILLEGAL $8B — skip 2 */
label_AAF1:;
    /* $AAF1: 8B */ nes_instruction_boundary(0xAAF1, 2); /* ILLEGAL $8B — skip 2 */
label_AAF3:;
    /* $AAF3: 8B */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $8B — skip 2 */
label_AAF5:;
    /* $AAF5: 8B */ nes_instruction_boundary(0xAAF5, 2); /* ILLEGAL $8B — skip 2 */
label_AAF7:;
    /* $AAF7: 8B */ nes_instruction_boundary(0xAAF7, 2); /* ILLEGAL $8B — skip 2 */
label_AAF9:;
    /* $AAF9: 8B */ nes_instruction_boundary(0xAAF9, 2); /* ILLEGAL $8B — skip 2 */
label_AAFB:;
    /* $AAFB: 8B */ nes_instruction_boundary(0xAAFB, 2); /* ILLEGAL $8B — skip 2 */
label_AAFD:;
    /* $AAFD: 8B */ nes_instruction_boundary(0xAAFD, 2); /* ILLEGAL $8B — skip 2 */
label_AAFF:;
    /* $AAFF: 8B */ nes_instruction_boundary(0xAAFF, 2); /* ILLEGAL $8B — skip 2 */
label_AB01:;
    /* $AB01: 8B */ nes_instruction_boundary(0xAB01, 2); /* ILLEGAL $8B — skip 2 */
label_AB03:;
    /* $AB03: 8C */ nes_instruction_boundary(0xAB03, 4); nes_write(0x8C2C, g_cpu.Y);
label_AB06:;
    /* $AB06: 49 */ nes_instruction_boundary(0xAB06, 2); g_cpu.A ^= 0x8C; FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 66 */ nes_instruction_boundary(0xAB08, 5); { uint16_t a=0x8C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB0A:;
    /* $AB0A: 83 */ nes_instruction_boundary(0xAB0A, 6); nes_write(nes_read16zp((0x8C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AB0C:;
    /* $AB0C: A0 */ nes_instruction_boundary(0xAB0C, 2); g_cpu.Y = 0x8C; FLAG_NZ(g_cpu.Y);
label_AB0E:;
    /* $AB0E: BD */ nes_instruction_boundary(0xAB0E, 4); g_cpu.A = nes_read((0xDA8C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB11:;
    /* $AB11: 8C */ nes_instruction_boundary(0xAB11, 4); nes_write(0x8CF7, g_cpu.Y);
label_AB14:;
    /* $AB14: 14 */ nes_instruction_boundary(0xAB14, 4); (void)nes_read((0x8D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB16:;
    /* $AB16: 31 */ nes_instruction_boundary(0xAB16, 5); g_cpu.A &= nes_read((nes_read16zp(0x8D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB18:;
    /* $AB18: 4E */ nes_instruction_boundary(0xAB18, 6); { uint16_t a=0x6B8D; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AB1B:;
    /* $AB1B: 8D */ nes_instruction_boundary(0xAB1B, 4); nes_write(0x8D88, g_cpu.A);
label_AB1E:;
    /* $AB1E: A5 */ nes_instruction_boundary(0xAB1E, 3); g_cpu.A = nes_read(0x8D); FLAG_NZ(g_cpu.A);
label_AB20:;
    /* $AB20: C2 */ nes_instruction_boundary(0xAB20, 2); /* NOP */
label_AB22:;
    /* $AB22: D7 */ nes_instruction_boundary(0xAB22, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AB24:;
    /* $AB24: EC */ nes_instruction_boundary(0xAB24, 4); { uint8_t m=nes_read(0x018D); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AB27:;
    /* $AB27: 8E */ nes_instruction_boundary(0xAB27, 4); nes_write(0x8E16, g_cpu.X);
label_AB2A:;
    /* $AB2A: 2B */ nes_instruction_boundary(0xAB2A, 2); g_cpu.A &= 0x8E; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AB2C:;
    /* $AB2C: 40 */ nes_instruction_boundary(0xAB2C, 6); /* RTI */ g_rti_source = 0xAB2C; g_rti_bank = 27; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_988A_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_988A_b27");
#endif
label_988A:;
    /* $988A: E1 */ nes_instruction_boundary(0x988A, 6); { uint8_t m=nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_988C:;
    /* $988C: A6 */ nes_instruction_boundary(0x988C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_988E:;
    /* $988E: B5 */ nes_instruction_boundary(0x988E, 4); g_cpu.A = nes_read((0x70 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9890:;
    /* $9890: 38 */ nes_instruction_boundary(0x9890, 2); g_cpu.C = 1;
label_9891:;
    /* $9891: E5 */ nes_instruction_boundary(0x9891, 3); { uint8_t m=nes_read(0xDC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9893:;
    /* $9893: 95 */ nes_instruction_boundary(0x9893, 4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_9895:;
    /* $9895: B5 */ nes_instruction_boundary(0x9895, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9897:;
    /* $9897: E5 */ nes_instruction_boundary(0x9897, 3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9899:;
    /* $9899: 95 */ nes_instruction_boundary(0x9899, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_989B:;
    /* $989B: B5 */ nes_instruction_boundary(0x989B, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_989D:;
    /* $989D: E5 */ nes_instruction_boundary(0x989D, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_989F:;
    /* $989F: 95 */ nes_instruction_boundary(0x989F, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_98A1:;
    /* $98A1: B5 */ nes_instruction_boundary(0x98A1, 4); g_cpu.A = nes_read((0xA6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98A3:;
    /* $98A3: 38 */ nes_instruction_boundary(0x98A3, 2); g_cpu.C = 1;
label_98A4:;
    /* $98A4: E5 */ nes_instruction_boundary(0x98A4, 3); { uint8_t m=nes_read(0xDF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98A6:;
    /* $98A6: 95 */ nes_instruction_boundary(0x98A6, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_98A8:;
    /* $98A8: B5 */ nes_instruction_boundary(0x98A8, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98AA:;
    /* $98AA: E5 */ nes_instruction_boundary(0x98AA, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98AC:;
    /* $98AC: 95 */ nes_instruction_boundary(0x98AC, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_98AE:;
    /* $98AE: B5 */ nes_instruction_boundary(0x98AE, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98B0:;
    /* $98B0: E5 */ nes_instruction_boundary(0x98B0, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B2:;
    /* $98B2: 95 */ nes_instruction_boundary(0x98B2, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_98B4:;
    /* $98B4: 60 */ nes_instruction_boundary(0x98B4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9896_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9896_b27");
#endif
label_9896:;
    /* $9896: 82 */ nes_instruction_boundary(0x9896, 2); /* NOP */
label_9898:;
    /* $9898: DD */ nes_instruction_boundary(0x9898, 4); { uint8_t m=nes_read((0x8295 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_989B:;
    /* $989B: B5 */ nes_instruction_boundary(0x989B, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_989D:;
    /* $989D: E5 */ nes_instruction_boundary(0x989D, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_989F:;
    /* $989F: 95 */ nes_instruction_boundary(0x989F, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_98A1:;
    /* $98A1: B5 */ nes_instruction_boundary(0x98A1, 4); g_cpu.A = nes_read((0xA6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98A3:;
    /* $98A3: 38 */ nes_instruction_boundary(0x98A3, 2); g_cpu.C = 1;
label_98A4:;
    /* $98A4: E5 */ nes_instruction_boundary(0x98A4, 3); { uint8_t m=nes_read(0xDF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98A6:;
    /* $98A6: 95 */ nes_instruction_boundary(0x98A6, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_98A8:;
    /* $98A8: B5 */ nes_instruction_boundary(0x98A8, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98AA:;
    /* $98AA: E5 */ nes_instruction_boundary(0x98AA, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98AC:;
    /* $98AC: 95 */ nes_instruction_boundary(0x98AC, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_98AE:;
    /* $98AE: B5 */ nes_instruction_boundary(0x98AE, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_98B0:;
    /* $98B0: E5 */ nes_instruction_boundary(0x98B0, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B2:;
    /* $98B2: 95 */ nes_instruction_boundary(0x98B2, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_98B4:;
    /* $98B4: 60 */ nes_instruction_boundary(0x98B4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9846_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9846_b27");
#endif
label_9846:;
    /* $9846: 60 */ nes_instruction_boundary(0x9846, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8712_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8712_b27");
#endif
label_8712:;
    /* $8712: A5 */ nes_instruction_boundary(0x8712, 3); g_cpu.A = nes_read(0xE3); FLAG_NZ(g_cpu.A);
label_8714:;
    /* $8714: 10 */ nes_instruction_boundary(0x8714, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8717; }
label_8716:;
    /* $8716: 88 */ nes_instruction_boundary(0x8716, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8717:;
    /* $8717: 65 */ nes_instruction_boundary(0x8717, 3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8719:;
    /* $8719: 85 */ nes_instruction_boundary(0x8719, 3); nes_write(0xDD, g_cpu.A);
label_871B:;
    /* $871B: 98 */ nes_instruction_boundary(0x871B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_871C:;
    /* $871C: 65 */ nes_instruction_boundary(0x871C, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_871E:;
    /* $871E: 85 */ nes_instruction_boundary(0x871E, 3); nes_write(0xDE, g_cpu.A);
label_8720:;
    /* $8720: 60 */ nes_instruction_boundary(0x8720, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_871C_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_871C_b27");
#endif
label_871C:;
    /* $871C: 65 */ nes_instruction_boundary(0x871C, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_871E:;
    /* $871E: 85 */ nes_instruction_boundary(0x871E, 3); nes_write(0xDE, g_cpu.A);
label_8720:;
    /* $8720: 60 */ nes_instruction_boundary(0x8720, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8726_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8726_b27");
#endif
label_8726:;
    /* $8726: 31 */ nes_instruction_boundary(0x8726, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8728:;
    /* $8728: A9 */ nes_instruction_boundary(0x8728, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_872A:;
    /* $872A: A0 */ nes_instruction_boundary(0x872A, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_872C:;
    /* $872C: 4C */ nes_instruction_boundary(0x872C, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8734_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8734_b27");
#endif
label_8734:;
    /* $8734: 29 */ nes_instruction_boundary(0x8734, 2); g_cpu.A &= 0x90; FLAG_NZ(g_cpu.A);
label_8736:;
    /* $8736: F0 */ nes_instruction_boundary(0x8736, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8739; }
label_8738:;
    /* $8738: E8 */ nes_instruction_boundary(0x8738, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8739:;
    /* $8739: 8A */ nes_instruction_boundary(0x8739, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_873A:;
    /* $873A: 60 */ nes_instruction_boundary(0x873A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8742_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8742_b27");
#endif
label_8742:;
    /* $8742: A7 */ nes_instruction_boundary(0x8742, 3); g_cpu.A = g_cpu.X = nes_read(0x85); FLAG_NZ(g_cpu.A);
label_8744:;
    /* $8744: 18 */ nes_instruction_boundary(0x8744, 2); g_cpu.C = 0;
label_8745:;
    /* $8745: B9 */ nes_instruction_boundary(0x8745, 4); g_cpu.A = nes_read((0xA757 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8748:;
    /* $8748: 85 */ nes_instruction_boundary(0x8748, 3); nes_write(0x19, g_cpu.A);
label_874A:;
    /* $874A: A9 */ nes_instruction_boundary(0x874A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_874C:;
    /* $874C: A0 */ nes_instruction_boundary(0x874C, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_874E:;
    /* $874E: 4C */ nes_instruction_boundary(0x874E, 3); nes_cpu_instruction_boundary(0xC90E, 2); call_by_address_tail(0xC90E, -1); return;
}

void func_9016_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9016_b27");
#endif
label_9016:;
    /* $9016: A6 */ nes_instruction_boundary(0x9016, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9018:;
    /* $9018: BC */ nes_instruction_boundary(0x9018, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_901B:;
    /* $901B: B9 */ nes_instruction_boundary(0x901B, 4); g_cpu.A = nes_read((0xB03F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_901E:;
    /* $901E: 9D */ nes_instruction_boundary(0x901E, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9021:;
    /* $9021: B9 */ nes_instruction_boundary(0x9021, 4); g_cpu.A = nes_read((0xB047 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9024:;
    /* $9024: 9D */ nes_instruction_boundary(0x9024, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9027:;
    /* $9027: A9 */ nes_instruction_boundary(0x9027, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9029:;
    /* $9029: 9D */ nes_instruction_boundary(0x9029, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_902C:;
    /* $902C: 9D */ nes_instruction_boundary(0x902C, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_902F:;
    /* $902F: B9 */ nes_instruction_boundary(0x902F, 4); g_cpu.A = nes_read((0xB036 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9032:;
    /* $9032: 9D */ nes_instruction_boundary(0x9032, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9035:;
    /* $9035: 60 */ nes_instruction_boundary(0x9035, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_902F_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_902F_b27");
#endif
label_902F:;
    /* $902F: B9 */ nes_instruction_boundary(0x902F, 4); g_cpu.A = nes_read((0xB036 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9032:;
    /* $9032: 9D */ nes_instruction_boundary(0x9032, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9035:;
    /* $9035: 60 */ nes_instruction_boundary(0x9035, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9048_b27_body(int _entry) {
    switch (_entry) {
        case 1: goto label_904F;
        case 2: goto label_9070;
        case 3: goto label_9079;
        case 4: goto label_9069;
    }
label_9048:;
    /* $9048: D0 */ nes_instruction_boundary(0x9048, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_908A; }
label_904A:;
    /* $904A: 20 */ nes_instruction_boundary(0x904A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x104C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x58B8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x904A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_904D:;
    /* $904D: A0 */ nes_instruction_boundary(0x904D, 2); g_cpu.Y = 0x70; FLAG_NZ(g_cpu.Y);
label_904F:;
    /* $904F: A6 */ nes_instruction_boundary(0x904F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9051:;
    /* $9051: BD */ nes_instruction_boundary(0x9051, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9054:;
    /* $9054: 10 */ nes_instruction_boundary(0x9054, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9060; }
label_9056:;
    /* $9056: A9 */ nes_instruction_boundary(0x9056, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9058:;
    /* $9058: 9D */ nes_instruction_boundary(0x9058, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_905B:;
    /* $905B: A9 */ nes_instruction_boundary(0x905B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_905D:;
    /* $905D: 9D */ nes_instruction_boundary(0x905D, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9060:;
    /* $9060: BD */ nes_instruction_boundary(0x9060, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9063:;
    /* $9063: C9 */ nes_instruction_boundary(0x9063, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_9065:;
    /* $9065: 90 */ nes_instruction_boundary(0x9065, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_906F; }
label_9067:;
    /* $9067: A9 */ nes_instruction_boundary(0x9067, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9069:;
    /* $9069: 9D */ nes_instruction_boundary(0x9069, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_906C:;
    /* $906C: 9D */ nes_instruction_boundary(0x906C, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_906F:;
    /* $906F: 60 */ nes_instruction_boundary(0x906F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9070:;
    /* $9070: 20 */ nes_instruction_boundary(0x9070, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1072); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB08C, 27)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9070, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9073:;
    /* $9073: 20 */ nes_instruction_boundary(0x9073, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1075); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 27)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9073, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9076:;
    /* $9076: DD */ nes_instruction_boundary(0x9076, 4); { uint8_t m=nes_read((0x6007 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9079:;
    /* $9079: A9 */ nes_instruction_boundary(0x9079, 2); g_cpu.A = 0xD4; FLAG_NZ(g_cpu.A);
label_907B:;
    /* $907B: 85 */ nes_instruction_boundary(0x907B, 3); nes_write(0x16, g_cpu.A);
label_907D:;
    /* $907D: A9 */ nes_instruction_boundary(0x907D, 2); g_cpu.A = 0xB3; FLAG_NZ(g_cpu.A);
label_907F:;
    /* $907F: 85 */ nes_instruction_boundary(0x907F, 3); nes_write(0x17, g_cpu.A);
label_9081:;
    /* $9081: A9 */ nes_instruction_boundary(0x9081, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_9083:;
    /* $9083: 85 */ nes_instruction_boundary(0x9083, 3); nes_write(0x18, g_cpu.A);
label_9085:;
    /* $9085: A9 */ nes_instruction_boundary(0x9085, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_9087:;
    /* $9087: 85 */ nes_instruction_boundary(0x9087, 3); nes_write(0x19, g_cpu.A);
label_9089:;
    /* $9089: 4C */ nes_instruction_boundary(0x9089, 3); nes_cpu_instruction_boundary(0xC43A, 2); call_by_address_tail(0xC43A, -1); return;
label_908A:;
    /* $908A: 3A */ nes_instruction_boundary(0x908A, 2); /* NOP */
label_908B:;
    /* $908B: C4 */ nes_instruction_boundary(0x908B, 3); { uint8_t m=nes_read(0xA6); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_908D:;
    /* $908D: 6E */ nes_instruction_boundary(0x908D, 6); { uint16_t a=0x6CBC; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9090:;
    /* $9090: 62 */ nes_instruction_boundary(0x9090, 2); /* ILLEGAL $62 — skip 1 */
label_9091:;
    /* $9091: A9 */ nes_instruction_boundary(0x9091, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9093:;
    /* $9093: 8D */ nes_instruction_boundary(0x9093, 4); nes_write(0x07DD, g_cpu.A);
label_9096:;
    /* $9096: B9 */ nes_instruction_boundary(0x9096, 4); g_cpu.A = nes_read((0xB0B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9099:;
    /* $9099: 8D */ nes_instruction_boundary(0x9099, 4); nes_write(0x07DE, g_cpu.A);
label_909C:;
    /* $909C: B9 */ nes_instruction_boundary(0x909C, 4); g_cpu.A = nes_read((0xB0BC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_909F:;
    /* $909F: 8D */ nes_instruction_boundary(0x909F, 4); nes_write(0x07DF, g_cpu.A);
label_90A2:;
    /* $90A2: A9 */ nes_instruction_boundary(0x90A2, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_90A4:;
    /* $90A4: 8D */ nes_instruction_boundary(0x90A4, 4); nes_write(0x07E0, g_cpu.A);
label_90A7:;
    /* $90A7: A9 */ nes_instruction_boundary(0x90A7, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_90A9:;
    /* $90A9: 8D */ nes_instruction_boundary(0x90A9, 4); nes_write(0x07E1, g_cpu.A);
label_90AC:;
    /* $90AC: B9 */ nes_instruction_boundary(0x90AC, 4); g_cpu.A = nes_read((0xB0BF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90AF:;
    /* $90AF: 8D */ nes_instruction_boundary(0x90AF, 4); nes_write(0x07E2, g_cpu.A);
label_90B2:;
    /* $90B2: B9 */ nes_instruction_boundary(0x90B2, 4); g_cpu.A = nes_read((0xB0C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90B5:;
    /* $90B5: 8D */ nes_instruction_boundary(0x90B5, 4); nes_write(0x07E3, g_cpu.A);
label_90B8:;
    /* $90B8: 60 */ nes_instruction_boundary(0x90B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9048_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9048_b27");
#endif
    func_9048_b27_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_904F_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_904F_b27");
#endif
    func_9048_b27_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9070_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9070_b27");
#endif
    func_9048_b27_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9079_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9079_b27");
#endif
    func_9048_b27_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9069_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9069_b27");
#endif
    func_9048_b27_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_90C4_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90C4_b27");
#endif
label_90C4:;
    /* $90C4: 6C */ nes_instruction_boundary(0x90C4, 5); { uint16_t _jt = nes_read16_jmpbug(0xBE20); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_977C_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_977C_b27");
#endif
label_977C:;
    /* $977C: 84 */ nes_instruction_boundary(0x977C, 3); nes_write(0xE5, g_cpu.Y);
label_977E:;
    /* $977E: A5 */ nes_instruction_boundary(0x977E, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_9780:;
    /* $9780: D0 */ nes_instruction_boundary(0x9780, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_979B; }
label_9782:;
    /* $9782: A5 */ nes_instruction_boundary(0x9782, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_9784:;
    /* $9784: CD */ nes_instruction_boundary(0x9784, 4); { uint8_t m=nes_read(0x05C4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9787:;
    /* $9787: D0 */ nes_instruction_boundary(0x9787, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_979B; }
label_9789:;
    /* $9789: A9 */ nes_instruction_boundary(0x9789, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_978B:;
    /* $978B: 85 */ nes_instruction_boundary(0x978B, 3); nes_write(0xE5, g_cpu.A);
label_978D:;
    /* $978D: A6 */ nes_instruction_boundary(0x978D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_978F:;
    /* $978F: A9 */ nes_instruction_boundary(0x978F, 2); g_cpu.A = 0x36; FLAG_NZ(g_cpu.A);
label_9791:;
    /* $9791: 8D */ nes_instruction_boundary(0x9791, 4); nes_write(0x6031, g_cpu.A);
label_9794:;
    /* $9794: A9 */ nes_instruction_boundary(0x9794, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_9796:;
    /* $9796: A0 */ nes_instruction_boundary(0x9796, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9798:;
    /* $9798: 4C */ nes_instruction_boundary(0x9798, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_979B:;
    /* $979B: 60 */ nes_instruction_boundary(0x979B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9785_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9785_b27");
#endif
label_9785:;
    /* $9785: C4 */ nes_instruction_boundary(0x9785, 3); { uint8_t m=nes_read(0x05); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9787:;
    /* $9787: D0 */ nes_instruction_boundary(0x9787, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_979B; }
label_9789:;
    /* $9789: A9 */ nes_instruction_boundary(0x9789, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_978B:;
    /* $978B: 85 */ nes_instruction_boundary(0x978B, 3); nes_write(0xE5, g_cpu.A);
label_978D:;
    /* $978D: A6 */ nes_instruction_boundary(0x978D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_978F:;
    /* $978F: A9 */ nes_instruction_boundary(0x978F, 2); g_cpu.A = 0x36; FLAG_NZ(g_cpu.A);
label_9791:;
    /* $9791: 8D */ nes_instruction_boundary(0x9791, 4); nes_write(0x6031, g_cpu.A);
label_9794:;
    /* $9794: A9 */ nes_instruction_boundary(0x9794, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_9796:;
    /* $9796: A0 */ nes_instruction_boundary(0x9796, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9798:;
    /* $9798: 4C */ nes_instruction_boundary(0x9798, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_979B:;
    /* $979B: 60 */ nes_instruction_boundary(0x979B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_978E_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_978E_b27");
#endif
label_978E:;
    /* $978E: 6E */ nes_instruction_boundary(0x978E, 6); { uint16_t a=0x36A9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9791:;
    /* $9791: 8D */ nes_instruction_boundary(0x9791, 4); nes_write(0x6031, g_cpu.A);
label_9794:;
    /* $9794: A9 */ nes_instruction_boundary(0x9794, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_9796:;
    /* $9796: A0 */ nes_instruction_boundary(0x9796, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9798:;
    /* $9798: 4C */ nes_instruction_boundary(0x9798, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9797_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9797_b27");
#endif
label_9797:;
    /* $9797: B7 */ nes_instruction_boundary(0x9797, 4); g_cpu.A = g_cpu.X = nes_read((0x4C + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_9799:;
    /* $9799: A7 */ nes_instruction_boundary(0x9799, 3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_979B:;
    /* $979B: 60 */ nes_instruction_boundary(0x979B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_997C_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_997C_b27");
#endif
label_997C:;
    /* $997C: B0 */ nes_instruction_boundary(0x997C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_997E; }
label_997E:;
    /* $997E: FC */ nes_instruction_boundary(0x997E, 4); (void)nes_read((0x1006 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9981:;
    /* $9981: C0 */ nes_instruction_boundary(0x9981, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9983:;
    /* $9983: FE */ nes_instruction_boundary(0x9983, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9986:;
    /* $9986: 38 */ nes_instruction_boundary(0x9986, 2); g_cpu.C = 1;
label_9987:;
    /* $9987: C0 */ nes_instruction_boundary(0x9987, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9989:;
    /* $9989: FC */ nes_instruction_boundary(0x9989, 4); (void)nes_read((0x1006 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_998C:;
    /* $998C: 38 */ nes_instruction_boundary(0x998C, 2); g_cpu.C = 1;
label_998D:;
    /* $998D: B0 */ nes_instruction_boundary(0x998D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_998F; }
label_998F:;
    /* $998F: 04 */ nes_instruction_boundary(0x998F, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9991:;
    /* $9991: 10 */ nes_instruction_boundary(0x9991, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99CB; }
label_9993:;
    /* $9993: C0 */ nes_instruction_boundary(0x9993, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9995:;
    /* $9995: 04 */ nes_instruction_boundary(0x9995, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9997:;
    /* $9997: 10 */ nes_instruction_boundary(0x9997, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1949), 27); return; }
label_9999:;
    /* $9999: 00 */ nes_instruction_boundary(0x9999, 7); nes_brk_executed(0x9999); return;
label_999A:;
    /* $999A: FC */ nes_instruction_boundary(0x999A, 4); (void)nes_read((0x00C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_999D:;
    /* $999D: FE */ nes_instruction_boundary(0x999D, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A0:;
    /* $99A0: 02 */ nes_instruction_boundary(0x99A0, 2); /* ILLEGAL $02 — skip 1 */
label_99A1:;
    /* $99A1: D0 */ nes_instruction_boundary(0x99A1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_99F4; }
label_99A3:;
    /* $99A3: DE */ nes_instruction_boundary(0x99A3, 7); { uint16_t a=(0x0001 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A6:;
    /* $99A6: 00 */ nes_instruction_boundary(0x99A6, 7); nes_brk_executed(0x99A6); return;
label_99A7:;
    /* $99A7: 00 */ nes_instruction_boundary(0x99A7, 7); nes_brk_executed(0x99A7); return;
label_99A8:;
    /* $99A8: 01 */ nes_instruction_boundary(0x99A8, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99AA:;
    /* $99AA: B8 */ nes_instruction_boundary(0x99AA, 2); g_cpu.V = 0;
label_99AB:;
    /* $99AB: E0 */ nes_instruction_boundary(0x99AB, 2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_99AD:;
    /* $99AD: B0 */ nes_instruction_boundary(0x99AD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99AF; }
label_99AF:;
    /* $99AF: FE */ nes_instruction_boundary(0x99AF, 7); { uint16_t a=(0x80C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B2:;
    /* $99B2: 00 */ nes_instruction_boundary(0x99B2, 7); nes_brk_executed(0x99B2); return;
label_99B3:;
    /* $99B3: 06 */ nes_instruction_boundary(0x99B3, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: B0 */ nes_instruction_boundary(0x99B5, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99B7; }
label_99B7:;
    /* $99B7: 02 */ nes_instruction_boundary(0x99B7, 2); /* ILLEGAL $02 — skip 1 */
label_99B8:;
    /* $99B8: C0 */ nes_instruction_boundary(0x99B8, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_99BA:;
    /* $99BA: FF */ nes_instruction_boundary(0x99BA, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99BD:;
    /* $99BD: B0 */ nes_instruction_boundary(0x99BD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99BF; }
label_99BF:;
    /* $99BF: 01 */ nes_instruction_boundary(0x99BF, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99C1:;
    /* $99C1: 00 */ nes_instruction_boundary(0x99C1, 7); nes_brk_executed(0x99C1); return;
label_99C2:;
    /* $99C2: 02 */ nes_instruction_boundary(0x99C2, 2); /* ILLEGAL $02 — skip 1 */
label_99C3:;
    /* $99C3: 07 */ nes_instruction_boundary(0x99C3, 5); { uint16_t a=0x2D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_99C5:;
    /* $99C5: BA */ nes_instruction_boundary(0x99C5, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_99C6:;
    /* $99C6: CC */ nes_instruction_boundary(0x99C6, 4); { uint8_t m=nes_read(0xFC00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99C9:;
    /* $99C9: C4 */ nes_instruction_boundary(0x99C9, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CB:;
    /* $99CB: FE */ nes_instruction_boundary(0x99CB, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99CE:;
    /* $99CE: FF */ nes_instruction_boundary(0x99CE, 7); { uint16_t a=(0x80B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99D1:;
    /* $99D1: 00 */ nes_instruction_boundary(0x99D1, 7); nes_brk_executed(0x99D1); return;
label_99D2:;
    /* $99D2: C4 */ nes_instruction_boundary(0x99D2, 3); { uint8_t m=nes_read(0x80); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99D4:;
    /* $99D4: FF */ nes_instruction_boundary(0x99D4, 7); { uint16_t a=(0xE0C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99D7:;
    /* $99D7: FF */ nes_instruction_boundary(0x99D7, 7); { uint16_t a=(0xF8C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99DA:;
    /* $99DA: FF */ nes_instruction_boundary(0x99DA, 7); { uint16_t a=(0x08C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99DD:;
    /* $99DD: 00 */ nes_instruction_boundary(0x99DD, 7); nes_brk_executed(0x99DD); return;
label_99DE:;
    /* $99DE: C4 */ nes_instruction_boundary(0x99DE, 3); { uint8_t m=nes_read(0x20); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99E0:;
    /* $99E0: 00 */ nes_instruction_boundary(0x99E0, 7); nes_brk_executed(0x99E0); return;
label_99E1:;
    /* $99E1: C8 */ nes_instruction_boundary(0x99E1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99E2:;
    /* $99E2: 80 */ nes_instruction_boundary(0x99E2, 2); /* NOP */
label_99E4:;
    /* $99E4: C8 */ nes_instruction_boundary(0x99E4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99E5:;
    /* $99E5: 00 */ nes_instruction_boundary(0x99E5, 7); nes_brk_executed(0x99E5); return;
label_99E6:;
    /* $99E6: 01 */ nes_instruction_boundary(0x99E6, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99E8:;
    /* $99E8: 08 */ nes_instruction_boundary(0x99E8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_99E9:;
    /* $99E9: C8 */ nes_instruction_boundary(0x99E9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99EA:;
    /* $99EA: 00 */ nes_instruction_boundary(0x99EA, 7); nes_brk_executed(0x99EA); return;
label_99EB:;
    /* $99EB: 02 */ nes_instruction_boundary(0x99EB, 2); /* ILLEGAL $02 — skip 1 */
label_99EC:;
    /* $99EC: 06 */ nes_instruction_boundary(0x99EC, 5); { uint16_t a=0x2A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99EE:;
    /* $99EE: 38 */ nes_instruction_boundary(0x99EE, 2); g_cpu.C = 1;
label_99EF:;
    /* $99EF: C8 */ nes_instruction_boundary(0x99EF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99F0:;
    /* $99F0: 00 */ nes_instruction_boundary(0x99F0, 7); nes_brk_executed(0x99F0); return;
label_99F1:;
    /* $99F1: FE */ nes_instruction_boundary(0x99F1, 7); { uint16_t a=(0x00CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99F4:;
    /* $99F4: FF */ nes_instruction_boundary(0x99F4, 7); { uint16_t a=(0x00CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99F7:;
    /* $99F7: 01 */ nes_instruction_boundary(0x99F7, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99F9:;
    /* $99F9: 0D */ nes_instruction_boundary(0x99F9, 4); g_cpu.A |= nes_read(0xC8DF); FLAG_NZ(g_cpu.A);
label_99FC:;
    /* $99FC: 00 */ nes_instruction_boundary(0x99FC, 7); nes_brk_executed(0x99FC); return;
}

void func_9985_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9985_b27");
#endif
label_9985:;
    /* $9985: 10 */ nes_instruction_boundary(0x9985, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99BF; }
label_9987:;
    /* $9987: C0 */ nes_instruction_boundary(0x9987, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9989:;
    /* $9989: FC */ nes_instruction_boundary(0x9989, 4); (void)nes_read((0x1006 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_998C:;
    /* $998C: 38 */ nes_instruction_boundary(0x998C, 2); g_cpu.C = 1;
label_998D:;
    /* $998D: B0 */ nes_instruction_boundary(0x998D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_998F; }
label_998F:;
    /* $998F: 04 */ nes_instruction_boundary(0x998F, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9991:;
    /* $9991: 10 */ nes_instruction_boundary(0x9991, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99CB; }
label_9993:;
    /* $9993: C0 */ nes_instruction_boundary(0x9993, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9995:;
    /* $9995: 04 */ nes_instruction_boundary(0x9995, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9997:;
    /* $9997: 10 */ nes_instruction_boundary(0x9997, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1949), 27); return; }
label_9999:;
    /* $9999: 00 */ nes_instruction_boundary(0x9999, 7); nes_brk_executed(0x9999); return;
label_999A:;
    /* $999A: FC */ nes_instruction_boundary(0x999A, 4); (void)nes_read((0x00C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_999D:;
    /* $999D: FE */ nes_instruction_boundary(0x999D, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A0:;
    /* $99A0: 02 */ nes_instruction_boundary(0x99A0, 2); /* ILLEGAL $02 — skip 1 */
label_99A1:;
    /* $99A1: D0 */ nes_instruction_boundary(0x99A1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_99F4; }
label_99A3:;
    /* $99A3: DE */ nes_instruction_boundary(0x99A3, 7); { uint16_t a=(0x0001 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A6:;
    /* $99A6: 00 */ nes_instruction_boundary(0x99A6, 7); nes_brk_executed(0x99A6); return;
label_99A7:;
    /* $99A7: 00 */ nes_instruction_boundary(0x99A7, 7); nes_brk_executed(0x99A7); return;
label_99A8:;
    /* $99A8: 01 */ nes_instruction_boundary(0x99A8, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99AA:;
    /* $99AA: B8 */ nes_instruction_boundary(0x99AA, 2); g_cpu.V = 0;
label_99AB:;
    /* $99AB: E0 */ nes_instruction_boundary(0x99AB, 2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_99AD:;
    /* $99AD: B0 */ nes_instruction_boundary(0x99AD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99AF; }
label_99AF:;
    /* $99AF: FE */ nes_instruction_boundary(0x99AF, 7); { uint16_t a=(0x80C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B2:;
    /* $99B2: 00 */ nes_instruction_boundary(0x99B2, 7); nes_brk_executed(0x99B2); return;
label_99B3:;
    /* $99B3: 06 */ nes_instruction_boundary(0x99B3, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: B0 */ nes_instruction_boundary(0x99B5, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99B7; }
label_99B7:;
    /* $99B7: 02 */ nes_instruction_boundary(0x99B7, 2); /* ILLEGAL $02 — skip 1 */
label_99B8:;
    /* $99B8: C0 */ nes_instruction_boundary(0x99B8, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_99BA:;
    /* $99BA: FF */ nes_instruction_boundary(0x99BA, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99BD:;
    /* $99BD: B0 */ nes_instruction_boundary(0x99BD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99BF; }
label_99BF:;
    /* $99BF: 01 */ nes_instruction_boundary(0x99BF, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99C1:;
    /* $99C1: 00 */ nes_instruction_boundary(0x99C1, 7); nes_brk_executed(0x99C1); return;
label_99C2:;
    /* $99C2: 02 */ nes_instruction_boundary(0x99C2, 2); /* ILLEGAL $02 — skip 1 */
label_99C3:;
    /* $99C3: 07 */ nes_instruction_boundary(0x99C3, 5); { uint16_t a=0x2D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_99C5:;
    /* $99C5: BA */ nes_instruction_boundary(0x99C5, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_99C6:;
    /* $99C6: CC */ nes_instruction_boundary(0x99C6, 4); { uint8_t m=nes_read(0xFC00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99C9:;
    /* $99C9: C4 */ nes_instruction_boundary(0x99C9, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CB:;
    /* $99CB: FE */ nes_instruction_boundary(0x99CB, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99CE:;
    /* $99CE: FF */ nes_instruction_boundary(0x99CE, 7); { uint16_t a=(0x80B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99D1:;
    /* $99D1: 00 */ nes_instruction_boundary(0x99D1, 7); nes_brk_executed(0x99D1); return;
label_99D2:;
    /* $99D2: C4 */ nes_instruction_boundary(0x99D2, 3); { uint8_t m=nes_read(0x80); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99D4:;
    /* $99D4: FF */ nes_instruction_boundary(0x99D4, 7); { uint16_t a=(0xE0C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99D7:;
    /* $99D7: FF */ nes_instruction_boundary(0x99D7, 7); { uint16_t a=(0xF8C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99DA:;
    /* $99DA: FF */ nes_instruction_boundary(0x99DA, 7); { uint16_t a=(0x08C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99DD:;
    /* $99DD: 00 */ nes_instruction_boundary(0x99DD, 7); nes_brk_executed(0x99DD); return;
label_99DE:;
    /* $99DE: C4 */ nes_instruction_boundary(0x99DE, 3); { uint8_t m=nes_read(0x20); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99E0:;
    /* $99E0: 00 */ nes_instruction_boundary(0x99E0, 7); nes_brk_executed(0x99E0); return;
label_99E1:;
    /* $99E1: C8 */ nes_instruction_boundary(0x99E1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99E2:;
    /* $99E2: 80 */ nes_instruction_boundary(0x99E2, 2); /* NOP */
label_99E4:;
    /* $99E4: C8 */ nes_instruction_boundary(0x99E4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99E5:;
    /* $99E5: 00 */ nes_instruction_boundary(0x99E5, 7); nes_brk_executed(0x99E5); return;
label_99E6:;
    /* $99E6: 01 */ nes_instruction_boundary(0x99E6, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99E8:;
    /* $99E8: 08 */ nes_instruction_boundary(0x99E8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_99E9:;
    /* $99E9: C8 */ nes_instruction_boundary(0x99E9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99EA:;
    /* $99EA: 00 */ nes_instruction_boundary(0x99EA, 7); nes_brk_executed(0x99EA); return;
label_99EB:;
    /* $99EB: 02 */ nes_instruction_boundary(0x99EB, 2); /* ILLEGAL $02 — skip 1 */
label_99EC:;
    /* $99EC: 06 */ nes_instruction_boundary(0x99EC, 5); { uint16_t a=0x2A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99EE:;
    /* $99EE: 38 */ nes_instruction_boundary(0x99EE, 2); g_cpu.C = 1;
label_99EF:;
    /* $99EF: C8 */ nes_instruction_boundary(0x99EF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99F0:;
    /* $99F0: 00 */ nes_instruction_boundary(0x99F0, 7); nes_brk_executed(0x99F0); return;
label_99F1:;
    /* $99F1: FE */ nes_instruction_boundary(0x99F1, 7); { uint16_t a=(0x00CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99F4:;
    /* $99F4: FF */ nes_instruction_boundary(0x99F4, 7); { uint16_t a=(0x00CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99F7:;
    /* $99F7: 01 */ nes_instruction_boundary(0x99F7, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99F9:;
    /* $99F9: 0D */ nes_instruction_boundary(0x99F9, 4); g_cpu.A |= nes_read(0xC8DF); FLAG_NZ(g_cpu.A);
label_99FC:;
    /* $99FC: 00 */ nes_instruction_boundary(0x99FC, 7); nes_brk_executed(0x99FC); return;
}

void func_998A_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_998A_b27");
#endif
label_998A:;
    /* $998A: 06 */ nes_instruction_boundary(0x998A, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_998C:;
    /* $998C: 38 */ nes_instruction_boundary(0x998C, 2); g_cpu.C = 1;
label_998D:;
    /* $998D: B0 */ nes_instruction_boundary(0x998D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_998F; }
label_998F:;
    /* $998F: 04 */ nes_instruction_boundary(0x998F, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9991:;
    /* $9991: 10 */ nes_instruction_boundary(0x9991, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_99CB; }
label_9993:;
    /* $9993: C0 */ nes_instruction_boundary(0x9993, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9995:;
    /* $9995: 04 */ nes_instruction_boundary(0x9995, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9997:;
    /* $9997: 10 */ nes_instruction_boundary(0x9997, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1949), 27); return; }
label_9999:;
    /* $9999: 00 */ nes_instruction_boundary(0x9999, 7); nes_brk_executed(0x9999); return;
label_999A:;
    /* $999A: FC */ nes_instruction_boundary(0x999A, 4); (void)nes_read((0x00C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_999D:;
    /* $999D: FE */ nes_instruction_boundary(0x999D, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A0:;
    /* $99A0: 02 */ nes_instruction_boundary(0x99A0, 2); /* ILLEGAL $02 — skip 1 */
label_99A1:;
    /* $99A1: D0 */ nes_instruction_boundary(0x99A1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_99F4; }
label_99A3:;
    /* $99A3: DE */ nes_instruction_boundary(0x99A3, 7); { uint16_t a=(0x0001 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A6:;
    /* $99A6: 00 */ nes_instruction_boundary(0x99A6, 7); nes_brk_executed(0x99A6); return;
label_99A7:;
    /* $99A7: 00 */ nes_instruction_boundary(0x99A7, 7); nes_brk_executed(0x99A7); return;
label_99A8:;
    /* $99A8: 01 */ nes_instruction_boundary(0x99A8, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99AA:;
    /* $99AA: B8 */ nes_instruction_boundary(0x99AA, 2); g_cpu.V = 0;
label_99AB:;
    /* $99AB: E0 */ nes_instruction_boundary(0x99AB, 2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_99AD:;
    /* $99AD: B0 */ nes_instruction_boundary(0x99AD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99AF; }
label_99AF:;
    /* $99AF: FE */ nes_instruction_boundary(0x99AF, 7); { uint16_t a=(0x80C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B2:;
    /* $99B2: 00 */ nes_instruction_boundary(0x99B2, 7); nes_brk_executed(0x99B2); return;
label_99B3:;
    /* $99B3: 06 */ nes_instruction_boundary(0x99B3, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: B0 */ nes_instruction_boundary(0x99B5, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99B7; }
label_99B7:;
    /* $99B7: 02 */ nes_instruction_boundary(0x99B7, 2); /* ILLEGAL $02 — skip 1 */
label_99B8:;
    /* $99B8: C0 */ nes_instruction_boundary(0x99B8, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_99BA:;
    /* $99BA: FF */ nes_instruction_boundary(0x99BA, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99BD:;
    /* $99BD: B0 */ nes_instruction_boundary(0x99BD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99BF; }
label_99BF:;
    /* $99BF: 01 */ nes_instruction_boundary(0x99BF, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99C1:;
    /* $99C1: 00 */ nes_instruction_boundary(0x99C1, 7); nes_brk_executed(0x99C1); return;
label_99C2:;
    /* $99C2: 02 */ nes_instruction_boundary(0x99C2, 2); /* ILLEGAL $02 — skip 1 */
label_99C3:;
    /* $99C3: 07 */ nes_instruction_boundary(0x99C3, 5); { uint16_t a=0x2D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_99C5:;
    /* $99C5: BA */ nes_instruction_boundary(0x99C5, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_99C6:;
    /* $99C6: CC */ nes_instruction_boundary(0x99C6, 4); { uint8_t m=nes_read(0xFC00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99C9:;
    /* $99C9: C4 */ nes_instruction_boundary(0x99C9, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CB:;
    /* $99CB: FE */ nes_instruction_boundary(0x99CB, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99CE:;
    /* $99CE: FF */ nes_instruction_boundary(0x99CE, 7); { uint16_t a=(0x80B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99D1:;
    /* $99D1: 00 */ nes_instruction_boundary(0x99D1, 7); nes_brk_executed(0x99D1); return;
label_99D2:;
    /* $99D2: C4 */ nes_instruction_boundary(0x99D2, 3); { uint8_t m=nes_read(0x80); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99D4:;
    /* $99D4: FF */ nes_instruction_boundary(0x99D4, 7); { uint16_t a=(0xE0C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99D7:;
    /* $99D7: FF */ nes_instruction_boundary(0x99D7, 7); { uint16_t a=(0xF8C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99DA:;
    /* $99DA: FF */ nes_instruction_boundary(0x99DA, 7); { uint16_t a=(0x08C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99DD:;
    /* $99DD: 00 */ nes_instruction_boundary(0x99DD, 7); nes_brk_executed(0x99DD); return;
label_99DE:;
    /* $99DE: C4 */ nes_instruction_boundary(0x99DE, 3); { uint8_t m=nes_read(0x20); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99E0:;
    /* $99E0: 00 */ nes_instruction_boundary(0x99E0, 7); nes_brk_executed(0x99E0); return;
label_99E1:;
    /* $99E1: C8 */ nes_instruction_boundary(0x99E1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99E2:;
    /* $99E2: 80 */ nes_instruction_boundary(0x99E2, 2); /* NOP */
label_99E4:;
    /* $99E4: C8 */ nes_instruction_boundary(0x99E4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99E5:;
    /* $99E5: 00 */ nes_instruction_boundary(0x99E5, 7); nes_brk_executed(0x99E5); return;
label_99E6:;
    /* $99E6: 01 */ nes_instruction_boundary(0x99E6, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99E8:;
    /* $99E8: 08 */ nes_instruction_boundary(0x99E8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_99E9:;
    /* $99E9: C8 */ nes_instruction_boundary(0x99E9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99EA:;
    /* $99EA: 00 */ nes_instruction_boundary(0x99EA, 7); nes_brk_executed(0x99EA); return;
label_99EB:;
    /* $99EB: 02 */ nes_instruction_boundary(0x99EB, 2); /* ILLEGAL $02 — skip 1 */
label_99EC:;
    /* $99EC: 06 */ nes_instruction_boundary(0x99EC, 5); { uint16_t a=0x2A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99EE:;
    /* $99EE: 38 */ nes_instruction_boundary(0x99EE, 2); g_cpu.C = 1;
label_99EF:;
    /* $99EF: C8 */ nes_instruction_boundary(0x99EF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99F0:;
    /* $99F0: 00 */ nes_instruction_boundary(0x99F0, 7); nes_brk_executed(0x99F0); return;
label_99F1:;
    /* $99F1: FE */ nes_instruction_boundary(0x99F1, 7); { uint16_t a=(0x00CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99F4:;
    /* $99F4: FF */ nes_instruction_boundary(0x99F4, 7); { uint16_t a=(0x00CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99F7:;
    /* $99F7: 01 */ nes_instruction_boundary(0x99F7, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99F9:;
    /* $99F9: 0D */ nes_instruction_boundary(0x99F9, 4); g_cpu.A |= nes_read(0xC8DF); FLAG_NZ(g_cpu.A);
label_99FC:;
    /* $99FC: 00 */ nes_instruction_boundary(0x99FC, 7); nes_brk_executed(0x99FC); return;
}

void func_8C2F_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C2F_b27");
#endif
label_8C2F:;
    /* $8C2F: A2 */ nes_instruction_boundary(0x8C2F, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8C31:;
    /* $8C31: BD */ nes_instruction_boundary(0x8C31, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C34:;
    /* $8C34: F0 */ nes_instruction_boundary(0x8C34, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8C3D; }
label_8C36:;
    /* $8C36: 8E */ nes_instruction_boundary(0x8C36, 4); nes_write(0x07AE, g_cpu.X);
label_8C39:;
    /* $8C39: 8E */ nes_instruction_boundary(0x8C39, 4); nes_write(0x07AD, g_cpu.X);
label_8C3C:;
    /* $8C3C: 60 */ nes_instruction_boundary(0x8C3C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C3D:;
    /* $8C3D: EE */ nes_instruction_boundary(0x8C3D, 6); { uint16_t a=0x07AD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C40:;
    /* $8C40: AD */ nes_instruction_boundary(0x8C40, 4); g_cpu.A = nes_read(0x07AD); FLAG_NZ(g_cpu.A);
label_8C43:;
    /* $8C43: C9 */ nes_instruction_boundary(0x8C43, 2); { int r=g_cpu.A-0x3C; g_cpu.C=(g_cpu.A>=0x3C)?1:0; FLAG_NZ(r&0xFF); }
label_8C45:;
    /* $8C45: 90 */ nes_instruction_boundary(0x8C45, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8C3C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8C3C;
    }
label_8C47:;
    /* $8C47: 8E */ nes_instruction_boundary(0x8C47, 4); nes_write(0x07AD, g_cpu.X);
label_8C4A:;
    /* $8C4A: AC */ nes_instruction_boundary(0x8C4A, 4); g_cpu.Y = nes_read(0x07EA); FLAG_NZ(g_cpu.Y);
label_8C4D:;
    /* $8C4D: EE */ nes_instruction_boundary(0x8C4D, 6); { uint16_t a=0x07AE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C50:;
    /* $8C50: AD */ nes_instruction_boundary(0x8C50, 4); g_cpu.A = nes_read(0x07AE); FLAG_NZ(g_cpu.A);
label_8C53:;
    /* $8C53: D9 */ nes_instruction_boundary(0x8C53, 4); { uint8_t m=nes_read((0xAC7A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C56:;
    /* $8C56: 90 */ nes_instruction_boundary(0x8C56, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8C3C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8C3C;
    }
label_8C58:;
    /* $8C58: EE */ nes_instruction_boundary(0x8C58, 6); { uint16_t a=0x61CD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C5B:;
    /* $8C5B: 98 */ nes_instruction_boundary(0x8C5B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8C5C:;
    /* $8C5C: D0 */ nes_instruction_boundary(0x8C5C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8C6C; }
label_8C5E:;
    /* $8C5E: A6 */ nes_instruction_boundary(0x8C5E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C60:;
    /* $8C60: A9 */ nes_instruction_boundary(0x8C60, 2); g_cpu.A = 0x36; FLAG_NZ(g_cpu.A);
label_8C62:;
    /* $8C62: 8D */ nes_instruction_boundary(0x8C62, 4); nes_write(0x6031, g_cpu.A);
label_8C65:;
    /* $8C65: A9 */ nes_instruction_boundary(0x8C65, 2); g_cpu.A = 0x73; FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: A0 */ nes_instruction_boundary(0x8C67, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_8C69:;
    /* $8C69: 4C */ nes_instruction_boundary(0x8C69, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_8C6C:;
    /* $8C6C: A6 */ nes_instruction_boundary(0x8C6C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C6E:;
    /* $8C6E: A9 */ nes_instruction_boundary(0x8C6E, 2); g_cpu.A = 0x36; FLAG_NZ(g_cpu.A);
label_8C70:;
    /* $8C70: 8D */ nes_instruction_boundary(0x8C70, 4); nes_write(0x6031, g_cpu.A);
label_8C73:;
    /* $8C73: A9 */ nes_instruction_boundary(0x8C73, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_8C75:;
    /* $8C75: A0 */ nes_instruction_boundary(0x8C75, 2); g_cpu.Y = 0xAC; FLAG_NZ(g_cpu.Y);
label_8C77:;
    /* $8C77: 4C */ nes_instruction_boundary(0x8C77, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8D7F_b27_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8DAD;
    }
label_8D7F:;
    /* $8D7F: 20 */ nes_instruction_boundary(0x8D7F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D81); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 27)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D7F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D82:;
    /* $8D82: A9 */ nes_instruction_boundary(0x8D82, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 8D */ nes_instruction_boundary(0x8D84, 4); nes_write(0xA000, g_cpu.A);
label_8D87:;
    /* $8D87: A9 */ nes_instruction_boundary(0x8D87, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D89:;
    /* $8D89: 8D */ nes_instruction_boundary(0x8D89, 4); nes_write(0x051E, g_cpu.A);
label_8D8C:;
    /* $8D8C: A2 */ nes_instruction_boundary(0x8D8C, 2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: 8E */ nes_instruction_boundary(0x8D8E, 4); nes_write(0x0042, g_cpu.X);
label_8D91:;
    /* $8D91: A2 */ nes_instruction_boundary(0x8D91, 2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_8D93:;
    /* $8D93: 8E */ nes_instruction_boundary(0x8D93, 4); nes_write(0x0043, g_cpu.X);
label_8D96:;
    /* $8D96: CA */ nes_instruction_boundary(0x8D96, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D97:;
    /* $8D97: CA */ nes_instruction_boundary(0x8D97, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D98:;
    /* $8D98: 8E */ nes_instruction_boundary(0x8D98, 4); nes_write(0x0046, g_cpu.X);
label_8D9B:;
    /* $8D9B: A2 */ nes_instruction_boundary(0x8D9B, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8D9D:;
    /* $8D9D: 8E */ nes_instruction_boundary(0x8D9D, 4); nes_write(0x0044, g_cpu.X);
label_8DA0:;
    /* $8DA0: A2 */ nes_instruction_boundary(0x8DA0, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8DA2:;
    /* $8DA2: 8E */ nes_instruction_boundary(0x8DA2, 4); nes_write(0x0045, g_cpu.X);
label_8DA5:;
    /* $8DA5: A2 */ nes_instruction_boundary(0x8DA5, 2); g_cpu.X = 0x4D; FLAG_NZ(g_cpu.X);
label_8DA7:;
    /* $8DA7: CA */ nes_instruction_boundary(0x8DA7, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8DA8:;
    /* $8DA8: 8E */ nes_instruction_boundary(0x8DA8, 4); nes_write(0x0047, g_cpu.X);
label_8DAB:;
    /* $8DAB: A9 */ nes_instruction_boundary(0x8DAB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8DAD:;
    /* $8DAD: 8D */ nes_instruction_boundary(0x8DAD, 4); nes_write(0x0180, g_cpu.A);
label_8DB0:;
    /* $8DB0: A9 */ nes_instruction_boundary(0x8DB0, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_8DB2:;
    /* $8DB2: 85 */ nes_instruction_boundary(0x8DB2, 3); nes_write(0x16, g_cpu.A);
label_8DB4:;
    /* $8DB4: A9 */ nes_instruction_boundary(0x8DB4, 2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 85 */ nes_instruction_boundary(0x8DB6, 3); nes_write(0x17, g_cpu.A);
label_8DB8:;
    /* $8DB8: A9 */ nes_instruction_boundary(0x8DB8, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_8DBA:;
    /* $8DBA: 85 */ nes_instruction_boundary(0x8DBA, 3); nes_write(0x18, g_cpu.A);
label_8DBC:;
    /* $8DBC: A9 */ nes_instruction_boundary(0x8DBC, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_8DBE:;
    /* $8DBE: 85 */ nes_instruction_boundary(0x8DBE, 3); nes_write(0x19, g_cpu.A);
label_8DC0:;
    /* $8DC0: 20 */ nes_instruction_boundary(0x8DC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 27)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DC3:;
    /* $8DC3: 20 */ nes_instruction_boundary(0x8DC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DC5); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 27)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DC6:;
    /* $8DC6: DE */ nes_instruction_boundary(0x8DC6, 7); { uint16_t a=(0x20AD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: BE */ nes_instruction_boundary(0x8DC9, 4); g_cpu.X = nes_read((0xE5C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8DCC:;
    /* $8DCC: AD */ nes_instruction_boundary(0x8DCC, 4); g_cpu.A = nes_read(0x8620); FLAG_NZ(g_cpu.A);
label_8DCF:;
    /* $8DCF: C0 */ nes_instruction_boundary(0x8DCF, 2); { int r=g_cpu.Y-0xA9; g_cpu.C=(g_cpu.Y>=0xA9)?1:0; FLAG_NZ(r&0xFF); }
label_8DD1:;
    /* $8DD1: 06 */ nes_instruction_boundary(0x8DD1, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 36 */ nes_instruction_boundary(0x8DD3, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD5:;
    /* $8DD5: 8D */ nes_instruction_boundary(0x8DD5, 4); nes_write(0x0036, g_cpu.A);
label_8DD8:;
    /* $8DD8: A9 */ nes_instruction_boundary(0x8DD8, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8DDA:;
    /* $8DDA: 8D */ nes_instruction_boundary(0x8DDA, 4); nes_write(0x01A2, g_cpu.A);
label_8DDD:;
    /* $8DDD: 60 */ nes_instruction_boundary(0x8DDD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D7F_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D7F_b27");
#endif
    func_8D7F_b27_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DAD_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b27");
#endif
    func_8D7F_b27_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_90ED_b27_body(int _entry) {
    switch (_entry) {
        case 1: goto label_90FE;
    }
label_90ED:;
    /* $90ED: A6 */ nes_instruction_boundary(0x90ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_90EF:;
    /* $90EF: BC */ nes_instruction_boundary(0x90EF, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_90F2:;
    /* $90F2: B9 */ nes_instruction_boundary(0x90F2, 4); g_cpu.A = nes_read((0x6248 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90F5:;
    /* $90F5: 9D */ nes_instruction_boundary(0x90F5, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90F8:;
    /* $90F8: A8 */ nes_instruction_boundary(0x90F8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_90F9:;
    /* $90F9: A6 */ nes_instruction_boundary(0x90F9, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_90FB:;
    /* $90FB: B9 */ nes_instruction_boundary(0x90FB, 4); g_cpu.A = nes_read((0xB102 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90FE:;
    /* $90FE: 9D */ nes_instruction_boundary(0x90FE, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9101:;
    /* $9101: 60 */ nes_instruction_boundary(0x9101, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90ED_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90ED_b27");
#endif
    func_90ED_b27_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_90FE_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90FE_b27");
#endif
    func_90ED_b27_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DEC_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DEC_b27");
#endif
label_8DEC:;
    /* $8DEC: AD */ nes_instruction_boundary(0x8DEC, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_8DEF:;
    /* $8DEF: 29 */ nes_instruction_boundary(0x8DEF, 2); g_cpu.A &= 0x90; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: D0 */ nes_instruction_boundary(0x8DF1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8DF4; }
label_8DF3:;
    /* $8DF3: 60 */ nes_instruction_boundary(0x8DF3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DF4:;
    /* $8DF4: A2 */ nes_instruction_boundary(0x8DF4, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: 9D */ nes_instruction_boundary(0x8DF6, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DF9:;
    /* $8DF9: 8E */ nes_instruction_boundary(0x8DF9, 4); nes_write(0x07EA, g_cpu.X);
label_8DFC:;
    /* $8DFC: E8 */ nes_instruction_boundary(0x8DFC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8DFD:;
    /* $8DFD: 8E */ nes_instruction_boundary(0x8DFD, 4); nes_write(0x07EB, g_cpu.X);
label_8E00:;
    /* $8E00: A6 */ nes_instruction_boundary(0x8E00, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8E02:;
    /* $8E02: A9 */ nes_instruction_boundary(0x8E02, 2); g_cpu.A = 0x36; FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ nes_instruction_boundary(0x8E04, 4); nes_write(0x6031, g_cpu.A);
label_8E07:;
    /* $8E07: A9 */ nes_instruction_boundary(0x8E07, 2); g_cpu.A = 0x3B; FLAG_NZ(g_cpu.A);
label_8E09:;
    /* $8E09: A0 */ nes_instruction_boundary(0x8E09, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_8E0B:;
    /* $8E0B: 4C */ nes_instruction_boundary(0x8E0B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_90C5_b27_body(int _entry) {
    switch (_entry) {
        case 1: goto label_90D0;
        case 2: goto label_90E1;
    }
label_90C5:;
    /* $90C5: 20 */ nes_instruction_boundary(0x90C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C7); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 27)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90C8:;
    /* $90C8: DD */ nes_instruction_boundary(0x90C8, 4); { uint8_t m=nes_read((0xAD07 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90CB:;
    /* $90CB: DE */ nes_instruction_boundary(0x90CB, 7); { uint16_t a=(0x1807 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90CE:;
    /* $90CE: 69 */ nes_instruction_boundary(0x90CE, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_90D0:;
    /* $90D0: 8D */ nes_instruction_boundary(0x90D0, 4); nes_write(0x07DE, g_cpu.A);
label_90D3:;
    /* $90D3: AD */ nes_instruction_boundary(0x90D3, 4); g_cpu.A = nes_read(0x07DF); FLAG_NZ(g_cpu.A);
label_90D6:;
    /* $90D6: 69 */ nes_instruction_boundary(0x90D6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_90D8:;
    /* $90D8: 8D */ nes_instruction_boundary(0x90D8, 4); nes_write(0x07DF, g_cpu.A);
label_90DB:;
    /* $90DB: AD */ nes_instruction_boundary(0x90DB, 4); g_cpu.A = nes_read(0x07E2); FLAG_NZ(g_cpu.A);
label_90DE:;
    /* $90DE: 18 */ nes_instruction_boundary(0x90DE, 2); g_cpu.C = 0;
label_90DF:;
    /* $90DF: 69 */ nes_instruction_boundary(0x90DF, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_90E1:;
    /* $90E1: 8D */ nes_instruction_boundary(0x90E1, 4); nes_write(0x07E2, g_cpu.A);
label_90E4:;
    /* $90E4: AD */ nes_instruction_boundary(0x90E4, 4); g_cpu.A = nes_read(0x07E3); FLAG_NZ(g_cpu.A);
label_90E7:;
    /* $90E7: 69 */ nes_instruction_boundary(0x90E7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_90E9:;
    /* $90E9: 8D */ nes_instruction_boundary(0x90E9, 4); nes_write(0x07E3, g_cpu.A);
label_90EC:;
    /* $90EC: 60 */ nes_instruction_boundary(0x90EC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90C5_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90C5_b27");
#endif
    func_90C5_b27_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_90D0_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90D0_b27");
#endif
    func_90C5_b27_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_90E1_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90E1_b27");
#endif
    func_90C5_b27_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DC8_b27_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8DCD;
    }
label_8DC8:;
    /* $8DC8: 20 */ nes_instruction_boundary(0x8DC8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DCA); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 27)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DCB:;
    /* $8DCB: E5 */ nes_instruction_boundary(0x8DCB, 3); { uint8_t m=nes_read(0xAD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DCD:;
    /* $8DCD: 20 */ nes_instruction_boundary(0x8DCD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DCF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC086, 27)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DCD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DD0:;
    /* $8DD0: A9 */ nes_instruction_boundary(0x8DD0, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_8DD2:;
    /* $8DD2: 0D */ nes_instruction_boundary(0x8DD2, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8DD5:;
    /* $8DD5: 8D */ nes_instruction_boundary(0x8DD5, 4); nes_write(0x0036, g_cpu.A);
label_8DD8:;
    /* $8DD8: A9 */ nes_instruction_boundary(0x8DD8, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8DDA:;
    /* $8DDA: 8D */ nes_instruction_boundary(0x8DDA, 4); nes_write(0x01A2, g_cpu.A);
label_8DDD:;
    /* $8DDD: 60 */ nes_instruction_boundary(0x8DDD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8DC8_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DC8_b27");
#endif
    func_8DC8_b27_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DCD_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DCD_b27");
#endif
    func_8DC8_b27_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9078_b27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9078_b27");
#endif
label_9078:;
    /* $9078: 60 */ nes_instruction_boundary(0x9078, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

