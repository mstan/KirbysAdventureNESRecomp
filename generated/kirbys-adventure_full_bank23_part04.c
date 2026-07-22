/* kirbys-adventure_full_bank23_part04.c — PRG bank 23 function bodies (sub-part 4).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_915B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_915B_b23");
#endif
label_915B:;
    /* $915B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x915B); return;
}

void func_915F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_915F_b23");
#endif
label_915F:;
    /* $915F: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9160:;
    /* $9160: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9161:;
    /* $9161: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0DB2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9164:;
    /* $9164: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9165:;
    /* $9165: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9165); return;
}

void func_AC78_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC78_b23");
#endif
label_AC78:;
    /* $AC78: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC7A:;
    /* $AC7A: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC7C:;
    /* $AC7C: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x40 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC7E:;
    /* $AC7E: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_AC80:;
    /* $AC80: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0C60), 23); return; }
label_AC82:;
    /* $AC82: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x12; FLAG_NZ(g_cpu.A);
label_AC84:;
    /* $AC84: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1800 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC87:;
    /* $AC87: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAC87); return;
}

void func_AD12_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD12_b23");
#endif
label_AD12:;
    /* $AD12: 80 */ maybe_trigger_vblank(2); /* NOP */
label_AD14:;
    /* $AD14: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AD16; }
label_AD16:;
    /* $AD16: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCA; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD18:;
    /* $AD18: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAD18); return;
}

void func_A863_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b23");
#endif
label_A863:;
    /* $A863: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_A866:;
    /* $A866: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA866); return;
}

void func_9FDF_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FDF_b23");
#endif
label_9FDF:;
    /* $9FDF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FE1:;
    /* $9FE1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FE1); return;
}

void func_A69A_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A69A_b23");
#endif
label_A69A:;
    /* $A69A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A69C:;
    /* $A69C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A69E:;
    /* $A69E: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0xD004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6A1:;
    /* $A6A1: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A6A3:;
    /* $A6A3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B265_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B265_b23");
#endif
label_B265:;
    /* $B265: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB0 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B267:;
    /* $B267: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B269:;
    /* $B269: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x00BD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B26C:;
    /* $B26C: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_B26D:;
    /* $B26D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B27E; }
label_B26F:;
    /* $B26F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_B271:;
    /* $B271: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1273); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB271, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B274:;
    /* $B274: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1276); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB274, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B277:;
    /* $B277: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B27E; }
label_B279:;
    /* $B279: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B27B:;
    /* $B27B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B27E:;
    /* $B27E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2BA_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2BA_b23");
#endif
label_B2BA:;
    /* $B2BA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x127D), 23); return; }
label_B2BC:;
    /* $B2BC: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B2BE:;
    /* $B2BE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB2BE); return;
}

void func_987B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_987B_b23");
#endif
label_987B:;
    /* $987B: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x63 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_987D:;
    /* $987D: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9880:;
    /* $9880: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9881:;
    /* $9881: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x63 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9883:;
    /* $9883: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9886:;
    /* $9886: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x050D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9889:;
    /* $9889: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_988B:;
    /* $988B: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_988D:;
    /* $988D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0205); FLAG_NZ(g_cpu.A);
label_9890:;
    /* $9890: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x63 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9892:;
    /* $9892: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9895:;
    /* $9895: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0D; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9897:;
    /* $9897: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_9899:;
    /* $9899: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x63) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_989B:;
    /* $989B: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_989E:;
    /* $989E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98A0:;
    /* $98A0: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98A2:;
    /* $98A2: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98A3:;
    /* $98A3: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x4711); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98A6:;
    /* $98A6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98A6); return;
}

void func_9955_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9955_b23");
#endif
label_9955:;
    /* $9955: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0D; FLAG_NZ(g_cpu.A);
label_9957:;
    /* $9957: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_9959:;
    /* $9959: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_995A:;
    /* $995A: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_995C:;
    /* $995C: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0705); FLAG_NZ(g_cpu.A);
label_995F:;
    /* $995F: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_9960:;
    /* $9960: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9962:;
    /* $9962: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x56 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9964:;
    /* $9964: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x011E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9967:;
    /* $9967: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x8C05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_996A:;
    /* $996A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB998 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_996D:;
    /* $996D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB9); FLAG_NZ(g_cpu.X);
label_996F:;
    /* $996F: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xB9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9971:;
    /* $9971: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB9) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9973:;
    /* $9973: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9975:;
    /* $9975: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_9976:;
    /* $9976: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9978:;
    /* $9978: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x812A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_997B:;
    /* $997B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x997B); return;
}

void func_9C8D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C8D_b23");
#endif
label_9C8D:;
    /* $9C8D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9C8D; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC8D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC8D_b23");
#endif
label_BC8D:;
    /* $BC8D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x93; FLAG_NZ(g_cpu.A);
label_BC8F:;
    /* $BC8F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC8F); return;
}

void func_9CE5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CE5_b23");
#endif
label_9CE5:;
    /* $9CE5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9CE5); return;
}

void func_BCE5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCE5_b23");
#endif
label_BCE5:;
    /* $BCE5: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCE7:;
    /* $BCE7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BCE8:;
    /* $BCE8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_BCEA:;
    /* $BCEA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCEC:;
    /* $BCEC: 96 */ maybe_trigger_vblank(4); nes_write((0xC9 + g_cpu.Y) & 0xFF, g_cpu.X);
label_BCEE:;
    /* $BCEE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BCEF:;
    /* $BCEF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x77; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCF1:;
    /* $BCF1: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_BCF3:;
    /* $BCF3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x2006 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BCF6:;
    /* $BCF6: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_BCF8:;
    /* $BCF8: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x2006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCFB:;
    /* $BCFB: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_BCFD:;
    /* $BCFD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x2006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD00:;
    /* $BD00: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x200C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD03:;
    /* $BD03: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xD8); FLAG_NZ(g_cpu.X);
label_BD05:;
    /* $BD05: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D07); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7FA, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD05, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD08:;
    /* $BD08: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C8_b23");
#endif
label_A0C8:;
    /* $A0C8: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0CA:;
    /* $A0CA: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x8107); FLAG_NZ(g_cpu.A);
label_A0CD:;
    /* $A0CD: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0CF:;
    /* $A0CF: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x8007); FLAG_NZ(g_cpu.A);
label_A0D2:;
    /* $A0D2: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0903); FLAG_NZ(g_cpu.A);
label_A0D5:;
    /* $A0D5: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x5D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0D7:;
    /* $A0D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A0D9:;
    /* $A0D9: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A0DB:;
    /* $A0DB: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A0FD; }
label_A0DD:;
    /* $A0DD: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A0DF:;
    /* $A0DF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A0E2:;
    /* $A0E2: 8D */ maybe_trigger_vblank(4); nes_write(0x05C6, g_cpu.A);
label_A0E5:;
    /* $A0E5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A0E8:;
    /* $A0E8: 8D */ maybe_trigger_vblank(4); nes_write(0x05C7, g_cpu.A);
label_A0EB:;
    /* $A0EB: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0EE:;
    /* $A0EE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A0F1:;
    /* $A0F1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A0F2:;
    /* $A0F2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0F4:;
    /* $A0F4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A0F7:;
    /* $A0F7: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0F9:;
    /* $A0F9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_A10A; }
label_A0FB:;
    /* $A0FB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A0FD:;
    /* $A0FD: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A100:;
    /* $A100: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_A102:;
    /* $A102: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA8; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A106:;
    /* $A106: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_A10A:;
    /* $A10A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A10C:;
    /* $A10C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A10F:;
    /* $A10F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A110:;
    /* $A110: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_A112:;
    /* $A112: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_A114:;
    /* $A114: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0116); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA114, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A117:;
    /* $A117: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A11A:;
    /* $A11A: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A11D:;
    /* $A11D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A120:;
    /* $A120: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A122:;
    /* $A122: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A133; }
label_A124:;
    /* $A124: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A126:;
    /* $A126: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A133; }
label_A128:;
    /* $A128: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A12A:;
    /* $A12A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A133; }
label_A12C:;
    /* $A12C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xD8; FLAG_NZ(g_cpu.X);
label_A12E:;
    /* $A12E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A130:;
    /* $A130: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0132); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9481, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA130, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A133:;
    /* $A133: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A150; }
label_A138:;
    /* $A138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A13A:;
    /* $A13A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A13D:;
    /* $A13D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A13F:;
    /* $A13F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A14D; }
label_A141:;
    /* $A141: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A144:;
    /* $A144: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A149:;
    /* $A149: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A150; }
label_A14B:;
    /* $A14B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A14D:;
    /* $A14D: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A150:;
    /* $A150: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A152:;
    /* $A152: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A155:;
    /* $A155: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A157:;
    /* $A157: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A157;
    }
label_A159:;
    /* $A159: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A15A:;
    /* $A15A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A15B:;
    /* $A15B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA16A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_A161:;
    /* $A161: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA16B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A164:;
    /* $A164: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_A167:;
    /* $A167: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0xA167, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_931F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_931F_b23");
#endif
label_931F:;
    /* $931F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9321:;
    /* $9321: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_9323:;
    /* $9323: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9325:;
    /* $9325: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9328:;
    /* $9328: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_932A:;
    /* $932A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x8006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_932D:;
    /* $932D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_931F;
    }
label_932F:;
    /* $932F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9332:;
    /* $9332: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_9333:;
    /* $9333: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9334:;
    /* $9334: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x08B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9337:;
    /* $9337: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9337); return;
}

void func_951B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_951B_b23");
#endif
label_951B:;
    /* $951B: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_951C:;
    /* $951C: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_951D:;
    /* $951D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x3C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_951F:;
    /* $951F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1588), 23); return; }
label_9521:;
    /* $9521: 8E */ maybe_trigger_vblank(4); nes_write(0x1E06, g_cpu.X);
label_9524:;
    /* $9524: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0001); FLAG_NZ(g_cpu.A);
label_9527:;
    /* $9527: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0400); FLAG_NZ(g_cpu.A);
label_952A:;
    /* $952A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_952C:;
    /* $952C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9569; }
label_952E:;
    /* $952E: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_952F:;
    /* $952F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9530:;
    /* $9530: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x1D + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9532:;
    /* $9532: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0033 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9535:;
    /* $9535: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x2006 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9538:;
    /* $9538: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_953A:;
    /* $953A: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x4C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_953C:;
    /* $953C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_953E:;
    /* $953E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_951B;
    }
label_9540:;
    /* $9540: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9543:;
    /* $9543: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0xEFD0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9546:;
    /* $9546: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9547:;
    /* $9547: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_954A:;
    /* $954A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15AF), 23); return; }
label_954C:;
    /* $954C: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_954F:;
    /* $954F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9551:;
    /* $9551: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x14FB), 23); return; }
label_9553:;
    /* $9553: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x11; g_cpu.C=(g_cpu.A>=0x11)?1:0; FLAG_NZ(r&0xFF); }
label_9555:;
    /* $9555: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9557:;
    /* $9557: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9559:;
    /* $9559: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xC9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_955B:;
    /* $955B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x78; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_955D:;
    /* $955D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0001); FLAG_NZ(g_cpu.A);
label_9560:;
    /* $9560: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0500); FLAG_NZ(g_cpu.A);
label_9563:;
    /* $9563: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9565:;
    /* $9565: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15A2), 23); return; }
label_9567:;
    /* $9567: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9568:;
    /* $9568: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9569:;
    /* $9569: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_956B:;
    /* $956B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_956C:;
    /* $956C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_956D:;
    /* $956D: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x06 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_956F:;
    /* $956F: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_9570:;
    /* $9570: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xA2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9572:;
    /* $9572: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9574:;
    /* $9574: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9576:;
    /* $9576: DC */ maybe_trigger_vblank(4); (void)nes_read((0xBBBC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9579:;
    /* $9579: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xA2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_957B:;
    /* $957B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_957D:;
    /* $957D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_957F:;
    /* $957F: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9581:;
    /* $9581: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9583:;
    /* $9583: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9585:;
    /* $9585: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9587:;
    /* $9587: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9589:;
    /* $9589: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0106 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_958C:;
    /* $958C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_958D:;
    /* $958D: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_958F:;
    /* $958F: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9591:;
    /* $9591: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_95D8; }
label_9593:;
    /* $9593: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x1103 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9596:;
    /* $9596: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_9597:;
    /* $9597: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_9599:;
    /* $9599: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_959B:;
    /* $959B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x959B); return;
label_959C:;
    /* $959C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15E9), 23); return; }
label_959E:;
    /* $959E: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x2344 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95A1:;
    /* $95A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1AD9, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95A4:;
    /* $95A4: 97 */ maybe_trigger_vblank(4); nes_write((0x9A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_95A6:;
    /* $95A6: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x2A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_95A8:;
    /* $95A8: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x2B00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95AB:;
    /* $95AB: 3A */ maybe_trigger_vblank(2); /* NOP */
label_95AC:;
    /* $95AC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95AC); return;
label_95AD:;
    /* $95AD: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1001 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95B0:;
    /* $95B0: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xBF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95B2:;
    /* $95B2: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xDE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_95B4:;
    /* $95B4: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_95B6:;
    /* $95B6: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x10 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x2F + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95BA:;
    /* $95BA: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x4E + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95BC:;
    /* $95BC: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x6D + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95BE:;
    /* $95BE: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x50 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95C0:;
    /* $95C0: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x00B0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_95C3:;
    /* $95C3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xC6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95C5:;
    /* $95C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95C5); return;
label_95C6:;
    /* $95C6: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x40B0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95C9:;
    /* $95C9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95CB:;
    /* $95CB: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_95CD:;
    /* $95CD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_958F;
    }
label_95CF:;
    /* $95CF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95CF); return;
label_95D0:;
    /* $95D0: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_95D2:;
    /* $95D2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1206 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95D5:;
    /* $95D5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9617; }
label_95D7:;
    /* $95D7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95D7); return;
label_95D8:;
    /* $95D8: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_95DA:;
    /* $95DA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95DD:;
    /* $95DD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95DD); return;
label_95DE:;
    /* $95DE: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_960F; }
label_95E0:;
    /* $95E0: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_95E2; }
label_95E2:;
    /* $95E2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x00C6 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95E5:;
    /* $95E5: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC0B0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95E8:;
    /* $95E8: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC0CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95EB:;
    /* $95EB: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x40B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95EE:;
    /* $95EE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x40C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95F1:;
    /* $95F1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1206 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95F4:;
    /* $95F4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_95B6;
    }
label_95F6:;
    /* $95F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC0C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95F9:;
    /* $95F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95FC:;
    /* $95FC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95FC); return;
label_95FD:;
    /* $95FD: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_962E; }
label_95FF:;
    /* $95FF: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9601:;
    /* $9601: FC */ maybe_trigger_vblank(4); (void)nes_read((0x00CC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9604:;
    /* $9604: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x00C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9607:;
    /* $9607: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1206 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_960A:;
    /* $960A: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_960C:;
    /* $960C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_960F:;
    /* $960F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x960F); return;
label_9610:;
    /* $9610: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1640), 23); return; }
label_9612:;
    /* $9612: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9654; }
label_9614:;
    /* $9614: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9616:;
    /* $9616: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9616); return;
label_9617:;
    /* $9617: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0B0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_961A:;
    /* $961A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x961A); return;
label_961B:;
    /* $961B: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFE00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_961E:;
    /* $961E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x15A0), 23); return; }
label_9620:;
    /* $9620: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9620); return;
label_9621:;
    /* $9621: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_9623:;
    /* $9623: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1206 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9626:;
    /* $9626: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1648), 23); return; }
label_9628:;
    /* $9628: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9628); return;
label_9629:;
    /* $9629: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_962B:;
    /* $962B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_962E:;
    /* $962E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x962E); return;
label_962F:;
    /* $962F: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_965F; }
label_9631:;
    /* $9631: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x15F3), 23); return; }
label_9633:;
    /* $9633: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x00C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9636:;
    /* $9636: FC */ maybe_trigger_vblank(4); (void)nes_read((0x40B0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9639:;
    /* $9639: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_963C:;
    /* $963C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x80B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_963F:;
    /* $963F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x40C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9642:;
    /* $9642: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1206 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9645:;
    /* $9645: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1627), 23); return; }
label_9647:;
    /* $9647: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC0C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_964A:;
    /* $964A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_964D:;
    /* $964D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x964D); return;
label_964E:;
    /* $964E: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x167E), 23); return; }
label_9650:;
    /* $9650: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9652; }
label_9652:;
    /* $9652: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xC6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9654:;
    /* $9654: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_9656:;
    /* $9656: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9658; }
label_9658:;
    /* $9658: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9659:;
    /* $9659: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFF40); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_965C:;
    /* $965C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_961E;
    }
label_965E:;
    /* $965E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x965E); return;
label_965F:;
    /* $965F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9661:;
    /* $9661: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1206 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9664:;
    /* $9664: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_96A6; }
label_9666:;
    /* $9666: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9666); return;
label_9667:;
    /* $9667: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_9669:;
    /* $9669: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_966C:;
    /* $966C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x966C); return;
label_966D:;
    /* $966D: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x169D), 23); return; }
label_966F:;
    /* $966F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9671; }
label_9671:;
    /* $9671: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0C6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9674:;
    /* $9674: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x00B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9677:;
    /* $9677: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x40CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_967A:;
    /* $967A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x40B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_967D:;
    /* $967D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC0C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9680:;
    /* $9680: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1206 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9683:;
    /* $9683: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9645;
    }
label_9685:;
    /* $9685: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xE0C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9688:;
    /* $9688: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_968B:;
    /* $968B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x968B); return;
label_968C:;
    /* $968C: 1A */ maybe_trigger_vblank(2); /* NOP */
label_968D:;
    /* $968D: 97 */ maybe_trigger_vblank(4); nes_write((0x9A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_968F:;
    /* $968F: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x23 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9691:;
    /* $9691: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1693); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1ED9, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9691, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9694:;
    /* $9694: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9696:;
    /* $9696: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9697:;
    /* $9697: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xB6; FLAG_NZ(g_cpu.A);
label_9699:;
    /* $9699: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_969A:;
    /* $969A: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xC5 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_969C:;
    /* $969C: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xD4 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_969E:;
    /* $969E: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xE3 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96A0:;
    /* $96A0: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF4 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96A2:;
    /* $96A2: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_96A4:;
    /* $96A4: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0E + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_96A6:;
    /* $96A6: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x1D + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_96A8:;
    /* $96A8: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x2E + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_96AA:;
    /* $96AA: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x50 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_96AC:;
    /* $96AC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1E06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_96AF:;
    /* $96AF: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_96B0:;
    /* $96B0: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x96B0; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_96B1:; return;
label_96B2:; return;
label_96B3:; return;
label_96B6:; return;
label_96B8:; return;
label_96BA:; return;
label_96BC:; return;
label_96BD:; return;
label_96BE:; return;
label_96BF:; return;
label_96C0:; return;
label_96C3:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CB:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D2:; return;
label_96D4:; return;
label_96D6:; return;
label_96D8:; return;
label_96DA:; return;
label_96DB:; return;
label_96DD:; return;
label_96DE:; return;
label_96E1:; return;
label_96E3:; return;
label_96E5:; return;
label_96E7:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F2:; return;
label_96F4:; return;
label_96F6:; return;
label_96F8:; return;
label_96F9:; return;
label_96FA:; return;
label_96FB:; return;
label_96FC:; return;
label_96FF:; return;
label_9701:; return;
label_9703:; return;
label_9705:; return;
label_9706:; return;
label_9707:; return;
label_9708:; return;
label_9709:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9715:; return;
label_9717:; return;
label_9718:; return;
label_971B:; return;
label_971E:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9726:; return;
label_9728:; return;
label_9729:; return;
label_972C:; return;
label_972F:; return;
label_9732:; return;
label_9734:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973D:; return;
label_9740:; return;
label_9741:; return;
label_9742:; return;
label_9744:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974B:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975A:; return;
label_975C:; return;
label_975F:; return;
label_9762:; return;
label_9765:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976D:; return;
label_976F:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977F:; return;
label_9782:; return;
label_9783:; return;
label_9785:; return;
label_9787:; return;
label_978A:; return;
label_978B:; return;
label_978C:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9794:; return;
label_9797:; return;
label_9798:; return;
label_9799:; return;
label_979A:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A2:; return;
label_97A4:; return;
label_97A6:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AE:; return;
label_97B0:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BA:; return;
label_97BB:; return;
label_97BD:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C4:; return;
label_97C5:; return;
label_97C6:; return;
label_97C8:; return;
label_97C9:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97CF:; return;
label_97D1:; return;
label_97D2:; return;
label_97D4:; return;
label_97D6:; return;
label_97D8:; return;
label_97DB:; return;
label_97DD:; return;
label_97E0:; return;
label_97E1:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E9:; return;
label_97EB:; return;
label_97EE:; return;
label_97F1:; return;
label_97F2:; return;
label_97F4:; return;
label_97F5:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9814:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_9820:; return;
label_9823:; return;
label_9824:; return;
label_9825:; return;
label_9828:; return;
label_9829:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9830:; return;
label_9832:; return;
label_9834:; return;
label_9836:; return;
label_9838:; return;
label_9839:; return;
label_983A:; return;
label_983C:; return;
label_983E:; return;
label_9840:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9848:; return;
label_9849:; return;
label_984A:; return;
label_984B:; return;
label_984C:; return;
label_984D:; return;
label_984E:; return;
label_984F:; return;
label_9851:; return;
label_9853:; return;
label_9855:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9860:; return;
label_9862:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986C:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987B:; return;
label_987D:; return;
label_9880:; return;
label_9881:; return;
label_9883:; return;
label_9886:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_9890:; return;
label_9892:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A3:; return;
label_98A6:; return;
label_98A7:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AD:; return;
label_98B0:; return;
label_98B2:; return;
label_98B3:; return;
label_98B6:; return;
label_98B8:; return;
label_98B9:; return;
label_98BC:; return;
label_98BE:; return;
label_98BF:; return;
label_98C2:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D6:; return;
label_98D8:; return;
label_98DB:; return;
label_98DC:; return;
label_98DF:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98EC:; return;
label_98ED:; return;
label_98F0:; return;
label_98F2:; return;
label_98F3:; return;
label_98F5:; return;
label_98F7:; return;
label_98F9:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9909:; return;
label_990A:; return;
label_990C:; return;
label_990D:; return;
label_990E:; return;
label_990F:; return;
label_9911:; return;
label_9912:; return;
label_9915:; return;
label_9916:; return;
label_9918:; return;
label_991A:; return;
label_991C:; return;
label_991D:; return;
label_9920:; return;
label_9923:; return;
label_9924:; return;
label_9926:; return;
label_9929:; return;
label_992B:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993B:; return;
label_993E:; return;
label_9941:; return;
label_9943:; return;
label_9944:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994C:; return;
label_994F:; return;
label_9950:; return;
label_9952:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997C:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9982:; return;
label_9984:; return;
label_9985:; return;
label_9987:; return;
label_9989:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9991:; return;
label_9992:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_999A:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C5:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CD:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D5:; return;
label_99D6:; return;
label_99D9:; return;
label_99DA:; return;
label_99DB:; return;
label_99DD:; return;
label_99DE:; return;
label_99E1:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F6:; return;
label_99F9:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A02:; return;
label_9A04:; return;
label_9A06:; return;
label_9A08:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A26:; return;
label_9A28:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A4A:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A53:; return;
label_9A56:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A84:; return;
label_9A86:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB4:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0F:; return;
label_9B12:; return;
label_9B13:; return;
label_9B14:; return;
label_9B17:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B33:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B43:; return;
label_9B45:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B52:; return;
label_9B55:; return;
label_9B57:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B63:; return;
label_9B65:; return;
label_9B68:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B70:; return;
label_9B73:; return;
label_9B75:; return;
label_9B76:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8F:; return;
label_9B90:; return;
label_9B92:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C06:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C11:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C56:; return;
label_9C57:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C71:; return;
label_9C72:; return;
label_9C74:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8A:; return;
label_9C8B:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D04:; return;
label_9D05:; return;
label_9D06:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D62:; return;
label_9D65:; return;
label_9D66:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D82:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D91:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D98:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA0:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA7:; return;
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
label_9DB7:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E23:; return;
label_9E25:; return;
label_9E26:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E52:; return;
label_9E53:; return;
label_9E54:; return;
label_9E55:; return;
label_9E57:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E74:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F04:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F62:; return;
label_9F63:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F72:; return;
label_9F74:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F82:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD2:; return;
label_9FD4:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A013:; return;
label_A014:; return;
label_A015:; return;
label_A016:; return;
label_A017:; return;
label_A019:; return;
label_A01B:; return;
label_A01D:; return;
label_A020:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A030:; return;
label_A032:; return;
label_A033:; return;
label_A035:; return;
label_A037:; return;
label_A039:; return;
label_A03C:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A047:; return;
label_A04A:; return;
label_A04D:; return;
label_A04E:; return;
label_A050:; return;
label_A053:; return;
label_A056:; return;
label_A057:; return;
label_A05A:; return;
label_A05C:; return;
label_A05E:; return;
label_A05F:; return;
label_A062:; return;
label_A063:; return;
label_A065:; return;
label_A068:; return;
label_A069:; return;
label_A06C:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A079:; return;
label_A07C:; return;
label_A07D:; return;
label_A07F:; return;
label_A081:; return;
label_A083:; return;
label_A085:; return;
label_A088:; return;
label_A089:; return;
label_A08C:; return;
label_A08D:; return;
label_A08E:; return;
label_A090:; return;
label_A093:; return;
label_A096:; return;
label_A097:; return;
label_A098:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A09E:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A2:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B0:; return;
label_A0B2:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C6:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CA:; return;
label_A0CD:; return;
label_A0CF:; return;
label_A0D2:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DD:; return;
label_A0DF:; return;
label_A0E2:; return;
label_A0E5:; return;
label_A0E8:; return;
label_A0EB:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F2:; return;
label_A0F4:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A110:; return;
label_A112:; return;
label_A114:; return;
label_A117:; return;
label_A118:; return;
label_A11A:; return;
label_A11D:; return;
label_A120:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12C:; return;
label_A12E:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A147:; return;
label_A149:; return;
label_A14B:; return;
label_A14D:; return;
label_A150:; return;
label_A152:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15A:; return;
label_A15B:; return;
label_A15E:; return;
label_A161:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A170:; return;
label_A172:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17C:; return;
label_A17E:; return;
label_A180:; return;
label_A183:; return;
label_A186:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A191:; return;
label_A194:; return;
label_A196:; return;
label_A198:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BF:; return;
label_A1C2:; return;
label_A1C4:; return;
label_A1C7:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FF:; return;
label_A201:; return;
label_A204:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20E:; return;
label_A20F:; return;
label_A212:; return;
label_A215:; return;
label_A218:; return;
label_A21B:; return;
label_A21E:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A233:; return;
label_A235:; return;
label_A238:; return;
label_A23A:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A249:; return;
label_A24A:; return;
label_A24D:; return;
label_A24F:; return;
label_A252:; return;
label_A254:; return;
label_A256:; return;
label_A259:; return;
label_A25C:; return;
label_A25F:; return;
label_A261:; return;
label_A263:; return;
label_A265:; return;
label_A268:; return;
label_A26A:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27B:; return;
label_A27E:; return;
label_A281:; return;
label_A284:; return;
label_A286:; return;
label_A287:; return;
label_A28A:; return;
label_A28D:; return;
label_A28F:; return;
label_A292:; return;
label_A294:; return;
label_A297:; return;
label_A29A:; return;
label_A29D:; return;
label_A29E:; return;
label_A2A0:; return;
label_A2A3:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B8:; return;
label_A2B9:; return;
label_A2BC:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D6:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DC:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EE:; return;
label_A2F1:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F8:; return;
label_A2FA:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A301:; return;
label_A304:; return;
label_A306:; return;
label_A309:; return;
label_A30B:; return;
label_A30D:; return;
label_A310:; return;
label_A312:; return;
label_A315:; return;
label_A317:; return;
label_A319:; return;
label_A31C:; return;
label_A31E:; return;
label_A321:; return;
label_A323:; return;
label_A325:; return;
label_A328:; return;
label_A329:; return;
label_A32B:; return;
label_A32D:; return;
label_A32F:; return;
label_A332:; return;
label_A334:; return;
label_A336:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A33F:; return;
label_A342:; return;
label_A344:; return;
label_A347:; return;
label_A34A:; return;
label_A34C:; return;
label_A34E:; return;
label_A350:; return;
label_A352:; return;
label_A354:; return;
label_A356:; return;
label_A358:; return;
label_A35A:; return;
label_A35C:; return;
label_A35E:; return;
label_A361:; return;
label_A362:; return;
label_A365:; return;
label_A367:; return;
label_A36A:; return;
label_A36D:; return;
label_A36F:; return;
label_A371:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37B:; return;
label_A37D:; return;
label_A37F:; return;
label_A381:; return;
label_A383:; return;
label_A385:; return;
label_A387:; return;
label_A389:; return;
label_A38B:; return;
label_A38D:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A396:; return;
label_A399:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AE:; return;
label_A3B0:; return;
label_A3B2:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C3:; return;
label_A3C4:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D5:; return;
label_A3D6:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DC:; return;
label_A3DD:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F3:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A401:; return;
label_A403:; return;
label_A405:; return;
label_A407:; return;
label_A40A:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A415:; return;
label_A418:; return;
label_A41A:; return;
label_A41D:; return;
label_A420:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
}

void func_95B6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B6_b23");
#endif
label_95B6:;
    /* $95B6: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x10 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x2F + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95BA:;
    /* $95BA: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x4E + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95BC:;
    /* $95BC: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x6D + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95BE:;
    /* $95BE: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x50 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95C0:;
    /* $95C0: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x00B0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_95C3:;
    /* $95C3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xC6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95C5:;
    /* $95C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95C5); return;
}

void func_9627_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9627_b23");
#endif
label_9627:;
    /* $9627: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1629); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9627, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_962A:;
    /* $962A: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_962C:;
    /* $962C: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_962E:;
    /* $962E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x962E); return;
}

void func_9969_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9969_b23");
#endif
label_9969:;
    /* $9969: 8C */ maybe_trigger_vblank(4); nes_write(0x98B9, g_cpu.Y);
label_996C:;
    /* $996C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB9A6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_996F:;
    /* $996F: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xB9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9971:;
    /* $9971: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB9) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9973:;
    /* $9973: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9975:;
    /* $9975: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_9976:;
    /* $9976: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9978:;
    /* $9978: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x812A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_997B:;
    /* $997B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x997B); return;
}

void func_90AF_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90AF_b23");
#endif
label_90AF:;
    /* $90AF: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10B0), 23); return; }
label_90B1:;
    /* $90B1: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90B3:;
    /* $90B3: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10E3), 23); return; }
label_90B5:;
    /* $90B5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_90AF;
    }
label_90B7:;
    /* $90B7: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90BA:;
    /* $90BA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_90C4; }
label_90BC:;
    /* $90BC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90BC); return;
label_90BD:;
    /* $90BD: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90BF:;
    /* $90BF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_90D1; }
label_90C1:;
    /* $90C1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90C1); return;
label_90C2:;
    /* $90C2: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90C4:;
    /* $90C4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10E6), 23); return; }
label_90C6:;
    /* $90C6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90C6); return;
label_90C7:;
    /* $90C7: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90C9:;
    /* $90C9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_910B; }
label_90CB:;
    /* $90CB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90CB); return;
label_90CC:;
    /* $90CC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90CE:;
    /* $90CE: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1050), 23); return; }
label_90D0:;
    /* $90D0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90D0); return;
label_90D1:;
    /* $90D1: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90D3:;
    /* $90D3: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10D4), 23); return; }
label_90D5:;
    /* $90D5: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_90D6:;
    /* $90D6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_90D8; }
label_90D8:;
    /* $90D8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90DA:;
    /* $90DA: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x0638 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90DD:;
    /* $90DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0311, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90E0:;
    /* $90E0: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90E2:;
    /* $90E2: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9129; }
label_90E4:;
    /* $90E4: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD037 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90E7:;
    /* $90E7: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_90E9:;
    /* $90E9: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x50 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90EB:;
    /* $90EB: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x80B0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_90EE:;
    /* $90EE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90EE); return;
label_90EF:;
    /* $90EF: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_90F1:;
    /* $90F1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90F1); return;
label_90F2:;
    /* $90F2: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90F4:;
    /* $90F4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1076), 23); return; }
label_90F6:;
    /* $90F6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90F6); return;
label_90F7:;
    /* $90F7: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_90F9:;
    /* $90F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90F9); return;
label_90FA:;
    /* $90FA: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90FC:;
    /* $90FC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x107E), 23); return; }
label_90FE:;
    /* $90FE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90FE); return;
label_90FF:;
    /* $90FF: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9101:;
    /* $9101: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9101); return;
label_9102:;
    /* $9102: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9104:;
    /* $9104: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1105), 23); return; }
label_9106:;
    /* $9106: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9108; }
label_9108:;
    /* $9108: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_910B:;
    /* $910B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_910D:;
    /* $910D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_910F:;
    /* $910F: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x28) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9111:;
    /* $9111: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9111); return;
label_9112:;
    /* $9112: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0102); FLAG_NZ(g_cpu.A);
label_9115:;
    /* $9115: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_9121; }
label_9117:;
    /* $9117: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9119; }
label_9119:;
    /* $9119: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x80C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_911C:;
    /* $911C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x911C); return;
label_911D:;
    /* $911D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_911F:;
    /* $911F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_9121:;
    /* $9121: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9121); return;
label_9122:;
    /* $9122: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9124:;
    /* $9124: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9126:;
    /* $9126: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9129:;
    /* $9129: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_912B:;
    /* $912B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_912E:;
    /* $912E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9130; }
label_9130:;
    /* $9130: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9133:;
    /* $9133: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_90B5;
    }
label_9135:;
    /* $9135: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9138:;
    /* $9138: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_90FA;
    }
label_913A:;
    /* $913A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_913D:;
    /* $913D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_917F; }
label_913F:;
    /* $913F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x913F); return;
label_9140:;
    /* $9140: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9142:;
    /* $9142: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_9147:;
    /* $9147: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9147); return;
label_9148:;
    /* $9148: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x40; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_914A:;
    /* $914A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914C:;
    /* $914C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_914D:;
    /* $914D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB2 + g_cpu.X) & 0xFF), g_cpu.A);
label_914F:;
    /* $914F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9150:;
    /* $9150: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x119D), 23); return; }
label_9152:;
    /* $9152: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x01FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9155:;
    /* $9155: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9157:;
    /* $9157: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9159:;
    /* $9159: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_915A:;
    /* $915A: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0400); FLAG_NZ(g_cpu.A);
label_915D:;
    /* $915D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_919A; }
label_915F:;
    /* $915F: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9160:;
    /* $9160: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9161:;
    /* $9161: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0DB2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9164:;
    /* $9164: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9165:;
    /* $9165: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9165); return;
label_9166:;
    /* $9166: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9167:;
    /* $9167: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9169:;
    /* $9169: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_916A:;
    /* $916A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x50B2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_916D:;
    /* $916D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0638); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9170:;
    /* $9170: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_913A;
    }
label_9172:;
    /* $9172: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1174); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC800, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9172, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9175:;
    /* $9175: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9175; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9176:;
    /* $9176: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9176); return;
label_9177:;
    /* $9177: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9179:;
    /* $9179: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1188), 23); return; }
label_917B:;
    /* $917B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_917C:;
    /* $917C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_917E:;
    /* $917E: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_917F:;
    /* $917F: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_9180:;
    /* $9180: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_9181:;
    /* $9181: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9183:;
    /* $9183: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9183; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9184:;
    /* $9184: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9184); return;
label_9185:;
    /* $9185: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9187:;
    /* $9187: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1189); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9187, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_918A:;
    /* $918A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_918B:;
    /* $918B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_918D:;
    /* $918D: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9157;
    }
label_918F:;
    /* $918F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_9191:;
    /* $9191: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x115B), 23); return; }
label_9193:;
    /* $9193: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9195:;
    /* $9195: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_915F;
    }
label_9197:;
    /* $9197: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9199:;
    /* $9199: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_919A:;
    /* $919A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_919B:;
    /* $919B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_919C:;
    /* $919C: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_91AA; }
label_919E:;
    /* $919E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_919F:;
    /* $919F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_91A1:;
    /* $91A1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91A2:;
    /* $91A2: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_91A4:;
    /* $91A4: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_91A5:;
    /* $91A5: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x80; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91A7:;
    /* $91A7: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0102); FLAG_NZ(g_cpu.A);
label_91AA:;
    /* $91AA: 3A */ maybe_trigger_vblank(2); /* NOP */
label_91AB:;
    /* $91AB: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_91AD:;
    /* $91AD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91AF:;
    /* $91AF: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_91BB; }
label_91B1:;
    /* $91B1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x11B7), 23); return; }
label_91B3:;
    /* $91B3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91B3); return;
label_91B4:;
    /* $91B4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91B5:;
    /* $91B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B8:;
    /* $91B8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_91B9:;
    /* $91B9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91B9); return;
label_91BA:;
    /* $91BA: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91BB:;
    /* $91BB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x91BB; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_91BC:; return;
label_91BD:; return;
label_91BF:; return;
label_91C0:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EB:; return;
label_91ED:; return;
label_91F0:; return;
label_91F2:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FF:; return;
label_9202:; return;
label_9205:; return;
label_9208:; return;
label_9209:; return;
label_920A:; return;
label_920B:; return;
label_920E:; return;
label_9210:; return;
label_9211:; return;
label_9214:; return;
label_9215:; return;
label_9217:; return;
label_9218:; return;
label_921A:; return;
label_921B:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9221:; return;
label_9223:; return;
label_9225:; return;
label_9226:; return;
label_9227:; return;
label_9229:; return;
label_922A:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_9231:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_9238:; return;
label_9239:; return;
label_923B:; return;
label_923E:; return;
label_9240:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9247:; return;
label_9249:; return;
label_924A:; return;
label_924C:; return;
label_924F:; return;
label_9252:; return;
label_9253:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9268:; return;
label_9269:; return;
label_926B:; return;
label_926E:; return;
label_9271:; return;
label_9274:; return;
label_9276:; return;
label_9296:; return;
label_9297:; return;
label_9298:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929E:; return;
label_92A0:; return;
label_92A2:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B0:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92C0:; return;
label_92C1:; return;
label_92C2:; return;
label_92C3:; return;
label_92C4:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CC:; return;
label_92CD:; return;
label_92CF:; return;
label_92D0:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92EF:; return;
label_92F2:; return;
label_92F4:; return;
label_92F7:; return;
label_92F9:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_9310:; return;
label_9313:; return;
label_9316:; return;
label_9318:; return;
label_9319:; return;
label_931B:; return;
label_931D:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9325:; return;
label_9328:; return;
label_932A:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9333:; return;
label_9334:; return;
label_9337:; return;
label_9338:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_933E:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934A:; return;
label_934B:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9368:; return;
label_9369:; return;
label_936A:; return;
label_936B:; return;
label_936C:; return;
label_936D:; return;
label_936E:; return;
label_936F:; return;
label_9370:; return;
label_9371:; return;
label_9372:; return;
label_9373:; return;
label_9375:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937F:; return;
label_9382:; return;
label_9385:; return;
label_9388:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9390:; return;
label_9393:; return;
label_9395:; return;
label_9397:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939D:; return;
label_939E:; return;
label_93A0:; return;
label_93A1:; return;
label_93A2:; return;
label_93A3:; return;
label_93A5:; return;
label_93A7:; return;
label_93A9:; return;
label_93AC:; return;
label_93AD:; return;
label_93AE:; return;
label_93B1:; return;
label_93B2:; return;
label_93B4:; return;
label_93B6:; return;
label_93B7:; return;
label_93B9:; return;
label_93BB:; return;
label_93BC:; return;
label_93BE:; return;
label_93C0:; return;
label_93C1:; return;
label_93C2:; return;
label_93C4:; return;
label_93C5:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D2:; return;
label_93D3:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9405:; return;
label_9407:; return;
label_9408:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
label_9413:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_9420:; return;
label_9422:; return;
label_9425:; return;
label_9427:; return;
label_942A:; return;
label_942C:; return;
label_942F:; return;
label_9431:; return;
label_9432:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943C:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9449:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9452:; return;
label_9454:; return;
label_9456:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9473:; return;
label_9475:; return;
label_9476:; return;
label_9479:; return;
label_947A:; return;
label_947C:; return;
label_947E:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_9490:; return;
label_9493:; return;
label_9496:; return;
label_9497:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A7:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B8:; return;
label_94BB:; return;
label_94BE:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C7:; return;
label_94C8:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D0:; return;
label_94D2:; return;
label_94D5:; return;
label_94D7:; return;
label_94D9:; return;
label_94DA:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E1:; return;
label_94E2:; return;
label_94E3:; return;
label_94E4:; return;
label_94E6:; return;
label_94E7:; return;
label_94E9:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F5:; return;
label_94F7:; return;
label_94FA:; return;
label_94FC:; return;
label_94FE:; return;
label_94FF:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951C:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9524:; return;
label_9527:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_952F:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9543:; return;
label_9546:; return;
label_9547:; return;
label_954A:; return;
label_954C:; return;
label_954F:; return;
label_9551:; return;
label_9553:; return;
label_9555:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955D:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_9569:; return;
label_956B:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9570:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9585:; return;
label_9587:; return;
label_9589:; return;
label_958C:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9596:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A4:; return;
label_95A6:; return;
label_95A8:; return;
label_95AB:; return;
label_95AC:; return;
label_95AD:; return;
label_95B0:; return;
label_95B2:; return;
label_95B4:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BC:; return;
label_95BE:; return;
label_95C0:; return;
label_95C3:; return;
label_95C5:; return;
label_95C6:; return;
label_95C9:; return;
label_95CB:; return;
label_95CD:; return;
label_95CF:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D7:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95DE:; return;
label_95E0:; return;
label_95E2:; return;
label_95E5:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F4:; return;
label_95F6:; return;
label_95F9:; return;
label_95FC:; return;
label_95FD:; return;
label_95FF:; return;
label_9601:; return;
label_9604:; return;
label_9607:; return;
label_960A:; return;
label_960C:; return;
label_960F:; return;
label_9610:; return;
label_9612:; return;
label_9614:; return;
label_9616:; return;
label_9617:; return;
label_961A:; return;
label_961B:; return;
label_961E:; return;
label_9620:; return;
label_9621:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_9629:; return;
label_962B:; return;
label_962E:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9639:; return;
label_963C:; return;
label_963F:; return;
label_9642:; return;
label_9645:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9658:; return;
label_9659:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9661:; return;
label_9664:; return;
label_9666:; return;
label_9667:; return;
label_9669:; return;
label_966C:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9674:; return;
label_9677:; return;
label_967A:; return;
label_967D:; return;
label_9680:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968B:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9691:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9699:; return;
label_969A:; return;
label_969C:; return;
label_969E:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A6:; return;
label_96A8:; return;
label_96AA:; return;
label_96AC:; return;
label_96AF:; return;
label_96B0:; return;
label_96B1:; return;
label_96B2:; return;
label_96B3:; return;
label_96B6:; return;
label_96B8:; return;
label_96BA:; return;
label_96BC:; return;
label_96BD:; return;
label_96BE:; return;
label_96BF:; return;
label_96C0:; return;
label_96C3:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CB:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D2:; return;
label_96D4:; return;
label_96D6:; return;
label_96D8:; return;
label_96DA:; return;
label_96DB:; return;
label_96DD:; return;
label_96DE:; return;
label_96E1:; return;
label_96E3:; return;
label_96E5:; return;
label_96E7:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F2:; return;
label_96F4:; return;
label_96F6:; return;
label_96F8:; return;
label_96F9:; return;
label_96FA:; return;
label_96FB:; return;
label_96FC:; return;
label_96FF:; return;
label_9701:; return;
label_9703:; return;
label_9705:; return;
label_9706:; return;
label_9707:; return;
label_9708:; return;
label_9709:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9715:; return;
label_9717:; return;
label_9718:; return;
label_971B:; return;
label_971E:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9726:; return;
label_9728:; return;
label_9729:; return;
label_972C:; return;
label_972F:; return;
label_9732:; return;
label_9734:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973D:; return;
label_9740:; return;
label_9741:; return;
label_9742:; return;
label_9744:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974B:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975A:; return;
label_975C:; return;
label_975F:; return;
label_9762:; return;
label_9765:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976D:; return;
label_976F:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977F:; return;
label_9782:; return;
label_9783:; return;
label_9785:; return;
label_9787:; return;
label_978A:; return;
label_978B:; return;
label_978C:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9794:; return;
label_9797:; return;
label_9798:; return;
label_9799:; return;
label_979A:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A2:; return;
label_97A4:; return;
label_97A6:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AE:; return;
label_97B0:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BA:; return;
label_97BB:; return;
label_97BD:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C4:; return;
label_97C5:; return;
label_97C6:; return;
label_97C8:; return;
label_97C9:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97CF:; return;
label_97D1:; return;
label_97D2:; return;
label_97D4:; return;
label_97D6:; return;
label_97D8:; return;
label_97DB:; return;
label_97DD:; return;
label_97E0:; return;
label_97E1:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E9:; return;
label_97EB:; return;
label_97EE:; return;
label_97F1:; return;
label_97F2:; return;
label_97F4:; return;
label_97F5:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9814:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_9820:; return;
label_9823:; return;
label_9824:; return;
label_9825:; return;
label_9828:; return;
label_9829:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9830:; return;
label_9832:; return;
label_9834:; return;
label_9836:; return;
label_9838:; return;
label_9839:; return;
label_983A:; return;
label_983C:; return;
label_983E:; return;
label_9840:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9848:; return;
label_9849:; return;
label_984A:; return;
label_984B:; return;
label_984C:; return;
label_984D:; return;
label_984E:; return;
label_984F:; return;
label_9851:; return;
label_9853:; return;
label_9855:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9860:; return;
label_9862:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986C:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987B:; return;
label_987D:; return;
label_9880:; return;
label_9881:; return;
label_9883:; return;
label_9886:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_9890:; return;
label_9892:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A3:; return;
label_98A6:; return;
label_98A7:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AD:; return;
label_98B0:; return;
label_98B2:; return;
label_98B3:; return;
label_98B6:; return;
label_98B8:; return;
label_98B9:; return;
label_98BC:; return;
label_98BE:; return;
label_98BF:; return;
label_98C2:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D6:; return;
label_98D8:; return;
label_98DB:; return;
label_98DC:; return;
label_98DF:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98EC:; return;
label_98ED:; return;
label_98F0:; return;
label_98F2:; return;
label_98F3:; return;
label_98F5:; return;
label_98F7:; return;
label_98F9:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9909:; return;
label_990A:; return;
label_990C:; return;
label_990D:; return;
label_990E:; return;
label_990F:; return;
label_9911:; return;
label_9912:; return;
label_9915:; return;
label_9916:; return;
label_9918:; return;
label_991A:; return;
label_991C:; return;
label_991D:; return;
label_9920:; return;
label_9923:; return;
label_9924:; return;
label_9926:; return;
label_9929:; return;
label_992B:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993B:; return;
label_993E:; return;
label_9941:; return;
label_9943:; return;
label_9944:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994C:; return;
label_994F:; return;
label_9950:; return;
label_9952:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997C:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9982:; return;
label_9984:; return;
label_9985:; return;
label_9987:; return;
label_9989:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9991:; return;
label_9992:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_999A:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C5:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CD:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D5:; return;
label_99D6:; return;
label_99D9:; return;
label_99DA:; return;
label_99DB:; return;
label_99DD:; return;
label_99DE:; return;
label_99E1:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F6:; return;
label_99F9:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A02:; return;
label_9A04:; return;
label_9A06:; return;
label_9A08:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A26:; return;
label_9A28:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A4A:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A53:; return;
label_9A56:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A84:; return;
label_9A86:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB4:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0F:; return;
label_9B12:; return;
label_9B13:; return;
label_9B14:; return;
label_9B17:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B33:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B43:; return;
label_9B45:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B52:; return;
label_9B55:; return;
label_9B57:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B63:; return;
label_9B65:; return;
label_9B68:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B70:; return;
label_9B73:; return;
label_9B75:; return;
label_9B76:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8F:; return;
label_9B90:; return;
label_9B92:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C06:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C11:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C56:; return;
label_9C57:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C71:; return;
label_9C72:; return;
label_9C74:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8A:; return;
label_9C8B:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D04:; return;
label_9D05:; return;
label_9D06:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D62:; return;
label_9D65:; return;
label_9D66:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D82:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D91:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D98:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA0:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA7:; return;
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
label_9DB7:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E23:; return;
label_9E25:; return;
label_9E26:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E52:; return;
label_9E53:; return;
label_9E54:; return;
label_9E55:; return;
label_9E57:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E74:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F04:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5B:; return;
}

void func_913A_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_913A_b23");
#endif
label_913A:;
    /* $913A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_913D:;
    /* $913D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_917F; }
label_913F:;
    /* $913F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x913F); return;
label_9140:;
    /* $9140: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9142:;
    /* $9142: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9145:;
    /* $9145: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_9147:;
    /* $9147: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9147); return;
label_9148:;
    /* $9148: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x40; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_914A:;
    /* $914A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_914C:;
    /* $914C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_914D:;
    /* $914D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB2 + g_cpu.X) & 0xFF), g_cpu.A);
label_914F:;
    /* $914F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9150:;
    /* $9150: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x119D), 23); return; }
label_9152:;
    /* $9152: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x01FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9155:;
    /* $9155: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9157:;
    /* $9157: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9159:;
    /* $9159: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_915A:;
    /* $915A: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0400); FLAG_NZ(g_cpu.A);
label_915D:;
    /* $915D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_919A; }
label_915F:;
    /* $915F: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9160:;
    /* $9160: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9161:;
    /* $9161: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0DB2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9164:;
    /* $9164: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9165:;
    /* $9165: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9165); return;
label_9166:;
    /* $9166: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9167:;
    /* $9167: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9169:;
    /* $9169: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_916A:;
    /* $916A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x50B2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_916D:;
    /* $916D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0638); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9170:;
    /* $9170: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_913A;
    }
label_9172:;
    /* $9172: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1174); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC800, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9172, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9175:;
    /* $9175: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9175; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9176:;
    /* $9176: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9176); return;
label_9177:;
    /* $9177: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9179:;
    /* $9179: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1188), 23); return; }
label_917B:;
    /* $917B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_917C:;
    /* $917C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_917E:;
    /* $917E: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_917F:;
    /* $917F: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_9180:;
    /* $9180: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_9181:;
    /* $9181: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9183:;
    /* $9183: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9183; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9184:;
    /* $9184: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9184); return;
label_9185:;
    /* $9185: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9187:;
    /* $9187: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1189); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9187, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_918A:;
    /* $918A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_918B:;
    /* $918B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_918D:;
    /* $918D: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9157;
    }
label_918F:;
    /* $918F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_9191:;
    /* $9191: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x115B), 23); return; }
label_9193:;
    /* $9193: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9195:;
    /* $9195: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_915F;
    }
label_9197:;
    /* $9197: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9199:;
    /* $9199: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_919A:;
    /* $919A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_919B:;
    /* $919B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_919C:;
    /* $919C: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_91AA; }
label_919E:;
    /* $919E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_919F:;
    /* $919F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_91A1:;
    /* $91A1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91A2:;
    /* $91A2: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_91A4:;
    /* $91A4: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_91A5:;
    /* $91A5: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x80; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91A7:;
    /* $91A7: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0102); FLAG_NZ(g_cpu.A);
label_91AA:;
    /* $91AA: 3A */ maybe_trigger_vblank(2); /* NOP */
label_91AB:;
    /* $91AB: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_91AD:;
    /* $91AD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91AF:;
    /* $91AF: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_91BB; }
label_91B1:;
    /* $91B1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x11B7), 23); return; }
label_91B3:;
    /* $91B3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91B3); return;
label_91B4:;
    /* $91B4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91B5:;
    /* $91B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B8:;
    /* $91B8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_91B9:;
    /* $91B9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91B9); return;
label_91BA:;
    /* $91BA: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91BB:;
    /* $91BB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x91BB; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_91BC:; return;
label_91BD:; return;
label_91BF:; return;
label_91C0:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EB:; return;
label_91ED:; return;
label_91F0:; return;
label_91F2:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FF:; return;
label_9202:; return;
label_9205:; return;
label_9208:; return;
label_9209:; return;
label_920A:; return;
label_920B:; return;
label_920E:; return;
label_9210:; return;
label_9211:; return;
label_9214:; return;
label_9215:; return;
label_9217:; return;
label_9218:; return;
label_921A:; return;
label_921B:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9221:; return;
label_9223:; return;
label_9225:; return;
label_9226:; return;
label_9227:; return;
label_9229:; return;
label_922A:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_9231:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_9238:; return;
label_9239:; return;
label_923B:; return;
label_923E:; return;
label_9240:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9247:; return;
label_9249:; return;
label_924A:; return;
label_924C:; return;
label_924F:; return;
label_9252:; return;
label_9253:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9268:; return;
label_9269:; return;
label_926B:; return;
label_926E:; return;
label_9271:; return;
label_9274:; return;
label_9276:; return;
label_9296:; return;
label_9297:; return;
label_9298:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929E:; return;
label_92A0:; return;
label_92A2:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B0:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92C0:; return;
label_92C1:; return;
label_92C2:; return;
label_92C3:; return;
label_92C4:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CC:; return;
label_92CD:; return;
label_92CF:; return;
label_92D0:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92EF:; return;
label_92F2:; return;
label_92F4:; return;
label_92F7:; return;
label_92F9:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_9310:; return;
label_9313:; return;
label_9316:; return;
label_9318:; return;
label_9319:; return;
label_931B:; return;
label_931D:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9325:; return;
label_9328:; return;
label_932A:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9333:; return;
label_9334:; return;
label_9337:; return;
label_9338:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_933E:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934A:; return;
label_934B:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9368:; return;
label_9369:; return;
label_936A:; return;
label_936B:; return;
label_936C:; return;
label_936D:; return;
label_936E:; return;
label_936F:; return;
label_9370:; return;
label_9371:; return;
label_9372:; return;
label_9373:; return;
label_9375:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937F:; return;
label_9382:; return;
label_9385:; return;
label_9388:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9390:; return;
label_9393:; return;
label_9395:; return;
label_9397:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939D:; return;
label_939E:; return;
label_93A0:; return;
label_93A1:; return;
label_93A2:; return;
label_93A3:; return;
label_93A5:; return;
label_93A7:; return;
label_93A9:; return;
label_93AC:; return;
label_93AD:; return;
label_93AE:; return;
label_93B1:; return;
label_93B2:; return;
label_93B4:; return;
label_93B6:; return;
label_93B7:; return;
label_93B9:; return;
label_93BB:; return;
label_93BC:; return;
label_93BE:; return;
label_93C0:; return;
label_93C1:; return;
label_93C2:; return;
label_93C4:; return;
label_93C5:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D2:; return;
label_93D3:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9405:; return;
label_9407:; return;
label_9408:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
label_9413:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_9420:; return;
label_9422:; return;
label_9425:; return;
label_9427:; return;
label_942A:; return;
label_942C:; return;
label_942F:; return;
label_9431:; return;
label_9432:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943C:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9449:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9452:; return;
label_9454:; return;
label_9456:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9473:; return;
label_9475:; return;
label_9476:; return;
label_9479:; return;
label_947A:; return;
label_947C:; return;
label_947E:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_9490:; return;
label_9493:; return;
label_9496:; return;
label_9497:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A7:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B8:; return;
label_94BB:; return;
label_94BE:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C7:; return;
label_94C8:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D0:; return;
label_94D2:; return;
label_94D5:; return;
label_94D7:; return;
label_94D9:; return;
label_94DA:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E1:; return;
label_94E2:; return;
label_94E3:; return;
label_94E4:; return;
label_94E6:; return;
label_94E7:; return;
label_94E9:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F5:; return;
label_94F7:; return;
label_94FA:; return;
label_94FC:; return;
label_94FE:; return;
label_94FF:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951C:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9524:; return;
label_9527:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_952F:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9543:; return;
label_9546:; return;
label_9547:; return;
label_954A:; return;
label_954C:; return;
label_954F:; return;
label_9551:; return;
label_9553:; return;
label_9555:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955D:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_9569:; return;
label_956B:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9570:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9585:; return;
label_9587:; return;
label_9589:; return;
label_958C:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9596:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A4:; return;
label_95A6:; return;
label_95A8:; return;
label_95AB:; return;
label_95AC:; return;
label_95AD:; return;
label_95B0:; return;
label_95B2:; return;
label_95B4:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BC:; return;
label_95BE:; return;
label_95C0:; return;
label_95C3:; return;
label_95C5:; return;
label_95C6:; return;
label_95C9:; return;
label_95CB:; return;
label_95CD:; return;
label_95CF:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D7:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95DE:; return;
label_95E0:; return;
label_95E2:; return;
label_95E5:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F4:; return;
label_95F6:; return;
label_95F9:; return;
label_95FC:; return;
label_95FD:; return;
label_95FF:; return;
label_9601:; return;
label_9604:; return;
label_9607:; return;
label_960A:; return;
label_960C:; return;
label_960F:; return;
label_9610:; return;
label_9612:; return;
label_9614:; return;
label_9616:; return;
label_9617:; return;
label_961A:; return;
label_961B:; return;
label_961E:; return;
label_9620:; return;
label_9621:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_9629:; return;
label_962B:; return;
label_962E:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9639:; return;
label_963C:; return;
label_963F:; return;
label_9642:; return;
label_9645:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9658:; return;
label_9659:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9661:; return;
label_9664:; return;
label_9666:; return;
label_9667:; return;
label_9669:; return;
label_966C:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9674:; return;
label_9677:; return;
label_967A:; return;
label_967D:; return;
label_9680:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968B:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9691:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9699:; return;
label_969A:; return;
label_969C:; return;
label_969E:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A6:; return;
label_96A8:; return;
label_96AA:; return;
label_96AC:; return;
label_96AF:; return;
label_96B0:; return;
label_96B1:; return;
label_96B2:; return;
label_96B3:; return;
label_96B6:; return;
label_96B8:; return;
label_96BA:; return;
label_96BC:; return;
label_96BD:; return;
label_96BE:; return;
label_96BF:; return;
label_96C0:; return;
label_96C3:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CB:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D2:; return;
label_96D4:; return;
label_96D6:; return;
label_96D8:; return;
label_96DA:; return;
label_96DB:; return;
label_96DD:; return;
label_96DE:; return;
label_96E1:; return;
label_96E3:; return;
label_96E5:; return;
label_96E7:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F2:; return;
label_96F4:; return;
label_96F6:; return;
label_96F8:; return;
label_96F9:; return;
label_96FA:; return;
label_96FB:; return;
label_96FC:; return;
label_96FF:; return;
label_9701:; return;
label_9703:; return;
label_9705:; return;
label_9706:; return;
label_9707:; return;
label_9708:; return;
label_9709:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9715:; return;
label_9717:; return;
label_9718:; return;
label_971B:; return;
label_971E:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9726:; return;
label_9728:; return;
label_9729:; return;
label_972C:; return;
label_972F:; return;
label_9732:; return;
label_9734:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973D:; return;
label_9740:; return;
label_9741:; return;
label_9742:; return;
label_9744:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974B:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975A:; return;
label_975C:; return;
label_975F:; return;
label_9762:; return;
label_9765:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976D:; return;
label_976F:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977F:; return;
label_9782:; return;
label_9783:; return;
label_9785:; return;
label_9787:; return;
label_978A:; return;
label_978B:; return;
label_978C:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9794:; return;
label_9797:; return;
label_9798:; return;
label_9799:; return;
label_979A:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A2:; return;
label_97A4:; return;
label_97A6:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AE:; return;
label_97B0:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BA:; return;
label_97BB:; return;
label_97BD:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C4:; return;
label_97C5:; return;
label_97C6:; return;
label_97C8:; return;
label_97C9:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97CF:; return;
label_97D1:; return;
label_97D2:; return;
label_97D4:; return;
label_97D6:; return;
label_97D8:; return;
label_97DB:; return;
label_97DD:; return;
label_97E0:; return;
label_97E1:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E9:; return;
label_97EB:; return;
label_97EE:; return;
label_97F1:; return;
label_97F2:; return;
label_97F4:; return;
label_97F5:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9814:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_9820:; return;
label_9823:; return;
label_9824:; return;
label_9825:; return;
label_9828:; return;
label_9829:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9830:; return;
label_9832:; return;
label_9834:; return;
label_9836:; return;
label_9838:; return;
label_9839:; return;
label_983A:; return;
label_983C:; return;
label_983E:; return;
label_9840:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9848:; return;
label_9849:; return;
label_984A:; return;
label_984B:; return;
label_984C:; return;
label_984D:; return;
label_984E:; return;
label_984F:; return;
label_9851:; return;
label_9853:; return;
label_9855:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9860:; return;
label_9862:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986C:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987B:; return;
label_987D:; return;
label_9880:; return;
label_9881:; return;
label_9883:; return;
label_9886:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_9890:; return;
label_9892:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A3:; return;
label_98A6:; return;
label_98A7:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AD:; return;
label_98B0:; return;
label_98B2:; return;
label_98B3:; return;
label_98B6:; return;
label_98B8:; return;
label_98B9:; return;
label_98BC:; return;
label_98BE:; return;
label_98BF:; return;
label_98C2:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D6:; return;
label_98D8:; return;
label_98DB:; return;
label_98DC:; return;
label_98DF:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98EC:; return;
label_98ED:; return;
label_98F0:; return;
label_98F2:; return;
label_98F3:; return;
label_98F5:; return;
label_98F7:; return;
label_98F9:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9909:; return;
label_990A:; return;
label_990C:; return;
label_990D:; return;
label_990E:; return;
label_990F:; return;
label_9911:; return;
label_9912:; return;
label_9915:; return;
label_9916:; return;
label_9918:; return;
label_991A:; return;
label_991C:; return;
label_991D:; return;
label_9920:; return;
label_9923:; return;
label_9924:; return;
label_9926:; return;
label_9929:; return;
label_992B:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993B:; return;
label_993E:; return;
label_9941:; return;
label_9943:; return;
label_9944:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994C:; return;
label_994F:; return;
label_9950:; return;
label_9952:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997C:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9982:; return;
label_9984:; return;
label_9985:; return;
label_9987:; return;
label_9989:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9991:; return;
label_9992:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_999A:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C5:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CD:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D5:; return;
label_99D6:; return;
label_99D9:; return;
label_99DA:; return;
label_99DB:; return;
label_99DD:; return;
label_99DE:; return;
label_99E1:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F6:; return;
label_99F9:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A02:; return;
label_9A04:; return;
label_9A06:; return;
label_9A08:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A26:; return;
label_9A28:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A4A:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A53:; return;
label_9A56:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A84:; return;
label_9A86:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB4:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0F:; return;
label_9B12:; return;
label_9B13:; return;
label_9B14:; return;
label_9B17:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B33:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B43:; return;
label_9B45:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B52:; return;
label_9B55:; return;
label_9B57:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B63:; return;
label_9B65:; return;
label_9B68:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B70:; return;
label_9B73:; return;
label_9B75:; return;
label_9B76:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8F:; return;
label_9B90:; return;
label_9B92:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C06:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C11:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C56:; return;
label_9C57:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C71:; return;
label_9C72:; return;
label_9C74:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8A:; return;
label_9C8B:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D04:; return;
label_9D05:; return;
label_9D06:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D62:; return;
label_9D65:; return;
label_9D66:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D82:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D91:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D98:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA0:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA7:; return;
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
label_9DB7:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E23:; return;
label_9E25:; return;
label_9E26:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E52:; return;
label_9E53:; return;
label_9E54:; return;
label_9E55:; return;
label_9E57:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E74:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F04:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F62:; return;
label_9F63:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F72:; return;
label_9F74:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F82:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
}

void func_89B8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89B8_b23");
#endif
label_89B8:;
    /* $89B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8018_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8018_b23");
#endif
label_8018:;
    /* $8018: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xBD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_801A:;
    /* $801A: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA0 + g_cpu.X) & 0xFF), g_cpu.A);
label_801C:;
    /* $801C: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_801E:;
    /* $801E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8021:;
    /* $8021: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_8023:;
    /* $8023: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8025:;
    /* $8025: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8027:;
    /* $8027: 85 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.A);
label_8029:;
    /* $8029: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x05); FLAG_NZ(g_cpu.Y);
label_802B:;
    /* $802B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_802D:;
    /* $802D: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_802E:;
    /* $802E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_802F:;
    /* $802F: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8031:;
    /* $8031: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8033:;
    /* $8033: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8034:;
    /* $8034: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8036:;
    /* $8036: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8037:;
    /* $8037: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8038:;
    /* $8038: 84 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.Y);
label_803A:;
    /* $803A: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_803C:;
    /* $803C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_803E:;
    /* $803E: 8D */ maybe_trigger_vblank(4); nes_write(0x602B, g_cpu.A);
label_8041:;
    /* $8041: 8D */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.A);
label_8044:;
    /* $8044: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8046:;
    /* $8046: 8D */ maybe_trigger_vblank(4); nes_write(0x602F, g_cpu.A);
label_8049:;
    /* $8049: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_804B:;
    /* $804B: 8D */ maybe_trigger_vblank(4); nes_write(0x6030, g_cpu.A);
label_804E:;
    /* $804E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8050:;
    /* $8050: 8D */ maybe_trigger_vblank(4); nes_write(0x6023, g_cpu.A);
label_8053:;
    /* $8053: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_8055:;
    /* $8055: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8058:;
    /* $8058: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 9D */ maybe_trigger_vblank(5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_805D:;
    /* $805D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_805E:;
    /* $805E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_805F:;
    /* $805F: 99 */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8062:;
    /* $8062: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8063:;
    /* $8063: 86 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.X);
label_8065:;
    /* $8065: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8029;
    }
label_8067:;
    /* $8067: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_870F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870F_b23");
#endif
label_870F:;
    /* $870F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x870F); return;
}

void func_AF9B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9B_b23");
#endif
label_AF9B:;
    /* $AF9B: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x60; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF9D:;
    /* $AF9D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AFA0:;
    /* $AFA0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFA7; }
label_AFA2:;
    /* $AFA2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AFAA; }
label_AFA5:;
    /* $AFA5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFB2; }
label_AFA7:;
    /* $AFA7: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAA:;
    /* $AFAA: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAD:;
    /* $AFAD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AFAF:;
    /* $AFAF: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_AFB2:;
    /* $AFB2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b23");
#endif
label_A8E6:;
    /* $A8E6: C7 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A8E8:;
    /* $A8E8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82E6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b23");
#endif
label_82E6:;
    /* $82E6: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x318D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82E9:;
    /* $82E9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9FBD_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FBD_b23");
#endif
label_9FBD:;
    /* $9FBD: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FBF:;
    /* $9FBF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FBF); return;
}

void func_84E9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E9_b23");
#endif
label_84E9:;
    /* $84E9: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x50 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_84EB:;
    /* $84EB: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84ED:;
    /* $84ED: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_855F; }
label_84EF:;
    /* $84EF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84F1:;
    /* $84F1: 80 */ maybe_trigger_vblank(2); /* NOP */
label_84F3:;
    /* $84F3: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_84F5:;
    /* $84F5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x80); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_84F7:;
    /* $84F7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84F7); return;
label_84F8:;
    /* $84F8: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_84FA; }
label_84FA:;
    /* $84FA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC0C5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84FD:;
    /* $84FD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84FD); return;
label_84FE:;
    /* $84FE: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x40); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8500:;
    /* $8500: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8502:;
    /* $8502: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8502; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8503:;
    /* $8503: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00C5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8506:;
    /* $8506: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8507:;
    /* $8507: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8509:;
    /* $8509: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_850B:;
    /* $850B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x850B; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_850C:;
    /* $850C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_850E:;
    /* $850E: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x850E; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_850F:;
    /* $850F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8511:;
    /* $8511: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8511); return;
label_8512:;
    /* $8512: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8513:;
    /* $8513: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8515:;
    /* $8515: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8517:;
    /* $8517: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8517); return;
label_8518:;
    /* $8518: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_851A:;
    /* $851A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x851A); return;
label_851B:;
    /* $851B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xC5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_851D:;
    /* $851D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_851F:;
    /* $851F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8521; }
label_8521:;
    /* $8521: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8523:;
    /* $8523: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8523); return;
label_8524:;
    /* $8524: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8524); return;
label_8525:;
    /* $8525: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8526:;
    /* $8526: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8528:;
    /* $8528: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_852A:;
    /* $852A: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_852B:;
    /* $852B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x852B); return;
label_852C:;
    /* $852C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00B2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_852F:;
    /* $852F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8531:;
    /* $8531: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x04BC), 23); return; }
label_8533:;
    /* $8533: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_8535:;
    /* $8535: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xB2; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8537:;
    /* $8537: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8537); return;
label_8538:;
    /* $8538: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00B2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_853B:;
    /* $853B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_853D:;
    /* $853D: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_853E:;
    /* $853E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x853E); return;
label_853F:;
    /* $853F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF50 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8542:;
    /* $8542: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8543:;
    /* $8543: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8543); return;
label_8544:;
    /* $8544: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8546:;
    /* $8546: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xA3; FLAG_NZ(g_cpu.A);
label_8548:;
    /* $8548: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x3809; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_854B:;
    /* $854B: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_854C:;
    /* $854C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_854E:;
    /* $854E: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x98; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8550:;
    /* $8550: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8550); return;
label_8551:;
    /* $8551: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDDA3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8554:;
    /* $8554: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8555:;
    /* $8555: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8556:;
    /* $8556: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8558:;
    /* $8558: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84E9;
    }
label_855A:;
    /* $855A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_855C:;
    /* $855C: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_855F:;
    /* $855F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x855F; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFF9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFF9_b23");
#endif
label_AFF9:;
    /* $AFF9: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x27 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AFFB:;
    /* $AFFB: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xAD; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AFFD:;
    /* $AFFD: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xB0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AFFF:;
    /* $AFFF: 8D */ maybe_trigger_vblank(4); nes_write(0x018E, g_cpu.A);
label_B002:;
    /* $B002: 8D */ maybe_trigger_vblank(4); nes_write(0x0192, g_cpu.A);
label_B005:;
    /* $B005: 8D */ maybe_trigger_vblank(4); nes_write(0x0196, g_cpu.A);
label_B008:;
    /* $B008: 8D */ maybe_trigger_vblank(4); nes_write(0x019A, g_cpu.A);
label_B00B:;
    /* $B00B: 8D */ maybe_trigger_vblank(4); nes_write(0x019E, g_cpu.A);
label_B00E:;
    /* $B00E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_B010:;
    /* $B010: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB024 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B013:;
    /* $B013: 9D */ maybe_trigger_vblank(5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B016:;
    /* $B016: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B017:;
    /* $B017: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B010;
    }
label_B019:;
    /* $B019: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101B); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB019, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B01C:;
    /* $B01C: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x60B0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B01F:;
    /* $B01F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB01F); return;
}

void func_890B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_890B_b23");
#endif
label_890B:;
    /* $890B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_890C:;
    /* $890C: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADBF); FLAG_NZ(g_cpu.A);
label_890F:;
    /* $890F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBBAB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8912:;
    /* $8912: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x84); FLAG_NZ(g_cpu.Y);
label_8914:;
    /* $8914: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8914); return;
}

void func_A90B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A90B_b23");
#endif
label_A90B:;
    /* $A90B: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A90C:;
    /* $A90C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A91A:;
    /* $A91A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A920; }
label_A91C:;
    /* $A91C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A920:;
    /* $A920: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_89FD_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89FD_b23");
#endif
label_89FD:;
    /* $89FD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A00:;
    /* $8A00: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC32C, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A03:;
    /* $8A03: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x3A); FLAG_NZ(g_cpu.A);
label_8A05:;
    /* $8A05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89FD;
    }
label_8A07:;
    /* $8A07: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA20, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A0A:;
    /* $8A0A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0180; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A0D:;
    /* $8A0D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A0F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A0D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A10:;
    /* $8A10: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_8A12:;
    /* $8A12: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0129 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A15:;
    /* $8A15: 9D */ maybe_trigger_vblank(5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A18:;
    /* $8A18: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A19:;
    /* $8A19: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A12;
    }
label_8A1B:;
    /* $8A1B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A1D:;
    /* $8A1D: 85 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.A);
label_8A1F:;
    /* $8A1F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC60_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC60_b23");
#endif
label_AC60:;
    /* $AC60: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AC63:;
    /* $AC63: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC65:;
    /* $AC65: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAC65); return;
}

void func_B27D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B27D_b23");
#endif
label_B27D:;
    /* $B27D: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_B27E:;
    /* $B27E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8170_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b23");
#endif
label_8170:;
    /* $8170: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x3531 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8173:;
    /* $8173: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8175:;
    /* $8175: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8177:;
    /* $8177: 26 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8179:;
    /* $8179: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_817B:;
    /* $817B: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_817D:;
    /* $817D: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x35) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_817F:;
    /* $817F: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8181:;
    /* $8181: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8183:;
    /* $8183: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8184:;
    /* $8184: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x2031 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8187:;
    /* $8187: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8188:;
    /* $8188: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x3534 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_818B:;
    /* $818B: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_818D:;
    /* $818D: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x37 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_818F:;
    /* $818F: 34 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8191:;
    /* $8191: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x28 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8193:;
    /* $8193: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8195:;
    /* $8195: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x2A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8197:;
    /* $8197: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8198:;
    /* $8198: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x3534 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_819B:;
    /* $819B: 26 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_819D:;
    /* $819D: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x20 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_819F:;
    /* $819F: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81A1:;
    /* $81A1: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x20 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81A3:;
    /* $81A3: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81A5:;
    /* $81A5: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x35 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_81A7:;
    /* $81A7: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_81A9:;
    /* $81A9: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81AB:;
    /* $81AB: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81AD:;
    /* $81AD: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_81AE:;
    /* $81AE: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_81B0:;
    /* $81B0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x2231 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_81B3:;
    /* $81B3: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_81B4:;
    /* $81B4: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0F00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81B7:;
    /* $81B7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xC0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81B9:;
    /* $81B9: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x6D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81BB:;
    /* $81BB: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81BD:;
    /* $81BD: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xB0); FLAG_NZ(g_cpu.Y);
label_81BF:;
    /* $81BF: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_81C1:;
    /* $81C1: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0005 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81C4:;
    /* $81C4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81D3; }
label_81C6:;
    /* $81C6: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xDED0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_81C9:;
    /* $81C9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xDF + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81CD:;
    /* $81CD: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0xA9; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_81CF:;
    /* $81CF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x81CF); return;
label_81D0:;
    /* $81D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x32D0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81D3:;
    /* $81D3: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xD0); FLAG_NZ(g_cpu.X);
label_81D5:;
    /* $81D5: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_81D7:;
    /* $81D7: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_81D9:;
    /* $81D9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81DB:;
    /* $81DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x02C9, -1); return;
}

void func_95B9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B9_b23");
#endif
label_95B9:;
    /* $95B9: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x4EB6; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_95BC:;
    /* $95BC: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x6D + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95BE:;
    /* $95BE: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x50 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95C0:;
    /* $95C0: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x00B0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_95C3:;
    /* $95C3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xC6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95C5:;
    /* $95C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95C5); return;
}

void func_B5B9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5B9_b23");
#endif
label_B5B9:;
    /* $B5B9: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xB0B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5BC:;
    /* $B5BC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB5BC); return;
}

void func_8905_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8905_b23");
#endif
label_8905:;
    /* $8905: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8907:;
    /* $8907: 7C */ maybe_trigger_vblank(4); (void)nes_read((0xA109 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_890A:;
    /* $890A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_890C:;
    /* $890C: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xADBF); FLAG_NZ(g_cpu.A);
label_890F:;
    /* $890F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBBAB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8912:;
    /* $8912: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x84); FLAG_NZ(g_cpu.Y);
label_8914:;
    /* $8914: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8914); return;
}

void func_A905_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A905_b23");
#endif
label_A905:;
    /* $A905: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x8D); FLAG_NZ(g_cpu.A);
label_A907:;
    /* $A907: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x05); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A90C:;
    /* $A90C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A91A:;
    /* $A91A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A920; }
label_A91C:;
    /* $A91C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A920:;
    /* $A920: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9C20_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C20_b23");
#endif
label_9C20:;
    /* $9C20: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9C21:;
    /* $9C21: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9C21; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC20_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC20_b23");
#endif
label_BC20:;
    /* $BC20: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x072F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC23:;
    /* $BC23: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x06BC + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BC26:;
    /* $BC26: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BC28:;
    /* $BC28: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBC; FLAG_NZ(g_cpu.A);
label_BC2A:;
    /* $BC2A: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_BC2B:;
    /* $BC2B: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BC2C:;
    /* $BC2C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC2C); return;
}

void func_9B40_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B40_b23");
#endif
label_9B40:;
    /* $9B40: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBB5C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B43:;
    /* $9B43: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_9B45:;
    /* $9B45: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBB55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B48:;
    /* $9B48: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_9B4A:;
    /* $9B4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B4D:;
    /* $9B4D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9B4E:;
    /* $9B4E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9B4F:;
    /* $9B4F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9B50:;
    /* $9B50: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B3E), 23); return; }
label_9B52:;
    /* $9B52: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_BB40_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB40_b23");
#endif
label_BB40:;
    /* $BB40: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x38 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BB42:;
    /* $BB42: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_BB45:;
    /* $BB45: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB48:;
    /* $BB48: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x00F2 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_BB4B:;
    /* $BB4B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBB4B); return;
}

void func_88C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88C8_b23");
#endif
label_88C8:;
    /* $88C8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x88C8); return;
}

void func_A8C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8C8_b23");
#endif
label_A8C8:;
    /* $A8C8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A8CA:;
    /* $A8CA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8CD:;
    /* $A8CD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8E8; }
label_A8CF:;
    /* $A8CF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8D2:;
    /* $A8D2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_A8D4:;
    /* $A8D4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8E8; }
label_A8D6:;
    /* $A8D6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8D9:;
    /* $A8D9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A8DC:;
    /* $A8DC: 8D */ maybe_trigger_vblank(4); nes_write(0x05C6, g_cpu.A);
label_A8DF:;
    /* $A8DF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A8E2:;
    /* $A8E2: 8D */ maybe_trigger_vblank(4); nes_write(0x05C7, g_cpu.A);
label_A8E5:;
    /* $A8E5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E8:;
    /* $A8E8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BDE8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b23");
#endif
label_BDE8:;
    /* $BDE8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_BDE9:;
    /* $BDE9: 84 */ maybe_trigger_vblank(3); nes_write(0x9C, g_cpu.Y);
label_BDEB:;
    /* $BDEB: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_BDEC:;
    /* $BDEC: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_BDEF:;
    /* $BDEF: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0xD034 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BDF2:;
    /* $BDF2: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD0B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BDF5:;
    /* $BDF5: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BDF7:;
    /* $BDF7: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BDF9; }
label_BDF9:;
    /* $BDF9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x09 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BDFB:;
    /* $BDFB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BDFD:;
    /* $BDFD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE00:;
    /* $BE00: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BE2D; }
label_BE02:;
    /* $BE02: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7E4, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE05:;
    /* $BE05: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E07); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE05, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE08:;
    /* $BE08: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE0B:;
    /* $BE0B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BE1A; }
label_BE0D:;
    /* $BE0D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE10:;
    /* $BE10: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_BE12:;
    /* $BE12: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BE1A; }
label_BE14:;
    /* $BE14: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE17:;
    /* $BE17: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9425, 23); return;
label_BE1A:;
    /* $BE1A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE1D:;
    /* $BE1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_BE1E:;
    /* $BE1E: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0784); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE21:;
    /* $BE21: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE24:;
    /* $BE24: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE27:;
    /* $BE27: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0785); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE2A:;
    /* $BE2A: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE2D:;
    /* $BE2D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AD61_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b23");
#endif
label_AD61:;
    /* $AD61: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD63:;
    /* $AD63: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAD63); return;
}

void func_A961_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b23");
#endif
label_A961:;
    /* $A961: C7 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A963:;
    /* $A963: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A778_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b23");
#endif
label_A778:;
    /* $A778: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A77B:;
    /* $A77B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA732, 23); return;
}

void func_9C29_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C29_b23");
#endif
label_9C29:;
    /* $9C29: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9C29); return;
}

void func_BC29_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC29_b23");
#endif
label_BC29:;
    /* $BC29: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF82A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BC2C:;
    /* $BC2C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC2C); return;
}

void func_9E5D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E5D_b23");
#endif
label_9E5D:;
    /* $9E5D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9E5F:;
    /* $9E5F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9E5F; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE5D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE5D_b23");
#endif
label_BE5D:;
    /* $BE5D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBE5D); return;
}

void func_8408_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8408_b23");
#endif
label_8408:;
    /* $8408: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_840A:;
    /* $840A: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0x2EA4 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_840D:;
    /* $840D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x044F), 23); return; }
label_840F:;
    /* $840F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00C5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8412:;
    /* $8412: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8414:;
    /* $8414: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8414); return;
label_8415:; return;
label_8417:; return;
label_8418:; return;
label_841A:; return;
label_841B:; return;
label_841C:; return;
label_841E:; return;
label_8420:; return;
label_8421:; return;
label_8423:; return;
label_8424:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842D:; return;
label_842E:; return;
label_842F:; return;
label_8431:; return;
label_8433:; return;
label_8435:; return;
label_8437:; return;
label_8439:; return;
label_843C:; return;
label_843E:; return;
label_8440:; return;
label_8441:; return;
label_8442:; return;
label_8443:; return;
label_8444:; return;
label_8445:; return;
label_8446:; return;
label_8449:; return;
label_844B:; return;
label_844E:; return;
label_8451:; return;
label_8452:; return;
label_8454:; return;
label_8456:; return;
label_8458:; return;
label_8459:; return;
label_845B:; return;
label_845E:; return;
label_845F:; return;
label_8461:; return;
label_8464:; return;
label_8466:; return;
label_8469:; return;
label_846B:; return;
label_846D:; return;
label_846F:; return;
label_8471:; return;
label_8474:; return;
label_8476:; return;
label_8479:; return;
label_847B:; return;
label_847E:; return;
label_8480:; return;
label_8482:; return;
label_8484:; return;
label_8487:; return;
label_8489:; return;
label_848B:; return;
label_848E:; return;
label_8490:; return;
label_8492:; return;
label_8495:; return;
label_8497:; return;
label_8499:; return;
label_849C:; return;
label_849D:; return;
label_849E:; return;
label_849F:; return;
label_84A0:; return;
label_84A1:; return;
label_84A2:; return;
label_84A5:; return;
label_84A6:; return;
label_84A7:; return;
label_84A9:; return;
label_84AA:; return;
label_84AB:; return;
label_84AD:; return;
label_84AF:; return;
label_84B1:; return;
label_84B3:; return;
label_84B4:; return;
label_84B5:; return;
label_84B8:; return;
label_84B9:; return;
label_84BA:; return;
label_84BC:; return;
label_84BD:; return;
label_84BE:; return;
label_84C0:; return;
label_84C2:; return;
label_84C4:; return;
label_84C6:; return;
label_84C8:; return;
label_84C9:; return;
label_84CB:; return;
label_84CC:; return;
label_84CE:; return;
label_84D0:; return;
label_84D2:; return;
label_84D5:; return;
label_84D8:; return;
label_84DB:; return;
label_84DC:; return;
label_84DD:; return;
label_84DE:; return;
label_84E0:; return;
label_84E1:; return;
label_84E2:; return;
label_84E4:; return;
label_84E7:; return;
label_84E8:; return;
label_84EB:; return;
label_84ED:; return;
label_84EF:; return;
label_84F1:; return;
label_84F3:; return;
label_84F5:; return;
label_84F7:; return;
label_84F8:; return;
label_84FA:; return;
label_84FD:; return;
label_84FE:; return;
label_8500:; return;
label_8502:; return;
label_8503:; return;
label_8506:; return;
label_8507:; return;
label_8509:; return;
label_850B:; return;
label_850C:; return;
label_850E:; return;
label_850F:; return;
label_8511:; return;
label_8512:; return;
label_8513:; return;
label_8515:; return;
label_8517:; return;
label_8518:; return;
label_851A:; return;
label_851B:; return;
label_851D:; return;
label_851F:; return;
label_8521:; return;
label_8523:; return;
label_8524:; return;
label_8525:; return;
label_8526:; return;
label_8528:; return;
label_852A:; return;
label_852B:; return;
label_852C:; return;
label_852F:; return;
label_8531:; return;
label_8533:; return;
label_8535:; return;
label_8537:; return;
label_8538:; return;
label_853B:; return;
label_853D:; return;
label_853E:; return;
label_853F:; return;
label_8542:; return;
label_8543:; return;
label_8544:; return;
label_8546:; return;
label_8548:; return;
label_854B:; return;
label_854C:; return;
label_854E:; return;
label_8550:; return;
label_8551:; return;
label_8554:; return;
label_8555:; return;
label_8556:; return;
label_8558:; return;
label_855A:; return;
label_855C:; return;
label_855F:; return;
label_8560:; return;
label_8561:; return;
label_8564:; return;
label_8566:; return;
label_8567:; return;
label_8568:; return;
label_856B:; return;
label_856C:; return;
label_856E:; return;
label_856F:; return;
label_8572:; return;
label_8573:; return;
label_8575:; return;
label_8577:; return;
label_857A:; return;
label_857D:; return;
label_8580:; return;
label_8583:; return;
label_8585:; return;
label_8586:; return;
label_8587:; return;
label_8589:; return;
label_858C:; return;
label_858D:; return;
label_858F:; return;
label_8591:; return;
label_8592:; return;
label_8594:; return;
label_8595:; return;
label_8597:; return;
label_8598:; return;
label_859B:; return;
label_859C:; return;
label_859E:; return;
label_85A1:; return;
label_85A2:; return;
label_85A5:; return;
label_85A6:; return;
label_85A8:; return;
label_85AB:; return;
label_85AD:; return;
label_85AE:; return;
label_85B0:; return;
label_85B2:; return;
label_85B4:; return;
label_85B7:; return;
label_85B8:; return;
label_85B9:; return;
label_85BB:; return;
label_85BC:; return;
label_85BF:; return;
label_85C2:; return;
label_85C3:; return;
label_85C4:; return;
label_85C6:; return;
label_85C9:; return;
label_85CB:; return;
label_85CD:; return;
label_85CE:; return;
label_85D0:; return;
label_85D2:; return;
label_85D5:; return;
label_85D6:; return;
label_85D7:; return;
label_85D8:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E0:; return;
label_85E3:; return;
label_85E5:; return;
label_85E8:; return;
label_85EA:; return;
label_85ED:; return;
label_85EF:; return;
label_85F2:; return;
label_85F4:; return;
label_85F7:; return;
label_85F9:; return;
label_85FC:; return;
label_85FE:; return;
label_8601:; return;
label_8604:; return;
label_8606:; return;
label_8609:; return;
label_860B:; return;
label_860D:; return;
label_860F:; return;
label_8611:; return;
label_8613:; return;
label_8615:; return;
label_8618:; return;
label_861B:; return;
label_861D:; return;
label_861F:; return;
label_8622:; return;
label_8625:; return;
label_8628:; return;
label_862B:; return;
label_862E:; return;
label_8631:; return;
label_8632:; return;
label_8635:; return;
label_8637:; return;
label_8639:; return;
label_863B:; return;
label_863D:; return;
label_863F:; return;
label_8641:; return;
label_8643:; return;
label_8645:; return;
label_8648:; return;
label_864A:; return;
label_864D:; return;
label_8650:; return;
label_8651:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_865A:; return;
label_865D:; return;
label_865F:; return;
label_8661:; return;
label_8663:; return;
label_8665:; return;
label_8667:; return;
label_8669:; return;
label_866B:; return;
label_866D:; return;
label_8670:; return;
label_8672:; return;
label_8675:; return;
label_8678:; return;
label_8679:; return;
label_867B:; return;
label_867D:; return;
label_867F:; return;
label_8682:; return;
label_8684:; return;
label_8687:; return;
label_8688:; return;
label_8689:; return;
label_868B:; return;
label_868E:; return;
label_8691:; return;
label_8693:; return;
label_8695:; return;
label_8696:; return;
label_8697:; return;
label_8698:; return;
label_8699:; return;
label_869A:; return;
label_869C:; return;
label_869D:; return;
label_869F:; return;
label_86A1:; return;
label_86A3:; return;
label_86A4:; return;
label_86A5:; return;
label_86A6:; return;
label_86A9:; return;
label_86AA:; return;
label_86AB:; return;
label_86AD:; return;
label_86AF:; return;
label_86B1:; return;
label_86B3:; return;
label_86B4:; return;
label_86B6:; return;
label_86B7:; return;
label_86B8:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BF:; return;
label_86C0:; return;
label_86C3:; return;
label_86C6:; return;
label_86C7:; return;
label_86C8:; return;
label_86CB:; return;
label_86CD:; return;
label_86CE:; return;
label_86CF:; return;
label_86D1:; return;
label_86D3:; return;
label_86D4:; return;
label_86D6:; return;
label_86D7:; return;
label_86D9:; return;
label_86DA:; return;
label_86DB:; return;
label_86DE:; return;
label_86E0:; return;
label_86E1:; return;
label_86E4:; return;
label_86E6:; return;
label_86E8:; return;
label_86E9:; return;
label_86EA:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86EF:; return;
label_86F2:; return;
label_86F5:; return;
label_86F8:; return;
label_86FA:; return;
label_86FB:; return;
label_86FD:; return;
label_86FF:; return;
label_8702:; return;
label_8703:; return;
label_8704:; return;
label_8705:; return;
label_8706:; return;
label_8707:; return;
label_8708:; return;
label_8709:; return;
label_870C:; return;
label_870E:; return;
label_8710:; return;
label_8712:; return;
label_8713:; return;
label_8715:; return;
label_8716:; return;
label_8719:; return;
label_871B:; return;
label_871D:; return;
label_871F:; return;
label_8721:; return;
label_8724:; return;
label_8727:; return;
label_8729:; return;
label_872A:; return;
label_872C:; return;
label_872E:; return;
label_8731:; return;
label_8734:; return;
label_8736:; return;
label_8738:; return;
label_873A:; return;
label_873B:; return;
label_873D:; return;
label_873E:; return;
label_8740:; return;
label_8741:; return;
label_8744:; return;
label_8746:; return;
label_8747:; return;
label_8749:; return;
label_874B:; return;
label_874E:; return;
label_874F:; return;
label_8751:; return;
label_8752:; return;
label_8754:; return;
label_8755:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875A:; return;
label_875C:; return;
label_875D:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8768:; return;
label_876A:; return;
label_876B:; return;
label_876E:; return;
label_8771:; return;
label_8773:; return;
label_8776:; return;
label_8779:; return;
label_877B:; return;
label_877C:; return;
label_877F:; return;
label_8781:; return;
label_8782:; return;
label_8784:; return;
label_8786:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8790:; return;
label_8791:; return;
label_8793:; return;
label_8794:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879A:; return;
label_879D:; return;
label_879F:; return;
label_87A0:; return;
label_87A3:; return;
label_87A5:; return;
label_87A6:; return;
label_87A9:; return;
label_87AB:; return;
label_87AD:; return;
label_87AF:; return;
label_87B0:; return;
label_87B1:; return;
label_87B2:; return;
label_87B4:; return;
label_87B5:; return;
label_87B6:; return;
label_87B8:; return;
label_87BA:; return;
label_87BB:; return;
label_87BD:; return;
label_87C0:; return;
label_87C2:; return;
label_87C3:; return;
label_87C4:; return;
label_87C5:; return;
label_87C6:; return;
label_87C7:; return;
label_87C9:; return;
label_87CA:; return;
label_87CC:; return;
label_87CE:; return;
label_87D0:; return;
label_87D1:; return;
label_87D2:; return;
label_87D3:; return;
label_87D6:; return;
label_87D7:; return;
label_87D8:; return;
label_87DA:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E1:; return;
label_87E3:; return;
label_87E4:; return;
label_87E5:; return;
label_87E7:; return;
label_87E9:; return;
label_87EA:; return;
label_87EC:; return;
label_87ED:; return;
label_87F0:; return;
label_87F3:; return;
label_87F4:; return;
label_87F5:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FC:; return;
label_87FF:; return;
label_8800:; return;
label_8802:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_880A:; return;
label_880B:; return;
label_880E:; return;
label_880F:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8817:; return;
label_8818:; return;
label_881B:; return;
label_881C:; return;
label_881E:; return;
label_881F:; return;
label_8820:; return;
label_8821:; return;
label_8823:; return;
label_8824:; return;
label_8827:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882D:; return;
label_882F:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8835:; return;
label_8836:; return;
label_8838:; return;
label_883A:; return;
label_883B:; return;
label_883C:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8842:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_884A:; return;
label_884D:; return;
label_884F:; return;
label_8851:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885B:; return;
label_885C:; return;
label_885E:; return;
label_8860:; return;
label_8861:; return;
label_8863:; return;
label_8866:; return;
label_8869:; return;
label_886A:; return;
label_886C:; return;
label_886E:; return;
label_8871:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_8878:; return;
label_8879:; return;
label_887A:; return;
label_887B:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8883:; return;
label_8884:; return;
label_8886:; return;
label_8887:; return;
label_8889:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_889F:; return;
label_88A2:; return;
label_88A4:; return;
label_88A6:; return;
label_88A8:; return;
label_88A9:; return;
label_88AB:; return;
label_88AE:; return;
label_88B1:; return;
label_88B2:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B9:; return;
label_88BB:; return;
label_88BD:; return;
label_88BF:; return;
label_88C0:; return;
label_88C3:; return;
label_88C5:; return;
label_88C6:; return;
label_88C8:; return;
label_88C9:; return;
label_88CB:; return;
label_88CD:; return;
label_88CE:; return;
label_88CF:; return;
label_88D1:; return;
label_88D3:; return;
label_88D5:; return;
label_88D8:; return;
label_88DA:; return;
label_88DC:; return;
label_88DE:; return;
label_88DF:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88E8:; return;
label_88EA:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F0:; return;
label_88F1:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F6:; return;
label_88F9:; return;
label_88FC:; return;
label_88FE:; return;
label_8901:; return;
label_8903:; return;
label_8904:; return;
label_8907:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8915:; return;
label_8918:; return;
label_891A:; return;
label_891B:; return;
label_891D:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8927:; return;
label_8929:; return;
label_892A:; return;
label_892C:; return;
label_892D:; return;
label_892F:; return;
label_8930:; return;
label_8932:; return;
label_8933:; return;
label_8936:; return;
label_8938:; return;
label_8939:; return;
label_893C:; return;
label_893E:; return;
label_893F:; return;
label_8942:; return;
label_8943:; return;
label_8944:; return;
label_8945:; return;
label_8946:; return;
label_8948:; return;
label_8949:; return;
label_894A:; return;
label_894B:; return;
label_894C:; return;
label_894D:; return;
label_894F:; return;
label_8950:; return;
label_8951:; return;
label_8952:; return;
label_8953:; return;
label_8954:; return;
label_8956:; return;
label_8958:; return;
label_895A:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_895F:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8965:; return;
label_8967:; return;
label_8968:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8973:; return;
label_8975:; return;
label_8977:; return;
label_8979:; return;
label_897B:; return;
label_897D:; return;
label_897F:; return;
label_8981:; return;
label_8983:; return;
label_8985:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898E:; return;
label_8990:; return;
label_8992:; return;
label_8995:; return;
label_8997:; return;
label_8998:; return;
label_899A:; return;
label_899D:; return;
label_899F:; return;
label_89A1:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AE:; return;
label_89AF:; return;
label_89B1:; return;
label_89B3:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89B9:; return;
label_89BB:; return;
label_89BE:; return;
label_89C1:; return;
label_89C3:; return;
label_89C6:; return;
label_89C7:; return;
label_89CA:; return;
label_89CD:; return;
label_89CF:; return;
label_89D2:; return;
label_89D5:; return;
label_89D6:; return;
label_89D8:; return;
label_89DB:; return;
label_89DD:; return;
label_89E0:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89FA:; return;
label_89FD:; return;
label_8A00:; return;
label_8A03:; return;
label_8A05:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A15:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A20:; return;
label_8A22:; return;
label_8A23:; return;
label_8A24:; return;
label_8A27:; return;
label_8A2A:; return;
label_8A2D:; return;
label_8A30:; return;
label_8A31:; return;
label_8A32:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A40:; return;
label_8A43:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4B:; return;
label_8A4C:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A56:; return;
label_8A57:; return;
label_8A58:; return;
label_8A59:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A63:; return;
label_8A64:; return;
label_8A65:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A74:; return;
label_8A76:; return;
label_8A78:; return;
label_8A7A:; return;
label_8A7C:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A84:; return;
label_8A86:; return;
label_8A87:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A91:; return;
label_8A93:; return;
label_8A95:; return;
label_8A97:; return;
label_8A98:; return;
label_8A9A:; return;
label_8A9B:; return;
label_8A9D:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA3:; return;
label_8AA5:; return;
label_8AA7:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB5:; return;
label_8AB8:; return;
label_8ABB:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACB:; return;
label_8ACE:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADE:; return;
label_8AE1:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF5:; return;
label_8AF7:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B05:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0C:; return;
label_8B0E:; return;
label_8B11:; return;
label_8B12:; return;
label_8B15:; return;
label_8B17:; return;
label_8B18:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B22:; return;
label_8B23:; return;
label_8B24:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B32:; return;
label_8B33:; return;
label_8B34:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3B:; return;
label_8B3C:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B40:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4B:; return;
label_8B4C:; return;
label_8B4D:; return;
label_8B4E:; return;
label_8B51:; return;
label_8B53:; return;
label_8B54:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5D:; return;
label_8B5E:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B65:; return;
label_8B68:; return;
label_8B6A:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B6E:; return;
label_8B71:; return;
label_8B73:; return;
label_8B74:; return;
label_8B76:; return;
label_8B77:; return;
label_8B7A:; return;
label_8B7D:; return;
label_8B80:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B87:; return;
label_8B8A:; return;
label_8B8D:; return;
label_8B8F:; return;
label_8B90:; return;
label_8B92:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA5:; return;
label_8BA8:; return;
label_8BAA:; return;
label_8BAC:; return;
label_8BAE:; return;
label_8BB0:; return;
label_8BB2:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BB9:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBE:; return;
label_8BC1:; return;
label_8BC2:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCA:; return;
label_8BCC:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BDA:; return;
label_8BDD:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE3:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF1:; return;
label_8BF3:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C01:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0B:; return;
label_8C0E:; return;
label_8C10:; return;
label_8C11:; return;
label_8C14:; return;
label_8C15:; return;
label_8C17:; return;
label_8C18:; return;
label_8C19:; return;
label_8C1A:; return;
label_8C1B:; return;
label_8C1C:; return;
label_8C1D:; return;
label_8C1E:; return;
label_8C1F:; return;
label_8C20:; return;
label_8C21:; return;
label_8C22:; return;
label_8C24:; return;
label_8C26:; return;
label_8C27:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C32:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3C:; return;
label_8C3E:; return;
label_8C3F:; return;
label_8C40:; return;
label_8C43:; return;
label_8C44:; return;
label_8C45:; return;
label_8C46:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4C:; return;
label_8C4E:; return;
label_8C50:; return;
label_8C53:; return;
label_8C55:; return;
label_8C56:; return;
label_8C57:; return;
label_8C58:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C61:; return;
label_8C64:; return;
label_8C65:; return;
label_8C68:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C72:; return;
label_8C75:; return;
label_8C78:; return;
label_8C79:; return;
label_8C7A:; return;
label_8C7D:; return;
label_8C7F:; return;
label_8C80:; return;
label_8C83:; return;
label_8C85:; return;
label_8C87:; return;
label_8C8A:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C93:; return;
label_8C96:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9D:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA6:; return;
label_8CA7:; return;
label_8CAA:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB6:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBF:; return;
label_8CC1:; return;
label_8CC2:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC8:; return;
label_8CCB:; return;
label_8CCC:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD6:; return;
label_8CD8:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CED:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF5:; return;
label_8CF7:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D03:; return;
label_8D06:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0F:; return;
label_8D11:; return;
label_8D13:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D20:; return;
label_8D23:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2A:; return;
label_8D2B:; return;
label_8D2E:; return;
label_8D30:; return;
label_8D31:; return;
label_8D33:; return;
label_8D34:; return;
label_8D36:; return;
label_8D38:; return;
label_8D3A:; return;
label_8D3C:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D42:; return;
label_8D43:; return;
label_8D45:; return;
label_8D46:; return;
label_8D47:; return;
label_8D48:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4C:; return;
label_8D4D:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D51:; return;
label_8D52:; return;
label_8D53:; return;
label_8D55:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D65:; return;
label_8D66:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6A:; return;
label_8D6B:; return;
label_8D6E:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7E:; return;
label_8D80:; return;
label_8D82:; return;
label_8D83:; return;
label_8D84:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D92:; return;
label_8D94:; return;
label_8D95:; return;
label_8D96:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA3:; return;
label_8DA4:; return;
label_8DA5:; return;
label_8DA7:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAF:; return;
label_8DB1:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC6:; return;
label_8DC9:; return;
label_8DCB:; return;
label_8DCC:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD7:; return;
label_8DDA:; return;
label_8DDC:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE0:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE6:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEC:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF4:; return;
label_8DF7:; return;
label_8DF9:; return;
label_8DFA:; return;
label_8DFD:; return;
label_8DFF:; return;
label_8E01:; return;
label_8E04:; return;
label_8E06:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E13:; return;
label_8E16:; return;
label_8E17:; return;
label_8E1A:; return;
label_8E1D:; return;
label_8E1F:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E27:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2C:; return;
label_8E2E:; return;
label_8E31:; return;
label_8E33:; return;
label_8E34:; return;
label_8E35:; return;
label_8E37:; return;
label_8E38:; return;
label_8E3A:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4D:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E51:; return;
label_8E53:; return;
label_8E55:; return;
label_8E58:; return;
label_8E5B:; return;
label_8E5C:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E64:; return;
label_8E66:; return;
label_8E67:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E70:; return;
label_8E72:; return;
label_8E74:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7C:; return;
label_8E7F:; return;
label_8E80:; return;
label_8E82:; return;
label_8E83:; return;
label_8E84:; return;
label_8E85:; return;
label_8E86:; return;
label_8E87:; return;
label_8E88:; return;
label_8E89:; return;
label_8E8A:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E91:; return;
label_8E92:; return;
label_8E93:; return;
label_8E95:; return;
label_8E98:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9D:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA6:; return;
label_8EA7:; return;
label_8EA8:; return;
label_8EAA:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC1:; return;
label_8EC4:; return;
label_8EC7:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED6:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE9:; return;
label_8EEB:; return;
label_8EEE:; return;
label_8EF0:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF5:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFC:; return;
label_8EFD:; return;
label_8EFE:; return;
label_8EFF:; return;
label_8F00:; return;
label_8F02:; return;
label_8F04:; return;
label_8F06:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F11:; return;
label_8F13:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1D:; return;
label_8F1F:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F26:; return;
label_8F27:; return;
label_8F29:; return;
label_8F2C:; return;
label_8F2F:; return;
label_8F32:; return;
label_8F34:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F40:; return;
label_8F41:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F48:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F4E:; return;
label_8F50:; return;
label_8F52:; return;
label_8F55:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F60:; return;
label_8F61:; return;
label_8F64:; return;
label_8F66:; return;
label_8F67:; return;
label_8F69:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F6E:; return;
label_8F71:; return;
label_8F72:; return;
label_8F96:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA6:; return;
label_8FA7:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FBA:; return;
label_8FBC:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FCF:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FDE:; return;
label_8FE1:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEF:; return;
label_8FF1:; return;
label_8FF2:; return;
label_8FF4:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9002:; return;
label_9004:; return;
label_9006:; return;
label_9008:; return;
label_900A:; return;
label_900D:; return;
label_900F:; return;
label_9011:; return;
label_9013:; return;
label_9015:; return;
label_9018:; return;
label_901A:; return;
label_901C:; return;
label_901F:; return;
label_9020:; return;
label_9022:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9031:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_9039:; return;
label_903B:; return;
label_903D:; return;
label_903F:; return;
label_9040:; return;
label_9042:; return;
label_9045:; return;
label_9048:; return;
label_9049:; return;
label_904B:; return;
label_904D:; return;
label_904E:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9053:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_905F:; return;
label_9062:; return;
label_9064:; return;
label_9065:; return;
label_9068:; return;
label_906B:; return;
label_906D:; return;
label_906E:; return;
label_9070:; return;
label_9072:; return;
label_9074:; return;
label_9075:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907D:; return;
label_9080:; return;
label_9083:; return;
label_9085:; return;
label_9087:; return;
label_9088:; return;
label_9089:; return;
label_908B:; return;
label_908D:; return;
label_9090:; return;
label_9093:; return;
label_9096:; return;
label_9098:; return;
label_9099:; return;
label_909A:; return;
label_909C:; return;
label_909E:; return;
label_909F:; return;
label_90A1:; return;
label_90A3:; return;
label_90A4:; return;
label_90A6:; return;
label_90A8:; return;
label_90AB:; return;
label_90AE:; return;
label_90B0:; return;
label_90B3:; return;
label_90B5:; return;
label_90B7:; return;
label_90BA:; return;
label_90BC:; return;
label_90BD:; return;
label_90BF:; return;
label_90C1:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C7:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CE:; return;
label_90D0:; return;
label_90D1:; return;
label_90D3:; return;
label_90D5:; return;
label_90D6:; return;
label_90D8:; return;
label_90DA:; return;
label_90DD:; return;
label_90E0:; return;
label_90E2:; return;
label_90E4:; return;
label_90E7:; return;
label_90E9:; return;
label_90EB:; return;
label_90EE:; return;
label_90EF:; return;
label_90F1:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FA:; return;
label_90FC:; return;
label_90FE:; return;
label_90FF:; return;
label_9101:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9111:; return;
label_9112:; return;
label_9115:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911D:; return;
label_911F:; return;
label_9121:; return;
label_9122:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912B:; return;
label_912E:; return;
label_9130:; return;
label_9133:; return;
label_9135:; return;
label_9138:; return;
label_913A:; return;
label_913D:; return;
label_913F:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9147:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914D:; return;
label_914F:; return;
label_9150:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915A:; return;
label_915D:; return;
label_915F:; return;
label_9160:; return;
label_9161:; return;
label_9164:; return;
label_9165:; return;
label_9166:; return;
label_9167:; return;
label_9169:; return;
label_916A:; return;
label_916D:; return;
label_9170:; return;
label_9172:; return;
label_9175:; return;
label_9176:; return;
label_9177:; return;
label_9179:; return;
label_917B:; return;
label_917C:; return;
label_917E:; return;
label_917F:; return;
label_9180:; return;
label_9181:; return;
label_9183:; return;
label_9184:; return;
label_9185:; return;
label_9187:; return;
label_918A:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9195:; return;
label_9197:; return;
label_9199:; return;
label_919A:; return;
label_919B:; return;
label_919C:; return;
label_919E:; return;
label_919F:; return;
label_91A1:; return;
label_91A2:; return;
label_91A4:; return;
label_91A5:; return;
label_91A7:; return;
label_91AA:; return;
label_91AB:; return;
label_91AD:; return;
label_91AF:; return;
label_91B1:; return;
label_91B3:; return;
label_91B4:; return;
label_91B5:; return;
label_91B8:; return;
label_91B9:; return;
label_91BA:; return;
label_91BB:; return;
label_91BC:; return;
label_91BD:; return;
label_91BF:; return;
label_91C0:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EB:; return;
label_91ED:; return;
label_91F0:; return;
label_91F2:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FF:; return;
label_9202:; return;
label_9205:; return;
label_9208:; return;
label_9209:; return;
label_920A:; return;
label_920B:; return;
label_920E:; return;
label_9210:; return;
label_9211:; return;
label_9214:; return;
label_9215:; return;
label_9217:; return;
label_9218:; return;
label_921A:; return;
label_921B:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9221:; return;
label_9223:; return;
label_9225:; return;
label_9226:; return;
label_9227:; return;
label_9229:; return;
label_922A:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_9231:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_9238:; return;
label_9239:; return;
label_923B:; return;
label_923E:; return;
label_9240:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9247:; return;
label_9249:; return;
label_924A:; return;
label_924C:; return;
label_924F:; return;
label_9252:; return;
label_9253:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9268:; return;
label_9269:; return;
label_926B:; return;
label_926E:; return;
label_9271:; return;
label_9274:; return;
label_9276:; return;
label_9296:; return;
label_9297:; return;
label_9298:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929E:; return;
label_92A0:; return;
label_92A2:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B0:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92C0:; return;
label_92C1:; return;
label_92C2:; return;
label_92C3:; return;
label_92C4:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CC:; return;
label_92CD:; return;
label_92CF:; return;
label_92D0:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92EF:; return;
label_92F2:; return;
label_92F4:; return;
label_92F7:; return;
label_92F9:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_9310:; return;
label_9313:; return;
label_9316:; return;
label_9318:; return;
label_9319:; return;
label_931B:; return;
label_931D:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9325:; return;
label_9328:; return;
label_932A:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9333:; return;
label_9334:; return;
label_9337:; return;
label_9338:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_933E:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934A:; return;
label_934B:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9368:; return;
label_9369:; return;
label_936A:; return;
label_936B:; return;
label_936C:; return;
label_936D:; return;
label_936E:; return;
}

void func_A408_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A408_b23");
#endif
label_A408:;
    /* $A408: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A409:;
    /* $A409: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A40A:;
    /* $A40A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A415; }
label_A40C:;
    /* $A40C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xEF; g_cpu.C=(g_cpu.A>=0xEF)?1:0; FLAG_NZ(r&0xFF); }
label_A40E:;
    /* $A40E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A415; }
label_A410:;
    /* $A410: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A415:;
    /* $A415: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A41A:;
    /* $A41A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A422:;
    /* $A422: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A424:;
    /* $A424: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0426); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA424, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A427:;
    /* $A427: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A429:;
    /* $A429: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A42E; }
label_A42B:;
    /* $A42B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA201, 23); return;
label_A42E:;
    /* $A42E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A430:;
    /* $A430: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A438:;
    /* $A438: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43D:;
    /* $A43D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43E:;
    /* $A43E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A441:;
    /* $A441: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A442:;
    /* $A442: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A444:;
    /* $A444: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A447:;
    /* $A447: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A44C:;
    /* $A44C: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A44F:;
    /* $A44F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A45A; }
label_A451:;
    /* $A451: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A456:;
    /* $A456: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0458); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA456, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A459:;
    /* $A459: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A45A:;
    /* $A45A: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A45D:;
    /* $A45D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A470; }
label_A45F:;
    /* $A45F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A461:;
    /* $A461: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A464:;
    /* $A464: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0466); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA464, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A467:;
    /* $A467: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A46D:;
    /* $A46D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA46D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A470:;
    /* $A470: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9BB8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BB8_b23");
#endif
label_9BB8:;
    /* $9BB8: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x30 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9BBA:;
    /* $9BBA: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x05 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9BBC:;
    /* $9BBC: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x01A2); FLAG_NZ(g_cpu.X);
label_9BBF:;
    /* $9BBF: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0F; FLAG_NZ(g_cpu.Y);
label_9BC1:;
    /* $9BC1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0192 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9BC4:;
    /* $9BC4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC9B1, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC7:;
    /* $9BC7: 99 */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9BCA:;
    /* $9BCA: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9BCB:;
    /* $9BCB: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9BC1;
    }
label_9BCD:;
    /* $9BCD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD4; FLAG_NZ(g_cpu.A);
label_9BCF:;
    /* $9BCF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBB; FLAG_NZ(g_cpu.X);
label_9BD1:;
    /* $9BD1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC0DA, -1); return;
}

void func_BBB8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBB8_b23");
#endif
label_BBB8:;
    /* $BBB8: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0058 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BBBB:;
    /* $BBBB: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_BBBC:;
    /* $BBBC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BBBE:;
    /* $BBBE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBBBE); return;
}

void func_B905_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b23");
#endif
label_B905:;
    /* $B905: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B907:;
    /* $B907: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B909:;
    /* $B909: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B90B:;
    /* $B90B: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B90D:;
    /* $B90D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B90F:;
    /* $B90F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B911:;
    /* $B911: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B913:;
    /* $B913: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B915:;
    /* $B915: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B917:;
    /* $B917: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B919:;
    /* $B919: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B91A:;
    /* $B91A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B91B:;
    /* $B91B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B91D:;
    /* $B91D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B91F:;
    /* $B91F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B921:;
    /* $B921: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B923:;
    /* $B923: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B925:;
    /* $B925: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B927:;
    /* $B927: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B929:;
    /* $B929: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B92B:;
    /* $B92B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B92D:;
    /* $B92D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B92F:;
    /* $B92F: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B931:;
    /* $B931: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_B933:;
    /* $B933: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB933); return;
}

void func_997D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_997D_b23");
#endif
label_997D:;
    /* $997D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_997E:;
    /* $997E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x997E); return;
}

void func_B97D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B97D_b23");
#endif
label_B97D:;
    /* $B97D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x44 + g_cpu.X) & 0xFF), g_cpu.A);
label_B97F:;
    /* $B97F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB97F); return;
}

void func_9963_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b23");
#endif
label_9963:;
    /* $9963: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xB9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9965:;
    /* $9965: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0F01 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9968:;
    /* $9968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x8C); FLAG_NZ(g_cpu.A);
label_996A:;
    /* $996A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB998 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_996D:;
    /* $996D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB9); FLAG_NZ(g_cpu.X);
label_996F:;
    /* $996F: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xB9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9971:;
    /* $9971: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB9) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9973:;
    /* $9973: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9975:;
    /* $9975: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_9976:;
    /* $9976: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9978:;
    /* $9978: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x812A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_997B:;
    /* $997B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x997B); return;
}

void func_9863_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b23");
#endif
label_9863:;
    /* $9863: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x1A; FLAG_NZ(g_cpu.A);
label_9865:;
    /* $9865: 97 */ maybe_trigger_vblank(4); nes_write((0x9A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_9867:;
    /* $9867: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x23 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9869:;
    /* $9869: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9869, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986C:;
    /* $986C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_986D:;
    /* $986D: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9870:;
    /* $9870: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x54); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9872:;
    /* $9872: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x1406; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9875:;
    /* $9875: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9875); return;
}

void func_9B3E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B3E_b23");
#endif
label_9B3E:;
    /* $9B3E: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9B3F:;
    /* $9B3F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9B40:;
    /* $9B40: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBB5C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B43:;
    /* $9B43: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_9B45:;
    /* $9B45: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBB55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B48:;
    /* $9B48: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_9B4A:;
    /* $9B4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B4D:;
    /* $9B4D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9B4E:;
    /* $9B4E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9B4F:;
    /* $9B4F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9B50:;
    /* $9B50: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B3E;
    }
label_9B52:;
    /* $9B52: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_8F00_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F00_b23");
#endif
label_8F00:;
    /* $8F00: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F02:;
    /* $8F02: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x04 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F04:;
    /* $8F04: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC7); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8F06:;
    /* $8F06: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F06); return;
}

void func_AF00_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF00_b23");
#endif
label_AF00:;
    /* $AF00: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF07; }
label_AF02:;
    /* $AF02: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AF04:;
    /* $AF04: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_AF07:;
    /* $AF07: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_92F8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92F8_b23");
#endif
label_92F8:;
    /* $92F8: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x1102 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92FB:;
    /* $92FB: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_92FC:;
    /* $92FC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x15); FLAG_NZ(g_cpu.A);
label_92FE:;
    /* $92FE: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9300:;
    /* $9300: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9302:;
    /* $9302: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9304:;
    /* $9304: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9306:;
    /* $9306: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_9308:;
    /* $9308: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_930A:;
    /* $930A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x930A); return;
}

void func_B2F8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2F8_b23");
#endif
label_B2F8:;
    /* $B2F8: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_B2FB:;
    /* $B2FB: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x2A84); nes_trace_indirect_jump(0xB2FB, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A560_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b23");
#endif
label_A560:;
    /* $A560: 86 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.X);
label_A562:;
    /* $A562: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A564:;
    /* $A564: 8D */ maybe_trigger_vblank(4); nes_write(0x0784, g_cpu.A);
label_A567:;
    /* $A567: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A568:;
    /* $A568: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9FB_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b23");
#endif
label_A9FB:;
    /* $A9FB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_A9FD:;
    /* $A9FD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA01, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA00:;
    /* $AA00: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98F8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98F8_b23");
#endif
label_98F8:;
    /* $98F8: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xB93F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_98FB:;
    /* $98FB: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x1A04 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98FE:;
    /* $98FE: 97 */ maybe_trigger_vblank(4); nes_write((0x9A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_9900:;
    /* $9900: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x23 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9902:;
    /* $9902: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xD9); FLAG_NZ(g_cpu.A);
label_9904:;
    /* $9904: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9906:;
    /* $9906: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC03A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9909:;
    /* $9909: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9909); return;
}

void func_B8F8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8F8_b23");
#endif
label_B8F8:;
    /* $B8F8: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B8F9:;
    /* $B8F9: 8F */ maybe_trigger_vblank(4); nes_write(0x84B9, g_cpu.A & g_cpu.X); /* SAX */
label_B8FC:;
    /* $B8FC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x8F + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8FE:;
    /* $B8FE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0181 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B901:;
    /* $B901: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB901); return;
}

void func_9892_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9892_b23");
#endif
label_9892:;
    /* $9892: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9895:;
    /* $9895: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0D; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9897:;
    /* $9897: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_9899:;
    /* $9899: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x63) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_989B:;
    /* $989B: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_989E:;
    /* $989E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98A0:;
    /* $98A0: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98A2:;
    /* $98A2: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98A3:;
    /* $98A3: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x4711); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98A6:;
    /* $98A6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98A6); return;
}

void func_B892_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b23");
#endif
label_B892:;
    /* $B892: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18C4), 23); return; }
label_B894:;
    /* $B894: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18C6), 23); return; }
label_B896:;
    /* $B896: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B898:;
    /* $B898: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B89A:;
    /* $B89A: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B89C:;
    /* $B89C: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0301; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B89F:;
    /* $B89F: 1A */ maybe_trigger_vblank(2); /* NOP */
label_B8A0:;
    /* $B8A0: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x0106 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8A3:;
    /* $B8A3: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_B8A6:;
    /* $B8A6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B8A7:;
    /* $B8A7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3320, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8AA:;
    /* $B8AA: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x03 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B8AC:;
    /* $B8AC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B8AE:;
    /* $B8AE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8B0:;
    /* $B8B0: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B8B2:;
    /* $B8B2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B8B4:;
    /* $B8B4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8B6:;
    /* $B8B6: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8B9:;
    /* $B8B9: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8BC:;
    /* $B8BC: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8BF:;
    /* $B8BF: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8C2:;
    /* $B8C2: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8C5:;
    /* $B8C5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8C7:;
    /* $B8C7: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8CA:;
    /* $B8CA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8CC:;
    /* $B8CC: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_B8CF:;
    /* $B8CF: 8D */ maybe_trigger_vblank(4); nes_write(0x0787, g_cpu.A);
label_B8D2:;
    /* $B8D2: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_B8D5:;
    /* $B8D5: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_B8D8:;
    /* $B8D8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B8DA:;
    /* $B8DA: 8D */ maybe_trigger_vblank(4); nes_write(0x05FA, g_cpu.A);
label_B8DD:;
    /* $B8DD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B8DE:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E3:; return;
label_B8E6:; return;
label_B8E8:; return;
label_B8EA:; return;
label_B8ED:; return;
label_B8F0:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B901:; return;
label_B902:; return;
label_B903:; return;
label_B905:; return;
label_B907:; return;
label_B909:; return;
label_B90B:; return;
label_B90D:; return;
label_B90F:; return;
label_B911:; return;
label_B913:; return;
label_B915:; return;
label_B917:; return;
label_B919:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B925:; return;
label_B927:; return;
label_B929:; return;
label_B92B:; return;
label_B92D:; return;
label_B92F:; return;
label_B931:; return;
label_B933:; return;
label_B934:; return;
label_B935:; return;
label_B937:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B944:; return;
label_B945:; return;
label_B947:; return;
label_B949:; return;
label_B94B:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B957:; return;
label_B959:; return;
label_B95B:; return;
label_B95D:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B965:; return;
label_B966:; return;
label_B967:; return;
label_B969:; return;
label_B96B:; return;
label_B96D:; return;
label_B96F:; return;
label_B971:; return;
label_B973:; return;
label_B975:; return;
label_B976:; return;
label_B978:; return;
label_B97A:; return;
label_B97C:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B984:; return;
label_B986:; return;
label_B988:; return;
label_B98A:; return;
label_B98D:; return;
label_B98E:; return;
label_B98F:; return;
label_B991:; return;
label_B994:; return;
label_B995:; return;
label_B996:; return;
label_B997:; return;
label_B998:; return;
label_B999:; return;
label_B99A:; return;
label_B99B:; return;
label_B99C:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A0:; return;
label_B9A2:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AA:; return;
label_B9AC:; return;
label_B9AE:; return;
label_B9B0:; return;
label_B9B3:; return;
label_B9B5:; return;
label_B9B8:; return;
label_B9BA:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C1:; return;
label_B9C4:; return;
label_B9C7:; return;
label_B9C8:; return;
label_B9C9:; return;
label_B9CA:; return;
label_B9CB:; return;
label_B9CD:; return;
label_B9CE:; return;
label_B9D1:; return;
label_B9D3:; return;
label_B9D4:; return;
label_B9D7:; return;
label_B9D9:; return;
label_B9DA:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E0:; return;
label_B9E3:; return;
label_B9E4:; return;
label_B9E6:; return;
label_B9E8:; return;
label_B9E9:; return;
label_B9EB:; return;
label_B9EC:; return;
label_B9EE:; return;
label_B9F1:; return;
label_B9F2:; return;
label_B9F3:; return;
label_B9F4:; return;
label_B9F6:; return;
label_B9F7:; return;
label_B9FA:; return;
label_B9FC:; return;
label_B9FD:; return;
label_BA00:; return;
label_BA02:; return;
label_BA03:; return;
label_BA06:; return;
label_BA08:; return;
label_BA09:; return;
label_BA0C:; return;
label_BA0D:; return;
label_BA0F:; return;
label_BA11:; return;
label_BA12:; return;
label_BA14:; return;
label_BA15:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1B:; return;
label_BA1C:; return;
label_BA1F:; return;
label_BA21:; return;
label_BA22:; return;
label_BA25:; return;
label_BA27:; return;
label_BA28:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA32:; return;
label_BA34:; return;
label_BA36:; return;
label_BA37:; return;
label_BA39:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3D:; return;
label_BA3E:; return;
label_BA40:; return;
label_BA41:; return;
label_BA44:; return;
label_BA46:; return;
label_BA47:; return;
label_BA4A:; return;
label_BA4C:; return;
label_BA4D:; return;
label_BA50:; return;
label_BA52:; return;
label_BA53:; return;
label_BA56:; return;
label_BA57:; return;
label_BA59:; return;
label_BA5B:; return;
label_BA5C:; return;
label_BA5E:; return;
label_BA5F:; return;
label_BA61:; return;
label_BA62:; return;
label_BA64:; return;
label_BA65:; return;
label_BA68:; return;
label_BA6A:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA72:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7C:; return;
label_BA7F:; return;
label_BA81:; return;
label_BA83:; return;
label_BA85:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA91:; return;
label_BA92:; return;
label_BA94:; return;
label_BA95:; return;
label_BA96:; return;
label_BA98:; return;
label_BA99:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9D:; return;
label_BA9E:; return;
label_BAA0:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA5:; return;
label_BAA6:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAE:; return;
label_BAB0:; return;
label_BAB2:; return;
label_BAB5:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC1:; return;
label_BAC3:; return;
label_BAC6:; return;
label_BAC7:; return;
label_BAC9:; return;
label_BACC:; return;
label_BACD:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD8:; return;
label_BADA:; return;
label_BADC:; return;
label_BADF:; return;
label_BAE1:; return;
label_BAE4:; return;
label_BAE5:; return;
label_BAE7:; return;
label_BAEA:; return;
label_BAEC:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF3:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFB:; return;
label_BAFD:; return;
label_BB00:; return;
label_BB03:; return;
label_BB04:; return;
label_BB05:; return;
label_BB06:; return;
label_BB08:; return;
label_BB0A:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB10:; return;
label_BB13:; return;
label_BB14:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1A:; return;
label_BB1C:; return;
label_BB1E:; return;
label_BB20:; return;
label_BB23:; return;
label_BB24:; return;
label_BB25:; return;
label_BB26:; return;
label_BB28:; return;
label_BB2A:; return;
label_BB2B:; return;
label_BB2D:; return;
label_BB30:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB38:; return;
label_BB39:; return;
label_BB3A:; return;
label_BB3B:; return;
label_BB3D:; return;
label_BB3E:; return;
label_BB3F:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB48:; return;
label_BB4B:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB50:; return;
label_BB53:; return;
label_BB56:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5B:; return;
label_BB5E:; return;
label_BB61:; return;
label_BB62:; return;
label_BB64:; return;
label_BB66:; return;
label_BB69:; return;
label_BB6B:; return;
label_BB6C:; return;
label_BB6D:; return;
label_BB6E:; return;
label_BB70:; return;
label_BB72:; return;
label_BB75:; return;
label_BB78:; return;
label_BB7B:; return;
label_BB7E:; return;
label_BB81:; return;
label_BB82:; return;
label_BB84:; return;
label_BB87:; return;
label_BB8A:; return;
label_BB8D:; return;
label_BB8F:; return;
label_BB90:; return;
label_BB93:; return;
label_BB96:; return;
label_BB99:; return;
label_BB9A:; return;
label_BB9C:; return;
label_BB9E:; return;
label_BBA1:; return;
label_BBA4:; return;
label_BBA5:; return;
label_BBA7:; return;
label_BBA9:; return;
label_BBAC:; return;
label_BBAE:; return;
label_BBAF:; return;
label_BBB0:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB5:; return;
label_BBB8:; return;
label_BBBB:; return;
label_BBBC:; return;
label_BBBE:; return;
label_BBBF:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC4:; return;
label_BBC5:; return;
label_BBC6:; return;
label_BBC8:; return;
label_BBC9:; return;
label_BBCC:; return;
label_BBCF:; return;
label_BBD2:; return;
label_BBD3:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD6:; return;
label_BBD8:; return;
label_BBD9:; return;
label_BBDC:; return;
label_BBDD:; return;
label_BBDE:; return;
label_BBDF:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE3:; return;
label_BBE6:; return;
label_BBE9:; return;
label_BBEB:; return;
label_BBEE:; return;
label_BBF0:; return;
label_BBF2:; return;
label_BBF4:; return;
label_BBF7:; return;
label_BBF9:; return;
label_BBFC:; return;
label_BBFE:; return;
label_BC00:; return;
label_BC03:; return;
label_BC06:; return;
label_BC07:; return;
label_BC08:; return;
label_BC0A:; return;
label_BC0B:; return;
label_BC0D:; return;
label_BC10:; return;
label_BC12:; return;
label_BC14:; return;
label_BC16:; return;
label_BC18:; return;
label_BC1A:; return;
label_BC1D:; return;
label_BC1E:; return;
label_BC1F:; return;
label_BC20:; return;
label_BC23:; return;
label_BC26:; return;
label_BC28:; return;
label_BC2A:; return;
label_BC2B:; return;
label_BC2C:; return;
label_BC2D:; return;
label_BC2F:; return;
label_BC30:; return;
label_BC31:; return;
label_BC33:; return;
label_BC35:; return;
label_BC37:; return;
label_BC38:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3E:; return;
label_BC3F:; return;
label_BC42:; return;
label_BC43:; return;
label_BC44:; return;
label_BC46:; return;
label_BC48:; return;
label_BC4B:; return;
label_BC4E:; return;
label_BC50:; return;
label_BC51:; return;
label_BC53:; return;
label_BC56:; return;
label_BC57:; return;
label_BC58:; return;
label_BC59:; return;
label_BC5C:; return;
label_BC5E:; return;
label_BC60:; return;
label_BC63:; return;
label_BC65:; return;
label_BC66:; return;
label_BC68:; return;
label_BC6A:; return;
label_BC6C:; return;
label_BC6F:; return;
label_BC71:; return;
label_BC74:; return;
label_BC76:; return;
label_BC79:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7E:; return;
label_BC81:; return;
label_BC83:; return;
label_BC84:; return;
label_BC85:; return;
label_BC87:; return;
label_BC89:; return;
label_BC8B:; return;
label_BC8D:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC91:; return;
label_BC93:; return;
label_BC95:; return;
label_BC97:; return;
label_BC98:; return;
label_BC9A:; return;
label_BC9C:; return;
label_BC9D:; return;
label_BC9E:; return;
label_BCA0:; return;
label_BCA3:; return;
label_BCA6:; return;
label_BCA8:; return;
label_BCAB:; return;
label_BCAC:; return;
label_BCAD:; return;
label_BCAE:; return;
label_BCAF:; return;
label_BCB0:; return;
label_BCB1:; return;
label_BCB2:; return;
label_BCB3:; return;
label_BCB4:; return;
label_BCB5:; return;
label_BCB7:; return;
label_BCB8:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBC:; return;
label_BCBE:; return;
label_BCC0:; return;
label_BCC2:; return;
label_BCC4:; return;
label_BCC5:; return;
label_BCC6:; return;
label_BCC8:; return;
label_BCC9:; return;
label_BCCA:; return;
label_BCCC:; return;
label_BCCD:; return;
label_BCCE:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD4:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCDA:; return;
label_BCDC:; return;
label_BCDF:; return;
label_BCE2:; return;
label_BCE3:; return;
label_BCE6:; return;
label_BCE8:; return;
label_BCEA:; return;
label_BCEC:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF1:; return;
label_BCF3:; return;
label_BCF6:; return;
label_BCF8:; return;
label_BCFB:; return;
label_BCFD:; return;
label_BD00:; return;
label_BD03:; return;
label_BD05:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0B:; return;
label_BD0C:; return;
label_BD0F:; return;
label_BD12:; return;
label_BD14:; return;
label_BD17:; return;
label_BD19:; return;
label_BD1B:; return;
label_BD1D:; return;
label_BD20:; return;
label_BD21:; return;
label_BD22:; return;
label_BD24:; return;
label_BD25:; return;
label_BD27:; return;
label_BD29:; return;
label_BD2C:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD31:; return;
label_BD34:; return;
label_BD37:; return;
label_BD39:; return;
label_BD3C:; return;
label_BD3D:; return;
label_BD3F:; return;
label_BD41:; return;
label_BD43:; return;
label_BD44:; return;
label_BD45:; return;
label_BD47:; return;
label_BD4A:; return;
label_BD4C:; return;
label_BD4D:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD53:; return;
label_BD55:; return;
label_BD58:; return;
label_BD5A:; return;
label_BD5B:; return;
label_BD5D:; return;
label_BD5F:; return;
label_BD61:; return;
label_BD63:; return;
label_BD65:; return;
label_BD67:; return;
label_BD69:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6E:; return;
label_BD6F:; return;
label_BD71:; return;
label_BD73:; return;
label_BD75:; return;
label_BD77:; return;
label_BD78:; return;
label_BD7A:; return;
label_BD7B:; return;
label_BD7C:; return;
label_BD7E:; return;
label_BD7F:; return;
label_BD82:; return;
label_BD83:; return;
label_BD85:; return;
label_BD87:; return;
label_BD89:; return;
label_BD8B:; return;
label_BD8D:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD94:; return;
label_BD95:; return;
label_BD97:; return;
label_BD99:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BDA0:; return;
label_BDA1:; return;
label_BDA4:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDAA:; return;
label_BDAC:; return;
label_BDAE:; return;
label_BDB0:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB6:; return;
label_BDB9:; return;
label_BDBA:; return;
label_BDBD:; return;
label_BDBE:; return;
label_BDC0:; return;
label_BDC1:; return;
label_BDC2:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC8:; return;
label_BDCB:; return;
label_BDCC:; return;
label_BDCF:; return;
label_BDD2:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD8:; return;
label_BDD9:; return;
label_BDDA:; return;
label_BDDB:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE0:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE5:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEB:; return;
label_BDEC:; return;
label_BDEF:; return;
label_BDF2:; return;
label_BDF5:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BE00:; return;
label_BE02:; return;
label_BE05:; return;
label_BE08:; return;
label_BE0B:; return;
label_BE0D:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE17:; return;
label_BE1A:; return;
label_BE1D:; return;
label_BE1E:; return;
label_BE21:; return;
label_BE24:; return;
label_BE27:; return;
label_BE2A:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE30:; return;
label_BE31:; return;
label_BE32:; return;
label_BE35:; return;
label_BE37:; return;
label_BE39:; return;
label_BE3A:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3F:; return;
label_BE41:; return;
label_BE42:; return;
label_BE44:; return;
label_BE46:; return;
label_BE48:; return;
label_BE4A:; return;
label_BE4C:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE55:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5B:; return;
label_BE5D:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE65:; return;
label_BE66:; return;
label_BE68:; return;
label_BE69:; return;
label_BE6B:; return;
label_BE6C:; return;
label_BE6D:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE70:; return;
label_BE71:; return;
label_BE72:; return;
label_BE74:; return;
label_BE76:; return;
label_BE77:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7C:; return;
label_BE7F:; return;
label_BE81:; return;
label_BE82:; return;
label_BE84:; return;
label_BE86:; return;
label_BE88:; return;
label_BE89:; return;
label_BE8B:; return;
label_BE8C:; return;
label_BE8F:; return;
label_BE91:; return;
label_BE92:; return;
label_BE95:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9B:; return;
label_BE9D:; return;
label_BE9E:; return;
label_BE9F:; return;
label_BEA1:; return;
label_BEA2:; return;
label_BEA4:; return;
label_BEA7:; return;
label_BEA8:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB0:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB7:; return;
label_BEB8:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC8:; return;
label_BECA:; return;
label_BECB:; return;
label_BECC:; return;
label_BECF:; return;
label_BED0:; return;
label_BED1:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED5:; return;
label_BED7:; return;
label_BED8:; return;
label_BEDA:; return;
label_BEDC:; return;
label_BEDD:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF1:; return;
label_BEF2:; return;
label_BEF3:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF6:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFD:; return;
label_BEFE:; return;
label_BEFF:; return;
label_BF00:; return;
label_BF01:; return;
label_BF02:; return;
label_BF03:; return;
label_BF04:; return;
label_BF06:; return;
label_BF09:; return;
label_BF0A:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF11:; return;
label_BF12:; return;
label_BF14:; return;
label_BF15:; return;
label_BF17:; return;
label_BF19:; return;
label_BF1B:; return;
label_BF1D:; return;
label_BF1E:; return;
label_BF1F:; return;
label_BF21:; return;
label_BF23:; return;
label_BF24:; return;
label_BF25:; return;
label_BF27:; return;
label_BF28:; return;
label_BF29:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2D:; return;
label_BF2E:; return;
label_BF30:; return;
label_BF31:; return;
label_BF33:; return;
label_BF35:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF46:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4C:; return;
label_BF4D:; return;
label_BF4E:; return;
label_BF4F:; return;
label_BF50:; return;
label_BF52:; return;
label_BF54:; return;
label_BF55:; return;
label_BF57:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5A:; return;
label_BF5B:; return;
label_BF5C:; return;
label_BF5E:; return;
label_BF61:; return;
label_BF63:; return;
label_BF64:; return;
label_BF65:; return;
label_BF67:; return;
label_BF69:; return;
label_BF6A:; return;
label_BF6B:; return;
label_BF6D:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF73:; return;
label_BF74:; return;
label_BF76:; return;
label_BF77:; return;
label_BF79:; return;
label_BF7B:; return;
label_BF7D:; return;
label_BF7F:; return;
label_BF81:; return;
label_BF82:; return;
label_BF84:; return;
label_BF85:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8D:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF91:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF99:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9D:; return;
label_BF9F:; return;
label_BFA1:; return;
label_BFA3:; return;
label_BFA5:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA9:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB4:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB9:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC3:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCC:; return;
label_BFCD:; return;
label_BFCF:; return;
label_BFD1:; return;
label_BFD3:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD8:; return;
label_BFDA:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE3:; return;
label_BFE5:; return;
label_BFE6:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFEA:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFFA:; return;
label_BFFC:; return;
label_BFFD:; return;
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
label_C5D9:; return;
label_C5DB:; return;
label_C5DD:; return;
label_C5DF:; return;
label_C5E1:; return;
label_C5E3:; return;
label_C5E5:; return;
label_C5E7:; return;
label_C5E9:; return;
label_C5EB:; return;
label_C5ED:; return;
label_C5EF:; return;
label_C5F0:; return;
label_C5F1:; return;
label_C5F2:; return;
label_C5F3:; return;
label_C5F4:; return;
label_C5F5:; return;
label_C5F6:; return;
label_C5F7:; return;
label_C5F8:; return;
label_C5F9:; return;
label_C5FA:; return;
label_C5FB:; return;
label_C5FC:; return;
label_C5FD:; return;
label_C5FE:; return;
label_C5FF:; return;
label_C600:; return;
label_C601:; return;
label_C602:; return;
label_C603:; return;
label_C604:; return;
label_C605:; return;
label_C606:; return;
label_C607:; return;
label_C608:; return;
label_C609:; return;
label_C60A:; return;
label_C60B:; return;
label_C60C:; return;
label_C60D:; return;
label_C60E:; return;
label_C60F:; return;
label_C610:; return;
label_C611:; return;
label_C612:; return;
label_C613:; return;
label_C614:; return;
label_C615:; return;
label_C616:; return;
label_C617:; return;
label_C618:; return;
label_C619:; return;
label_C61B:; return;
label_C61D:; return;
label_C61F:; return;
label_C621:; return;
label_C623:; return;
label_C625:; return;
label_C627:; return;
label_C629:; return;
label_C62B:; return;
label_C62D:; return;
label_C62F:; return;
label_C631:; return;
label_C633:; return;
label_C635:; return;
label_C637:; return;
label_C639:; return;
label_C63B:; return;
label_C63D:; return;
label_C63F:; return;
label_C641:; return;
label_C643:; return;
label_C645:; return;
label_C647:; return;
label_C649:; return;
label_C64B:; return;
label_C64D:; return;
label_C64F:; return;
label_C651:; return;
label_C653:; return;
label_C655:; return;
label_C657:; return;
label_C659:; return;
label_C65B:; return;
label_C65D:; return;
label_C65F:; return;
label_C661:; return;
label_C663:; return;
label_C665:; return;
label_C667:; return;
label_C669:; return;
label_C66B:; return;
label_C66D:; return;
label_C66F:; return;
label_C671:; return;
label_C673:; return;
label_C675:; return;
label_C677:; return;
label_C679:; return;
label_C67B:; return;
label_C67D:; return;
label_C67F:; return;
label_C681:; return;
label_C683:; return;
label_C685:; return;
label_C687:; return;
label_C689:; return;
label_C68B:; return;
label_C68D:; return;
label_C68F:; return;
label_C691:; return;
label_C693:; return;
label_C695:; return;
label_C697:; return;
label_C699:; return;
label_C69B:; return;
label_C69D:; return;
label_C6A0:; return;
label_C6A2:; return;
label_C6A4:; return;
label_C6A6:; return;
label_C6A9:; return;
label_C6AB:; return;
label_C6AC:; return;
label_C6AE:; return;
label_C6B1:; return;
label_C6B3:; return;
label_C6B6:; return;
label_C6B8:; return;
label_C6BA:; return;
label_C6BD:; return;
label_C6BF:; return;
label_C6C1:; return;
label_C6C3:; return;
label_C6C5:; return;
label_C6C7:; return;
label_C6C9:; return;
label_C6CA:; return;
label_C6CC:; return;
label_C6CD:; return;
label_C6CF:; return;
label_C6D2:; return;
label_C6D4:; return;
label_C6D6:; return;
label_C6D9:; return;
label_C6DA:; return;
label_C6DC:; return;
label_C6DD:; return;
label_C6DE:; return;
label_C6DF:; return;
label_C6E0:; return;
label_C6E2:; return;
label_C6E5:; return;
label_C6E8:; return;
label_C6EB:; return;
label_C6EC:; return;
label_C6EE:; return;
label_C6F0:; return;
label_C6F2:; return;
label_C6F5:; return;
label_C6F8:; return;
label_C6FB:; return;
label_C6FD:; return;
label_C6FE:; return;
label_C701:; return;
label_C702:; return;
label_C705:; return;
label_C708:; return;
label_C70B:; return;
label_C70C:; return;
label_C70E:; return;
label_C710:; return;
label_C712:; return;
label_C715:; return;
label_C718:; return;
label_C71B:; return;
label_C71D:; return;
label_C71E:; return;
label_C71F:; return;
label_C721:; return;
label_C722:; return;
label_C725:; return;
label_C728:; return;
label_C72B:; return;
label_C72D:; return;
label_C72F:; return;
label_C730:; return;
label_C732:; return;
label_C735:; return;
label_C738:; return;
label_C73B:; return;
label_C73C:; return;
label_C73E:; return;
label_C73F:; return;
label_C741:; return;
label_C742:; return;
label_C745:; return;
label_C748:; return;
label_C74B:; return;
label_C74D:; return;
label_C74F:; return;
label_C750:; return;
label_C752:; return;
label_C755:; return;
label_C758:; return;
label_C75B:; return;
label_C75C:; return;
label_C75E:; return;
label_C760:; return;
label_C762:; return;
label_C765:; return;
label_C768:; return;
label_C76B:; return;
label_C76C:; return;
label_C76E:; return;
label_C770:; return;
label_C772:; return;
label_C775:; return;
label_C778:; return;
label_C77B:; return;
label_C77D:; return;
label_C77E:; return;
label_C780:; return;
label_C782:; return;
label_C785:; return;
label_C788:; return;
label_C78B:; return;
label_C78C:; return;
label_C78E:; return;
label_C790:; return;
label_C792:; return;
label_C795:; return;
label_C798:; return;
label_C79B:; return;
label_C79D:; return;
label_C79E:; return;
label_C7A0:; return;
label_C7A2:; return;
label_C7A5:; return;
}

void func_9278_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9278_b23");
#endif
label_9278:;
    /* $9278: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9279:;
    /* $9279: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_927C:;
    /* $927C: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCCD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_927F:;
    /* $927F: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9280:;
    /* $9280: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9280); return;
}

void func_B278_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B278_b23");
#endif
label_B278:;
    /* $B278: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA6); FLAG_NZ(g_cpu.A);
label_B27A:;
    /* $B27A: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x00FE; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B27D:;
    /* $B27D: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_B27E:;
    /* $B27E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8AC8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC8_b23");
#endif
label_8AC8:;
    /* $8AC8: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x3D0F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACB:;
    /* $8ACB: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1A29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACE:;
    /* $8ACE: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD1:;
    /* $8AD1: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AD4:;
    /* $8AD4: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AD6:;
    /* $8AD6: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD9:;
    /* $8AD9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x393D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ADC:;
    /* $8ADC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x1A; FLAG_NZ(g_cpu.A);
label_8ADE:;
    /* $8ADE: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE1:;
    /* $8AE1: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AE4:;
    /* $8AE4: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AE6:;
    /* $8AE6: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE9:;
    /* $8AE9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1020; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AEC:;
    /* $8AEC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AEC); return;
}

void func_AAC8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b23");
#endif
label_AAC8:;
    /* $AAC8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AADC; }
label_AACA:;
    /* $AACA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AACF:;
    /* $AACF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AADC; }
label_AAD1:;
    /* $AAD1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD4:;
    /* $AAD4: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_AAD6:;
    /* $AAD6: 99 */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AAD9:;
    /* $AAD9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAAE4, 23); return;
label_AADC:;
    /* $AADC: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AADF:;
    /* $AADF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_AAE1:;
    /* $AAE1: 99 */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AAE4:;
    /* $AAE4: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AAE6:;
    /* $AAE6: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AAE9:;
    /* $AAE9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAEC:;
    /* $AAEC: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AAEE:;
    /* $AAEE: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF4:;
    /* $AAF4: 99 */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AAF7:;
    /* $AAF7: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6224 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAFA:;
    /* $AAFA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAFD; }
label_AAFC:;
    /* $AAFC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAFD:;
    /* $AAFD: 99 */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB00:;
    /* $AB00: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_AB02:;
    /* $AB02: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_AB05:;
    /* $AB05: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x4F; FLAG_NZ(g_cpu.A);
label_AB07:;
    /* $AB07: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_AB09:;
    /* $AB09: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AB0B:;
    /* $AB0B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A9C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b23");
#endif
label_A9C8:;
    /* $A9C8: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x095A), 23); return; }
label_A9CA:;
    /* $A9CA: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A9CB:;
    /* $A9CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A9CD:;
    /* $A9CD: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_A9CF:;
    /* $A9CF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9D3; }
label_A9D1:;
    /* $A9D1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_A9D3:;
    /* $A9D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA01, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D6:;
    /* $A9D6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82A9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b23");
#endif
label_82A9:;
    /* $82A9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA9; FLAG_NZ(g_cpu.A);
label_82AB:;
    /* $82AB: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x2620); FLAG_NZ(g_cpu.A);
label_82AE:;
    /* $82AE: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_82AF:;
    /* $82AF: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_82B1:;
    /* $82B1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_82B3:;
    /* $82B3: 99 */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_82B6:;
    /* $82B6: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_82B9:;
    /* $82B9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2E; FLAG_NZ(g_cpu.A);
label_82BB:;
    /* $82BB: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_82BE:;
    /* $82BE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x91; FLAG_NZ(g_cpu.A);
label_82C0:;
    /* $82C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_82C2:;
    /* $82C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82C5:;
    /* $82C5: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_82C7:;
    /* $82C7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2E; FLAG_NZ(g_cpu.A);
label_82C9:;
    /* $82C9: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_82CC:;
    /* $82CC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xED; FLAG_NZ(g_cpu.A);
label_82CE:;
    /* $82CE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_82D0:;
    /* $82D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8C61_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b23");
#endif
label_8C61:;
    /* $8C61: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xDD35); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C64:;
    /* $8C64: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C64); return;
}

void func_AC61_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC61_b23");
#endif
label_AC61:;
    /* $AC61: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AC63; }
label_AC63:;
    /* $AC63: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC65:;
    /* $AC65: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAC65); return;
}

void func_A261_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b23");
#endif
label_A261:;
    /* $A261: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A26A:;
    /* $A26A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A278:;
    /* $A278: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2B8; }
label_A294:;
    /* $A294: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DA5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DA5_b23");
#endif
label_9DA5:;
    /* $9DA5: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x11); FLAG_NZ(g_cpu.A);
label_9DA7:;
    /* $9DA7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DA9:;
    /* $9DA9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_9DAB:;
    /* $9DAB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DAD:;
    /* $9DAD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9DAD); return;
}

void func_BDA5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA5_b23");
#endif
label_BDA5:;
    /* $BDA5: 84 */ maybe_trigger_vblank(3); nes_write(0xA0, g_cpu.Y);
label_BDA7:;
    /* $BDA7: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BDA9:;
    /* $BDA9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BDAA:;
    /* $BDAA: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1DB5), 23); return; }
label_BDAC:;
    /* $BDAC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BDAE:;
    /* $BDAE: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x74 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BDB0:;
    /* $BDB0: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_BDB2:;
    /* $BDB2: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_BDBD; }
label_BDB4:;
    /* $BDB4: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x15; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BDB6:;
    /* $BDB6: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x2638); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BDB9:;
    /* $BDB9: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_BDBA:;
    /* $BDBA: 99 */ maybe_trigger_vblank(5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BDBD:;
    /* $BDBD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDBD); return;
label_BDBE:; return;
label_BDC0:; return;
label_BDC1:; return;
label_BDC2:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC8:; return;
label_BDCB:; return;
label_BDCC:; return;
label_BDCF:; return;
label_BDD2:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD8:; return;
label_BDD9:; return;
label_BDDA:; return;
label_BDDB:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE0:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE5:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEB:; return;
label_BDEC:; return;
label_BDEF:; return;
label_BDF2:; return;
label_BDF5:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BE00:; return;
label_BE02:; return;
label_BE05:; return;
label_BE08:; return;
label_BE0B:; return;
label_BE0D:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE17:; return;
label_BE1A:; return;
label_BE1D:; return;
label_BE1E:; return;
label_BE21:; return;
label_BE24:; return;
label_BE27:; return;
label_BE2A:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE30:; return;
label_BE31:; return;
label_BE32:; return;
label_BE35:; return;
label_BE37:; return;
label_BE39:; return;
label_BE3A:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3F:; return;
label_BE41:; return;
label_BE42:; return;
label_BE44:; return;
label_BE46:; return;
label_BE48:; return;
label_BE4A:; return;
label_BE4C:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE55:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5B:; return;
label_BE5D:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE65:; return;
label_BE66:; return;
label_BE68:; return;
label_BE69:; return;
label_BE6B:; return;
label_BE6C:; return;
label_BE6D:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE70:; return;
label_BE71:; return;
label_BE72:; return;
label_BE74:; return;
label_BE76:; return;
label_BE77:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7C:; return;
label_BE7F:; return;
label_BE81:; return;
label_BE82:; return;
label_BE84:; return;
label_BE86:; return;
label_BE88:; return;
label_BE89:; return;
label_BE8B:; return;
label_BE8C:; return;
label_BE8F:; return;
label_BE91:; return;
label_BE92:; return;
label_BE95:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9B:; return;
label_BE9D:; return;
label_BE9E:; return;
label_BE9F:; return;
label_BEA1:; return;
label_BEA2:; return;
label_BEA4:; return;
label_BEA7:; return;
label_BEA8:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB0:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB7:; return;
label_BEB8:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC8:; return;
label_BECA:; return;
label_BECB:; return;
label_BECC:; return;
label_BECF:; return;
label_BED0:; return;
label_BED1:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED5:; return;
label_BED7:; return;
label_BED8:; return;
label_BEDA:; return;
label_BEDC:; return;
label_BEDD:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF1:; return;
label_BEF2:; return;
label_BEF3:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF6:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFD:; return;
label_BEFE:; return;
label_BEFF:; return;
label_BF00:; return;
label_BF01:; return;
label_BF02:; return;
label_BF03:; return;
label_BF04:; return;
label_BF06:; return;
label_BF09:; return;
label_BF0A:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF11:; return;
label_BF12:; return;
label_BF14:; return;
label_BF15:; return;
label_BF17:; return;
label_BF19:; return;
label_BF1B:; return;
label_BF1D:; return;
label_BF1E:; return;
label_BF1F:; return;
label_BF21:; return;
label_BF23:; return;
label_BF24:; return;
label_BF25:; return;
label_BF27:; return;
label_BF28:; return;
label_BF29:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2D:; return;
label_BF2E:; return;
label_BF30:; return;
label_BF31:; return;
label_BF33:; return;
label_BF35:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF46:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4C:; return;
label_BF4D:; return;
label_BF4E:; return;
label_BF4F:; return;
label_BF50:; return;
label_BF52:; return;
label_BF54:; return;
label_BF55:; return;
label_BF57:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5A:; return;
label_BF5B:; return;
label_BF5C:; return;
label_BF5E:; return;
label_BF61:; return;
label_BF63:; return;
label_BF64:; return;
label_BF65:; return;
label_BF67:; return;
label_BF69:; return;
label_BF6A:; return;
label_BF6B:; return;
label_BF6D:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF73:; return;
label_BF74:; return;
label_BF76:; return;
label_BF77:; return;
label_BF79:; return;
label_BF7B:; return;
label_BF7D:; return;
label_BF7F:; return;
label_BF81:; return;
label_BF82:; return;
label_BF84:; return;
label_BF85:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8D:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF91:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF99:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9D:; return;
label_BF9F:; return;
label_BFA1:; return;
label_BFA3:; return;
label_BFA5:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA9:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB4:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB9:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC3:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCC:; return;
label_BFCD:; return;
label_BFCF:; return;
label_BFD1:; return;
label_BFD3:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD8:; return;
label_BFDA:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE3:; return;
label_BFE5:; return;
label_BFE6:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFEA:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFFA:; return;
label_BFFC:; return;
label_BFFD:; return;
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
label_C5D9:; return;
label_C5DB:; return;
label_C5DD:; return;
label_C5DF:; return;
label_C5E1:; return;
label_C5E3:; return;
label_C5E5:; return;
label_C5E7:; return;
label_C5E9:; return;
label_C5EB:; return;
label_C5ED:; return;
label_C5EF:; return;
label_C5F0:; return;
label_C5F1:; return;
label_C5F2:; return;
label_C5F3:; return;
label_C5F4:; return;
label_C5F5:; return;
label_C5F6:; return;
label_C5F7:; return;
label_C5F8:; return;
label_C5F9:; return;
label_C5FA:; return;
label_C5FB:; return;
label_C5FC:; return;
label_C5FD:; return;
label_C5FE:; return;
label_C5FF:; return;
label_C600:; return;
label_C601:; return;
label_C602:; return;
label_C603:; return;
label_C604:; return;
label_C605:; return;
label_C606:; return;
label_C607:; return;
label_C608:; return;
label_C609:; return;
label_C60A:; return;
label_C60B:; return;
label_C60C:; return;
label_C60D:; return;
label_C60E:; return;
label_C60F:; return;
label_C610:; return;
label_C611:; return;
label_C612:; return;
label_C613:; return;
label_C614:; return;
label_C615:; return;
label_C616:; return;
label_C617:; return;
label_C618:; return;
label_C619:; return;
label_C61B:; return;
label_C61D:; return;
label_C61F:; return;
label_C621:; return;
label_C623:; return;
label_C625:; return;
label_C627:; return;
label_C629:; return;
label_C62B:; return;
label_C62D:; return;
label_C62F:; return;
label_C631:; return;
label_C633:; return;
label_C635:; return;
label_C637:; return;
label_C639:; return;
label_C63B:; return;
label_C63D:; return;
label_C63F:; return;
label_C641:; return;
label_C643:; return;
label_C645:; return;
label_C647:; return;
label_C649:; return;
label_C64B:; return;
label_C64D:; return;
label_C64F:; return;
label_C651:; return;
label_C653:; return;
label_C655:; return;
label_C657:; return;
label_C659:; return;
label_C65B:; return;
label_C65D:; return;
label_C65F:; return;
label_C661:; return;
label_C663:; return;
label_C665:; return;
label_C667:; return;
label_C669:; return;
label_C66B:; return;
label_C66D:; return;
label_C66F:; return;
label_C671:; return;
label_C673:; return;
label_C675:; return;
label_C677:; return;
label_C679:; return;
label_C67B:; return;
label_C67D:; return;
label_C67F:; return;
label_C681:; return;
label_C683:; return;
label_C685:; return;
label_C687:; return;
label_C689:; return;
label_C68B:; return;
label_C68D:; return;
label_C68F:; return;
label_C691:; return;
label_C693:; return;
label_C695:; return;
label_C697:; return;
label_C699:; return;
label_C69B:; return;
label_C69D:; return;
label_C6A0:; return;
label_C6A2:; return;
label_C6A4:; return;
label_C6A6:; return;
label_C6A9:; return;
label_C6AB:; return;
label_C6AC:; return;
label_C6AE:; return;
label_C6B1:; return;
label_C6B3:; return;
label_C6B6:; return;
label_C6B8:; return;
label_C6BA:; return;
label_C6BD:; return;
label_C6BF:; return;
label_C6C1:; return;
label_C6C3:; return;
label_C6C5:; return;
label_C6C7:; return;
label_C6C9:; return;
label_C6CA:; return;
label_C6CC:; return;
label_C6CD:; return;
label_C6CF:; return;
label_C6D2:; return;
label_C6D4:; return;
label_C6D6:; return;
label_C6D9:; return;
label_C6DA:; return;
label_C6DC:; return;
label_C6DD:; return;
label_C6DE:; return;
label_C6DF:; return;
label_C6E0:; return;
label_C6E2:; return;
label_C6E5:; return;
label_C6E8:; return;
label_C6EB:; return;
label_C6EC:; return;
label_C6EE:; return;
label_C6F0:; return;
label_C6F2:; return;
label_C6F5:; return;
label_C6F8:; return;
label_C6FB:; return;
label_C6FD:; return;
label_C6FE:; return;
label_C701:; return;
label_C702:; return;
label_C705:; return;
label_C708:; return;
label_C70B:; return;
label_C70C:; return;
label_C70E:; return;
label_C710:; return;
label_C712:; return;
label_C715:; return;
label_C718:; return;
label_C71B:; return;
label_C71D:; return;
label_C71E:; return;
label_C71F:; return;
label_C721:; return;
label_C722:; return;
label_C725:; return;
label_C728:; return;
label_C72B:; return;
label_C72D:; return;
label_C72F:; return;
label_C730:; return;
label_C732:; return;
label_C735:; return;
label_C738:; return;
label_C73B:; return;
label_C73C:; return;
label_C73E:; return;
label_C73F:; return;
label_C741:; return;
label_C742:; return;
label_C745:; return;
label_C748:; return;
label_C74B:; return;
label_C74D:; return;
label_C74F:; return;
label_C750:; return;
label_C752:; return;
label_C755:; return;
label_C758:; return;
label_C75B:; return;
label_C75C:; return;
label_C75E:; return;
label_C760:; return;
label_C762:; return;
label_C765:; return;
label_C768:; return;
label_C76B:; return;
label_C76C:; return;
label_C76E:; return;
label_C770:; return;
label_C772:; return;
label_C775:; return;
label_C778:; return;
label_C77B:; return;
label_C77D:; return;
label_C77E:; return;
label_C780:; return;
label_C782:; return;
label_C785:; return;
label_C788:; return;
label_C78B:; return;
label_C78C:; return;
label_C78E:; return;
label_C790:; return;
label_C792:; return;
label_C795:; return;
label_C798:; return;
label_C79B:; return;
label_C79D:; return;
label_C79E:; return;
label_C7A0:; return;
label_C7A2:; return;
label_C7A5:; return;
label_C7A8:; return;
label_C7AB:; return;
label_C7AD:; return;
label_C7AF:; return;
label_C7B0:; return;
label_C7B2:; return;
label_C7B5:; return;
label_C7B8:; return;
label_C7BB:; return;
label_C7BC:; return;
label_C7BF:; return;
label_C7C1:; return;
label_C7C2:; return;
label_C7C5:; return;
label_C7C8:; return;
label_C7CB:; return;
label_C7CD:; return;
label_C7CF:; return;
label_C7D0:; return;
label_C7D2:; return;
label_C7D5:; return;
label_C7D8:; return;
label_C7DB:; return;
label_C7DC:; return;
label_C7DD:; return;
label_C7DE:; return;
label_C7DF:; return;
label_C7E0:; return;
label_C7E1:; return;
label_C7E2:; return;
label_C7E3:; return;
label_C7E4:; return;
label_C7E5:; return;
label_C7E6:; return;
label_C7E7:; return;
label_C7E8:; return;
label_C7E9:; return;
label_C7EA:; return;
label_C7EB:; return;
label_C7EC:; return;
label_C7ED:; return;
label_C7EE:; return;
label_C7EF:; return;
label_C7F0:; return;
label_C7F1:; return;
label_C7F2:; return;
label_C7F3:; return;
label_C7F4:; return;
label_C7F6:; return;
label_C7F8:; return;
label_C7FA:; return;
label_C7FC:; return;
label_C7FE:; return;
label_C7FF:; return;
label_C800:; return;
label_C801:; return;
label_C802:; return;
label_C803:; return;
label_C804:; return;
label_C805:; return;
label_C807:; return;
label_C809:; return;
label_C80B:; return;
label_C80D:; return;
label_C80F:; return;
label_C811:; return;
label_C813:; return;
label_C815:; return;
label_C817:; return;
label_C819:; return;
label_C81B:; return;
label_C81D:; return;
label_C81E:; return;
label_C81F:; return;
label_C820:; return;
label_C821:; return;
label_C823:; return;
label_C825:; return;
label_C826:; return;
label_C827:; return;
label_C828:; return;
label_C829:; return;
label_C82B:; return;
label_C82D:; return;
label_C830:; return;
label_C833:; return;
label_C836:; return;
label_C839:; return;
label_C83B:; return;
label_C83D:; return;
label_C83E:; return;
label_C83F:; return;
label_C840:; return;
label_C842:; return;
label_C844:; return;
label_C846:; return;
label_C848:; return;
label_C84A:; return;
label_C84C:; return;
label_C84D:; return;
label_C84E:; return;
label_C84F:; return;
label_C852:; return;
label_C853:; return;
label_C856:; return;
label_C859:; return;
label_C85C:; return;
label_C85F:; return;
label_C861:; return;
label_C862:; return;
label_C863:; return;
label_C865:; return;
label_C867:; return;
label_C869:; return;
label_C86B:; return;
label_C86D:; return;
label_C86E:; return;
label_C870:; return;
label_C871:; return;
label_C872:; return;
label_C874:; return;
label_C877:; return;
label_C87A:; return;
label_C87C:; return;
label_C87E:; return;
label_C87F:; return;
label_C881:; return;
label_C883:; return;
label_C885:; return;
label_C887:; return;
label_C888:; return;
label_C88B:; return;
label_C88E:; return;
label_C891:; return;
label_C894:; return;
label_C896:; return;
label_C897:; return;
label_C899:; return;
label_C89B:; return;
label_C89D:; return;
label_C89E:; return;
label_C89F:; return;
label_C8A1:; return;
label_C8A3:; return;
label_C8AC:; return;
label_C8AE:; return;
label_C8B0:; return;
label_C8B2:; return;
label_C8B3:; return;
label_C8B6:; return;
label_C8B9:; return;
label_C8BC:; return;
label_C8BE:; return;
label_C8BF:; return;
label_C8C1:; return;
label_C8C3:; return;
label_C8C5:; return;
label_C8C7:; return;
label_C8C8:; return;
label_C8CA:; return;
label_C8CD:; return;
label_C8CF:; return;
label_C8D0:; return;
label_C8D2:; return;
label_C8D4:; return;
label_C8D6:; return;
label_C8D9:; return;
label_C8DC:; return;
label_C8DF:; return;
label_C8E0:; return;
label_C8E1:; return;
label_C8E3:; return;
label_C8E4:; return;
label_C8E6:; return;
label_C8E8:; return;
label_C8EA:; return;
label_C8EC:; return;
label_C8ED:; return;
label_C8EE:; return;
label_C8F0:; return;
label_C8F1:; return;
label_C8F3:; return;
label_C8F4:; return;
label_C8F5:; return;
label_C8F7:; return;
label_C8F9:; return;
label_C8FB:; return;
label_C8FD:; return;
label_C8FE:; return;
label_C900:; return;
label_C901:; return;
label_C902:; return;
label_C904:; return;
label_C907:; return;
label_C909:; return;
label_C90A:; return;
label_C90B:; return;
label_C90D:; return;
label_C90E:; return;
label_C910:; return;
label_C911:; return;
label_C912:; return;
label_C914:; return;
label_C916:; return;
label_C918:; return;
label_C91A:; return;
label_C91C:; return;
label_C91F:; return;
label_C920:; return;
label_C922:; return;
label_C924:; return;
label_C926:; return;
label_C928:; return;
label_C92B:; return;
label_C92E:; return;
label_C92F:; return;
label_C931:; return;
label_C932:; return;
label_C933:; return;
label_C935:; return;
label_C937:; return;
label_C939:; return;
label_C93B:; return;
label_C93D:; return;
label_C93F:; return;
label_C941:; return;
label_C943:; return;
label_C945:; return;
label_C947:; return;
label_C949:; return;
label_C94C:; return;
label_C94F:; return;
label_C950:; return;
label_C952:; return;
label_C954:; return;
label_C956:; return;
label_C958:; return;
label_C95B:; return;
label_C95D:; return;
label_C960:; return;
label_C963:; return;
label_C966:; return;
label_C967:; return;
label_C969:; return;
label_C96B:; return;
label_C96D:; return;
label_C970:; return;
label_C972:; return;
label_C975:; return;
label_C976:; return;
label_C978:; return;
label_C97A:; return;
label_C97C:; return;
label_C97F:; return;
label_C982:; return;
label_C985:; return;
label_C986:; return;
label_C988:; return;
label_C98A:; return;
label_C98C:; return;
label_C98F:; return;
label_C991:; return;
label_C994:; return;
label_C995:; return;
label_C997:; return;
label_C999:; return;
label_C99A:; return;
label_C99C:; return;
label_C99E:; return;
label_C9A0:; return;
label_C9A2:; return;
label_C9A5:; return;
label_C9A8:; return;
label_C9AA:; return;
label_C9AD:; return;
label_C9AE:; return;
label_C9B1:; return;
label_C9B3:; return;
label_C9B5:; return;
label_C9B7:; return;
label_C9B9:; return;
label_C9BB:; return;
label_C9BC:; return;
label_C9BF:; return;
label_C9C1:; return;
label_C9C3:; return;
label_C9C5:; return;
label_C9C7:; return;
label_C9C9:; return;
label_C9CB:; return;
label_C9CC:; return;
label_C9CE:; return;
label_C9CF:; return;
label_C9D0:; return;
label_C9D2:; return;
label_C9D3:; return;
label_C9D5:; return;
label_C9D6:; return;
label_C9D7:; return;
label_C9D8:; return;
label_C9DB:; return;
label_C9DD:; return;
label_C9DF:; return;
label_C9E1:; return;
label_C9E2:; return;
label_C9E3:; return;
label_C9E5:; return;
label_C9E7:; return;
label_C9E9:; return;
label_C9EA:; return;
label_C9EB:; return;
label_C9ED:; return;
label_C9EF:; return;
label_C9F1:; return;
label_C9F2:; return;
label_C9F3:; return;
label_C9F4:; return;
label_C9F6:; return;
label_C9F8:; return;
label_C9FA:; return;
label_C9FB:; return;
label_C9FC:; return;
label_C9FD:; return;
label_C9FF:; return;
label_CA01:; return;
label_CA02:; return;
label_CA03:; return;
label_CA05:; return;
label_CA07:; return;
label_CA09:; return;
label_CA0B:; return;
label_CA0D:; return;
label_CA0F:; return;
label_CA11:; return;
label_CA12:; return;
label_CA14:; return;
label_CA16:; return;
label_CA17:; return;
label_CA19:; return;
label_CA1A:; return;
label_CA1C:; return;
label_CA1F:; return;
label_CA22:; return;
label_CA25:; return;
label_CA28:; return;
label_CA29:; return;
label_CA2A:; return;
label_CA2C:; return;
label_CA2E:; return;
label_CA30:; return;
label_CA32:; return;
label_CA34:; return;
label_CA35:; return;
label_CA37:; return;
label_CA39:; return;
label_CA3B:; return;
label_CA3C:; return;
label_CA3E:; return;
label_CA3F:; return;
label_CA40:; return;
label_CA41:; return;
label_CA42:; return;
label_CA44:; return;
label_CA46:; return;
label_CA48:; return;
label_CA4A:; return;
label_CA4C:; return;
label_CA4F:; return;
label_CA51:; return;
label_CA52:; return;
label_CA54:; return;
label_CA56:; return;
label_CA57:; return;
label_CA59:; return;
label_CA5A:; return;
label_CA5C:; return;
label_CA5F:; return;
label_CA62:; return;
label_CA65:; return;
label_CA68:; return;
label_CA69:; return;
label_CA6A:; return;
label_CA6C:; return;
label_CA6E:; return;
label_CA70:; return;
label_CA72:; return;
label_CA74:; return;
label_CA75:; return;
label_CA77:; return;
label_CA79:; return;
label_CA7B:; return;
label_CA7C:; return;
label_CA7E:; return;
label_CA7F:; return;
label_CA80:; return;
label_CA81:; return;
label_CA83:; return;
label_CA85:; return;
label_CA87:; return;
label_CA89:; return;
label_CA8B:; return;
label_CA8E:; return;
label_CA91:; return;
label_CA94:; return;
label_CA96:; return;
label_CA99:; return;
label_CA9C:; return;
label_CA9F:; return;
label_CAA1:; return;
label_CAA3:; return;
label_CAA5:; return;
label_CAA8:; return;
label_CAAB:; return;
label_CAAC:; return;
label_CAAE:; return;
label_CAB1:; return;
label_CAB3:; return;
label_CAB6:; return;
label_CAB9:; return;
label_CABC:; return;
label_CABF:; return;
label_CAC0:; return;
label_CAC2:; return;
label_CAC4:; return;
label_CAC5:; return;
label_CAC7:; return;
label_CAC8:; return;
label_CACB:; return;
label_CACD:; return;
label_CACF:; return;
label_CAD1:; return;
label_CAD3:; return;
label_CAD5:; return;
label_CAD8:; return;
label_CADA:; return;
label_CADD:; return;
label_CADF:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAF0:; return;
label_CAF3:; return;
label_CAF6:; return;
label_CAF7:; return;
label_CAFA:; return;
label_CAFC:; return;
label_CAFE:; return;
label_CB00:; return;
label_CB02:; return;
label_CB04:; return;
label_CB06:; return;
label_CB08:; return;
label_CB0B:; return;
label_CB0D:; return;
label_CB0E:; return;
label_CB10:; return;
label_CB12:; return;
label_CB15:; return;
label_CB17:; return;
label_CB1A:; return;
label_CB1D:; return;
label_CB1F:; return;
label_CB21:; return;
label_CB23:; return;
label_CB25:; return;
label_CB27:; return;
label_CB29:; return;
label_CB2B:; return;
label_CB2D:; return;
label_CB2F:; return;
label_CB31:; return;
label_CB34:; return;
label_CB37:; return;
label_CB39:; return;
label_CB3B:; return;
label_CB3E:; return;
label_CB40:; return;
label_CB43:; return;
label_CB45:; return;
label_CB47:; return;
label_CB49:; return;
label_CB4C:; return;
label_CB4F:; return;
label_CB51:; return;
label_CB53:; return;
label_CB55:; return;
label_CB57:; return;
label_CB59:; return;
label_CB5A:; return;
label_CB5C:; return;
label_CB5E:; return;
label_CB60:; return;
label_CB62:; return;
label_CB64:; return;
label_CB66:; return;
label_CB69:; return;
label_CB6C:; return;
label_CB6F:; return;
label_CB70:; return;
label_CB71:; return;
label_CB77:; return;
label_CB78:; return;
label_CB79:; return;
label_CB7B:; return;
label_CB7E:; return;
label_CB81:; return;
label_CB84:; return;
label_CB87:; return;
label_CB8A:; return;
label_CB8D:; return;
label_CB90:; return;
label_CB93:; return;
label_CB96:; return;
label_CB99:; return;
label_CB9C:; return;
label_CB9E:; return;
label_CBA1:; return;
label_CBA2:; return;
label_CBA3:; return;
label_CBA4:; return;
label_CBA5:; return;
label_CBA6:; return;
label_CBA7:; return;
label_CBAA:; return;
label_CBAC:; return;
label_CBAD:; return;
label_CBAE:; return;
label_CBAF:; return;
label_CBB1:; return;
label_CBB2:; return;
label_CBB5:; return;
label_CBB6:; return;
label_CBB9:; return;
label_CBBB:; return;
label_CBBE:; return;
label_CBC0:; return;
label_CBC3:; return;
label_CBC5:; return;
label_CBC8:; return;
label_CBCA:; return;
label_CBCD:; return;
label_CBCF:; return;
label_CBD2:; return;
label_CBD4:; return;
label_CBD7:; return;
label_CBD9:; return;
label_CBDC:; return;
label_CBDE:; return;
label_CBE1:; return;
label_CBE4:; return;
label_CBE7:; return;
label_CBEA:; return;
label_CBED:; return;
label_CBF0:; return;
label_CBF3:; return;
label_CBF6:; return;
label_CBF9:; return;
label_CBFC:; return;
label_CBFF:; return;
label_CC02:; return;
label_CC05:; return;
label_CC08:; return;
label_CC0B:; return;
label_CC0E:; return;
label_CC11:; return;
label_CC13:; return;
label_CC15:; return;
label_CC17:; return;
label_CC1A:; return;
label_CC1B:; return;
label_CC1D:; return;
label_CC20:; return;
label_CC23:; return;
label_CC25:; return;
label_CC28:; return;
label_CC29:; return;
label_CC2B:; return;
label_CC2E:; return;
label_CC31:; return;
label_CC33:; return;
label_CC36:; return;
label_CC38:; return;
label_CC3B:; return;
label_CC3E:; return;
label_CC41:; return;
label_CC44:; return;
label_CC47:; return;
label_CC48:; return;
label_CC4B:; return;
label_CC4C:; return;
label_CC4F:; return;
label_CC51:; return;
label_CC52:; return;
label_CC53:; return;
label_CC56:; return;
label_CC59:; return;
label_CC5A:; return;
label_CC5D:; return;
label_CC5F:; return;
label_CC62:; return;
label_CC63:; return;
label_CC66:; return;
label_CC67:; return;
label_CC69:; return;
label_CC6A:; return;
label_CC6C:; return;
label_CC6F:; return;
label_CC71:; return;
label_CC74:; return;
label_CC77:; return;
label_CC7A:; return;
label_CC7D:; return;
label_CC80:; return;
label_CC83:; return;
label_CC85:; return;
label_CC88:; return;
label_CC8B:; return;
label_CC8E:; return;
label_CC91:; return;
label_CC92:; return;
label_CC95:; return;
label_CC96:; return;
label_CC97:; return;
label_CC9A:; return;
label_CC9B:; return;
label_CC9E:; return;
label_CC9F:; return;
label_CCA0:; return;
label_CCA2:; return;
label_CCA5:; return;
label_CCA7:; return;
label_CCA8:; return;
label_CCA9:; return;
label_CCAA:; return;
label_CCAD:; return;
label_CCAF:; return;
label_CCB0:; return;
label_CCB1:; return;
label_CCB2:; return;
label_CCB5:; return;
label_CCB8:; return;
label_CCB9:; return;
label_CCBC:; return;
label_CCBE:; return;
label_CCC1:; return;
label_CCC2:; return;
label_CCC3:; return;
label_CCC4:; return;
label_CCC5:; return;
label_CCC6:; return;
label_CCC7:; return;
label_CCCA:; return;
label_CCCD:; return;
label_CCD0:; return;
label_CCD3:; return;
label_CCD4:; return;
label_CCD7:; return;
label_CCD8:; return;
label_CCDB:; return;
label_CCDD:; return;
label_CCE0:; return;
label_CCE3:; return;
label_CCE4:; return;
label_CCE5:; return;
label_CCE8:; return;
label_CCEB:; return;
label_CCED:; return;
label_CCEF:; return;
label_CCF2:; return;
label_CCF5:; return;
label_CCF8:; return;
label_CCFA:; return;
label_CCFD:; return;
label_CD00:; return;
label_CD02:; return;
label_CD05:; return;
label_CD07:; return;
label_CD09:; return;
label_CD0A:; return;
}

void func_8D61_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b23");
#endif
label_8D61:;
    /* $8D61: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xA503 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D64:;
    /* $8D64: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8D65:;
    /* $8D65: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D65); return;
}

void func_98C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b23");
#endif
label_98C8:;
    /* $98C8: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A11 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98CB:;
    /* $98CB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_98CD:;
    /* $98CD: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xE3) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98CF:;
    /* $98CF: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x19); FLAG_NZ(g_cpu.A);
label_98D1:;
    /* $98D1: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18D2), 23); return; }
label_98D3:;
    /* $98D3: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xA4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D5:;
    /* $98D5: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_98D6:;
    /* $98D6: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x56; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D8:;
    /* $98D8: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x4211 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98DB:;
    /* $98DB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98DB); return;
label_98DC:; return;
label_98DF:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98EC:; return;
label_98ED:; return;
label_98F0:; return;
label_98F2:; return;
label_98F3:; return;
label_98F5:; return;
label_98F7:; return;
label_98F9:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9909:; return;
label_990A:; return;
label_990C:; return;
label_990D:; return;
label_990E:; return;
label_990F:; return;
label_9911:; return;
label_9912:; return;
label_9915:; return;
label_9916:; return;
label_9918:; return;
label_991A:; return;
label_991C:; return;
label_991D:; return;
label_9920:; return;
label_9923:; return;
label_9924:; return;
label_9926:; return;
label_9929:; return;
label_992B:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993B:; return;
label_993E:; return;
label_9941:; return;
label_9943:; return;
label_9944:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994C:; return;
label_994F:; return;
label_9950:; return;
label_9952:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997C:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9982:; return;
label_9984:; return;
label_9985:; return;
label_9987:; return;
label_9989:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9991:; return;
label_9992:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_999A:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C5:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CD:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D5:; return;
label_99D6:; return;
label_99D9:; return;
label_99DA:; return;
label_99DB:; return;
label_99DD:; return;
label_99DE:; return;
label_99E1:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F6:; return;
label_99F9:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A02:; return;
label_9A04:; return;
label_9A06:; return;
label_9A08:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A26:; return;
label_9A28:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A4A:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A53:; return;
label_9A56:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A84:; return;
label_9A86:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB4:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0F:; return;
label_9B12:; return;
label_9B13:; return;
label_9B14:; return;
label_9B17:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B33:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B43:; return;
label_9B45:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B52:; return;
label_9B55:; return;
label_9B57:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B63:; return;
label_9B65:; return;
label_9B68:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B70:; return;
label_9B73:; return;
label_9B75:; return;
label_9B76:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8F:; return;
label_9B90:; return;
label_9B92:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C06:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C11:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C56:; return;
label_9C57:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C71:; return;
label_9C72:; return;
label_9C74:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8A:; return;
label_9C8B:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D04:; return;
label_9D05:; return;
label_9D06:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D62:; return;
label_9D65:; return;
label_9D66:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D82:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D91:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D98:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA0:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA7:; return;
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
label_9DB7:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E23:; return;
label_9E25:; return;
label_9E26:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E52:; return;
label_9E53:; return;
label_9E54:; return;
label_9E55:; return;
label_9E57:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E74:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F04:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F62:; return;
label_9F63:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F72:; return;
label_9F74:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F82:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD2:; return;
label_9FD4:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A013:; return;
label_A014:; return;
label_A015:; return;
label_A016:; return;
label_A017:; return;
label_A019:; return;
label_A01B:; return;
label_A01D:; return;
label_A020:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A030:; return;
label_A032:; return;
label_A033:; return;
label_A035:; return;
label_A037:; return;
label_A039:; return;
label_A03C:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A047:; return;
label_A04A:; return;
label_A04D:; return;
label_A04E:; return;
label_A050:; return;
label_A053:; return;
label_A056:; return;
label_A057:; return;
label_A05A:; return;
label_A05C:; return;
label_A05E:; return;
label_A05F:; return;
label_A062:; return;
label_A063:; return;
label_A065:; return;
label_A068:; return;
label_A069:; return;
label_A06C:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A079:; return;
label_A07C:; return;
label_A07D:; return;
label_A07F:; return;
label_A081:; return;
label_A083:; return;
label_A085:; return;
label_A088:; return;
label_A089:; return;
label_A08C:; return;
label_A08D:; return;
label_A08E:; return;
label_A090:; return;
label_A093:; return;
label_A096:; return;
label_A097:; return;
label_A098:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A09E:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A2:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B0:; return;
label_A0B2:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C6:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CA:; return;
label_A0CD:; return;
label_A0CF:; return;
label_A0D2:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DD:; return;
label_A0DF:; return;
label_A0E2:; return;
label_A0E5:; return;
label_A0E8:; return;
label_A0EB:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F2:; return;
label_A0F4:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A110:; return;
label_A112:; return;
label_A114:; return;
label_A117:; return;
label_A118:; return;
label_A11A:; return;
label_A11D:; return;
label_A120:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12C:; return;
label_A12E:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A147:; return;
label_A149:; return;
label_A14B:; return;
label_A14D:; return;
label_A150:; return;
label_A152:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15A:; return;
label_A15B:; return;
label_A15E:; return;
label_A161:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A170:; return;
label_A172:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17C:; return;
label_A17E:; return;
label_A180:; return;
label_A183:; return;
label_A186:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A191:; return;
label_A194:; return;
label_A196:; return;
label_A198:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BF:; return;
label_A1C2:; return;
label_A1C4:; return;
label_A1C7:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FF:; return;
label_A201:; return;
label_A204:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20E:; return;
label_A20F:; return;
label_A212:; return;
label_A215:; return;
label_A218:; return;
label_A21B:; return;
label_A21E:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A233:; return;
label_A235:; return;
label_A238:; return;
label_A23A:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A249:; return;
label_A24A:; return;
label_A24D:; return;
label_A24F:; return;
label_A252:; return;
label_A254:; return;
label_A256:; return;
label_A259:; return;
label_A25C:; return;
label_A25F:; return;
label_A261:; return;
label_A263:; return;
label_A265:; return;
label_A268:; return;
label_A26A:; return;
label_A26D:; return;
label_A26F:; return;
label_A271:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27B:; return;
label_A27E:; return;
label_A281:; return;
label_A284:; return;
label_A286:; return;
label_A287:; return;
label_A28A:; return;
label_A28D:; return;
label_A28F:; return;
label_A292:; return;
label_A294:; return;
label_A297:; return;
label_A29A:; return;
label_A29D:; return;
label_A29E:; return;
label_A2A0:; return;
label_A2A3:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B8:; return;
label_A2B9:; return;
label_A2BC:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D6:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DC:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EE:; return;
label_A2F1:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F8:; return;
label_A2FA:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A301:; return;
label_A304:; return;
label_A306:; return;
label_A309:; return;
label_A30B:; return;
label_A30D:; return;
label_A310:; return;
label_A312:; return;
label_A315:; return;
label_A317:; return;
label_A319:; return;
label_A31C:; return;
label_A31E:; return;
label_A321:; return;
label_A323:; return;
label_A325:; return;
label_A328:; return;
label_A329:; return;
label_A32B:; return;
label_A32D:; return;
label_A32F:; return;
label_A332:; return;
label_A334:; return;
label_A336:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A33F:; return;
label_A342:; return;
label_A344:; return;
label_A347:; return;
label_A34A:; return;
label_A34C:; return;
label_A34E:; return;
label_A350:; return;
label_A352:; return;
label_A354:; return;
label_A356:; return;
label_A358:; return;
label_A35A:; return;
label_A35C:; return;
label_A35E:; return;
label_A361:; return;
label_A362:; return;
label_A365:; return;
label_A367:; return;
label_A36A:; return;
label_A36D:; return;
label_A36F:; return;
label_A371:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37B:; return;
label_A37D:; return;
label_A37F:; return;
label_A381:; return;
label_A383:; return;
label_A385:; return;
label_A387:; return;
label_A389:; return;
label_A38B:; return;
label_A38D:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A396:; return;
label_A399:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AE:; return;
label_A3B0:; return;
label_A3B2:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C3:; return;
label_A3C4:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D5:; return;
label_A3D6:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DC:; return;
label_A3DD:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F3:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A401:; return;
label_A403:; return;
label_A405:; return;
label_A407:; return;
label_A40A:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A415:; return;
label_A418:; return;
label_A41A:; return;
label_A41D:; return;
label_A420:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42E:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A438:; return;
label_A43A:; return;
label_A43D:; return;
label_A43E:; return;
label_A441:; return;
label_A442:; return;
label_A444:; return;
label_A447:; return;
label_A44A:; return;
label_A44C:; return;
label_A44F:; return;
label_A451:; return;
label_A453:; return;
label_A456:; return;
label_A459:; return;
label_A45A:; return;
label_A45D:; return;
label_A45F:; return;
label_A461:; return;
label_A464:; return;
label_A467:; return;
label_A46A:; return;
label_A46D:; return;
label_A470:; return;
label_A471:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47A:; return;
label_A47D:; return;
label_A47F:; return;
label_A481:; return;
label_A484:; return;
label_A487:; return;
label_A48A:; return;
label_A48D:; return;
label_A490:; return;
label_A492:; return;
label_A495:; return;
label_A497:; return;
label_A49A:; return;
label_A49B:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4AA:; return;
label_A4AB:; return;
label_A4AD:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B9:; return;
label_A4BC:; return;
label_A4BD:; return;
label_A4BE:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C4:; return;
label_A4C6:; return;
label_A4C9:; return;
label_A4CA:; return;
label_A4CD:; return;
label_A4CE:; return;
label_A4CF:; return;
label_A4D0:; return;
label_A4D1:; return;
label_A4D2:; return;
label_A4D3:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D6:; return;
label_A4D9:; return;
label_A4DA:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EE:; return;
label_A4F1:; return;
label_A4F3:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A501:; return;
label_A504:; return;
label_A506:; return;
label_A508:; return;
label_A50B:; return;
label_A50D:; return;
label_A510:; return;
label_A513:; return;
label_A515:; return;
label_A517:; return;
label_A51A:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A527:; return;
label_A529:; return;
label_A52C:; return;
label_A52E:; return;
label_A531:; return;
label_A533:; return;
label_A535:; return;
label_A537:; return;
label_A53A:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A545:; return;
label_A547:; return;
label_A54A:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55A:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A564:; return;
label_A567:; return;
label_A568:; return;
label_A569:; return;
label_A56C:; return;
label_A56E:; return;
label_A571:; return;
label_A573:; return;
label_A576:; return;
label_A578:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A581:; return;
label_A582:; return;
label_A583:; return;
label_A584:; return;
label_A587:; return;
label_A589:; return;
label_A58B:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A594:; return;
label_A595:; return;
label_A596:; return;
label_A597:; return;
label_A598:; return;
label_A59A:; return;
label_A59C:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AC:; return;
label_A5AE:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B9:; return;
label_A5BC:; return;
label_A5BF:; return;
label_A5C2:; return;
label_A5C5:; return;
label_A5C8:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5D0:; return;
label_A5D3:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DD:; return;
label_A5DF:; return;
label_A5E2:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5EA:; return;
label_A5ED:; return;
label_A5EF:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F7:; return;
label_A5F9:; return;
label_A5FC:; return;
label_A5FF:; return;
label_A601:; return;
label_A603:; return;
label_A606:; return;
label_A607:; return;
label_A609:; return;
label_A60C:; return;
label_A60D:; return;
label_A610:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A617:; return;
label_A619:; return;
label_A61C:; return;
label_A61F:; return;
label_A621:; return;
label_A624:; return;
label_A626:; return;
label_A628:; return;
label_A62A:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A637:; return;
label_A639:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A648:; return;
label_A64A:; return;
label_A64D:; return;
label_A64F:; return;
label_A651:; return;
label_A654:; return;
label_A655:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A65E:; return;
label_A660:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A672:; return;
label_A674:; return;
label_A676:; return;
label_A679:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A682:; return;
label_A683:; return;
label_A686:; return;
label_A687:; return;
label_A68A:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A691:; return;
label_A692:; return;
label_A693:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A4:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B2:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C1:; return;
label_A6C4:; return;
label_A6C6:; return;
label_A6C8:; return;
label_A6CA:; return;
label_A6CD:; return;
label_A6D0:; return;
label_A6D3:; return;
label_A6D5:; return;
label_A6D8:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DF:; return;
label_A6E2:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E8:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FE:; return;
label_A701:; return;
label_A704:; return;
label_A707:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A710:; return;
label_A712:; return;
label_A715:; return;
label_A718:; return;
label_A71B:; return;
label_A71E:; return;
label_A71F:; return;
label_A721:; return;
label_A722:; return;
label_A725:; return;
label_A727:; return;
label_A72A:; return;
label_A72B:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A734:; return;
label_A737:; return;
label_A73A:; return;
label_A73D:; return;
label_A740:; return;
label_A743:; return;
label_A746:; return;
label_A747:; return;
label_A74A:; return;
label_A74B:; return;
label_A74D:; return;
label_A74F:; return;
label_A750:; return;
label_A751:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75B:; return;
label_A75D:; return;
label_A75F:; return;
label_A761:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76D:; return;
label_A76E:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7DE:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A800:; return;
label_A803:; return;
label_A806:; return;
label_A809:; return;
label_A80C:; return;
label_A80D:; return;
label_A80E:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A824:; return;
label_A826:; return;
label_A828:; return;
label_A82A:; return;
label_A82D:; return;
label_A830:; return;
label_A831:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83B:; return;
label_A83D:; return;
label_A83F:; return;
label_A841:; return;
label_A842:; return;
label_A844:; return;
label_A846:; return;
label_A848:; return;
label_A849:; return;
label_A84B:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A857:; return;
label_A85A:; return;
label_A85C:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86D:; return;
label_A86F:; return;
label_A870:; return;
label_A871:; return;
label_A873:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87F:; return;
label_A881:; return;
label_A883:; return;
label_A884:; return;
}

void func_90CA_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b23");
#endif
label_90CA:;
    /* $90CA: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x90CA; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B0CA_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0CA_b23");
#endif
label_B0CA:;
    /* $B0CA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0CA); return;
}

void func_8D63_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b23");
#endif
label_8D63:;
    /* $8D63: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8D65:;
    /* $8D65: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D65); return;
}

void func_8461_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b23");
#endif
label_8461:;
    /* $8461: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0463); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x7000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8461, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8464:;
    /* $8464: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8466:;
    /* $8466: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC670 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8469:;
    /* $8469: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846B:;
    /* $846B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_846D:;
    /* $846D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_846F:;
    /* $846F: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8471:;
    /* $8471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0800, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8474:;
    /* $8474: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xA3; FLAG_NZ(g_cpu.A);
label_8476:;
    /* $8476: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x5A17; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8479:;
    /* $8479: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x09); FLAG_NZ(g_cpu.Y);
label_847B:;
    /* $847B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_847E:;
    /* $847E: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x90; FLAG_NZ(g_cpu.A);
label_8480:;
    /* $8480: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_849C; }
label_8482:;
    /* $8482: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_8484:;
    /* $8484: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0486); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8484, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8487:;
    /* $8487: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8489:;
    /* $8489: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_848B:;
    /* $848B: 99 */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_848E:;
    /* $848E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8490:;
    /* $8490: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2E; FLAG_NZ(g_cpu.A);
label_8492:;
    /* $8492: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8495:;
    /* $8495: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x62; FLAG_NZ(g_cpu.A);
label_8497:;
    /* $8497: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_8499:;
    /* $8499: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_849C:;
    /* $849C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8561_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b23");
#endif
label_8561:;
    /* $8561: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8564:;
    /* $8564: 89 */ maybe_trigger_vblank(2); /* NOP */
label_8566:;
    /* $8566: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8567:;
    /* $8567: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8568:;
    /* $8568: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_856B:;
    /* $856B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_856C:;
    /* $856C: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x057F), 23); return; }
label_856E:;
    /* $856E: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_856F:;
    /* $856F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0571); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x7A00, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x856F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8572:;
    /* $8572: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8573:;
    /* $8573: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0545), 23); return; }
label_8575:;
    /* $8575: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_8577:;
    /* $8577: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xC0B0); FLAG_NZ(g_cpu.A);
label_857A:;
    /* $857A: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_857D:;
    /* $857D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8580:;
    /* $8580: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8583:;
    /* $8583: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8585:;
    /* $8585: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8585); return;
label_8586:; return;
label_8587:; return;
label_8589:; return;
label_858C:; return;
label_858D:; return;
label_858F:; return;
label_8591:; return;
label_8592:; return;
label_8594:; return;
label_8595:; return;
label_8597:; return;
label_8598:; return;
label_859B:; return;
label_859C:; return;
label_859E:; return;
label_85A1:; return;
label_85A2:; return;
label_85A5:; return;
label_85A6:; return;
label_85A8:; return;
label_85AB:; return;
label_85AD:; return;
label_85AE:; return;
label_85B0:; return;
label_85B2:; return;
label_85B4:; return;
label_85B7:; return;
label_85B8:; return;
label_85B9:; return;
label_85BB:; return;
label_85BC:; return;
label_85BF:; return;
label_85C2:; return;
label_85C3:; return;
label_85C4:; return;
label_85C6:; return;
label_85C9:; return;
label_85CB:; return;
label_85CD:; return;
label_85CE:; return;
label_85D0:; return;
label_85D2:; return;
label_85D5:; return;
label_85D6:; return;
label_85D7:; return;
label_85D8:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E0:; return;
label_85E3:; return;
label_85E5:; return;
label_85E8:; return;
label_85EA:; return;
label_85ED:; return;
label_85EF:; return;
label_85F2:; return;
label_85F4:; return;
label_85F7:; return;
label_85F9:; return;
label_85FC:; return;
label_85FE:; return;
label_8601:; return;
label_8604:; return;
label_8606:; return;
label_8609:; return;
label_860B:; return;
label_860D:; return;
label_860F:; return;
label_8611:; return;
label_8613:; return;
label_8615:; return;
label_8618:; return;
label_861B:; return;
label_861D:; return;
label_861F:; return;
label_8622:; return;
label_8625:; return;
label_8628:; return;
label_862B:; return;
label_862E:; return;
label_8631:; return;
label_8632:; return;
label_8635:; return;
label_8637:; return;
label_8639:; return;
label_863B:; return;
label_863D:; return;
label_863F:; return;
label_8641:; return;
label_8643:; return;
label_8645:; return;
label_8648:; return;
label_864A:; return;
label_864D:; return;
label_8650:; return;
label_8651:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_865A:; return;
label_865D:; return;
label_865F:; return;
label_8661:; return;
label_8663:; return;
label_8665:; return;
label_8667:; return;
label_8669:; return;
label_866B:; return;
label_866D:; return;
label_8670:; return;
label_8672:; return;
label_8675:; return;
label_8678:; return;
label_8679:; return;
label_867B:; return;
label_867D:; return;
label_867F:; return;
label_8682:; return;
label_8684:; return;
label_8687:; return;
label_8688:; return;
label_8689:; return;
label_868B:; return;
label_868E:; return;
label_8691:; return;
label_8693:; return;
label_8695:; return;
label_8696:; return;
label_8697:; return;
label_8698:; return;
label_8699:; return;
label_869A:; return;
label_869C:; return;
label_869D:; return;
label_869F:; return;
label_86A1:; return;
label_86A3:; return;
label_86A4:; return;
label_86A5:; return;
label_86A6:; return;
label_86A9:; return;
label_86AA:; return;
label_86AB:; return;
label_86AD:; return;
label_86AF:; return;
label_86B1:; return;
label_86B3:; return;
label_86B4:; return;
label_86B6:; return;
label_86B7:; return;
label_86B8:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BF:; return;
label_86C0:; return;
label_86C3:; return;
label_86C6:; return;
label_86C7:; return;
label_86C8:; return;
label_86CB:; return;
label_86CD:; return;
label_86CE:; return;
label_86CF:; return;
label_86D1:; return;
label_86D3:; return;
label_86D4:; return;
label_86D6:; return;
label_86D7:; return;
label_86D9:; return;
label_86DA:; return;
label_86DB:; return;
label_86DE:; return;
label_86E0:; return;
label_86E1:; return;
label_86E4:; return;
label_86E6:; return;
label_86E8:; return;
label_86E9:; return;
label_86EA:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86EF:; return;
label_86F2:; return;
label_86F5:; return;
label_86F8:; return;
label_86FA:; return;
label_86FB:; return;
label_86FD:; return;
label_86FF:; return;
label_8702:; return;
label_8703:; return;
label_8704:; return;
label_8705:; return;
label_8706:; return;
label_8707:; return;
label_8708:; return;
label_8709:; return;
label_870C:; return;
label_870E:; return;
label_8710:; return;
label_8712:; return;
label_8713:; return;
label_8715:; return;
label_8716:; return;
label_8719:; return;
label_871B:; return;
label_871D:; return;
label_871F:; return;
label_8721:; return;
label_8724:; return;
label_8727:; return;
label_8729:; return;
label_872A:; return;
label_872C:; return;
label_872E:; return;
label_8731:; return;
label_8734:; return;
label_8736:; return;
label_8738:; return;
label_873A:; return;
label_873B:; return;
label_873D:; return;
label_873E:; return;
label_8740:; return;
label_8741:; return;
label_8744:; return;
label_8746:; return;
label_8747:; return;
label_8749:; return;
label_874B:; return;
label_874E:; return;
label_874F:; return;
label_8751:; return;
label_8752:; return;
label_8754:; return;
label_8755:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875A:; return;
label_875C:; return;
label_875D:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8768:; return;
label_876A:; return;
label_876B:; return;
label_876E:; return;
label_8771:; return;
label_8773:; return;
label_8776:; return;
label_8779:; return;
label_877B:; return;
label_877C:; return;
label_877F:; return;
label_8781:; return;
label_8782:; return;
label_8784:; return;
label_8786:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8790:; return;
label_8791:; return;
label_8793:; return;
label_8794:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879A:; return;
label_879D:; return;
label_879F:; return;
label_87A0:; return;
label_87A3:; return;
label_87A5:; return;
label_87A6:; return;
label_87A9:; return;
label_87AB:; return;
label_87AD:; return;
label_87AF:; return;
label_87B0:; return;
label_87B1:; return;
label_87B2:; return;
label_87B4:; return;
label_87B5:; return;
label_87B6:; return;
label_87B8:; return;
label_87BA:; return;
label_87BB:; return;
label_87BD:; return;
label_87C0:; return;
label_87C2:; return;
label_87C3:; return;
label_87C4:; return;
label_87C5:; return;
label_87C6:; return;
label_87C7:; return;
label_87C9:; return;
label_87CA:; return;
label_87CC:; return;
label_87CE:; return;
label_87D0:; return;
label_87D1:; return;
label_87D2:; return;
label_87D3:; return;
label_87D6:; return;
label_87D7:; return;
label_87D8:; return;
label_87DA:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E1:; return;
label_87E3:; return;
label_87E4:; return;
label_87E5:; return;
label_87E7:; return;
label_87E9:; return;
label_87EA:; return;
label_87EC:; return;
label_87ED:; return;
label_87F0:; return;
label_87F3:; return;
label_87F4:; return;
label_87F5:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FC:; return;
label_87FF:; return;
label_8800:; return;
label_8802:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_880A:; return;
label_880B:; return;
label_880E:; return;
label_880F:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8817:; return;
label_8818:; return;
label_881B:; return;
label_881C:; return;
label_881E:; return;
label_881F:; return;
label_8820:; return;
label_8821:; return;
label_8823:; return;
label_8824:; return;
label_8827:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882D:; return;
label_882F:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8835:; return;
label_8836:; return;
label_8838:; return;
label_883A:; return;
label_883B:; return;
label_883C:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8842:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_884A:; return;
label_884D:; return;
label_884F:; return;
label_8851:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885B:; return;
label_885C:; return;
label_885E:; return;
label_8860:; return;
label_8861:; return;
label_8863:; return;
label_8866:; return;
label_8869:; return;
label_886A:; return;
label_886C:; return;
label_886E:; return;
label_8871:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_8878:; return;
label_8879:; return;
label_887A:; return;
label_887B:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8883:; return;
label_8884:; return;
label_8886:; return;
label_8887:; return;
label_8889:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_889F:; return;
label_88A2:; return;
label_88A4:; return;
label_88A6:; return;
label_88A8:; return;
label_88A9:; return;
label_88AB:; return;
label_88AE:; return;
label_88B1:; return;
label_88B2:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B9:; return;
label_88BB:; return;
label_88BD:; return;
label_88BF:; return;
label_88C0:; return;
label_88C3:; return;
label_88C5:; return;
label_88C6:; return;
label_88C8:; return;
label_88C9:; return;
label_88CB:; return;
label_88CD:; return;
label_88CE:; return;
label_88CF:; return;
label_88D1:; return;
label_88D3:; return;
label_88D5:; return;
label_88D8:; return;
label_88DA:; return;
label_88DC:; return;
label_88DE:; return;
label_88DF:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88E8:; return;
label_88EA:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F0:; return;
label_88F1:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F6:; return;
label_88F9:; return;
label_88FC:; return;
label_88FE:; return;
label_8901:; return;
label_8903:; return;
label_8904:; return;
label_8907:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8915:; return;
label_8918:; return;
label_891A:; return;
label_891B:; return;
label_891D:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8927:; return;
label_8929:; return;
label_892A:; return;
label_892C:; return;
label_892D:; return;
label_892F:; return;
label_8930:; return;
label_8932:; return;
label_8933:; return;
label_8936:; return;
label_8938:; return;
label_8939:; return;
label_893C:; return;
label_893E:; return;
label_893F:; return;
label_8942:; return;
label_8943:; return;
label_8944:; return;
label_8945:; return;
label_8946:; return;
label_8948:; return;
label_8949:; return;
label_894A:; return;
label_894B:; return;
label_894C:; return;
label_894D:; return;
label_894F:; return;
label_8950:; return;
label_8951:; return;
label_8952:; return;
label_8953:; return;
label_8954:; return;
label_8956:; return;
label_8958:; return;
label_895A:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_895F:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8965:; return;
label_8967:; return;
label_8968:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8973:; return;
label_8975:; return;
label_8977:; return;
label_8979:; return;
label_897B:; return;
label_897D:; return;
label_897F:; return;
label_8981:; return;
label_8983:; return;
label_8985:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898E:; return;
label_8990:; return;
label_8992:; return;
label_8995:; return;
label_8997:; return;
label_8998:; return;
label_899A:; return;
label_899D:; return;
label_899F:; return;
label_89A1:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AE:; return;
label_89AF:; return;
label_89B1:; return;
label_89B3:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89B9:; return;
label_89BB:; return;
label_89BE:; return;
label_89C1:; return;
label_89C3:; return;
label_89C6:; return;
label_89C7:; return;
label_89CA:; return;
label_89CD:; return;
label_89CF:; return;
label_89D2:; return;
label_89D5:; return;
label_89D6:; return;
label_89D8:; return;
label_89DB:; return;
label_89DD:; return;
label_89E0:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89FA:; return;
label_89FD:; return;
label_8A00:; return;
label_8A03:; return;
label_8A05:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A15:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A20:; return;
label_8A22:; return;
label_8A23:; return;
label_8A24:; return;
label_8A27:; return;
label_8A2A:; return;
label_8A2D:; return;
label_8A30:; return;
label_8A31:; return;
label_8A32:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A40:; return;
label_8A43:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4B:; return;
label_8A4C:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A56:; return;
label_8A57:; return;
label_8A58:; return;
label_8A59:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A63:; return;
label_8A64:; return;
label_8A65:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A74:; return;
label_8A76:; return;
label_8A78:; return;
label_8A7A:; return;
label_8A7C:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A84:; return;
label_8A86:; return;
label_8A87:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A91:; return;
label_8A93:; return;
label_8A95:; return;
label_8A97:; return;
label_8A98:; return;
label_8A9A:; return;
label_8A9B:; return;
label_8A9D:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA3:; return;
label_8AA5:; return;
label_8AA7:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB5:; return;
label_8AB8:; return;
label_8ABB:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACB:; return;
label_8ACE:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADE:; return;
label_8AE1:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF5:; return;
label_8AF7:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B05:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0C:; return;
label_8B0E:; return;
label_8B11:; return;
label_8B12:; return;
label_8B15:; return;
label_8B17:; return;
label_8B18:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B22:; return;
label_8B23:; return;
label_8B24:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B32:; return;
label_8B33:; return;
label_8B34:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3B:; return;
label_8B3C:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B40:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4B:; return;
label_8B4C:; return;
label_8B4D:; return;
label_8B4E:; return;
label_8B51:; return;
label_8B53:; return;
label_8B54:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5D:; return;
label_8B5E:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B65:; return;
label_8B68:; return;
label_8B6A:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B6E:; return;
label_8B71:; return;
label_8B73:; return;
label_8B74:; return;
label_8B76:; return;
label_8B77:; return;
label_8B7A:; return;
label_8B7D:; return;
label_8B80:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B87:; return;
label_8B8A:; return;
label_8B8D:; return;
label_8B8F:; return;
label_8B90:; return;
label_8B92:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA5:; return;
label_8BA8:; return;
label_8BAA:; return;
label_8BAC:; return;
label_8BAE:; return;
label_8BB0:; return;
label_8BB2:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BB9:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBE:; return;
label_8BC1:; return;
label_8BC2:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCA:; return;
label_8BCC:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BDA:; return;
label_8BDD:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE3:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF1:; return;
label_8BF3:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C01:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0B:; return;
label_8C0E:; return;
label_8C10:; return;
label_8C11:; return;
label_8C14:; return;
label_8C15:; return;
label_8C17:; return;
label_8C18:; return;
label_8C19:; return;
label_8C1A:; return;
label_8C1B:; return;
label_8C1C:; return;
label_8C1D:; return;
label_8C1E:; return;
label_8C1F:; return;
label_8C20:; return;
label_8C21:; return;
label_8C22:; return;
label_8C24:; return;
label_8C26:; return;
label_8C27:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C32:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3C:; return;
label_8C3E:; return;
label_8C3F:; return;
label_8C40:; return;
label_8C43:; return;
label_8C44:; return;
label_8C45:; return;
label_8C46:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4C:; return;
label_8C4E:; return;
label_8C50:; return;
label_8C53:; return;
label_8C55:; return;
label_8C56:; return;
label_8C57:; return;
label_8C58:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C61:; return;
label_8C64:; return;
label_8C65:; return;
label_8C68:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C72:; return;
label_8C75:; return;
label_8C78:; return;
label_8C79:; return;
label_8C7A:; return;
label_8C7D:; return;
label_8C7F:; return;
label_8C80:; return;
label_8C83:; return;
label_8C85:; return;
label_8C87:; return;
label_8C8A:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C93:; return;
label_8C96:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9D:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA6:; return;
label_8CA7:; return;
label_8CAA:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB6:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBF:; return;
label_8CC1:; return;
label_8CC2:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC8:; return;
label_8CCB:; return;
label_8CCC:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD6:; return;
label_8CD8:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CED:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF5:; return;
label_8CF7:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D03:; return;
label_8D06:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0F:; return;
label_8D11:; return;
label_8D13:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D20:; return;
label_8D23:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2A:; return;
label_8D2B:; return;
label_8D2E:; return;
label_8D30:; return;
label_8D31:; return;
label_8D33:; return;
label_8D34:; return;
label_8D36:; return;
label_8D38:; return;
label_8D3A:; return;
label_8D3C:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D42:; return;
label_8D43:; return;
label_8D45:; return;
label_8D46:; return;
label_8D47:; return;
label_8D48:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4C:; return;
label_8D4D:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D51:; return;
label_8D52:; return;
label_8D53:; return;
label_8D55:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D65:; return;
label_8D66:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6A:; return;
label_8D6B:; return;
label_8D6E:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7E:; return;
label_8D80:; return;
label_8D82:; return;
label_8D83:; return;
label_8D84:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D92:; return;
label_8D94:; return;
label_8D95:; return;
label_8D96:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA3:; return;
label_8DA4:; return;
label_8DA5:; return;
label_8DA7:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAF:; return;
label_8DB1:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC6:; return;
label_8DC9:; return;
label_8DCB:; return;
label_8DCC:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD7:; return;
label_8DDA:; return;
label_8DDC:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE0:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE6:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEC:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF4:; return;
label_8DF7:; return;
label_8DF9:; return;
label_8DFA:; return;
label_8DFD:; return;
label_8DFF:; return;
label_8E01:; return;
label_8E04:; return;
label_8E06:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E13:; return;
label_8E16:; return;
label_8E17:; return;
label_8E1A:; return;
label_8E1D:; return;
label_8E1F:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E27:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2C:; return;
label_8E2E:; return;
label_8E31:; return;
label_8E33:; return;
label_8E34:; return;
label_8E35:; return;
label_8E37:; return;
label_8E38:; return;
label_8E3A:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4D:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E51:; return;
label_8E53:; return;
label_8E55:; return;
label_8E58:; return;
label_8E5B:; return;
label_8E5C:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E64:; return;
label_8E66:; return;
label_8E67:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E70:; return;
label_8E72:; return;
label_8E74:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7C:; return;
label_8E7F:; return;
label_8E80:; return;
label_8E82:; return;
label_8E83:; return;
label_8E84:; return;
label_8E85:; return;
label_8E86:; return;
label_8E87:; return;
label_8E88:; return;
label_8E89:; return;
label_8E8A:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E91:; return;
label_8E92:; return;
label_8E93:; return;
label_8E95:; return;
label_8E98:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9D:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA6:; return;
label_8EA7:; return;
label_8EA8:; return;
label_8EAA:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC1:; return;
label_8EC4:; return;
label_8EC7:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED6:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE9:; return;
label_8EEB:; return;
label_8EEE:; return;
label_8EF0:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF5:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFC:; return;
label_8EFD:; return;
label_8EFE:; return;
label_8EFF:; return;
label_8F00:; return;
label_8F02:; return;
label_8F04:; return;
label_8F06:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F11:; return;
label_8F13:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1D:; return;
label_8F1F:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F26:; return;
label_8F27:; return;
label_8F29:; return;
label_8F2C:; return;
label_8F2F:; return;
label_8F32:; return;
label_8F34:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F40:; return;
label_8F41:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F48:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F4E:; return;
label_8F50:; return;
label_8F52:; return;
label_8F55:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F60:; return;
label_8F61:; return;
label_8F64:; return;
label_8F66:; return;
label_8F67:; return;
label_8F69:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F6E:; return;
label_8F71:; return;
label_8F72:; return;
label_8F96:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA6:; return;
label_8FA7:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FBA:; return;
label_8FBC:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FCF:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FDE:; return;
label_8FE1:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEF:; return;
label_8FF1:; return;
label_8FF2:; return;
label_8FF4:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9002:; return;
label_9004:; return;
label_9006:; return;
label_9008:; return;
label_900A:; return;
label_900D:; return;
label_900F:; return;
label_9011:; return;
label_9013:; return;
label_9015:; return;
label_9018:; return;
label_901A:; return;
label_901C:; return;
label_901F:; return;
label_9020:; return;
label_9022:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9031:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_9039:; return;
label_903B:; return;
label_903D:; return;
label_903F:; return;
label_9040:; return;
label_9042:; return;
label_9045:; return;
label_9048:; return;
label_9049:; return;
label_904B:; return;
label_904D:; return;
label_904E:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9053:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_905F:; return;
label_9062:; return;
label_9064:; return;
label_9065:; return;
label_9068:; return;
label_906B:; return;
label_906D:; return;
label_906E:; return;
label_9070:; return;
label_9072:; return;
label_9074:; return;
label_9075:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907D:; return;
label_9080:; return;
label_9083:; return;
label_9085:; return;
label_9087:; return;
label_9088:; return;
label_9089:; return;
label_908B:; return;
label_908D:; return;
label_9090:; return;
label_9093:; return;
label_9096:; return;
label_9098:; return;
label_9099:; return;
label_909A:; return;
label_909C:; return;
label_909E:; return;
label_909F:; return;
label_90A1:; return;
label_90A3:; return;
label_90A4:; return;
label_90A6:; return;
label_90A8:; return;
label_90AB:; return;
label_90AE:; return;
label_90B0:; return;
label_90B3:; return;
label_90B5:; return;
label_90B7:; return;
label_90BA:; return;
label_90BC:; return;
label_90BD:; return;
label_90BF:; return;
label_90C1:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C7:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CE:; return;
label_90D0:; return;
label_90D1:; return;
label_90D3:; return;
label_90D5:; return;
label_90D6:; return;
label_90D8:; return;
label_90DA:; return;
label_90DD:; return;
label_90E0:; return;
label_90E2:; return;
label_90E4:; return;
label_90E7:; return;
label_90E9:; return;
label_90EB:; return;
label_90EE:; return;
label_90EF:; return;
label_90F1:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FA:; return;
label_90FC:; return;
label_90FE:; return;
label_90FF:; return;
label_9101:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9111:; return;
label_9112:; return;
label_9115:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911D:; return;
label_911F:; return;
label_9121:; return;
label_9122:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912B:; return;
label_912E:; return;
label_9130:; return;
label_9133:; return;
label_9135:; return;
label_9138:; return;
label_913A:; return;
label_913D:; return;
label_913F:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9147:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914D:; return;
label_914F:; return;
label_9150:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915A:; return;
label_915D:; return;
label_915F:; return;
label_9160:; return;
label_9161:; return;
label_9164:; return;
label_9165:; return;
label_9166:; return;
label_9167:; return;
label_9169:; return;
label_916A:; return;
label_916D:; return;
label_9170:; return;
label_9172:; return;
label_9175:; return;
label_9176:; return;
label_9177:; return;
label_9179:; return;
label_917B:; return;
label_917C:; return;
label_917E:; return;
label_917F:; return;
label_9180:; return;
label_9181:; return;
label_9183:; return;
label_9184:; return;
label_9185:; return;
label_9187:; return;
label_918A:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9195:; return;
label_9197:; return;
label_9199:; return;
label_919A:; return;
label_919B:; return;
label_919C:; return;
label_919E:; return;
label_919F:; return;
label_91A1:; return;
label_91A2:; return;
label_91A4:; return;
label_91A5:; return;
label_91A7:; return;
label_91AA:; return;
label_91AB:; return;
label_91AD:; return;
label_91AF:; return;
label_91B1:; return;
label_91B3:; return;
label_91B4:; return;
label_91B5:; return;
label_91B8:; return;
label_91B9:; return;
label_91BA:; return;
label_91BB:; return;
label_91BC:; return;
label_91BD:; return;
label_91BF:; return;
label_91C0:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EB:; return;
label_91ED:; return;
label_91F0:; return;
label_91F2:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FF:; return;
label_9202:; return;
label_9205:; return;
label_9208:; return;
label_9209:; return;
label_920A:; return;
label_920B:; return;
label_920E:; return;
label_9210:; return;
label_9211:; return;
label_9214:; return;
label_9215:; return;
label_9217:; return;
label_9218:; return;
label_921A:; return;
label_921B:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9221:; return;
label_9223:; return;
label_9225:; return;
label_9226:; return;
label_9227:; return;
label_9229:; return;
label_922A:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_9231:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_9238:; return;
label_9239:; return;
label_923B:; return;
label_923E:; return;
label_9240:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9247:; return;
label_9249:; return;
label_924A:; return;
label_924C:; return;
label_924F:; return;
label_9252:; return;
label_9253:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9268:; return;
label_9269:; return;
label_926B:; return;
label_926E:; return;
label_9271:; return;
label_9274:; return;
label_9276:; return;
label_9296:; return;
label_9297:; return;
label_9298:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929E:; return;
label_92A0:; return;
label_92A2:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B0:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92C0:; return;
label_92C1:; return;
label_92C2:; return;
label_92C3:; return;
label_92C4:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CC:; return;
label_92CD:; return;
label_92CF:; return;
label_92D0:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92EF:; return;
label_92F2:; return;
label_92F4:; return;
label_92F7:; return;
label_92F9:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_9310:; return;
label_9313:; return;
label_9316:; return;
label_9318:; return;
label_9319:; return;
label_931B:; return;
label_931D:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9325:; return;
label_9328:; return;
label_932A:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9333:; return;
label_9334:; return;
label_9337:; return;
label_9338:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_933E:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934A:; return;
label_934B:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9368:; return;
label_9369:; return;
label_936A:; return;
label_936B:; return;
label_936C:; return;
label_936D:; return;
label_936E:; return;
label_936F:; return;
label_9370:; return;
label_9371:; return;
label_9372:; return;
label_9373:; return;
label_9375:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937F:; return;
label_9382:; return;
label_9385:; return;
label_9388:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9390:; return;
label_9393:; return;
label_9395:; return;
label_9397:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939D:; return;
label_939E:; return;
label_93A0:; return;
label_93A1:; return;
label_93A2:; return;
label_93A3:; return;
label_93A5:; return;
label_93A7:; return;
label_93A9:; return;
label_93AC:; return;
label_93AD:; return;
label_93AE:; return;
label_93B1:; return;
label_93B2:; return;
label_93B4:; return;
label_93B6:; return;
label_93B7:; return;
label_93B9:; return;
label_93BB:; return;
label_93BC:; return;
label_93BE:; return;
label_93C0:; return;
label_93C1:; return;
label_93C2:; return;
label_93C4:; return;
label_93C5:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D2:; return;
label_93D3:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9405:; return;
label_9407:; return;
label_9408:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
label_9413:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_9420:; return;
label_9422:; return;
label_9425:; return;
label_9427:; return;
label_942A:; return;
label_942C:; return;
label_942F:; return;
label_9431:; return;
label_9432:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943C:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9449:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9452:; return;
label_9454:; return;
label_9456:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9473:; return;
label_9475:; return;
label_9476:; return;
label_9479:; return;
label_947A:; return;
label_947C:; return;
label_947E:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_9490:; return;
label_9493:; return;
label_9496:; return;
label_9497:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A7:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B8:; return;
label_94BB:; return;
label_94BE:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C7:; return;
label_94C8:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D0:; return;
label_94D2:; return;
label_94D5:; return;
label_94D7:; return;
label_94D9:; return;
label_94DA:; return;
label_94DB:; return;
label_94DD:; return;
}

void func_A561_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A561_b23");
#endif
label_A561:;
    /* $A561: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xA9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A563:;
    /* $A563: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x8D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A565:;
    /* $A565: 84 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.Y);
label_A567:;
    /* $A567: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A568:;
    /* $A568: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B8C4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8C4_b23");
#endif
label_B8C4:;
    /* $B8C4: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_B8C5:;
    /* $B8C5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8C7:;
    /* $B8C7: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B8CA:;
    /* $B8CA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B8CC:;
    /* $B8CC: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_B8CF:;
    /* $B8CF: 8D */ maybe_trigger_vblank(4); nes_write(0x0787, g_cpu.A);
label_B8D2:;
    /* $B8D2: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_B8D5:;
    /* $B8D5: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_B8D8:;
    /* $B8D8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B8DA:;
    /* $B8DA: 8D */ maybe_trigger_vblank(4); nes_write(0x05FA, g_cpu.A);
label_B8DD:;
    /* $B8DD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A95A_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95A_b23");
#endif
label_A95A:;
    /* $A95A: 8D */ maybe_trigger_vblank(4); nes_write(0x05C6, g_cpu.A);
label_A95D:;
    /* $A95D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ maybe_trigger_vblank(4); nes_write(0x05C7, g_cpu.A);
label_A963:;
    /* $A963: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9EC6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC6_b23");
#endif
label_9EC6:;
    /* $9EC6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_9EC8:;
    /* $9EC8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9ECA:;
    /* $9ECA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9ECA); return;
}

void func_BEC6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC6_b23");
#endif
label_BEC6:;
    /* $BEC6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_BEC8:;
    /* $BEC8: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BECA:;
    /* $BECA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBECA); return;
}

void func_91A9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91A9_b23");
#endif
label_91A9:;
    /* $91A9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91AB:;
    /* $91AB: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_91AD:;
    /* $91AD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91AF:;
    /* $91AF: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_91BB; }
label_91B1:;
    /* $91B1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x11B7), 23); return; }
label_91B3:;
    /* $91B3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91B3); return;
label_91B4:;
    /* $91B4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91B5:;
    /* $91B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB000, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B8:;
    /* $91B8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_91B9:;
    /* $91B9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91B9); return;
label_91BA:;
    /* $91BA: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91BB:;
    /* $91BB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x91BB; g_rti_bank = 23; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_91BC:; return;
label_91BD:; return;
label_91BF:; return;
label_91C0:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DA:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EB:; return;
label_91ED:; return;
label_91F0:; return;
label_91F2:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FC:; return;
label_91FF:; return;
label_9202:; return;
label_9205:; return;
label_9208:; return;
label_9209:; return;
label_920A:; return;
label_920B:; return;
label_920E:; return;
label_9210:; return;
label_9211:; return;
label_9214:; return;
label_9215:; return;
label_9217:; return;
label_9218:; return;
label_921A:; return;
label_921B:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9221:; return;
label_9223:; return;
label_9225:; return;
label_9226:; return;
label_9227:; return;
label_9229:; return;
label_922A:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_9231:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_9238:; return;
label_9239:; return;
label_923B:; return;
label_923E:; return;
label_9240:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9247:; return;
label_9249:; return;
label_924A:; return;
label_924C:; return;
label_924F:; return;
label_9252:; return;
label_9253:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925E:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9268:; return;
label_9269:; return;
label_926B:; return;
label_926E:; return;
label_9271:; return;
label_9274:; return;
label_9276:; return;
label_9296:; return;
label_9297:; return;
label_9298:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929E:; return;
label_92A0:; return;
label_92A2:; return;
label_92A3:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B0:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92C0:; return;
label_92C1:; return;
label_92C2:; return;
label_92C3:; return;
label_92C4:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CC:; return;
label_92CD:; return;
label_92CF:; return;
label_92D0:; return;
label_92D1:; return;
label_92D4:; return;
label_92D6:; return;
label_92D8:; return;
label_92D9:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E7:; return;
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92EF:; return;
label_92F2:; return;
label_92F4:; return;
label_92F7:; return;
label_92F9:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_9310:; return;
label_9313:; return;
label_9316:; return;
label_9318:; return;
label_9319:; return;
label_931B:; return;
label_931D:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9325:; return;
label_9328:; return;
label_932A:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9333:; return;
label_9334:; return;
label_9337:; return;
label_9338:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_933E:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934A:; return;
label_934B:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9368:; return;
label_9369:; return;
label_936A:; return;
label_936B:; return;
label_936C:; return;
label_936D:; return;
label_936E:; return;
label_936F:; return;
label_9370:; return;
label_9371:; return;
label_9372:; return;
label_9373:; return;
label_9375:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937F:; return;
label_9382:; return;
label_9385:; return;
label_9388:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9390:; return;
label_9393:; return;
label_9395:; return;
label_9397:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939D:; return;
label_939E:; return;
label_93A0:; return;
label_93A1:; return;
label_93A2:; return;
label_93A3:; return;
label_93A5:; return;
label_93A7:; return;
label_93A9:; return;
label_93AC:; return;
label_93AD:; return;
label_93AE:; return;
label_93B1:; return;
label_93B2:; return;
label_93B4:; return;
label_93B6:; return;
label_93B7:; return;
label_93B9:; return;
label_93BB:; return;
label_93BC:; return;
label_93BE:; return;
label_93C0:; return;
label_93C1:; return;
label_93C2:; return;
label_93C4:; return;
label_93C5:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D2:; return;
label_93D3:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9405:; return;
label_9407:; return;
label_9408:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
label_9413:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_9420:; return;
label_9422:; return;
label_9425:; return;
label_9427:; return;
label_942A:; return;
label_942C:; return;
label_942F:; return;
label_9431:; return;
label_9432:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943C:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9449:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9452:; return;
label_9454:; return;
label_9456:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9473:; return;
label_9475:; return;
label_9476:; return;
label_9479:; return;
label_947A:; return;
label_947C:; return;
label_947E:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_9490:; return;
label_9493:; return;
label_9496:; return;
label_9497:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A7:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B8:; return;
label_94BB:; return;
label_94BE:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C7:; return;
label_94C8:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D0:; return;
label_94D2:; return;
label_94D5:; return;
label_94D7:; return;
label_94D9:; return;
label_94DA:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E1:; return;
label_94E2:; return;
label_94E3:; return;
label_94E4:; return;
label_94E6:; return;
label_94E7:; return;
label_94E9:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F5:; return;
label_94F7:; return;
label_94FA:; return;
label_94FC:; return;
label_94FE:; return;
label_94FF:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951C:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9524:; return;
label_9527:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_952F:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9543:; return;
label_9546:; return;
label_9547:; return;
label_954A:; return;
label_954C:; return;
label_954F:; return;
label_9551:; return;
label_9553:; return;
label_9555:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955D:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_9569:; return;
label_956B:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9570:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9585:; return;
label_9587:; return;
label_9589:; return;
label_958C:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9596:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A4:; return;
label_95A6:; return;
label_95A8:; return;
label_95AB:; return;
label_95AC:; return;
label_95AD:; return;
label_95B0:; return;
label_95B2:; return;
label_95B4:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BC:; return;
label_95BE:; return;
label_95C0:; return;
label_95C3:; return;
label_95C5:; return;
label_95C6:; return;
label_95C9:; return;
label_95CB:; return;
label_95CD:; return;
label_95CF:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D7:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95DE:; return;
label_95E0:; return;
label_95E2:; return;
label_95E5:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F4:; return;
label_95F6:; return;
label_95F9:; return;
label_95FC:; return;
label_95FD:; return;
label_95FF:; return;
label_9601:; return;
label_9604:; return;
label_9607:; return;
label_960A:; return;
label_960C:; return;
label_960F:; return;
label_9610:; return;
label_9612:; return;
label_9614:; return;
label_9616:; return;
label_9617:; return;
label_961A:; return;
label_961B:; return;
label_961E:; return;
label_9620:; return;
label_9621:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_9629:; return;
label_962B:; return;
label_962E:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9639:; return;
label_963C:; return;
label_963F:; return;
label_9642:; return;
label_9645:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9658:; return;
label_9659:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9661:; return;
label_9664:; return;
label_9666:; return;
label_9667:; return;
label_9669:; return;
label_966C:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9674:; return;
label_9677:; return;
label_967A:; return;
label_967D:; return;
label_9680:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968B:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9691:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9699:; return;
label_969A:; return;
label_969C:; return;
label_969E:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A6:; return;
label_96A8:; return;
label_96AA:; return;
label_96AC:; return;
label_96AF:; return;
label_96B0:; return;
label_96B1:; return;
label_96B2:; return;
label_96B3:; return;
label_96B6:; return;
label_96B8:; return;
label_96BA:; return;
label_96BC:; return;
label_96BD:; return;
label_96BE:; return;
label_96BF:; return;
label_96C0:; return;
label_96C3:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CB:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D2:; return;
label_96D4:; return;
label_96D6:; return;
label_96D8:; return;
label_96DA:; return;
label_96DB:; return;
label_96DD:; return;
label_96DE:; return;
label_96E1:; return;
label_96E3:; return;
label_96E5:; return;
label_96E7:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F2:; return;
label_96F4:; return;
label_96F6:; return;
label_96F8:; return;
label_96F9:; return;
label_96FA:; return;
label_96FB:; return;
label_96FC:; return;
label_96FF:; return;
label_9701:; return;
label_9703:; return;
label_9705:; return;
label_9706:; return;
label_9707:; return;
label_9708:; return;
label_9709:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9715:; return;
label_9717:; return;
label_9718:; return;
label_971B:; return;
label_971E:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9726:; return;
label_9728:; return;
label_9729:; return;
label_972C:; return;
label_972F:; return;
label_9732:; return;
label_9734:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973D:; return;
label_9740:; return;
label_9741:; return;
label_9742:; return;
label_9744:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974B:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975A:; return;
label_975C:; return;
label_975F:; return;
label_9762:; return;
label_9765:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976D:; return;
label_976F:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977F:; return;
label_9782:; return;
label_9783:; return;
label_9785:; return;
label_9787:; return;
label_978A:; return;
label_978B:; return;
label_978C:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9794:; return;
label_9797:; return;
label_9798:; return;
label_9799:; return;
label_979A:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A2:; return;
label_97A4:; return;
label_97A6:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AE:; return;
label_97B0:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BA:; return;
label_97BB:; return;
label_97BD:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C4:; return;
label_97C5:; return;
label_97C6:; return;
label_97C8:; return;
label_97C9:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97CF:; return;
label_97D1:; return;
label_97D2:; return;
label_97D4:; return;
label_97D6:; return;
label_97D8:; return;
label_97DB:; return;
label_97DD:; return;
label_97E0:; return;
label_97E1:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E9:; return;
label_97EB:; return;
label_97EE:; return;
label_97F1:; return;
label_97F2:; return;
label_97F4:; return;
label_97F5:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9814:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_9820:; return;
label_9823:; return;
label_9824:; return;
label_9825:; return;
label_9828:; return;
label_9829:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9830:; return;
label_9832:; return;
label_9834:; return;
label_9836:; return;
label_9838:; return;
label_9839:; return;
label_983A:; return;
label_983C:; return;
label_983E:; return;
label_9840:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9848:; return;
label_9849:; return;
label_984A:; return;
label_984B:; return;
label_984C:; return;
label_984D:; return;
label_984E:; return;
label_984F:; return;
label_9851:; return;
label_9853:; return;
label_9855:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9860:; return;
label_9862:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986C:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987B:; return;
label_987D:; return;
label_9880:; return;
label_9881:; return;
label_9883:; return;
label_9886:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_9890:; return;
label_9892:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A3:; return;
label_98A6:; return;
label_98A7:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AD:; return;
label_98B0:; return;
label_98B2:; return;
label_98B3:; return;
label_98B6:; return;
label_98B8:; return;
label_98B9:; return;
label_98BC:; return;
label_98BE:; return;
label_98BF:; return;
label_98C2:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D6:; return;
label_98D8:; return;
label_98DB:; return;
label_98DC:; return;
label_98DF:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98EC:; return;
label_98ED:; return;
label_98F0:; return;
label_98F2:; return;
label_98F3:; return;
label_98F5:; return;
label_98F7:; return;
label_98F9:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9909:; return;
label_990A:; return;
label_990C:; return;
label_990D:; return;
label_990E:; return;
label_990F:; return;
label_9911:; return;
label_9912:; return;
label_9915:; return;
label_9916:; return;
label_9918:; return;
label_991A:; return;
label_991C:; return;
label_991D:; return;
label_9920:; return;
label_9923:; return;
label_9924:; return;
label_9926:; return;
label_9929:; return;
label_992B:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993B:; return;
label_993E:; return;
label_9941:; return;
label_9943:; return;
label_9944:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994C:; return;
label_994F:; return;
label_9950:; return;
label_9952:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997C:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9982:; return;
label_9984:; return;
label_9985:; return;
label_9987:; return;
label_9989:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9991:; return;
label_9992:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_999A:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C5:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CD:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D5:; return;
label_99D6:; return;
label_99D9:; return;
label_99DA:; return;
label_99DB:; return;
label_99DD:; return;
label_99DE:; return;
label_99E1:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F6:; return;
label_99F9:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A02:; return;
label_9A04:; return;
label_9A06:; return;
label_9A08:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A26:; return;
label_9A28:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A4A:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A53:; return;
label_9A56:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A84:; return;
label_9A86:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB4:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0F:; return;
label_9B12:; return;
label_9B13:; return;
label_9B14:; return;
label_9B17:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B33:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B43:; return;
label_9B45:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B52:; return;
label_9B55:; return;
label_9B57:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B63:; return;
label_9B65:; return;
label_9B68:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B70:; return;
label_9B73:; return;
label_9B75:; return;
label_9B76:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8F:; return;
label_9B90:; return;
label_9B92:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C06:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C11:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C56:; return;
label_9C57:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C71:; return;
label_9C72:; return;
label_9C74:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8A:; return;
label_9C8B:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D04:; return;
label_9D05:; return;
label_9D06:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D62:; return;
label_9D65:; return;
label_9D66:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D82:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D91:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D98:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA0:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA7:; return;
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
label_9DB7:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E23:; return;
label_9E25:; return;
label_9E26:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E52:; return;
label_9E53:; return;
label_9E54:; return;
label_9E55:; return;
label_9E57:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E74:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F04:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F62:; return;
label_9F63:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F72:; return;
label_9F74:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F82:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD2:; return;
label_9FD4:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A013:; return;
label_A014:; return;
label_A015:; return;
label_A016:; return;
label_A017:; return;
label_A019:; return;
label_A01B:; return;
label_A01D:; return;
label_A020:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
}

void func_A720_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A720_b23");
#endif
label_A720:;
    /* $A720: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A76A; }
label_A722:;
    /* $A722: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A725:;
    /* $A725: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A727:;
    /* $A727: 8D */ maybe_trigger_vblank(4); nes_write(0x004C, g_cpu.A);
label_A72A:;
    /* $A72A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A72B:;
    /* $A72B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A72C:;
    /* $A72C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A72E:;
    /* $A72E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0730); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF18(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA72E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A731:;
    /* $A731: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A732:;
    /* $A732: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A734:;
    /* $A734: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A737:;
    /* $A737: 8D */ maybe_trigger_vblank(4); nes_write(0x004B, g_cpu.A);
label_A73A:;
    /* $A73A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A73D:;
    /* $A73D: 8D */ maybe_trigger_vblank(4); nes_write(0x004C, g_cpu.A);
label_A740:;
    /* $A740: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A743:;
    /* $A743: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A746:;
    /* $A746: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A747:;
    /* $A747: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0749); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA747, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A74A:;
    /* $A74A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A74B:;
    /* $A74B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A74F; }
label_A74D:;
    /* $A74D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A74F:;
    /* $A74F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A750:;
    /* $A750: 3A */ maybe_trigger_vblank(2); /* NOP */
label_A751:;
    /* $A751: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1A00 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A754:;
    /* $A754: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x9F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A756:;
    /* $A756: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0760), 23); return; }
label_A758:;
    /* $A758: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x2FA7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A75B:;
    /* $A75B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A7C5; }
label_A75D:;
    /* $A75D: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_A75F:;
    /* $A75F: 67 */ maybe_trigger_vblank(5); { uint16_t a=0xA7; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A761:;
    /* $A761: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A762:;
    /* $A762: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x17A7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A765:;
    /* $A765: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0x00A7 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A768:;
    /* $A768: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A76A:;
    /* $A76A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A76D:;
    /* $A76D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A76E:;
    /* $A76E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A770:;
    /* $A770: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A773:;
    /* $A773: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A776:;
    /* $A776: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A778:;
    /* $A778: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A77B:;
    /* $A77B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA732, 23); return;
label_A7C5:;
    /* $A7C5: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD0A7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7C8:;
    /* $A7C8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x07A8), 23); return; }
label_A7CA:;
    /* $A7CA: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x12; FLAG_NZ(g_cpu.A);
label_A7CC:;
    /* $A7CC: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x0000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7CF:;
    /* $A7CF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA7CF); return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7DE:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A800:; return;
label_A803:; return;
label_A806:; return;
label_A809:; return;
label_A80C:; return;
label_A80D:; return;
label_A80E:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A824:; return;
label_A826:; return;
label_A828:; return;
label_A82A:; return;
label_A82D:; return;
label_A830:; return;
label_A831:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83B:; return;
label_A83D:; return;
label_A83F:; return;
label_A841:; return;
label_A842:; return;
label_A844:; return;
label_A846:; return;
label_A848:; return;
label_A849:; return;
label_A84B:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A857:; return;
label_A85A:; return;
label_A85C:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86D:; return;
label_A86F:; return;
label_A870:; return;
label_A871:; return;
label_A873:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87F:; return;
label_A881:; return;
label_A883:; return;
label_A884:; return;
label_A885:; return;
label_A888:; return;
label_A88B:; return;
label_A88E:; return;
label_A891:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CD:; return;
label_A8CF:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DF:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F6:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FD:; return;
label_A900:; return;
label_A903:; return;
label_A906:; return;
label_A909:; return;
label_A90C:; return;
label_A90F:; return;
label_A911:; return;
label_A913:; return;
label_A916:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A922:; return;
label_A925:; return;
label_A926:; return;
label_A929:; return;
label_A92B:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93C:; return;
label_A93E:; return;
label_A941:; return;
label_A943:; return;
label_A946:; return;
label_A947:; return;
label_A949:; return;
label_A94B:; return;
label_A94E:; return;
label_A951:; return;
label_A953:; return;
label_A956:; return;
label_A957:; return;
label_A95A:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A967:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A971:; return;
label_A973:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A986:; return;
label_A988:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A991:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A999:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A6:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9F9:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA12:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1C:; return;
label_AA1E:; return;
label_AA1F:; return;
label_AA20:; return;
label_AA22:; return;
label_AA24:; return;
label_AA25:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3B:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA40:; return;
label_AA41:; return;
label_AA42:; return;
label_AA45:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA50:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA64:; return;
label_AA65:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA74:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA87:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA93:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA97:; return;
label_AA99:; return;
label_AA9A:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9F:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB2:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABE:; return;
label_AAC1:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB13:; return;
label_AB16:; return;
label_AB17:; return;
label_AB18:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB26:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB3A:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB44:; return;
label_AB46:; return;
label_AB48:; return;
label_AB4A:; return;
label_AB4C:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB53:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB62:; return;
label_AB64:; return;
label_AB65:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9A:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA8:; return;
label_ABA9:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD1:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE3:; return;
label_ABE6:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_AC00:; return;
label_AC03:; return;
label_AC05:; return;
label_AC06:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC24:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC32:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC43:; return;
label_AC45:; return;
label_AC47:; return;
label_AC4A:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC54:; return;
label_AC57:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5E:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC66:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC84:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA7:; return;
label_ACA8:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB0:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC1:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCA:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_ACFE:; return;
label_AD00:; return;
label_AD01:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD06:; return;
label_AD07:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD18:; return;
label_AD19:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD1F:; return;
label_AD22:; return;
label_AD24:; return;
label_AD25:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD64:; return;
label_AD66:; return;
label_AD67:; return;
label_AD69:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD73:; return;
label_AD74:; return;
label_AD76:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAA:; return;
label_ADAB:; return;
label_ADAC:; return;
label_ADAD:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC9:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD8:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE1:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF4:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE02:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE24:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5D:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE85:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA4:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB8:; return;
label_AEBB:; return;
label_AEBD:; return;
label_AEC0:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED6:; return;
label_AED7:; return;
label_AEDA:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF7:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0E:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF22:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF67:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF82:; return;
label_AF85:; return;
label_AF87:; return;
label_AF88:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8F:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9D:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA3:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB3:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBD:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B008:; return;
label_B00B:; return;
label_B00E:; return;
label_B010:; return;
label_B013:; return;
label_B016:; return;
label_B017:; return;
label_B019:; return;
label_B01C:; return;
label_B01F:; return;
label_B020:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B027:; return;
label_B02A:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B040:; return;
label_B042:; return;
label_B043:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B04E:; return;
label_B051:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B05F:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B068:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B077:; return;
label_B07A:; return;
label_B07C:; return;
label_B07E:; return;
label_B080:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B08A:; return;
label_B08B:; return;
label_B08E:; return;
label_B091:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F8:; return;
label_B0FA:; return;
label_B0FC:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B109:; return;
label_B10B:; return;
label_B10E:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B120:; return;
label_B123:; return;
label_B125:; return;
label_B128:; return;
label_B12B:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13D:; return;
label_B140:; return;
label_B141:; return;
label_B143:; return;
label_B144:; return;
label_B145:; return;
label_B146:; return;
label_B148:; return;
label_B14B:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B159:; return;
label_B15B:; return;
label_B15E:; return;
label_B160:; return;
label_B161:; return;
label_B163:; return;
label_B165:; return;
label_B168:; return;
label_B169:; return;
label_B16B:; return;
label_B16E:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B176:; return;
label_B179:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B189:; return;
label_B18A:; return;
label_B18B:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B195:; return;
label_B196:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A7:; return;
label_B1AA:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B2:; return;
label_B1B3:; return;
label_B1B5:; return;
label_B1B8:; return;
label_B1BB:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DF:; return;
label_B1E2:; return;
label_B1E3:; return;
label_B1E6:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B20A:; return;
label_B20B:; return;
label_B20D:; return;
label_B210:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21E:; return;
label_B21F:; return;
label_B220:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B230:; return;
label_B232:; return;
label_B233:; return;
label_B234:; return;
label_B237:; return;
label_B239:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B241:; return;
label_B243:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B254:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B266:; return;
label_B268:; return;
label_B26A:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B282:; return;
label_B283:; return;
label_B285:; return;
label_B288:; return;
label_B28A:; return;
label_B28D:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2DA:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E5:; return;
label_B2E8:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B302:; return;
label_B303:; return;
label_B305:; return;
label_B308:; return;
label_B30B:; return;
label_B30E:; return;
label_B310:; return;
label_B311:; return;
label_B314:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31F:; return;
label_B321:; return;
label_B322:; return;
label_B324:; return;
label_B327:; return;
label_B32A:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B335:; return;
label_B338:; return;
label_B33A:; return;
label_B33B:; return;
label_B33D:; return;
label_B340:; return;
label_B343:; return;
label_B346:; return;
label_B348:; return;
label_B34B:; return;
label_B34E:; return;
label_B351:; return;
label_B353:; return;
label_B354:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35F:; return;
label_B362:; return;
label_B364:; return;
label_B367:; return;
label_B36A:; return;
label_B36C:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37E:; return;
label_B381:; return;
label_B384:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38E:; return;
label_B38F:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B399:; return;
label_B39A:; return;
label_B39B:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BC:; return;
label_B3BF:; return;
label_B3C2:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CE:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E9:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EF:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F5:; return;
label_B3F6:; return;
label_B3F8:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B407:; return;
label_B409:; return;
label_B40A:; return;
label_B40B:; return;
label_B40D:; return;
label_B40E:; return;
label_B410:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B419:; return;
label_B41C:; return;
label_B41D:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43A:; return;
label_B43B:; return;
label_B43C:; return;
label_B43E:; return;
label_B441:; return;
label_B444:; return;
label_B445:; return;
label_B447:; return;
label_B449:; return;
label_B44C:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B45A:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B466:; return;
label_B467:; return;
label_B468:; return;
label_B469:; return;
label_B46A:; return;
label_B46B:; return;
label_B46C:; return;
label_B46E:; return;
label_B46F:; return;
label_B471:; return;
label_B473:; return;
label_B474:; return;
label_B476:; return;
label_B477:; return;
label_B478:; return;
label_B479:; return;
label_B47A:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B482:; return;
label_B484:; return;
label_B485:; return;
label_B486:; return;
label_B487:; return;
label_B488:; return;
label_B48A:; return;
label_B48B:; return;
label_B48D:; return;
label_B48F:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B499:; return;
label_B49A:; return;
label_B49B:; return;
label_B49C:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A0:; return;
label_B4A3:; return;
label_B4A4:; return;
label_B4A5:; return;
label_B4A7:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B2:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B8:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C8:; return;
label_B4CA:; return;
label_B4CD:; return;
label_B4CE:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D2:; return;
label_B4D3:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E3:; return;
label_B4E4:; return;
label_B4E5:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B500:; return;
label_B502:; return;
label_B503:; return;
label_B504:; return;
label_B507:; return;
label_B50A:; return;
label_B50D:; return;
label_B510:; return;
label_B513:; return;
label_B516:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B520:; return;
label_B523:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52B:; return;
label_B52E:; return;
label_B52F:; return;
label_B531:; return;
label_B534:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B540:; return;
label_B542:; return;
label_B543:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B54E:; return;
label_B550:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B564:; return;
label_B565:; return;
label_B568:; return;
label_B569:; return;
label_B56B:; return;
label_B56E:; return;
label_B570:; return;
label_B571:; return;
label_B574:; return;
label_B575:; return;
label_B577:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B594:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B3:; return;
label_B5B5:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BD:; return;
label_B5BE:; return;
label_B5BF:; return;
label_B5C0:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C4:; return;
label_B5C5:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CA:; return;
label_B5CB:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D1:; return;
label_B5D2:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D8:; return;
label_B5DB:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DE:; return;
label_B5E1:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E7:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F4:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B600:; return;
label_B602:; return;
label_B605:; return;
label_B607:; return;
label_B608:; return;
label_B60B:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B614:; return;
label_B617:; return;
label_B61A:; return;
label_B61D:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B626:; return;
label_B628:; return;
label_B629:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B636:; return;
label_B638:; return;
label_B639:; return;
label_B63A:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B641:; return;
label_B644:; return;
label_B645:; return;
label_B646:; return;
label_B647:; return;
label_B649:; return;
label_B64A:; return;
label_B64B:; return;
label_B64C:; return;
label_B64D:; return;
label_B64E:; return;
label_B650:; return;
label_B651:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B659:; return;
label_B65B:; return;
label_B65C:; return;
label_B65D:; return;
label_B65E:; return;
label_B65F:; return;
label_B662:; return;
label_B663:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B669:; return;
label_B66A:; return;
label_B66B:; return;
label_B66E:; return;
label_B66F:; return;
label_B670:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B677:; return;
label_B678:; return;
label_B67A:; return;
label_B67B:; return;
label_B67D:; return;
label_B67E:; return;
label_B680:; return;
label_B682:; return;
label_B683:; return;
label_B685:; return;
label_B687:; return;
label_B689:; return;
label_B68A:; return;
label_B68C:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B695:; return;
label_B697:; return;
label_B698:; return;
label_B69B:; return;
label_B69E:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6BA:; return;
label_B6BC:; return;
label_B6BF:; return;
label_B6C0:; return;
label_B6C1:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C7:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D9:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6F0:; return;
label_B6F3:; return;
label_B6F6:; return;
label_B6F9:; return;
label_B6FC:; return;
label_B6FE:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B709:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B724:; return;
label_B727:; return;
label_B72A:; return;
label_B72C:; return;
label_B72F:; return;
label_B732:; return;
label_B734:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
label_B73F:; return;
label_B741:; return;
label_B744:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76B:; return;
label_B76D:; return;
label_B770:; return;
label_B773:; return;
label_B776:; return;
label_B779:; return;
label_B77B:; return;
label_B77E:; return;
label_B780:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78E:; return;
label_B78F:; return;
label_B792:; return;
label_B795:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A6:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B1:; return;
label_B7B4:; return;
label_B7B7:; return;
label_B7BA:; return;
label_B7BD:; return;
label_B7C0:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CA:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D2:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F4:; return;
label_B7F6:; return;
label_B7F9:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B7FF:; return;
label_B801:; return;
label_B804:; return;
label_B807:; return;
}

void func_A6CC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6CC_b23");
#endif
label_A6CC:;
    /* $A6CC: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xEEBE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A6CF:;
    /* $A6CF: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6D1:;
    /* $A6D1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x91; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D3:;
    /* $A6D3: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6D5:;
    /* $A6D5: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A6D8:;
    /* $A6D8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6DB:;
    /* $A6DB: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A6DD:;
    /* $A6DD: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A6DF:;
    /* $A6DF: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A6E2:;
    /* $A6E2: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6E3:;
    /* $A6E3: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA6F3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6E6:;
    /* $A6E6: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6E8:;
    /* $A6E8: 99 */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A6EB:;
    /* $A6EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A6ED:;
    /* $A6ED: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A6F2; }
label_A6EF:;
    /* $A6EF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6F2:;
    /* $A6F2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A96E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A973:;
    /* $A973: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A975:;
    /* $A975: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A978:;
    /* $A978: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A97E; }
label_A97C:;
    /* $A97C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A982:;
    /* $A982: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A984:;
    /* $A984: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A991; }
label_A986:;
    /* $A986: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x61; g_cpu.C=(g_cpu.A>=0x61)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A991; }
label_A98C:;
    /* $A98C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAA01, 23); return;
label_A991:;
    /* $A991: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A994:;
    /* $A994: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A996:;
    /* $A996: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A996;
    }
label_A998:;
    /* $A998: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A999:;
    /* $A999: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA9A9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A99D:;
    /* $A99D: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_A9A0:;
    /* $A9A0: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA9AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9A3:;
    /* $A9A3: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_A9A6:;
    /* $A9A6: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0xA9A6, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_8D2E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D2E_b23");
#endif
label_8D2E:;
    /* $8D2E: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x89 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D30:;
    /* $8D30: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D30); return;
}

void func_A5A0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A0_b23");
#endif
label_A5A0:;
    /* $A5A0: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A5A2:;
    /* $A5A2: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x62); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A5A4:;
    /* $A5A4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_A5A6:;
    /* $A5A6: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5A9:;
    /* $A5A9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5AC:;
    /* $A5AC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A5AE:;
    /* $A5AE: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B1:;
    /* $A5B1: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5B3:;
    /* $A5B3: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5B6:;
    /* $A5B6: 8D */ maybe_trigger_vblank(4); nes_write(0x079E, g_cpu.A);
label_A5B9:;
    /* $A5B9: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: 8D */ maybe_trigger_vblank(4); nes_write(0x079F, g_cpu.A);
label_A5BF:;
    /* $A5BF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C2:;
    /* $A5C2: 8D */ maybe_trigger_vblank(4); nes_write(0x07A1, g_cpu.A);
label_A5C5:;
    /* $A5C5: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C8:;
    /* $A5C8: 8D */ maybe_trigger_vblank(4); nes_write(0x07A2, g_cpu.A);
label_A5CB:;
    /* $A5CB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5CD:;
    /* $A5CD: 9D */ maybe_trigger_vblank(5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5D0:;
    /* $A5D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D3:;
    /* $A5D3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A5ED; }
label_A5D5:;
    /* $A5D5: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5D7:;
    /* $A5D7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A5DA:;
    /* $A5DA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5DC:;
    /* $A5DC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A5DD:;
    /* $A5DD: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0F + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0F); g_cpu.A=r&0xFF; }
label_A5DF:;
    /* $A5DF: 8D */ maybe_trigger_vblank(4); nes_write(0x07A1, g_cpu.A);
label_A5E2:;
    /* $A5E2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A5E5:;
    /* $A5E5: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A5E7:;
    /* $A5E7: 8D */ maybe_trigger_vblank(4); nes_write(0x07A2, g_cpu.A);
label_A5EA:;
    /* $A5EA: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5ED:;
    /* $A5ED: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5EF:;
    /* $A5EF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5F2:;
    /* $A5F2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5F4:;
    /* $A5F4: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5F6:;
    /* $A5F6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A5F7:;
    /* $A5F7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_A5F9:;
    /* $A5F9: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5FF:;
    /* $A5FF: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A613; }
label_A601:;
    /* $A601: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0605); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA603, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A606:;
    /* $A606: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A607:;
    /* $A607: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A609:;
    /* $A609: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A60D:;
    /* $A60D: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA614 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A610:;
    /* $A610: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A613:;
    /* $A613: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A210: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x8DA2 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A213:;
    /* $A213: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A214:;
    /* $A214: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_86FF_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86FF_b23");
#endif
label_86FF:;
    /* $86FF: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x5840); FLAG_NZ(g_cpu.A);
label_8702:;
    /* $8702: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8703:;
    /* $8703: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_8704:;
    /* $8704: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8705:;
    /* $8705: 5A */ maybe_trigger_vblank(2); /* NOP */
label_8706:;
    /* $8706: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8707:;
    /* $8707: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8707); return;
}

void func_A244_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A244_b23");
#endif
label_A244:;
    /* $A244: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A249:;
    /* $A249: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_86DB_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86DB_b23");
#endif
label_86DB:;
    /* $86DB: 99 */ maybe_trigger_vblank(5); nes_write((0xA400 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86DE:;
    /* $86DE: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_86E0:;
    /* $86E0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86E0); return;
}

void func_A245_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A245_b23");
#endif
label_A245:;
    /* $A245: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x8D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A247:;
    /* $A247: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A249:;
    /* $A249: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A260: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A262:;
    /* $A262: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0264); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x20A0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA262, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A265:;
    /* $A265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A26A:;
    /* $A26A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A278:;
    /* $A278: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2B8; }
label_A294:;
    /* $A294: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8680_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8680_b23");
#endif
label_8680:;
    /* $8680: DA */ maybe_trigger_vblank(2); /* NOP */
label_8681:;
    /* $8681: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8683:;
    /* $8683: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8683); return;
}

void func_B82F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B82F_b23");
#endif
label_B82F:;
    /* $B82F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B831:;
    /* $B831: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B833:;
    /* $B833: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xA0; FLAG_NZ(g_cpu.A);
label_B835:;
    /* $B835: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB835); return;
}

void func_B864_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B864_b23");
#endif
label_B864:;
    /* $B864: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xBD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B866:;
    /* $B866: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B868:;
    /* $B868: 8D */ maybe_trigger_vblank(4); nes_write(0x019B, g_cpu.A);
label_B86B:;
    /* $B86B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB88A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B86E:;
    /* $B86E: 8D */ maybe_trigger_vblank(4); nes_write(0x019D, g_cpu.A);
label_B871:;
    /* $B871: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB88E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B874:;
    /* $B874: 8D */ maybe_trigger_vblank(4); nes_write(0x019E, g_cpu.A);
label_B877:;
    /* $B877: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB892 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B87A:;
    /* $B87A: 8D */ maybe_trigger_vblank(4); nes_write(0x019F, g_cpu.A);
label_B87D:;
    /* $B87D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $B79B: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79E:;
    /* $B79E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B59C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B59C_b23");
#endif
label_B59C:;
    /* $B59C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B59D:;
    /* $B59D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6AB_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6AB_b23");
#endif
label_B6AB:;
    /* $B6AB: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xB5D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AE:;
    /* $B6AE: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB0 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_B6B0:;
    /* $B6B0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB6B0); return;
}

void func_B6B8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6B8_b23");
#endif
label_B6B8:;
    /* $B6B8: 84 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.Y);
label_B6BA:;
    /* $B6BA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B6BC:;
    /* $B6BC: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_B6BF:;
    /* $B6BF: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $B6D4: 86 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.X);
label_B6D6:;
    /* $B6D6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B6D9:;
    /* $B6D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x8C; g_cpu.C=(g_cpu.A>=0x8C)?1:0; FLAG_NZ(r&0xFF); }
label_B6DB:;
    /* $B6DB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B6E2; }
label_B6DD:;
    /* $B6DD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6DF:;
    /* $B6DF: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_B6E2:;
    /* $B6E2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B6E4:;
    /* $B6E4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6E7:;
    /* $B6E7: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B6E9:;
    /* $B6E9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6E9;
    }
label_B6EB:;
    /* $B6EB: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B6EC:;
    /* $B6EC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B6ED:;
    /* $B6ED: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB6FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F0:;
    /* $B6F0: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_B6F3:;
    /* $B6F3: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB6FD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F6:;
    /* $B6F6: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_B6F9:;
    /* $B6F9: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0xB6F9, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_B6F4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6F4_b23");
#endif
label_B6F4:;
    /* $B6F4: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x8DB6 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F7:;
    /* $B6F7: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x6C60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6FA:;
    /* $B6FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_B6FB:;
    /* $B6FB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $B701: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x73 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B703:;
    /* $B703: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x88 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B705:;
    /* $B705: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x08 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B707:;
    /* $B707: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x60 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B709:;
    /* $B709: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x170B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B70C:;
    /* $B70C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B70E:;
    /* $B70E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B72F; }
label_B718:;
    /* $B718: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B70E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B70E_b23");
#endif
label_B70E:;
    /* $B70E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B72F; }
label_B718:;
    /* $B718: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B71D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B71D_b23");
#endif
label_B71D:;
    /* $B71D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B72E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B72E_b23");
#endif
label_B72E:;
    /* $B72E: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_B72F:;
    /* $B72F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_A1A0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A1A0_b23");
#endif
label_A1A0:;
    /* $A1A0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1A3:;
    /* $A1A3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A1AC; }
label_A1A5:;
    /* $A1A5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A8:;
    /* $A1A8: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1AA:;
    /* $A1AA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1AC:;
    /* $A1AC: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A1AF:;
    /* $A1AF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1B2:;
    /* $A1B2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1B4:;
    /* $A1B4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1B6:;
    /* $A1B6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1BA:;
    /* $A1BA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 8D */ maybe_trigger_vblank(4); nes_write(0x078C, g_cpu.A);
label_A1C2:;
    /* $A1C2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1C4:;
    /* $A1C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1C7:;
    /* $A1C7: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E0; }
label_A1CB:;
    /* $A1CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D0:;
    /* $A1D0: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A1D7:;
    /* $A1D7: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D9:;
    /* $A1D9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1DB:;
    /* $A1DB: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1DE:;
    /* $A1DE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1E0:;
    /* $A1E0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E3:;
    /* $A1E3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1EE; }
label_A1E5:;
    /* $A1E5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1E8:;
    /* $A1E8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A1EA:;
    /* $A1EA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1EC:;
    /* $A1EC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1F5; }
label_A1EE:;
    /* $A1EE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1F1:;
    /* $A1F1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A1F3:;
    /* $A1F3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1F5:;
    /* $A1F5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1F8:;
    /* $A1F8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1FA:;
    /* $A1FA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A1FC:;
    /* $A1FC: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1FF:;
    /* $A1FF: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A204; }
label_A201:;
    /* $A201: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0203); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA598, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA201, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A204:;
    /* $A204: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0xA21B, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A180_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A180_b23");
#endif
label_A180:;
    /* $A180: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A183:;
    /* $A183: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A186:;
    /* $A186: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A188:;
    /* $A188: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A0; }
label_A18A:;
    /* $A18A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A18C:;
    /* $A18C: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A18F:;
    /* $A18F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A191:;
    /* $A191: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A194:;
    /* $A194: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A196:;
    /* $A196: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A0; }
label_A198:;
    /* $A198: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA198, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19B:;
    /* $A19B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A19D:;
    /* $A19D: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1A0:;
    /* $A1A0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1A3:;
    /* $A1A3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A1AC; }
label_A1A5:;
    /* $A1A5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A8:;
    /* $A1A8: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1AA:;
    /* $A1AA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1AC:;
    /* $A1AC: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A1AF:;
    /* $A1AF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1B2:;
    /* $A1B2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1B4:;
    /* $A1B4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1B6:;
    /* $A1B6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1BA:;
    /* $A1BA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 8D */ maybe_trigger_vblank(4); nes_write(0x078C, g_cpu.A);
label_A1C2:;
    /* $A1C2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1C4:;
    /* $A1C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1C7:;
    /* $A1C7: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E0; }
label_A1CB:;
    /* $A1CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D0:;
    /* $A1D0: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A1D7:;
    /* $A1D7: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1D9:;
    /* $A1D9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1DB:;
    /* $A1DB: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1DE:;
    /* $A1DE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A204; }
label_A1E0:;
    /* $A1E0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E3:;
    /* $A1E3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A1EE; }
label_A1E5:;
    /* $A1E5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1E8:;
    /* $A1E8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A1EA:;
    /* $A1EA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1EC:;
    /* $A1EC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1F5; }
label_A1EE:;
    /* $A1EE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1F1:;
    /* $A1F1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A1F3:;
    /* $A1F3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A204; }
label_A1F5:;
    /* $A1F5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1F8:;
    /* $A1F8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_A201; }
label_A1FA:;
    /* $A1FA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A1FC:;
    /* $A1FC: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1FF:;
    /* $A1FF: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A204; }
label_A201:;
    /* $A201: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0203); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA598, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA201, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A204:;
    /* $A204: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0xA21B, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A204_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A204_b23");
#endif
label_A204:;
    /* $A204: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0xA21B, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A501_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A501_b23");
#endif
label_A501:;
    /* $A501: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0503); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA501, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A504:;
    /* $A504: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A524; }
label_A506:;
    /* $A506: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A508:;
    /* $A508: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A50B:;
    /* $A50B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A515; }
label_A50D:;
    /* $A50D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A510:;
    /* $A510: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A513:;
    /* $A513: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A515:;
    /* $A515: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA527, 23); return;
}

void func_A50D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A50D_b23");
#endif
label_A50D:;
    /* $A50D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A510:;
    /* $A510: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A513:;
    /* $A513: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A515:;
    /* $A515: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA527, 23); return;
}

void func_A471_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A471_b23");
#endif
label_A471:;
    /* $A471: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A474:;
    /* $A474: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A476:;
    /* $A476: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A49B; }
label_A478:;
    /* $A478: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A47A:;
    /* $A47A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x047C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA47A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A47D:;
    /* $A47D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A47F:;
    /* $A47F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A484; }
label_A481:;
    /* $A481: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA201, 23); return;
label_A484:;
    /* $A484: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0486); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA484, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A487:;
    /* $A487: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A48A:;
    /* $A48A: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A48D:;
    /* $A48D: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A490:;
    /* $A490: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A492:;
    /* $A492: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A495:;
    /* $A495: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A497:;
    /* $A497: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A49A:;
    /* $A49A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A49B:;
    /* $A49B: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A49E:;
    /* $A49E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4BC; }
label_A4A0:;
    /* $A4A0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A4A2:;
    /* $A4A2: 8D */ maybe_trigger_vblank(4); nes_write(0x0787, g_cpu.A);
label_A4A5:;
    /* $A4A5: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A4A7:;
    /* $A4A7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x944C, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4AA:;
    /* $A4AA: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A4AB:;
    /* $A4AB: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A4AD:;
    /* $A4AD: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A4AF:;
    /* $A4AF: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_A4B2:;
    /* $A4B2: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4B5:;
    /* $A4B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBD; FLAG_NZ(g_cpu.A);
label_A4B7:;
    /* $A4B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA4; FLAG_NZ(g_cpu.X);
label_A4B9:;
    /* $A4B9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4BC:;
    /* $A4BC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A235: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A238:;
    /* $A238: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A249; }
label_A23A:;
    /* $A23A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_A23C:;
    /* $A23C: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A23F:;
    /* $A23F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A241:;
    /* $A241: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A244:;
    /* $A244: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A249:;
    /* $A249: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A24A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A24D:;
    /* $A24D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A294; }
label_A24F:;
    /* $A24F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A252:;
    /* $A252: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A254:;
    /* $A254: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A256:;
    /* $A256: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A259:;
    /* $A259: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A25C:;
    /* $A25C: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_A25F:;
    /* $A25F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A261:;
    /* $A261: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A26A:;
    /* $A26A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A278:;
    /* $A278: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2B8; }
label_A294:;
    /* $A294: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2BC: CE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2BF:;
    /* $A2BF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2D3; }
label_A2C1:;
    /* $A2C1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A2C3:;
    /* $A2C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A2C6:;
    /* $A2C6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A2C8:;
    /* $A2C8: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2CB:;
    /* $A2CB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2CF; }
label_A2CD:;
    /* $A2CD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D2:;
    /* $A2D2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2D3:;
    /* $A2D3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2D6:;
    /* $A2D6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A2D7:;
    /* $A2D7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_A2D9:;
    /* $A2D9: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2DC:;
    /* $A2DC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2DF:;
    /* $A2DF: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A2E1:;
    /* $A2E1: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2E4:;
    /* $A2E4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2E5:;
    /* $A2E5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2E7:;
    /* $A2E7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2EE; }
label_A2E9:;
    /* $A2E9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2EE:;
    /* $A2EE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2F4:;
    /* $A2F4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2F5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F8:;
    /* $A2F8: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A2FA:;
    /* $A2FA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2FD:;
    /* $A2FD: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A2FF:;
    /* $A2FF: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A301:;
    /* $A301: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A304:;
    /* $A304: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A306:;
    /* $A306: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A30B:;
    /* $A30B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30D:;
    /* $A30D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x079E); FLAG_NZ(g_cpu.A);
label_A310:;
    /* $A310: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_A312:;
    /* $A312: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x079F); FLAG_NZ(g_cpu.A);
label_A315:;
    /* $A315: 85 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.A);
label_A317:;
    /* $A317: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A31C:;
    /* $A31C: 85 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.A);
label_A31E:;
    /* $A31E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A321:;
    /* $A321: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_A323:;
    /* $A323: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A325:;
    /* $A325: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0327); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA325, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A328:;
    /* $A328: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A329:;
    /* $A329: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A32B:;
    /* $A32B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A32F:;
    /* $A32F: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A332:;
    /* $A332: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC4; FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA3; FLAG_NZ(g_cpu.X);
label_A336:;
    /* $A336: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0338); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA336, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A339:;
    /* $A339: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A33B:;
    /* $A33B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33E:;
    /* $A33E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A33F:;
    /* $A33F: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x079E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A342:;
    /* $A342: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A344:;
    /* $A344: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x079F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A34A:;
    /* $A34A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A34C:;
    /* $A34C: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A35E; }
label_A34E:;
    /* $A34E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A350:;
    /* $A350: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A352:;
    /* $A352: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A354:;
    /* $A354: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A356:;
    /* $A356: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A358:;
    /* $A358: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A35A:;
    /* $A35A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A35E; }
label_A35C:;
    /* $A35C: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A35E:;
    /* $A35E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A361:;
    /* $A361: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A362:;
    /* $A362: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07A1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A365:;
    /* $A365: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A367:;
    /* $A367: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07A2); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A36D:;
    /* $A36D: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A36F:;
    /* $A36F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A381; }
label_A371:;
    /* $A371: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A375:;
    /* $A375: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A377:;
    /* $A377: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A379:;
    /* $A379: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A37B:;
    /* $A37B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A37D:;
    /* $A37D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A381; }
label_A37F:;
    /* $A37F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A381:;
    /* $A381: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A383:;
    /* $A383: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A385:;
    /* $A385: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A387:;
    /* $A387: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A38B:;
    /* $A38B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A38D:;
    /* $A38D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A38F:;
    /* $A38F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A391:;
    /* $A391: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A393:;
    /* $A393: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x079E); FLAG_NZ(g_cpu.A);
label_A396:;
    /* $A396: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A399:;
    /* $A399: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x079F); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39F:;
    /* $A39F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A3A2:;
    /* $A3A2: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A5:;
    /* $A3A5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A3A8:;
    /* $A3A8: 9D */ maybe_trigger_vblank(5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3AB:;
    /* $A3AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AE:;
    /* $A3AE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3B0:;
    /* $A3B0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A3B7:;
    /* $A3B7: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A3BA:;
    /* $A3BA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x5E; FLAG_NZ(g_cpu.A);
label_A3BC:;
    /* $A3BC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3C0:;
    /* $A3C0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_A3C3:;
    /* $A3C3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A3FC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A3FF:;
    /* $A3FF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A43E; }
label_A401:;
    /* $A401: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xE7; g_cpu.C=(g_cpu.A>=0xE7)?1:0; FLAG_NZ(r&0xFF); }
label_A403:;
    /* $A403: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A40C; }
label_A405:;
    /* $A405: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_A407:;
    /* $A407: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A40A:;
    /* $A40A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A415; }
label_A40C:;
    /* $A40C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xEF; g_cpu.C=(g_cpu.A>=0xEF)?1:0; FLAG_NZ(r&0xFF); }
label_A40E:;
    /* $A40E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A415; }
label_A410:;
    /* $A410: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A415:;
    /* $A415: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A41A:;
    /* $A41A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A422:;
    /* $A422: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A424:;
    /* $A424: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0426); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA424, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A427:;
    /* $A427: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A429:;
    /* $A429: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A42E; }
label_A42B:;
    /* $A42B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA201, 23); return;
label_A42E:;
    /* $A42E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A430:;
    /* $A430: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A438:;
    /* $A438: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43D:;
    /* $A43D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43E:;
    /* $A43E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A441:;
    /* $A441: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A442:;
    /* $A442: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A444:;
    /* $A444: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A447:;
    /* $A447: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A44C:;
    /* $A44C: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A44F:;
    /* $A44F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A45A; }
label_A451:;
    /* $A451: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A456:;
    /* $A456: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0458); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA456, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A459:;
    /* $A459: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A45A:;
    /* $A45A: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A45D:;
    /* $A45D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A470; }
label_A45F:;
    /* $A45F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A461:;
    /* $A461: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A464:;
    /* $A464: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0466); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA464, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A467:;
    /* $A467: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A46D:;
    /* $A46D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA46D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A470:;
    /* $A470: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A3E4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E7:;
    /* $A3E7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3EA:;
    /* $A3EA: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A3FB; }
label_A3EC:;
    /* $A3EC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3EE:;
    /* $A3EE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3F0:;
    /* $A3F0: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F3:;
    /* $A3F3: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F6:;
    /* $A3F6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3F8:;
    /* $A3F8: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3FB:;
    /* $A3FB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A234: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A8D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A8D_b23");
#endif
label_8A8D:;
    /* $8A8D: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_8A8F:;
    /* $8A8F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8A91:;
    /* $8A91: 86 */ maybe_trigger_vblank(3); nes_write(0x45, g_cpu.X);
label_8A93:;
    /* $8A93: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_8A95:;
    /* $8A95: 86 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.X);
label_8A97:;
    /* $8A97: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 86 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.X);
label_8A9A:;
    /* $8A9A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A907: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x05); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A90C:;
    /* $A90C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A91A:;
    /* $A91A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A920; }
label_A91C:;
    /* $A91C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A920:;
    /* $A920: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A020: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x33; FLAG_NZ(g_cpu.A);
label_A022:;
    /* $A022: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x8B; FLAG_NZ(g_cpu.Y);
label_A024:;
    /* $A024: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xB4); FLAG_NZ(g_cpu.X);
label_A026:;
    /* $A026: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x50); FLAG_NZ(g_cpu.A);
label_A028:;
    /* $A028: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x82); FLAG_NZ(g_cpu.A);
label_A02A:;
    /* $A02A: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x43); FLAG_NZ(g_cpu.A);
label_A02C:;
    /* $A02C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x95) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A02E:;
    /* $A02E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xC5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A030:;
    /* $A030: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_A033:;
    /* $A033: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A035; }
label_A035:;
    /* $A035: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_A037:;
    /* $A037: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A039:;
    /* $A039: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_A03C:;
    /* $A03C: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A042:;
    /* $A042: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_A045:;
    /* $A045: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0017), 23); return; }
label_A047:;
    /* $A047: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A04A:;
    /* $A04A: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x0000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA04D); return;
}

void func_B907_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B907_b23");
#endif
label_B907:;
    /* $B907: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B909:;
    /* $B909: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B90B:;
    /* $B90B: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B90D:;
    /* $B90D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B90F:;
    /* $B90F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B911:;
    /* $B911: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B913:;
    /* $B913: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B915:;
    /* $B915: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B917:;
    /* $B917: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B919:;
    /* $B919: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B91A:;
    /* $B91A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B91B:;
    /* $B91B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B91D:;
    /* $B91D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B91F:;
    /* $B91F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B921:;
    /* $B921: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B923:;
    /* $B923: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B925:;
    /* $B925: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B927:;
    /* $B927: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B929:;
    /* $B929: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B92B:;
    /* $B92B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B92D:;
    /* $B92D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_B92F:;
    /* $B92F: 89 */ maybe_trigger_vblank(2); /* NOP */
label_B931:;
    /* $B931: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_B933:;
    /* $B933: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB933); return;
}

void func_A2B9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2B9_b23");
#endif
label_A2B9:;
    /* $A2B9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2824, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2BC:;
    /* $A2BC: CE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2BF:;
    /* $A2BF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2D3; }
label_A2C1:;
    /* $A2C1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A2C3:;
    /* $A2C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A2C6:;
    /* $A2C6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A2C8:;
    /* $A2C8: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2CB:;
    /* $A2CB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2CF; }
label_A2CD:;
    /* $A2CD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D2:;
    /* $A2D2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2D3:;
    /* $A2D3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2D6:;
    /* $A2D6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A2D7:;
    /* $A2D7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_A2D9:;
    /* $A2D9: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2DC:;
    /* $A2DC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2DF:;
    /* $A2DF: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A2E1:;
    /* $A2E1: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2E4:;
    /* $A2E4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2E5:;
    /* $A2E5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2E7:;
    /* $A2E7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2EE; }
label_A2E9:;
    /* $A2E9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2EE:;
    /* $A2EE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2F4:;
    /* $A2F4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A816: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A818:;
    /* $A818: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0F03 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A81B:;
    /* $A81B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x16); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A81D:;
    /* $A81D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A81E:;
    /* $A81E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A820:;
    /* $A820: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A822:;
    /* $A822: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA8); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A824:;
    /* $A824: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A826:;
    /* $A826: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A828:;
    /* $A828: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A82A:;
    /* $A82A: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x07A9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A82D:;
    /* $A82D: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0xC084); nes_trace_indirect_jump(0xA82D, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A824_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A824_b23");
#endif
label_A824:;
    /* $A824: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A826:;
    /* $A826: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A828:;
    /* $A828: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A82A:;
    /* $A82A: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x07A9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A82D:;
    /* $A82D: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0xC084); nes_trace_indirect_jump(0xA82D, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A89C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A89C_b23");
#endif
label_A89C:;
    /* $A89C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA957, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA89C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A89F:;
    /* $A89F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A8A1:;
    /* $A8A1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8A4:;
    /* $A8A4: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A8A5:;
    /* $A8A5: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x20; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A8A7:;
    /* $A8A7: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8AA:;
    /* $A8AA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8AD:;
    /* $A8AD: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A8AF:;
    /* $A8AF: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8B2:;
    /* $A8B2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8B5:;
    /* $A8B5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A8C4; }
label_A8B7:;
    /* $A8B7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8BA:;
    /* $A8BA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A8BC:;
    /* $A8BC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8C4; }
label_A8BE:;
    /* $A8BE: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8C1:;
    /* $A8C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C4:;
    /* $A8C4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A8C5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA957, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C8:;
    /* $A8C8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A8CA:;
    /* $A8CA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8CD:;
    /* $A8CD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8E8; }
label_A8CF:;
    /* $A8CF: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8D2:;
    /* $A8D2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_A8D4:;
    /* $A8D4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8E8; }
label_A8D6:;
    /* $A8D6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8D9:;
    /* $A8D9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A8DC:;
    /* $A8DC: 8D */ maybe_trigger_vblank(4); nes_write(0x05C6, g_cpu.A);
label_A8DF:;
    /* $A8DF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A8E2:;
    /* $A8E2: 8D */ maybe_trigger_vblank(4); nes_write(0x05C7, g_cpu.A);
label_A8E5:;
    /* $A8E5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E8:;
    /* $A8E8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A8E9: CE */ maybe_trigger_vblank(6); { uint16_t a=0x05C6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EC:;
    /* $A8EC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_A8EF:;
    /* $A8EF: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A8F1:;
    /* $A8F1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A8F6; }
label_A8F3:;
    /* $A8F3: 8D */ maybe_trigger_vblank(4); nes_write(0x05C4, g_cpu.A);
label_A8F6:;
    /* $A8F6: CE */ maybe_trigger_vblank(6); { uint16_t a=0x00E0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F9:;
    /* $A8F9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E8), 23); return; }
label_A8FB:;
    /* $A8FB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A8FD:;
    /* $A8FD: 8D */ maybe_trigger_vblank(4); nes_write(0x00E0, g_cpu.A);
label_A900:;
    /* $A900: 8D */ maybe_trigger_vblank(4); nes_write(0x05C6, g_cpu.A);
label_A903:;
    /* $A903: 8D */ maybe_trigger_vblank(4); nes_write(0x05C4, g_cpu.A);
label_A906:;
    /* $A906: 8D */ maybe_trigger_vblank(4); nes_write(0x05C5, g_cpu.A);
label_A909:;
    /* $A909: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A90C:;
    /* $A90C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A91A:;
    /* $A91A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A920; }
label_A91C:;
    /* $A91C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A922; }
label_A920:;
    /* $A920: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A93B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AEF3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AEF5:;
    /* $AEF5: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_AEF8:;
    /* $AEF8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_AEFA:;
    /* $AEFA: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEFD:;
    /* $AEFD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF00:;
    /* $AF00: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF07; }
label_AF02:;
    /* $AF02: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AF04:;
    /* $AF04: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_AF07:;
    /* $AF07: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AF08: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF0B:;
    /* $AF0B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF12; }
label_AF0D:;
    /* $AF0D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF0E:;
    /* $AF0E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF2E; }
label_AF10:;
    /* $AF10: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF5C; }
label_AF12:;
    /* $AF12: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF14:;
    /* $AF14: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF17:;
    /* $AF17: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AF19:;
    /* $AF19: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF1C; }
label_AF1B:;
    /* $AF1B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AF1C:;
    /* $AF1C: 8C */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.Y);
label_AF1F:;
    /* $AF1F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAFBE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF22:;
    /* $AF22: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF25:;
    /* $AF25: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAFC0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF28:;
    /* $AF28: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF2B:;
    /* $AF2B: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF2E:;
    /* $AF2E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF31:;
    /* $AF31: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_AF34:;
    /* $AF34: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF40; }
label_AF36:;
    /* $AF36: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_AF38:;
    /* $AF38: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF66; }
label_AF3A:;
    /* $AF3A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_AF3C:;
    /* $AF3C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AF3E:;
    /* $AF3E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF48; }
label_AF40:;
    /* $AF40: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_AF42:;
    /* $AF42: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF66; }
label_AF44:;
    /* $AF44: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x50; FLAG_NZ(g_cpu.A);
label_AF46:;
    /* $AF46: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF48:;
    /* $AF48: 8C */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.Y);
label_AF4B:;
    /* $AF4B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF4E:;
    /* $AF4E: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF51:;
    /* $AF51: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AF53:;
    /* $AF53: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF56:;
    /* $AF56: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF59:;
    /* $AF59: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF5C:;
    /* $AF5C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AF5E:;
    /* $AF5E: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_AF61:;
    /* $AF61: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF63:;
    /* $AF63: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_AF66:;
    /* $AF66: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AF67: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF6A:;
    /* $AF6A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF71; }
label_AF6C:;
    /* $AF6C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF6D:;
    /* $AF6D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF74; }
label_AF6F:;
    /* $AF6F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF81; }
label_AF71:;
    /* $AF71: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF74:;
    /* $AF74: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF77:;
    /* $AF77: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF7A:;
    /* $AF7A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF81; }
label_AF7C:;
    /* $AF7C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF7E:;
    /* $AF7E: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_AF81:;
    /* $AF81: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AF82: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF85:;
    /* $AF85: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF8C; }
label_AF87:;
    /* $AF87: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF88:;
    /* $AF88: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF8F; }
label_AF8A:;
    /* $AF8A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF9C; }
label_AF8C:;
    /* $AF8C: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF8F:;
    /* $AF8F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF92:;
    /* $AF92: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF95:;
    /* $AF95: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF9C; }
label_AF97:;
    /* $AF97: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF99:;
    /* $AF99: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_AF9C:;
    /* $AF9C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AF9D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AFA0:;
    /* $AFA0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFA7; }
label_AFA2:;
    /* $AFA2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AFAA; }
label_AFA5:;
    /* $AFA5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFB2; }
label_AFA7:;
    /* $AFA7: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAA:;
    /* $AFAA: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAD:;
    /* $AFAD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AFAF:;
    /* $AFAF: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_AFB2:;
    /* $AFB2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AEF2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A960: 8D */ maybe_trigger_vblank(4); nes_write(0x05C7, g_cpu.A);
label_A963:;
    /* $A963: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D01_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D01_b23");
#endif
label_8D01:;
    /* $8D01: FC */ maybe_trigger_vblank(4); (void)nes_read((0x4D4E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D04:;
    /* $8D04: FC */ maybe_trigger_vblank(4); (void)nes_read((0x8740 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D07:;
    /* $8D07: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D07); return;
}

void func_B07F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B07F_b23");
#endif
label_B07F:;
    /* $B07F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x078A); FLAG_NZ(g_cpu.X);
label_B082:;
    /* $B082: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B094; }
label_B084:;
    /* $B084: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B086:;
    /* $B086: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B088:;
    /* $B088: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08B:;
    /* $B08B: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08E:;
    /* $B08E: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_B091:;
    /* $B091: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB138, 23); return;
label_B094:;
    /* $B094: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B096:;
    /* $B096: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B098:;
    /* $B098: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09B:;
    /* $B09B: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09E:;
    /* $B09E: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_B0A1:;
    /* $B0A1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B0A3:;
    /* $B0A3: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_B0A6:;
    /* $B0A6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB133, 23); return;
}

void func_B0D6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D6_b23");
#endif
label_B0D6:;
    /* $B0D6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_B0D9:;
    /* $B0D9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B0E2; }
label_B0DB:;
    /* $B0DB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0DD:;
    /* $B0DD: 8D */ maybe_trigger_vblank(4); nes_write(0x0784, g_cpu.A);
label_B0E0:;
    /* $B0E0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_B10B; }
label_B0E2:;
    /* $B0E2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B0E4:;
    /* $B0E4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B0F1; }
label_B0E6:;
    /* $B0E6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_B0E8:;
    /* $B0E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0EB:;
    /* $B0EB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0ED:;
    /* $B0ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B0EF:;
    /* $B0EF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_B10B; }
label_B0F1:;
    /* $B0F1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_B0F4:;
    /* $B0F4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B0F6:;
    /* $B0F6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_B10B; }
label_B0F8:;
    /* $B0F8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0FA:;
    /* $B0FA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B0FC:;
    /* $B0FC: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0FF:;
    /* $B0FF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B101:;
    /* $B101: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B104:;
    /* $B104: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_B106:;
    /* $B106: 8D */ maybe_trigger_vblank(4); nes_write(0x0784, g_cpu.A);
label_B109:;
    /* $B109: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B133; }
label_B10B:;
    /* $B10B: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0784; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B10E:;
    /* $B10E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1110); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA967, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB10E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B111:;
    /* $B111: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B123; }
label_B115:;
    /* $B115: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B118:;
    /* $B118: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B123; }
label_B11A:;
    /* $B11A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B11C:;
    /* $B11C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x111E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB11C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B11F:;
    /* $B11F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B120:;
    /* $B120: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB141 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B123:;
    /* $B123: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B125:;
    /* $B125: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B128:;
    /* $B128: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_B12E:;
    /* $B12E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B130:;
    /* $B130: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_B133:;
    /* $B133: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B135:;
    /* $B135: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_B138:;
    /* $B138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B13A:;
    /* $B13A: 8D */ maybe_trigger_vblank(4); nes_write(0x0787, g_cpu.A);
label_B13D:;
    /* $B13D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB140, 23); return;
}

void func_B0A9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0A9_b23");
#endif
label_B0A9:;
    /* $B0A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0AB:;
    /* $B0AB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0AD:;
    /* $B0AD: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B0:;
    /* $B0B0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B0B2:;
    /* $B0B2: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B5:;
    /* $B0B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_B0B7:;
    /* $B0B7: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BA:;
    /* $B0BA: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BD:;
    /* $B0BD: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_B0C0:;
    /* $B0C0: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB0D4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0C3:;
    /* $B0C3: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C6:;
    /* $B0C6: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C9:;
    /* $B0C9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0CB:;
    /* $B0CB: 9D */ maybe_trigger_vblank(5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0CE:;
    /* $B0CE: 9D */ maybe_trigger_vblank(5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0D1:;
    /* $B0D1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB140, 23); return;
}

void func_8AAE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AAE_b23");
#endif
label_8AAE:;
    /* $8AAE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC820, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB1:;
    /* $8AB1: 74 */ maybe_trigger_vblank(4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AB3:;
    /* $8AB3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x6C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8AB5:;
    /* $8AB5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xACAA); FLAG_NZ(g_cpu.A);
label_8AB8:;
    /* $8AB8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x35AE); FLAG_NZ(g_cpu.A);
label_8ABB:;
    /* $8ABB: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1A29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ABE:;
    /* $8ABE: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC0:;
    /* $8AC0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AC2:;
    /* $8AC2: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC4:;
    /* $8AC4: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AC6:;
    /* $8AC6: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC8:;
    /* $8AC8: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x3D0F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACB:;
    /* $8ACB: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1A29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACE:;
    /* $8ACE: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD1:;
    /* $8AD1: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AD4:;
    /* $8AD4: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AD6:;
    /* $8AD6: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD9:;
    /* $8AD9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x393D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ADC:;
    /* $8ADC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x1A; FLAG_NZ(g_cpu.A);
label_8ADE:;
    /* $8ADE: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE1:;
    /* $8AE1: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AE4:;
    /* $8AE4: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AE6:;
    /* $8AE6: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE9:;
    /* $8AE9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1020; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AEC:;
    /* $8AEC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AEC); return;
}

void func_B0B2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0B2_b23");
#endif
label_B0B2:;
    /* $B0B2: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B5:;
    /* $B0B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_B0B7:;
    /* $B0B7: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BA:;
    /* $B0BA: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BD:;
    /* $B0BD: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_B0C0:;
    /* $B0C0: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB0D4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0C3:;
    /* $B0C3: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C6:;
    /* $B0C6: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C9:;
    /* $B0C9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0CB:;
    /* $B0CB: 9D */ maybe_trigger_vblank(5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0CE:;
    /* $B0CE: 9D */ maybe_trigger_vblank(5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0D1:;
    /* $B0D1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB140, 23); return;
}

void func_B9C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9C8_b23");
#endif
label_B9C8:;
    /* $B9C8: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B9C9:;
    /* $B9C9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $B9F1: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B9F2:;
    /* $B9F2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $B709: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x170B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B70C:;
    /* $B70C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B70E:;
    /* $B70E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B72F; }
label_B718:;
    /* $B718: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B732_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B732_b23");
#endif
label_B732:;
    /* $B732: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B734:;
    /* $B734: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1736); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB734, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B737:;
    /* $B737: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B739:;
    /* $B739: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B73C:;
    /* $B73C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73F:;
    /* $B73F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B741:;
    /* $B741: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B744:;
    /* $B744: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B757; }
label_B749:;
    /* $B749: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B74B:;
    /* $B74B: 8D */ maybe_trigger_vblank(4); nes_write(0x0786, g_cpu.A);
label_B74E:;
    /* $B74E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_B750:;
    /* $B750: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B752:;
    /* $B752: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B754:;
    /* $B754: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1756); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB754, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B757:;
    /* $B757: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1759); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB757, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B75A:;
    /* $B75A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B75C:;
    /* $B75C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75F:;
    /* $B75F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B770; }
label_B761:;
    /* $B761: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B766:;
    /* $B766: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B768:;
    /* $B768: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B76B:;
    /* $B76B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B76D:;
    /* $B76D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B770:;
    /* $B770: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B757_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B757_b23");
#endif
label_B757:;
    /* $B757: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1759); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB757, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B75A:;
    /* $B75A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B75C:;
    /* $B75C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75F:;
    /* $B75F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B770; }
label_B761:;
    /* $B761: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B766:;
    /* $B766: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B768:;
    /* $B768: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B76B:;
    /* $B76B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B76D:;
    /* $B76D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B770:;
    /* $B770: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B773_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B773_b23");
#endif
label_B773:;
    /* $B773: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1775); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB773, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B776:;
    /* $B776: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B779:;
    /* $B779: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B785; }
label_B77B:;
    /* $B77B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B77E:;
    /* $B77E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_B780:;
    /* $B780: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B785; }
label_B782:;
    /* $B782: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1784); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB782, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B785:;
    /* $B785: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B788_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B788_b23");
#endif
label_B788:;
    /* $B788: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x178A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB788, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B78B:;
    /* $B78B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B78E:;
    /* $B78E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B78F:;
    /* $B78F: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0784); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B792:;
    /* $B792: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B795:;
    /* $B795: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B798:;
    /* $B798: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0785); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B79B:;
    /* $B79B: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79E:;
    /* $B79E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B708_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B708_b23");
#endif
label_B708:;
    /* $B708: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $B060: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_B062:;
    /* $B062: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B064:;
    /* $B064: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B064;
    }
label_B066:;
    /* $B066: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B067:;
    /* $B067: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B068:;
    /* $B068: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB077 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B06B:;
    /* $B06B: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_B06E:;
    /* $B06E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB078 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B071:;
    /* $B071: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_B074:;
    /* $B074: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0xB074, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_8609_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8609_b23");
#endif
label_8609:;
    /* $8609: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ maybe_trigger_vblank(4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ maybe_trigger_vblank(4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ maybe_trigger_vblank(4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ maybe_trigger_vblank(4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ maybe_trigger_vblank(4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ maybe_trigger_vblank(4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A412: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A415:;
    /* $A415: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A41A:;
    /* $A41A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A470; }
label_A422:;
    /* $A422: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A424:;
    /* $A424: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0426); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA424, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A427:;
    /* $A427: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A429:;
    /* $A429: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A42E; }
label_A42B:;
    /* $A42B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA201, 23); return;
label_A42E:;
    /* $A42E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A430:;
    /* $A430: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A438:;
    /* $A438: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43D:;
    /* $A43D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43E:;
    /* $A43E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A441:;
    /* $A441: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A442:;
    /* $A442: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A444:;
    /* $A444: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A447:;
    /* $A447: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A44C:;
    /* $A44C: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A44F:;
    /* $A44F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A45A; }
label_A451:;
    /* $A451: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A456:;
    /* $A456: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0458); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA456, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A459:;
    /* $A459: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A45A:;
    /* $A45A: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A45D:;
    /* $A45D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A470; }
label_A45F:;
    /* $A45F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A461:;
    /* $A461: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A464:;
    /* $A464: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0466); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA464, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A467:;
    /* $A467: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A46D:;
    /* $A46D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA46D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A470:;
    /* $A470: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $BE12: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BE1A; }
label_BE14:;
    /* $BE14: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE17:;
    /* $BE17: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9425, 23); return;
label_BE1A:;
    /* $BE1A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE1D:;
    /* $BE1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_BE1E:;
    /* $BE1E: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0784); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE21:;
    /* $BE21: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE24:;
    /* $BE24: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE27:;
    /* $BE27: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0785); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE2A:;
    /* $BE2A: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE2D:;
    /* $BE2D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A52E: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A531:;
    /* $A531: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A533:;
    /* $A533: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A545; }
label_A535:;
    /* $A535: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53A:;
    /* $A53A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: 8D */ maybe_trigger_vblank(4); nes_write(0x0787, g_cpu.A);
label_A53F:;
    /* $A53F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A545:;
    /* $A545: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A547:;
    /* $A547: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A54A:;
    /* $A54A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $85DD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_85DF:;
    /* $85DF: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85E0:;
    /* $85E0: 8E */ maybe_trigger_vblank(4); nes_write(0x0043, g_cpu.X);
label_85E3:;
    /* $85E3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_85E5:;
    /* $85E5: 8E */ maybe_trigger_vblank(4); nes_write(0x0044, g_cpu.X);
label_85E8:;
    /* $85E8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC3; FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 8E */ maybe_trigger_vblank(4); nes_write(0x0045, g_cpu.X);
label_85ED:;
    /* $85ED: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 8E */ maybe_trigger_vblank(4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ maybe_trigger_vblank(4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ maybe_trigger_vblank(4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ maybe_trigger_vblank(4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ maybe_trigger_vblank(4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ maybe_trigger_vblank(4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ maybe_trigger_vblank(4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ maybe_trigger_vblank(4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ maybe_trigger_vblank(4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ maybe_trigger_vblank(4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A511: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_A513:;
    /* $A513: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A515:;
    /* $A515: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ maybe_trigger_vblank(4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA527, 23); return;
}

void func_85DE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DE_b23");
#endif
label_85DE:;
    /* $85DE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_85E0:;
    /* $85E0: 8E */ maybe_trigger_vblank(4); nes_write(0x0043, g_cpu.X);
label_85E3:;
    /* $85E3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_85E5:;
    /* $85E5: 8E */ maybe_trigger_vblank(4); nes_write(0x0044, g_cpu.X);
label_85E8:;
    /* $85E8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC3; FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 8E */ maybe_trigger_vblank(4); nes_write(0x0045, g_cpu.X);
label_85ED:;
    /* $85ED: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 8E */ maybe_trigger_vblank(4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ maybe_trigger_vblank(4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ maybe_trigger_vblank(4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ maybe_trigger_vblank(4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ maybe_trigger_vblank(4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ maybe_trigger_vblank(4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ maybe_trigger_vblank(4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ maybe_trigger_vblank(4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ maybe_trigger_vblank(4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ maybe_trigger_vblank(4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9393_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b23");
#endif
label_9393:;
    /* $9393: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9395:;
    /* $9395: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_93C4; }
label_9397:;
    /* $9397: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9398:;
    /* $9398: 80 */ maybe_trigger_vblank(2); /* NOP */
label_939A:;
    /* $939A: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x13C3), 23); return; }
label_939C:;
    /* $939C: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_939D:;
    /* $939D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x939D); return;
label_939E:;
    /* $939E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93A0:;
    /* $93A0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x93A0); return;
label_93A1:;
    /* $93A1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_93A2:;
    /* $93A2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_93A3:;
    /* $93A3: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x13A4), 23); return; }
label_93A5:;
    /* $93A5: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x28; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93A7:;
    /* $93A7: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x13CD), 23); return; }
label_93A9:;
    /* $93A9: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFE00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_93AC:;
    /* $93AC: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_93AD:;
    /* $93AD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x93AD); return;
label_93AE:;
    /* $93AE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x2D50 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_93B1:;
    /* $93B1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_93B2:;
    /* $93B2: 80 */ maybe_trigger_vblank(2); /* NOP */
label_93B4:;
    /* $93B4: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x13DC), 23); return; }
label_93B6:;
    /* $93B6: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_93B7:;
    /* $93B7: 80 */ maybe_trigger_vblank(2); /* NOP */
label_93B9:;
    /* $93B9: 80 */ maybe_trigger_vblank(2); /* NOP */
label_93BB:;
    /* $93BB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x93BB); return;
label_93BC:;
    /* $93BC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93BE:;
    /* $93BE: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xC0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_93C0:;
    /* $93C0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x93C0); return;
label_93C1:;
    /* $93C1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_93C2:;
    /* $93C2: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93C4:;
    /* $93C4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x93C4); return;
label_93C5:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D2:; return;
label_93D3:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9405:; return;
label_9407:; return;
label_9408:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
label_9413:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_9420:; return;
label_9422:; return;
label_9425:; return;
label_9427:; return;
label_942A:; return;
label_942C:; return;
label_942F:; return;
label_9431:; return;
label_9432:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943C:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9449:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9452:; return;
label_9454:; return;
label_9456:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9473:; return;
label_9475:; return;
label_9476:; return;
label_9479:; return;
label_947A:; return;
label_947C:; return;
label_947E:; return;
label_947F:; return;
label_9482:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_9490:; return;
label_9493:; return;
label_9496:; return;
label_9497:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A7:; return;
label_94AA:; return;
label_94AD:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B8:; return;
label_94BB:; return;
label_94BE:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C7:; return;
label_94C8:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D0:; return;
label_94D2:; return;
label_94D5:; return;
label_94D7:; return;
label_94D9:; return;
label_94DA:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E1:; return;
label_94E2:; return;
label_94E3:; return;
label_94E4:; return;
label_94E6:; return;
label_94E7:; return;
label_94E9:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F5:; return;
label_94F7:; return;
label_94FA:; return;
label_94FC:; return;
label_94FE:; return;
label_94FF:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951C:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9524:; return;
label_9527:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_952F:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9543:; return;
label_9546:; return;
label_9547:; return;
label_954A:; return;
label_954C:; return;
label_954F:; return;
label_9551:; return;
label_9553:; return;
label_9555:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955D:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_9569:; return;
label_956B:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9570:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9585:; return;
label_9587:; return;
label_9589:; return;
label_958C:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9596:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A4:; return;
label_95A6:; return;
label_95A8:; return;
label_95AB:; return;
label_95AC:; return;
label_95AD:; return;
label_95B0:; return;
label_95B2:; return;
label_95B4:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BC:; return;
label_95BE:; return;
label_95C0:; return;
label_95C3:; return;
label_95C5:; return;
label_95C6:; return;
label_95C9:; return;
label_95CB:; return;
label_95CD:; return;
label_95CF:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D7:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95DE:; return;
label_95E0:; return;
label_95E2:; return;
label_95E5:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F4:; return;
label_95F6:; return;
label_95F9:; return;
label_95FC:; return;
label_95FD:; return;
label_95FF:; return;
label_9601:; return;
label_9604:; return;
label_9607:; return;
label_960A:; return;
label_960C:; return;
label_960F:; return;
label_9610:; return;
label_9612:; return;
label_9614:; return;
label_9616:; return;
label_9617:; return;
label_961A:; return;
label_961B:; return;
label_961E:; return;
label_9620:; return;
label_9621:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_9629:; return;
label_962B:; return;
label_962E:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9639:; return;
label_963C:; return;
label_963F:; return;
label_9642:; return;
label_9645:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9658:; return;
label_9659:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9661:; return;
label_9664:; return;
label_9666:; return;
label_9667:; return;
label_9669:; return;
label_966C:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9674:; return;
label_9677:; return;
label_967A:; return;
label_967D:; return;
label_9680:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968B:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9691:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9699:; return;
label_969A:; return;
label_969C:; return;
label_969E:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A6:; return;
label_96A8:; return;
label_96AA:; return;
label_96AC:; return;
label_96AF:; return;
label_96B0:; return;
label_96B1:; return;
label_96B2:; return;
label_96B3:; return;
label_96B6:; return;
label_96B8:; return;
label_96BA:; return;
label_96BC:; return;
label_96BD:; return;
label_96BE:; return;
label_96BF:; return;
label_96C0:; return;
label_96C3:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CB:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D2:; return;
label_96D4:; return;
label_96D6:; return;
label_96D8:; return;
label_96DA:; return;
label_96DB:; return;
label_96DD:; return;
label_96DE:; return;
label_96E1:; return;
label_96E3:; return;
label_96E5:; return;
label_96E7:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F2:; return;
label_96F4:; return;
label_96F6:; return;
label_96F8:; return;
label_96F9:; return;
label_96FA:; return;
label_96FB:; return;
label_96FC:; return;
label_96FF:; return;
label_9701:; return;
label_9703:; return;
label_9705:; return;
label_9706:; return;
label_9707:; return;
label_9708:; return;
label_9709:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9715:; return;
label_9717:; return;
label_9718:; return;
label_971B:; return;
label_971E:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9726:; return;
label_9728:; return;
label_9729:; return;
label_972C:; return;
label_972F:; return;
label_9732:; return;
label_9734:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973D:; return;
label_9740:; return;
label_9741:; return;
label_9742:; return;
label_9744:; return;
label_9745:; return;
label_9747:; return;
label_9749:; return;
label_974B:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975A:; return;
label_975C:; return;
label_975F:; return;
label_9762:; return;
label_9765:; return;
label_9766:; return;
label_9768:; return;
label_976A:; return;
label_976D:; return;
label_976F:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977F:; return;
label_9782:; return;
label_9783:; return;
label_9785:; return;
label_9787:; return;
label_978A:; return;
label_978B:; return;
label_978C:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9794:; return;
label_9797:; return;
label_9798:; return;
label_9799:; return;
label_979A:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A2:; return;
label_97A4:; return;
label_97A6:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AE:; return;
label_97B0:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BA:; return;
label_97BB:; return;
label_97BD:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C4:; return;
label_97C5:; return;
label_97C6:; return;
label_97C8:; return;
label_97C9:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97CF:; return;
label_97D1:; return;
label_97D2:; return;
label_97D4:; return;
label_97D6:; return;
label_97D8:; return;
label_97DB:; return;
label_97DD:; return;
label_97E0:; return;
label_97E1:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E9:; return;
label_97EB:; return;
label_97EE:; return;
label_97F1:; return;
label_97F2:; return;
label_97F4:; return;
label_97F5:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9808:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9814:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_9820:; return;
label_9823:; return;
label_9824:; return;
label_9825:; return;
label_9828:; return;
label_9829:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9830:; return;
label_9832:; return;
label_9834:; return;
label_9836:; return;
label_9838:; return;
label_9839:; return;
label_983A:; return;
label_983C:; return;
label_983E:; return;
label_9840:; return;
label_9842:; return;
label_9843:; return;
label_9844:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9848:; return;
label_9849:; return;
label_984A:; return;
label_984B:; return;
label_984C:; return;
label_984D:; return;
label_984E:; return;
label_984F:; return;
label_9851:; return;
label_9853:; return;
label_9855:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9860:; return;
label_9862:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986C:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987B:; return;
label_987D:; return;
label_9880:; return;
label_9881:; return;
label_9883:; return;
label_9886:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_9890:; return;
label_9892:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989E:; return;
label_98A0:; return;
label_98A2:; return;
label_98A3:; return;
label_98A6:; return;
label_98A7:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AD:; return;
label_98B0:; return;
label_98B2:; return;
label_98B3:; return;
label_98B6:; return;
label_98B8:; return;
label_98B9:; return;
label_98BC:; return;
label_98BE:; return;
label_98BF:; return;
label_98C2:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D6:; return;
label_98D8:; return;
label_98DB:; return;
label_98DC:; return;
label_98DF:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98EC:; return;
label_98ED:; return;
label_98F0:; return;
label_98F2:; return;
label_98F3:; return;
label_98F5:; return;
label_98F7:; return;
label_98F9:; return;
label_98FC:; return;
label_98FE:; return;
label_9900:; return;
label_9902:; return;
label_9904:; return;
label_9906:; return;
label_9909:; return;
label_990A:; return;
label_990C:; return;
label_990D:; return;
label_990E:; return;
label_990F:; return;
label_9911:; return;
label_9912:; return;
label_9915:; return;
label_9916:; return;
label_9918:; return;
label_991A:; return;
label_991C:; return;
label_991D:; return;
label_9920:; return;
label_9923:; return;
label_9924:; return;
label_9926:; return;
label_9929:; return;
label_992B:; return;
label_992D:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993B:; return;
label_993E:; return;
label_9941:; return;
label_9943:; return;
label_9944:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994C:; return;
label_994F:; return;
label_9950:; return;
label_9952:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_996F:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9978:; return;
label_997B:; return;
label_997C:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9982:; return;
label_9984:; return;
label_9985:; return;
label_9987:; return;
label_9989:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9991:; return;
label_9992:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_999A:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C5:; return;
label_99C7:; return;
label_99CA:; return;
label_99CB:; return;
label_99CD:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D5:; return;
label_99D6:; return;
label_99D9:; return;
label_99DA:; return;
label_99DB:; return;
label_99DD:; return;
label_99DE:; return;
label_99E1:; return;
label_99E3:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F6:; return;
label_99F9:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A02:; return;
label_9A04:; return;
label_9A06:; return;
label_9A08:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A26:; return;
label_9A28:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A4A:; return;
label_9A4D:; return;
label_9A50:; return;
label_9A53:; return;
label_9A56:; return;
label_9A57:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A82:; return;
label_9A84:; return;
label_9A86:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A98:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB4:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABB:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF9:; return;
label_9AFC:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0C:; return;
label_9B0F:; return;
label_9B12:; return;
label_9B13:; return;
label_9B14:; return;
label_9B17:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B33:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B43:; return;
label_9B45:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B52:; return;
label_9B55:; return;
label_9B57:; return;
label_9B59:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B63:; return;
label_9B65:; return;
label_9B68:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B70:; return;
label_9B73:; return;
label_9B75:; return;
label_9B76:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7C:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B82:; return;
label_9B84:; return;
label_9B86:; return;
label_9B88:; return;
label_9B8A:; return;
label_9B8C:; return;
label_9B8F:; return;
label_9B90:; return;
label_9B92:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9C:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C05:; return;
label_9C06:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C11:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C27:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C56:; return;
label_9C57:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C5F:; return;
label_9C60:; return;
label_9C62:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C71:; return;
label_9C72:; return;
label_9C74:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8A:; return;
label_9C8B:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC4:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CE0:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D04:; return;
label_9D05:; return;
label_9D06:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5E:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D62:; return;
label_9D65:; return;
label_9D66:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D82:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D91:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D98:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA0:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA7:; return;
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
label_9DB7:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E10:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E23:; return;
label_9E25:; return;
label_9E26:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E52:; return;
label_9E53:; return;
label_9E54:; return;
label_9E55:; return;
label_9E57:; return;
label_9E58:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E74:; return;
label_9E76:; return;
label_9E78:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E90:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBE:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F02:; return;
label_9F04:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F60:; return;
label_9F62:; return;
label_9F63:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F72:; return;
label_9F74:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F82:; return;
label_9F84:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F94:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD2:; return;
label_9FD4:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A013:; return;
label_A014:; return;
label_A015:; return;
label_A016:; return;
label_A017:; return;
label_A019:; return;
label_A01B:; return;
label_A01D:; return;
label_A020:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A030:; return;
label_A032:; return;
label_A033:; return;
label_A035:; return;
label_A037:; return;
label_A039:; return;
label_A03C:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A047:; return;
label_A04A:; return;
label_A04D:; return;
label_A04E:; return;
label_A050:; return;
label_A053:; return;
label_A056:; return;
label_A057:; return;
label_A05A:; return;
label_A05C:; return;
label_A05E:; return;
label_A05F:; return;
label_A062:; return;
label_A063:; return;
label_A065:; return;
label_A068:; return;
label_A069:; return;
label_A06C:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A079:; return;
label_A07C:; return;
label_A07D:; return;
label_A07F:; return;
label_A081:; return;
label_A083:; return;
label_A085:; return;
label_A088:; return;
label_A089:; return;
label_A08C:; return;
label_A08D:; return;
label_A08E:; return;
label_A090:; return;
label_A093:; return;
label_A096:; return;
label_A097:; return;
label_A098:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A09E:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A2:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B0:; return;
label_A0B2:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C6:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CA:; return;
label_A0CD:; return;
label_A0CF:; return;
label_A0D2:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DD:; return;
label_A0DF:; return;
label_A0E2:; return;
label_A0E5:; return;
label_A0E8:; return;
label_A0EB:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F2:; return;
label_A0F4:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A110:; return;
label_A112:; return;
label_A114:; return;
label_A117:; return;
label_A118:; return;
label_A11A:; return;
label_A11D:; return;
label_A120:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12C:; return;
label_A12E:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A147:; return;
label_A149:; return;
label_A14B:; return;
label_A14D:; return;
label_A150:; return;
label_A152:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15A:; return;
label_A15B:; return;
label_A15E:; return;
label_A161:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A170:; return;
label_A172:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17C:; return;
label_A17E:; return;
label_A180:; return;
label_A183:; return;
label_A186:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A191:; return;
label_A194:; return;
label_A196:; return;
label_A198:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BF:; return;
label_A1C2:; return;
label_A1C4:; return;
label_A1C7:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FF:; return;
label_A201:; return;
label_A204:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20E:; return;
label_A20F:; return;
label_A212:; return;
label_A215:; return;
label_A218:; return;
label_A21B:; return;
label_A21E:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A233:; return;
label_A235:; return;
label_A238:; return;
label_A23A:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A249:; return;
label_A24A:; return;
label_A24D:; return;
label_A24F:; return;
label_A252:; return;
label_A254:; return;
label_A256:; return;
}

void func_85EF_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85EF_b23");
#endif
label_85EF:;
    /* $85EF: 8E */ maybe_trigger_vblank(4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ maybe_trigger_vblank(4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ maybe_trigger_vblank(4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ maybe_trigger_vblank(4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ maybe_trigger_vblank(4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ maybe_trigger_vblank(4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ maybe_trigger_vblank(4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ maybe_trigger_vblank(4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ maybe_trigger_vblank(4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ maybe_trigger_vblank(4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A92B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $85B1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_85B2:;
    /* $85B2: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B4:;
    /* $85B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDDA3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B7:;
    /* $85B7: 1A */ maybe_trigger_vblank(2); /* NOP */
label_85B8:;
    /* $85B8: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85B9:;
    /* $85B9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_85BB:;
    /* $85BB: 5A */ maybe_trigger_vblank(2); /* NOP */
label_85BC:;
    /* $85BC: 8F */ maybe_trigger_vblank(4); nes_write(0x51D0, g_cpu.A & g_cpu.X); /* SAX */
label_85BF:;
    /* $85BF: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x006D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85C2:;
    /* $85C2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85C2); return;
}

void func_A250_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A250_b23");
#endif
label_A250:;
    /* $A250: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A252:;
    /* $A252: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A254:;
    /* $A254: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A256:;
    /* $A256: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A259:;
    /* $A259: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A25C:;
    /* $A25C: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_A25F:;
    /* $A25F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A261:;
    /* $A261: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A26A:;
    /* $A26A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A27B; }
label_A278:;
    /* $A278: EE */ maybe_trigger_vblank(6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ maybe_trigger_vblank(4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2B8; }
label_A294:;
    /* $A294: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ maybe_trigger_vblank(4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ maybe_trigger_vblank(4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB54_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB54_b23");
#endif
label_AB54:;
    /* $AB54: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x4017); FLAG_NZ(g_cpu.Y);
label_AB57:;
    /* $AB57: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xC8; FLAG_NZ(g_cpu.A);
label_AB59:;
    /* $AB59: 80 */ maybe_trigger_vblank(2); /* NOP */
label_AB5B:;
    /* $AB5B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AB5C:;
    /* $AB5C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAB5C); return;
}

void func_AB52_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB52_b23");
#endif
label_AB52:;
    /* $AB52: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0x8F; FLAG_NZ(g_cpu.A);
label_AB54:;
    /* $AB54: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x4017); FLAG_NZ(g_cpu.Y);
label_AB57:;
    /* $AB57: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xC8; FLAG_NZ(g_cpu.A);
label_AB59:;
    /* $AB59: 80 */ maybe_trigger_vblank(2); /* NOP */
label_AB5B:;
    /* $AB5B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AB5C:;
    /* $AB5C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAB5C); return;
}

void func_9D20_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b23");
#endif
label_9D20:;
    /* $9D20: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x11; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9D22:;
    /* $9D22: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D22); return;
}

void func_BD20_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b23");
#endif
label_BD20:;
    /* $BD20: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BD21:;
    /* $BD21: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD21); return;
}

void func_A8E8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E8_b23");
#endif
label_A8E8:;
    /* $A8E8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $80A5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA0AB, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80A8:;
    /* $80A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0E0, 23); return;
}

void func_A0AB_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AB_b23");
#endif
label_A0AB:;
    /* $A0AB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A0AC:;
    /* $A0AC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0AE:;
    /* $A0AE: C2 */ maybe_trigger_vblank(2); /* NOP */
label_A0B0:;
    /* $A0B0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x38 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0B2:;
    /* $A0B2: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_A0B3:;
    /* $A0B3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0B3); return;
}

