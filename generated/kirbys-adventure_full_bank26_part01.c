/* kirbys-adventure_full_bank26_part01.c — PRG bank 26 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_B7E7_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7E7_b26");
#endif
label_B7E7:;
    /* $B7E7: F0 */ nes_instruction_boundary(0xB7E7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B7E9; }
label_B7E9:;
    /* $B7E9: 60 */ nes_instruction_boundary(0xB7E9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B84E_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B84E_b26");
#endif
label_B84E:;
    /* $B84E: 5E */ nes_instruction_boundary(0xB84E, 7); { uint16_t a=(0xFC41 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B851:;
    /* $B851: E5 */ nes_instruction_boundary(0xB851, 3); { uint8_t m=nes_read(0x5E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B853:;
    /* $B853: 01 */ nes_instruction_boundary(0xB853, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B855:;
    /* $B855: 06 */ nes_instruction_boundary(0xB855, 5); { uint16_t a=0xE5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B857:;
    /* $B857: 3A */ nes_instruction_boundary(0xB857, 2); /* NOP */
label_B858:;
    /* $B858: 41 */ nes_instruction_boundary(0xB858, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B85A:;
    /* $B85A: E5 */ nes_instruction_boundary(0xB85A, 3); { uint8_t m=nes_read(0x3A); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B85C:;
    /* $B85C: 81 */ nes_instruction_boundary(0xB85C, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A);
label_B85E:;
    /* $B85E: E8 */ nes_instruction_boundary(0xB85E, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B85F:;
    /* $B85F: 50 */ nes_instruction_boundary(0xB85F, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_B862; }
label_B861:;
    /* $B861: 00 */ nes_instruction_boundary(0xB861, 7); nes_brk_executed(0xB861); return;
label_B862:;
    /* $B862: F8 */ nes_instruction_boundary(0xB862, 2); g_cpu.D = 1;
label_B863:;
    /* $B863: 2E */ nes_instruction_boundary(0xB863, 6); { uint16_t a=0xF800; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B866:;
    /* $B866: F8 */ nes_instruction_boundary(0xB866, 2); g_cpu.D = 1;
label_B867:;
    /* $B867: 2C */ nes_instruction_boundary(0xB867, 4); { uint8_t m=nes_read(0x0500); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B86A:;
    /* $B86A: 06 */ nes_instruction_boundary(0xB86A, 5); { uint16_t a=0xE5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B86C:;
    /* $B86C: 3C */ nes_instruction_boundary(0xB86C, 4); (void)nes_read((0xFC41 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B86F:;
    /* $B86F: E5 */ nes_instruction_boundary(0xB86F, 3); { uint8_t m=nes_read(0x3C); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B871:;
    /* $B871: 81 */ nes_instruction_boundary(0xB871, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A);
label_B873:;
    /* $B873: E8 */ nes_instruction_boundary(0xB873, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B874:;
    /* $B874: 50 */ nes_instruction_boundary(0xB874, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_B877; }
label_B876:;
    /* $B876: 00 */ nes_instruction_boundary(0xB876, 7); nes_brk_executed(0xB876); return;
label_B877:;
    /* $B877: F8 */ nes_instruction_boundary(0xB877, 2); g_cpu.D = 1;
label_B878:;
    /* $B878: 2E */ nes_instruction_boundary(0xB878, 6); { uint16_t a=0xF800; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B87B:;
    /* $B87B: F8 */ nes_instruction_boundary(0xB87B, 2); g_cpu.D = 1;
label_B87C:;
    /* $B87C: 2C */ nes_instruction_boundary(0xB87C, 4); { uint8_t m=nes_read(0x0300); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B87F:;
    /* $B87F: 01 */ nes_instruction_boundary(0xB87F, 6); g_cpu.A |= nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B881:;
    /* $B881: 50 */ nes_instruction_boundary(0xB881, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_B884; }
label_B883:;
    /* $B883: 00 */ nes_instruction_boundary(0xB883, 7); nes_brk_executed(0xB883); return;
label_B884:;
    /* $B884: F8 */ nes_instruction_boundary(0xB884, 2); g_cpu.D = 1;
label_B885:;
    /* $B885: 2E */ nes_instruction_boundary(0xB885, 6); { uint16_t a=0xF800; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B888:;
    /* $B888: F8 */ nes_instruction_boundary(0xB888, 2); g_cpu.D = 1;
label_B889:;
    /* $B889: 2C */ nes_instruction_boundary(0xB889, 4); { uint8_t m=nes_read(0x0300); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B88C:;
    /* $B88C: F3 */ nes_instruction_boundary(0xB88C, 8); { uint16_t a=(nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B88E:;
    /* $B88E: 52 */ nes_instruction_boundary(0xB88E, 2); /* ILLEGAL $52 — skip 1 */
label_B88F:;
    /* $B88F: 41 */ nes_instruction_boundary(0xB88F, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B891:;
    /* $B891: F8 */ nes_instruction_boundary(0xB891, 2); g_cpu.D = 1;
label_B892:;
    /* $B892: 0C */ nes_instruction_boundary(0xB892, 4); (void)nes_read(0x0000); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B895:;
    /* $B895: F8 */ nes_instruction_boundary(0xB895, 2); g_cpu.D = 1;
label_B896:;
    /* $B896: 1C */ nes_instruction_boundary(0xB896, 4); (void)nes_read((0xA400 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B899:;
    /* $B899: 98 */ nes_instruction_boundary(0xB899, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B89A:;
    /* $B89A: B5 */ nes_instruction_boundary(0xB89A, 4); g_cpu.A = nes_read((0x98 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B89C:;
    /* $B89C: C6 */ nes_instruction_boundary(0xB89C, 5); { uint16_t a=0x98; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B89E:;
    /* $B89E: D7 */ nes_instruction_boundary(0xB89E, 6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B8A0:;
    /* $B8A0: E8 */ nes_instruction_boundary(0xB8A0, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B8A1:;
    /* $B8A1: 98 */ nes_instruction_boundary(0xB8A1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B8A2:;
    /* $B8A2: F9 */ nes_instruction_boundary(0xB8A2, 4); { uint8_t m=nes_read((0x0498 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B8A5:;
    /* $B8A5: F0 */ nes_instruction_boundary(0xB8A5, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B8AC; }
label_B8A7:;
    /* $B8A7: 60 */ nes_instruction_boundary(0xB8A7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B8A8:;
    /* $B8A8: C3 */ nes_instruction_boundary(0xB8A8, 8); { uint16_t a=nes_read16zp((0xE8 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B8AA:;
    /* $B8AA: 08 */ nes_instruction_boundary(0xB8AA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B8AB:;
    /* $B8AB: 62 */ nes_instruction_boundary(0xB8AB, 2); /* ILLEGAL $62 — skip 1 */
label_B8AC:;
    /* $B8AC: C3 */ nes_instruction_boundary(0xB8AC, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B8AE:;
    /* $B8AE: F8 */ nes_instruction_boundary(0xB8AE, 2); g_cpu.D = 1;
label_B8AF:;
    /* $B8AF: 20 */ nes_instruction_boundary(0xB8AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F840(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8B2:;
    /* $B8B2: F8 */ nes_instruction_boundary(0xB8B2, 2); g_cpu.D = 1;
label_B8B3:;
    /* $B8B3: 24 */ nes_instruction_boundary(0xB8B3, 3); { uint8_t m=nes_read(0x40); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B8B5:;
    /* $B8B5: 04 */ nes_instruction_boundary(0xB8B5, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8B7:;
    /* $B8B7: F8 */ nes_instruction_boundary(0xB8B7, 2); g_cpu.D = 1;
label_B8B8:;
    /* $B8B8: 20 */ nes_instruction_boundary(0xB8B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F840(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB8B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B8BB:;
    /* $B8BB: F8 */ nes_instruction_boundary(0xB8BB, 2); g_cpu.D = 1;
label_B8BC:;
    /* $B8BC: 24 */ nes_instruction_boundary(0xB8BC, 3); { uint8_t m=nes_read(0x40); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B8BE:;
    /* $B8BE: F1 */ nes_instruction_boundary(0xB8BE, 5); { uint8_t m=nes_read((nes_read16zp(0xF7) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B8C0:;
    /* $B8C0: 32 */ nes_instruction_boundary(0xB8C0, 2); /* ILLEGAL $32 — skip 1 */
label_B8C1:;
    /* $B8C1: 03 */ nes_instruction_boundary(0xB8C1, 8); { uint16_t a=nes_read16zp((0xE9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8C3:;
    /* $B8C3: F7 */ nes_instruction_boundary(0xB8C3, 6); { uint16_t a=(0x5C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B8C5:;
    /* $B8C5: 03 */ nes_instruction_boundary(0xB8C5, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8C7:;
    /* $B8C7: 00 */ nes_instruction_boundary(0xB8C7, 7); nes_brk_executed(0xB8C7); return;
}

void func_AA90_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA90_b26");
#endif
label_AA90:;
    /* $AA90: 80 */ nes_instruction_boundary(0xAA90, 2); /* NOP */
label_AA92:;
    /* $AA92: E8 */ nes_instruction_boundary(0xAA92, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA93:;
    /* $AA93: F8 */ nes_instruction_boundary(0xAA93, 2); g_cpu.D = 1;
label_AA94:;
    /* $AA94: 80 */ nes_instruction_boundary(0xAA94, 2); /* NOP */
label_AA96:;
    /* $AA96: E0 */ nes_instruction_boundary(0xAA96, 2); { int r=g_cpu.X-0xFC; g_cpu.C=(g_cpu.X>=0xFC)?1:0; FLAG_NZ(r&0xFF); }
label_AA98:;
    /* $AA98: 80 */ nes_instruction_boundary(0xAA98, 2); /* NOP */
label_AA9A:;
    /* $AA9A: D8 */ nes_instruction_boundary(0xAA9A, 2); g_cpu.D = 0;
label_AA9B:;
    /* $AA9B: 00 */ nes_instruction_boundary(0xAA9B, 7); nes_brk_executed(0xAA9B); return;
}

void func_B644_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B644_b26");
#endif
label_B644:;
    /* $B644: 2E */ nes_instruction_boundary(0xB644, 6); { uint16_t a=0xF800; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B647:;
    /* $B647: F8 */ nes_instruction_boundary(0xB647, 2); g_cpu.D = 1;
label_B648:;
    /* $B648: 2C */ nes_instruction_boundary(0xB648, 4); { uint8_t m=nes_read(0x0500); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B64B:;
    /* $B64B: 05 */ nes_instruction_boundary(0xB64B, 3); g_cpu.A |= nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_B64D:;
    /* $B64D: 3E */ nes_instruction_boundary(0xB64D, 7); { uint16_t a=(0xFDC1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B650:;
    /* $B650: E5 */ nes_instruction_boundary(0xB650, 3); { uint8_t m=nes_read(0x3E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B652:;
    /* $B652: 01 */ nes_instruction_boundary(0xB652, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B654:;
    /* $B654: E8 */ nes_instruction_boundary(0xB654, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B655:;
    /* $B655: 40 */ nes_instruction_boundary(0xB655, 6); /* RTI */ g_rti_source = 0xB655; g_rti_bank = 26; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D4A_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D4A_b26");
#endif
label_9D4A:;
    /* $9D4A: 10 */ nes_instruction_boundary(0x9D4A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D5B), 26); return; }
label_9D4C:;
    /* $9D4C: 21 */ nes_instruction_boundary(0x9D4C, 6); g_cpu.A &= nes_read(nes_read16zp((0x35 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D4E:;
    /* $9D4E: 25 */ nes_instruction_boundary(0x9D4E, 3); g_cpu.A &= nes_read(0x15); FLAG_NZ(g_cpu.A);
label_9D50:;
    /* $9D50: 21 */ nes_instruction_boundary(0x9D50, 6); g_cpu.A &= nes_read(nes_read16zp((0x1A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D52:;
    /* $9D52: 21 */ nes_instruction_boundary(0x9D52, 6); g_cpu.A &= nes_read(nes_read16zp((0x0F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D54:;
    /* $9D54: 21 */ nes_instruction_boundary(0x9D54, 6); g_cpu.A &= nes_read(nes_read16zp((0x31 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D56:;
    /* $9D56: 11 */ nes_instruction_boundary(0x9D56, 5); g_cpu.A |= nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D58:;
    /* $9D58: 21 */ nes_instruction_boundary(0x9D58, 6); g_cpu.A &= nes_read(nes_read16zp((0x36 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D5A:;
    /* $9D5A: 26 */ nes_instruction_boundary(0x9D5A, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D5C:;
    /* $9D5C: 21 */ nes_instruction_boundary(0x9D5C, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D5E:;
    /* $9D5E: 37 */ nes_instruction_boundary(0x9D5E, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9D60:;
    /* $9D60: 21 */ nes_instruction_boundary(0x9D60, 6); g_cpu.A &= nes_read(nes_read16zp((0x36 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D62:;
    /* $9D62: 26 */ nes_instruction_boundary(0x9D62, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D64:;
    /* $9D64: 21 */ nes_instruction_boundary(0x9D64, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D66:;
    /* $9D66: 27 */ nes_instruction_boundary(0x9D66, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9D68:;
    /* $9D68: 21 */ nes_instruction_boundary(0x9D68, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D6A:;
    /* $9D6A: 33 */ nes_instruction_boundary(0x9D6A, 8); { uint16_t a=(nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9D6C:;
    /* $9D6C: 21 */ nes_instruction_boundary(0x9D6C, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D6E:;
    /* $9D6E: 31 */ nes_instruction_boundary(0x9D6E, 5); g_cpu.A &= nes_read((nes_read16zp(0x23) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D70:;
    /* $9D70: 21 */ nes_instruction_boundary(0x9D70, 6); g_cpu.A &= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D72:;
    /* $9D72: 21 */ nes_instruction_boundary(0x9D72, 6); g_cpu.A &= nes_read(nes_read16zp((0x0F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D74:;
    /* $9D74: 21 */ nes_instruction_boundary(0x9D74, 6); g_cpu.A &= nes_read(nes_read16zp((0x3A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D76:;
    /* $9D76: 2A */ nes_instruction_boundary(0x9D76, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_9D77:;
    /* $9D77: 1A */ nes_instruction_boundary(0x9D77, 2); /* NOP */
label_9D78:;
    /* $9D78: 21 */ nes_instruction_boundary(0x9D78, 6); g_cpu.A &= nes_read(nes_read16zp((0x36 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D7A:;
    /* $9D7A: 26 */ nes_instruction_boundary(0x9D7A, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D7C:;
    /* $9D7C: 21 */ nes_instruction_boundary(0x9D7C, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D7E:;
    /* $9D7E: 37 */ nes_instruction_boundary(0x9D7E, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9D80:;
    /* $9D80: 21 */ nes_instruction_boundary(0x9D80, 6); g_cpu.A &= nes_read(nes_read16zp((0x27 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D82:;
    /* $9D82: 16 */ nes_instruction_boundary(0x9D82, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D84:;
    /* $9D84: 21 */ nes_instruction_boundary(0x9D84, 6); g_cpu.A &= nes_read(nes_read16zp((0x32 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D86:;
    /* $9D86: 21 */ nes_instruction_boundary(0x9D86, 6); g_cpu.A &= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D88:;
    /* $9D88: 30 */ nes_instruction_boundary(0x9D88, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DA0; }
label_9D8A:;
    /* $9D8A: 07 */ nes_instruction_boundary(0x9D8A, 5); { uint16_t a=0x26; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9D8C:;
    /* $9D8C: 30 */ nes_instruction_boundary(0x9D8C, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DC0; }
label_9D8E:;
    /* $9D8E: 22 */ nes_instruction_boundary(0x9D8E, 2); /* ILLEGAL $22 — skip 1 */
label_9D8F:;
    /* $9D8F: 12 */ nes_instruction_boundary(0x9D8F, 2); /* ILLEGAL $12 — skip 1 */
label_9D90:;
    /* $9D90: 30 */ nes_instruction_boundary(0x9D90, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DB4; }
label_9D92:;
    /* $9D92: 32 */ nes_instruction_boundary(0x9D92, 2); /* ILLEGAL $32 — skip 1 */
label_9D93:;
    /* $9D93: 12 */ nes_instruction_boundary(0x9D93, 2); /* ILLEGAL $12 — skip 1 */
label_9D94:;
    /* $9D94: 30 */ nes_instruction_boundary(0x9D94, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DCE; }
label_9D96:;
    /* $9D96: 28 */ nes_instruction_boundary(0x9D96, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9D97:;
    /* $9D97: 18 */ nes_instruction_boundary(0x9D97, 2); g_cpu.C = 0;
label_9D98:;
    /* $9D98: 30 */ nes_instruction_boundary(0x9D98, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DD0; }
label_9D9A:;
    /* $9D9A: 26 */ nes_instruction_boundary(0x9D9A, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D9C:;
    /* $9D9C: 30 */ nes_instruction_boundary(0x9D9C, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DCE; }
label_9D9E:;
    /* $9D9E: 37 */ nes_instruction_boundary(0x9D9E, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DA0:;
    /* $9DA0: 30 */ nes_instruction_boundary(0x9DA0, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DD2; }
label_9DA2:;
    /* $9DA2: 26 */ nes_instruction_boundary(0x9DA2, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DA4:;
    /* $9DA4: 30 */ nes_instruction_boundary(0x9DA4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DD6; }
label_9DA6:;
    /* $9DA6: 27 */ nes_instruction_boundary(0x9DA6, 5); { uint16_t a=0x1D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DA8:;
    /* $9DA8: 27 */ nes_instruction_boundary(0x9DA8, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DAA:;
    /* $9DAA: 37 */ nes_instruction_boundary(0x9DAA, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DAC:;
    /* $9DAC: 27 */ nes_instruction_boundary(0x9DAC, 5); { uint16_t a=0x17; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DAE:;
    /* $9DAE: 07 */ nes_instruction_boundary(0x9DAE, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9DB0:;
    /* $9DB0: 27 */ nes_instruction_boundary(0x9DB0, 5); { uint16_t a=0x22; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DB2:;
    /* $9DB2: 27 */ nes_instruction_boundary(0x9DB2, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DB4:;
    /* $9DB4: 27 */ nes_instruction_boundary(0x9DB4, 5); { uint16_t a=0x37; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DB6:;
    /* $9DB6: 27 */ nes_instruction_boundary(0x9DB6, 5); { uint16_t a=0x17; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DB8:;
    /* $9DB8: 27 */ nes_instruction_boundary(0x9DB8, 5); { uint16_t a=0x36; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DBA:;
    /* $9DBA: 26 */ nes_instruction_boundary(0x9DBA, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DBC:;
    /* $9DBC: 27 */ nes_instruction_boundary(0x9DBC, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DBE:;
    /* $9DBE: 36 */ nes_instruction_boundary(0x9DBE, 6); { uint16_t a=(0x1D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DC0:;
    /* $9DC0: 27 */ nes_instruction_boundary(0x9DC0, 5); { uint16_t a=0x16; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DC2:;
    /* $9DC2: 30 */ nes_instruction_boundary(0x9DC2, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x9DB6, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9DB6;
    }
label_9DC4:;
    /* $9DC4: 27 */ nes_instruction_boundary(0x9DC4, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DC6:;
    /* $9DC6: 37 */ nes_instruction_boundary(0x9DC6, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DC8:;
    /* $9DC8: 31 */ nes_instruction_boundary(0x9DC8, 5); g_cpu.A &= nes_read((nes_read16zp(0x36) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DCA:;
    /* $9DCA: 29 */ nes_instruction_boundary(0x9DCA, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_9DCC:;
    /* $9DCC: 31 */ nes_instruction_boundary(0x9DCC, 5); g_cpu.A &= nes_read((nes_read16zp(0x31) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DCE:;
    /* $9DCE: 30 */ nes_instruction_boundary(0x9DCE, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9DF2; }
label_9DD0:;
    /* $9DD0: 31 */ nes_instruction_boundary(0x9DD0, 5); g_cpu.A &= nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DD2:;
    /* $9DD2: 31 */ nes_instruction_boundary(0x9DD2, 5); g_cpu.A &= nes_read((nes_read16zp(0x0F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DD4:;
    /* $9DD4: 31 */ nes_instruction_boundary(0x9DD4, 5); g_cpu.A &= nes_read((nes_read16zp(0x35) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DD6:;
    /* $9DD6: 25 */ nes_instruction_boundary(0x9DD6, 3); g_cpu.A &= nes_read(0x15); FLAG_NZ(g_cpu.A);
label_9DD8:;
    /* $9DD8: 31 */ nes_instruction_boundary(0x9DD8, 5); g_cpu.A &= nes_read((nes_read16zp(0x36) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DDA:;
    /* $9DDA: 26 */ nes_instruction_boundary(0x9DDA, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DDC:;
    /* $9DDC: 31 */ nes_instruction_boundary(0x9DDC, 5); g_cpu.A &= nes_read((nes_read16zp(0x29) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DDE:;
    /* $9DDE: 13 */ nes_instruction_boundary(0x9DDE, 8); { uint16_t a=(nes_read16zp(0x14) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9DE0:;
    /* $9DE0: 31 */ nes_instruction_boundary(0x9DE0, 5); g_cpu.A &= nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DE2:;
    /* $9DE2: 30 */ nes_instruction_boundary(0x9DE2, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_9E1C; }
label_9DE4:;
    /* $9DE4: 31 */ nes_instruction_boundary(0x9DE4, 5); g_cpu.A &= nes_read((nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DE6:;
    /* $9DE6: 37 */ nes_instruction_boundary(0x9DE6, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DE8:;
    /* $9DE8: 23 */ nes_instruction_boundary(0x9DE8, 8); { uint16_t a=nes_read16zp((0x25 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DEA:;
    /* $9DEA: 03 */ nes_instruction_boundary(0x9DEA, 8); { uint16_t a=nes_read16zp((0x35 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9DEC:;
    /* $9DEC: 23 */ nes_instruction_boundary(0x9DEC, 8); { uint16_t a=nes_read16zp((0x30 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DEE:;
    /* $9DEE: 24 */ nes_instruction_boundary(0x9DEE, 3); { uint8_t m=nes_read(0x14); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9DF0:;
    /* $9DF0: 23 */ nes_instruction_boundary(0x9DF0, 8); { uint16_t a=nes_read16zp((0x35 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DF2:;
    /* $9DF2: 25 */ nes_instruction_boundary(0x9DF2, 3); g_cpu.A &= nes_read(0x15); FLAG_NZ(g_cpu.A);
label_9DF4:;
    /* $9DF4: 23 */ nes_instruction_boundary(0x9DF4, 8); { uint16_t a=nes_read16zp((0x37 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DF6:;
    /* $9DF6: 27 */ nes_instruction_boundary(0x9DF6, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DF8:;
    /* $9DF8: 21 */ nes_instruction_boundary(0x9DF8, 6); g_cpu.A &= nes_read(nes_read16zp((0x36 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DFA:;
    /* $9DFA: 26 */ nes_instruction_boundary(0x9DFA, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DFC:;
    /* $9DFC: 21 */ nes_instruction_boundary(0x9DFC, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DFE:;
    /* $9DFE: 37 */ nes_instruction_boundary(0x9DFE, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9E00:;
    /* $9E00: 21 */ nes_instruction_boundary(0x9E00, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9E02:;
    /* $9E02: 16 */ nes_instruction_boundary(0x9E02, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E04:;
    /* $9E04: 21 */ nes_instruction_boundary(0x9E04, 6); g_cpu.A &= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9E06:;
    /* $9E06: 01 */ nes_instruction_boundary(0x9E06, 6); g_cpu.A |= nes_read(nes_read16zp((0x12 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9E08:;
    /* $9E08: 00 */ nes_instruction_boundary(0x9E08, 7); nes_brk_executed(0x9E08); return;
label_9E09:;
    /* $9E09: 00 */ nes_instruction_boundary(0x9E09, 7); nes_brk_executed(0x9E09); return;
label_9E0A:;
    /* $9E0A: 00 */ nes_instruction_boundary(0x9E0A, 7); nes_brk_executed(0x9E0A); return;
label_9E0B:;
    /* $9E0B: 00 */ nes_instruction_boundary(0x9E0B, 7); nes_brk_executed(0x9E0B); return;
label_9E0C:;
    /* $9E0C: 00 */ nes_instruction_boundary(0x9E0C, 7); nes_brk_executed(0x9E0C); return;
label_9E0D:;
    /* $9E0D: 00 */ nes_instruction_boundary(0x9E0D, 7); nes_brk_executed(0x9E0D); return;
label_9E0E:;
    /* $9E0E: 00 */ nes_instruction_boundary(0x9E0E, 7); nes_brk_executed(0x9E0E); return;
label_9E0F:;
    /* $9E0F: 00 */ nes_instruction_boundary(0x9E0F, 7); nes_brk_executed(0x9E0F); return;
label_9E10:;
    /* $9E10: 00 */ nes_instruction_boundary(0x9E10, 7); nes_brk_executed(0x9E10); return;
label_9E11:;
    /* $9E11: 00 */ nes_instruction_boundary(0x9E11, 7); nes_brk_executed(0x9E11); return;
label_9E12:;
    /* $9E12: 00 */ nes_instruction_boundary(0x9E12, 7); nes_brk_executed(0x9E12); return;
label_9E13:;
    /* $9E13: 00 */ nes_instruction_boundary(0x9E13, 7); nes_brk_executed(0x9E13); return;
label_9E14:;
    /* $9E14: 00 */ nes_instruction_boundary(0x9E14, 7); nes_brk_executed(0x9E14); return;
label_9E15:;
    /* $9E15: 00 */ nes_instruction_boundary(0x9E15, 7); nes_brk_executed(0x9E15); return;
label_9E16:;
    /* $9E16: 00 */ nes_instruction_boundary(0x9E16, 7); nes_brk_executed(0x9E16); return;
label_9E17:;
    /* $9E17: 00 */ nes_instruction_boundary(0x9E17, 7); nes_brk_executed(0x9E17); return;
label_9E18:;
    /* $9E18: 00 */ nes_instruction_boundary(0x9E18, 7); nes_brk_executed(0x9E18); return;
label_9E19:;
    /* $9E19: 00 */ nes_instruction_boundary(0x9E19, 7); nes_brk_executed(0x9E19); return;
label_9E1A:;
    /* $9E1A: 00 */ nes_instruction_boundary(0x9E1A, 7); nes_brk_executed(0x9E1A); return;
label_9E1B:;
    /* $9E1B: 00 */ nes_instruction_boundary(0x9E1B, 7); nes_brk_executed(0x9E1B); return;
label_9E1C:;
    /* $9E1C: 00 */ nes_instruction_boundary(0x9E1C, 7); nes_brk_executed(0x9E1C); return;
label_9E1D:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E21:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E25:; return;
label_9E26:; return;
label_9E27:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E45:; return;
label_9E46:; return;
label_9E47:; return;
label_9E48:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4D:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E50:; return;
label_9E51:; return;
label_9E52:; return;
label_9E53:; return;
label_9E54:; return;
label_9E55:; return;
label_9E56:; return;
label_9E57:; return;
label_9E58:; return;
label_9E59:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E73:; return;
label_9E74:; return;
label_9E75:; return;
label_9E76:; return;
label_9E77:; return;
label_9E78:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E80:; return;
label_9E81:; return;
label_9E82:; return;
label_9E83:; return;
label_9E84:; return;
label_9E85:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E8F:; return;
label_9E90:; return;
label_9E91:; return;
label_9E92:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9A:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EA9:; return;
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
label_9EB6:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBA:; return;
label_9EBB:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECC:; return;
label_9ECD:; return;
label_9ECE:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED4:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED7:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDD:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE3:; return;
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
label_9EF0:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF3:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF6:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EF9:; return;
label_9EFA:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F04:; return;
label_9F05:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F09:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F14:; return;
label_9F15:; return;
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
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F27:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F34:; return;
label_9F35:; return;
label_9F36:; return;
label_9F37:; return;
label_9F38:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F47:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F53:; return;
label_9F54:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5C:; return;
label_9F5D:; return;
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
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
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
label_9F87:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F93:; return;
label_9F94:; return;
label_9F95:; return;
label_9F96:; return;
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
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBE:; return;
label_9FBF:; return;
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
label_9FCE:; return;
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
label_9FDA:; return;
label_9FDB:; return;
label_9FDC:; return;
label_9FDD:; return;
label_9FDE:; return;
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
label_9FF1:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF6:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFE:; return;
label_9FFF:; return;
label_A000:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A007:; return;
label_A009:; return;
label_A00B:; return;
label_A00D:; return;
label_A00F:; return;
label_A011:; return;
label_A013:; return;
label_A015:; return;
label_A017:; return;
label_A019:; return;
label_A01B:; return;
label_A01D:; return;
label_A01F:; return;
label_A021:; return;
label_A023:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02B:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A033:; return;
label_A035:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03E:; return;
label_A03F:; return;
label_A040:; return;
label_A043:; return;
label_A044:; return;
label_A047:; return;
label_A049:; return;
label_A04C:; return;
label_A04E:; return;
label_A050:; return;
label_A053:; return;
label_A054:; return;
label_A056:; return;
label_A059:; return;
label_A05C:; return;
label_A05D:; return;
label_A05F:; return;
label_A060:; return;
label_A061:; return;
label_A062:; return;
label_A063:; return;
label_A064:; return;
label_A065:; return;
label_A066:; return;
label_A067:; return;
label_A068:; return;
label_A069:; return;
label_A06A:; return;
label_A06B:; return;
label_A06C:; return;
label_A06D:; return;
label_A06F:; return;
label_A070:; return;
label_A071:; return;
label_A073:; return;
label_A074:; return;
label_A075:; return;
label_A076:; return;
label_A078:; return;
label_A079:; return;
label_A07A:; return;
label_A07C:; return;
label_A07D:; return;
label_A07E:; return;
label_A07F:; return;
label_A080:; return;
label_A081:; return;
label_A082:; return;
label_A083:; return;
label_A085:; return;
label_A086:; return;
label_A087:; return;
label_A088:; return;
label_A089:; return;
label_A08B:; return;
label_A08C:; return;
label_A08D:; return;
label_A08F:; return;
label_A090:; return;
label_A091:; return;
label_A094:; return;
label_A095:; return;
label_A096:; return;
label_A098:; return;
label_A099:; return;
label_A09A:; return;
label_A09D:; return;
label_A09E:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A2:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A6:; return;
label_A0A7:; return;
label_A0A9:; return;
label_A0AA:; return;
label_A0AB:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0AF:; return;
label_A0B0:; return;
label_A0B1:; return;
label_A0B2:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B5:; return;
label_A0B7:; return;
label_A0B8:; return;
label_A0B9:; return;
label_A0BA:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C8:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D2:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D9:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E1:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0EA:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F2:; return;
label_A0F4:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A103:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A115:; return;
label_A118:; return;
label_A119:; return;
label_A11B:; return;
label_A11D:; return;
label_A11E:; return;
label_A120:; return;
label_A122:; return;
label_A125:; return;
label_A126:; return;
label_A129:; return;
label_A12A:; return;
label_A12C:; return;
label_A12E:; return;
label_A130:; return;
label_A132:; return;
label_A135:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13C:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A145:; return;
label_A147:; return;
label_A149:; return;
label_A14B:; return;
label_A14D:; return;
label_A14F:; return;
label_A152:; return;
label_A153:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A166:; return;
label_A168:; return;
label_A16A:; return;
label_A16C:; return;
label_A16F:; return;
label_A170:; return;
label_A172:; return;
label_A174:; return;
label_A177:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A17F:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A189:; return;
label_A18C:; return;
label_A18D:; return;
label_A18F:; return;
label_A191:; return;
label_A193:; return;
label_A194:; return;
label_A196:; return;
label_A198:; return;
label_A19A:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A9:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B4:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B8:; return;
label_A1B9:; return;
label_A1BB:; return;
label_A1BD:; return;
label_A1BF:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C6:; return;
label_A1C7:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D4:; return;
label_A1D6:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DE:; return;
label_A1E0:; return;
label_A1E3:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A204:; return;
label_A206:; return;
label_A208:; return;
label_A20A:; return;
label_A20D:; return;
label_A20F:; return;
label_A211:; return;
label_A213:; return;
label_A215:; return;
label_A217:; return;
label_A219:; return;
label_A21B:; return;
label_A21D:; return;
label_A21F:; return;
label_A222:; return;
label_A224:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22C:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A233:; return;
label_A235:; return;
label_A237:; return;
label_A239:; return;
label_A23B:; return;
label_A23D:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A245:; return;
label_A247:; return;
label_A249:; return;
label_A24B:; return;
label_A24D:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A255:; return;
label_A257:; return;
label_A258:; return;
label_A259:; return;
label_A25C:; return;
label_A25D:; return;
label_A260:; return;
label_A263:; return;
label_A264:; return;
label_A265:; return;
label_A266:; return;
label_A268:; return;
label_A26A:; return;
label_A26B:; return;
label_A26C:; return;
label_A26D:; return;
label_A26E:; return;
label_A270:; return;
label_A272:; return;
label_A273:; return;
label_A274:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A27A:; return;
label_A27B:; return;
label_A27C:; return;
label_A27E:; return;
label_A27F:; return;
label_A280:; return;
label_A282:; return;
label_A283:; return;
label_A284:; return;
label_A286:; return;
label_A287:; return;
label_A288:; return;
label_A28B:; return;
label_A28C:; return;
label_A28F:; return;
label_A290:; return;
label_A291:; return;
label_A292:; return;
label_A293:; return;
label_A294:; return;
label_A295:; return;
label_A296:; return;
label_A298:; return;
label_A299:; return;
label_A29A:; return;
label_A29C:; return;
label_A29D:; return;
label_A29E:; return;
label_A29F:; return;
label_A2A0:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A7:; return;
label_A2A9:; return;
label_A2AA:; return;
label_A2AB:; return;
label_A2AC:; return;
label_A2AD:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B0:; return;
label_A2B1:; return;
label_A2B2:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B6:; return;
label_A2B7:; return;
label_A2B9:; return;
label_A2BA:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BE:; return;
label_A2BF:; return;
label_A2C0:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CA:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CE:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D6:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2DE:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E2:; return;
label_A2E4:; return;
label_A2E6:; return;
label_A2E7:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EB:; return;
label_A2EC:; return;
label_A2EE:; return;
label_A2EF:; return;
label_A2F0:; return;
label_A2F2:; return;
label_A2F3:; return;
label_A2F4:; return;
label_A2F6:; return;
label_A2F7:; return;
label_A2F8:; return;
label_A2FA:; return;
label_A2FB:; return;
label_A2FC:; return;
label_A2FE:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A304:; return;
label_A305:; return;
label_A307:; return;
label_A308:; return;
label_A309:; return;
label_A30B:; return;
label_A30C:; return;
label_A30D:; return;
label_A30F:; return;
label_A310:; return;
label_A311:; return;
label_A313:; return;
label_A314:; return;
label_A315:; return;
label_A317:; return;
label_A319:; return;
label_A31B:; return;
label_A31C:; return;
label_A31D:; return;
label_A320:; return;
label_A321:; return;
label_A324:; return;
label_A325:; return;
label_A326:; return;
label_A329:; return;
label_A32A:; return;
label_A32D:; return;
label_A32E:; return;
label_A330:; return;
label_A331:; return;
label_A332:; return;
label_A334:; return;
label_A335:; return;
label_A336:; return;
label_A338:; return;
label_A339:; return;
label_A33A:; return;
label_A33C:; return;
label_A33D:; return;
label_A33E:; return;
label_A340:; return;
label_A342:; return;
label_A344:; return;
label_A345:; return;
label_A346:; return;
label_A347:; return;
label_A348:; return;
label_A349:; return;
label_A34A:; return;
label_A34B:; return;
label_A34C:; return;
label_A34E:; return;
label_A34F:; return;
label_A351:; return;
label_A352:; return;
label_A353:; return;
label_A355:; return;
label_A356:; return;
label_A357:; return;
label_A359:; return;
label_A35A:; return;
label_A35B:; return;
label_A35D:; return;
label_A35E:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A365:; return;
label_A366:; return;
label_A367:; return;
label_A368:; return;
label_A369:; return;
label_A36B:; return;
label_A36C:; return;
label_A36D:; return;
label_A36E:; return;
label_A36F:; return;
label_A370:; return;
label_A372:; return;
label_A373:; return;
label_A374:; return;
label_A376:; return;
label_A377:; return;
label_A378:; return;
label_A37A:; return;
label_A37B:; return;
label_A37C:; return;
label_A37E:; return;
label_A37F:; return;
label_A380:; return;
label_A382:; return;
label_A384:; return;
label_A386:; return;
label_A387:; return;
label_A388:; return;
label_A389:; return;
label_A38A:; return;
label_A38C:; return;
label_A38D:; return;
label_A38E:; return;
label_A390:; return;
label_A391:; return;
label_A392:; return;
label_A394:; return;
label_A395:; return;
label_A396:; return;
label_A398:; return;
label_A399:; return;
label_A39A:; return;
label_A39C:; return;
label_A39D:; return;
label_A39E:; return;
label_A3A0:; return;
label_A3A1:; return;
label_A3A2:; return;
label_A3A4:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3A9:; return;
label_A3AA:; return;
label_A3AC:; return;
label_A3AE:; return;
label_A3B0:; return;
label_A3B1:; return;
label_A3B2:; return;
label_A3B3:; return;
label_A3B4:; return;
label_A3B5:; return;
label_A3B6:; return;
label_A3B7:; return;
label_A3B8:; return;
label_A3B9:; return;
label_A3BA:; return;
label_A3BB:; return;
label_A3BD:; return;
label_A3BE:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C2:; return;
label_A3C3:; return;
label_A3C5:; return;
label_A3C6:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CA:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D1:; return;
label_A3D2:; return;
label_A3D3:; return;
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
label_A3E5:; return;
label_A3E6:; return;
label_A3E9:; return;
label_A3EA:; return;
label_A3ED:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F7:; return;
label_A3F8:; return;
label_A3F9:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FD:; return;
label_A3FE:; return;
label_A3FF:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A405:; return;
label_A406:; return;
label_A407:; return;
label_A409:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40E:; return;
label_A40F:; return;
label_A411:; return;
label_A413:; return;
label_A415:; return;
label_A416:; return;
label_A417:; return;
label_A418:; return;
label_A41B:; return;
label_A41C:; return;
label_A41F:; return;
label_A420:; return;
label_A422:; return;
label_A425:; return;
label_A427:; return;
label_A428:; return;
label_A42A:; return;
label_A42B:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A430:; return;
label_A432:; return;
label_A433:; return;
label_A434:; return;
label_A436:; return;
label_A437:; return;
label_A438:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A43F:; return;
label_A442:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A449:; return;
label_A44B:; return;
label_A44C:; return;
label_A44D:; return;
label_A44F:; return;
label_A450:; return;
label_A451:; return;
label_A453:; return;
label_A454:; return;
label_A455:; return;
label_A457:; return;
label_A458:; return;
label_A459:; return;
label_A45B:; return;
label_A45D:; return;
label_A45F:; return;
label_A460:; return;
label_A461:; return;
label_A463:; return;
label_A464:; return;
label_A465:; return;
label_A467:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A470:; return;
label_A471:; return;
label_A472:; return;
label_A474:; return;
label_A475:; return;
label_A476:; return;
label_A478:; return;
label_A479:; return;
label_A47A:; return;
label_A47C:; return;
label_A47D:; return;
label_A47E:; return;
label_A480:; return;
label_A481:; return;
label_A482:; return;
label_A484:; return;
label_A486:; return;
label_A488:; return;
label_A489:; return;
label_A48A:; return;
label_A48C:; return;
label_A48D:; return;
label_A48E:; return;
label_A490:; return;
label_A491:; return;
label_A492:; return;
label_A493:; return;
label_A494:; return;
label_A495:; return;
label_A496:; return;
label_A497:; return;
label_A499:; return;
label_A49B:; return;
label_A49D:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A6:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AD:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B3:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BD:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C6:; return;
label_A4C9:; return;
label_A4CA:; return;
label_A4CB:; return;
label_A4CD:; return;
label_A4CE:; return;
label_A4CF:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DC:; return;
label_A4DE:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E1:; return;
label_A4E2:; return;
label_A4E3:; return;
label_A4E4:; return;
label_A4E5:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EE:; return;
label_A4F1:; return;
label_A4F3:; return;
label_A4F5:; return;
label_A4F7:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A501:; return;
label_A503:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50C:; return;
label_A50F:; return;
label_A511:; return;
label_A513:; return;
label_A515:; return;
label_A516:; return;
label_A517:; return;
label_A519:; return;
label_A51A:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A52A:; return;
label_A52B:; return;
label_A52C:; return;
label_A52E:; return;
label_A52F:; return;
label_A530:; return;
label_A531:; return;
label_A533:; return;
label_A534:; return;
label_A535:; return;
label_A537:; return;
label_A539:; return;
label_A53B:; return;
label_A53D:; return;
label_A53F:; return;
label_A542:; return;
label_A544:; return;
label_A545:; return;
label_A546:; return;
label_A548:; return;
label_A549:; return;
label_A54A:; return;
label_A54C:; return;
label_A54D:; return;
label_A54F:; return;
label_A552:; return;
label_A554:; return;
label_A557:; return;
label_A559:; return;
label_A55A:; return;
label_A55B:; return;
label_A55D:; return;
label_A55E:; return;
label_A55F:; return;
label_A561:; return;
label_A564:; return;
label_A566:; return;
label_A568:; return;
label_A569:; return;
label_A56A:; return;
label_A56B:; return;
label_A56D:; return;
label_A56E:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A574:; return;
label_A575:; return;
label_A577:; return;
label_A578:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A57F:; return;
label_A580:; return;
label_A581:; return;
label_A582:; return;
label_A584:; return;
label_A585:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A592:; return;
label_A593:; return;
label_A595:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59A:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A0:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AC:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5CA:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F7:; return;
label_A5F8:; return;
label_A5F9:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FC:; return;
label_A5FD:; return;
label_A5FE:; return;
label_A600:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A608:; return;
label_A609:; return;
label_A60A:; return;
label_A60B:; return;
label_A60C:; return;
label_A60F:; return;
label_A610:; return;
label_A613:; return;
label_A614:; return;
label_A617:; return;
label_A618:; return;
label_A61B:; return;
label_A61D:; return;
label_A61F:; return;
label_A621:; return;
label_A622:; return;
label_A623:; return;
label_A624:; return;
label_A625:; return;
label_A626:; return;
label_A627:; return;
label_A628:; return;
label_A629:; return;
label_A62A:; return;
label_A62B:; return;
label_A62D:; return;
label_A630:; return;
label_A631:; return;
label_A634:; return;
label_A637:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A643:; return;
label_A644:; return;
label_A646:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A656:; return;
label_A659:; return;
label_A65B:; return;
label_A65E:; return;
label_A660:; return;
label_A661:; return;
label_A662:; return;
label_A663:; return;
label_A666:; return;
label_A667:; return;
label_A669:; return;
label_A66A:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A672:; return;
label_A674:; return;
label_A676:; return;
label_A678:; return;
label_A67B:; return;
label_A67C:; return;
label_A67F:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A683:; return;
label_A684:; return;
label_A686:; return;
label_A688:; return;
label_A68A:; return;
label_A68B:; return;
label_A68E:; return;
label_A68F:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A695:; return;
label_A697:; return;
label_A698:; return;
label_A699:; return;
label_A69B:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A2:; return;
label_A6A4:; return;
label_A6A5:; return;
label_A6A6:; return;
label_A6A9:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AE:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B7:; return;
label_A6B8:; return;
label_A6BA:; return;
label_A6BB:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6BF:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C8:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D2:; return;
label_A6D3:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DD:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6E8:; return;
label_A6EB:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A704:; return;
label_A705:; return;
label_A707:; return;
label_A708:; return;
label_A709:; return;
label_A70B:; return;
label_A70C:; return;
label_A70D:; return;
label_A70E:; return;
label_A710:; return;
label_A711:; return;
label_A712:; return;
label_A714:; return;
label_A715:; return;
label_A716:; return;
label_A717:; return;
label_A719:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A71F:; return;
label_A720:; return;
label_A723:; return;
label_A724:; return;
label_A727:; return;
label_A728:; return;
label_A729:; return;
label_A72C:; return;
label_A72D:; return;
label_A72E:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73A:; return;
label_A73C:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A745:; return;
label_A746:; return;
label_A747:; return;
label_A748:; return;
label_A749:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A74F:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A756:; return;
label_A757:; return;
label_A75A:; return;
label_A75B:; return;
label_A75D:; return;
label_A75F:; return;
label_A760:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A764:; return;
label_A765:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76A:; return;
label_A76B:; return;
label_A76C:; return;
label_A76E:; return;
label_A770:; return;
label_A771:; return;
label_A772:; return;
label_A773:; return;
label_A776:; return;
label_A777:; return;
label_A778:; return;
label_A779:; return;
label_A77A:; return;
label_A77B:; return;
label_A77C:; return;
label_A77D:; return;
label_A77E:; return;
label_A77F:; return;
label_A780:; return;
label_A781:; return;
label_A782:; return;
label_A783:; return;
label_A784:; return;
label_A785:; return;
label_A786:; return;
label_A787:; return;
label_A788:; return;
label_A789:; return;
label_A78A:; return;
label_A78B:; return;
label_A78D:; return;
label_A78E:; return;
label_A78F:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A797:; return;
label_A798:; return;
label_A799:; return;
label_A79B:; return;
label_A79C:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A8:; return;
label_A7A9:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AD:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7BB:; return;
label_A7BD:; return;
label_A7BE:; return;
label_A7C0:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C4:; return;
label_A7C6:; return;
label_A7C9:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DC:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7F9:; return;
label_A7FA:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A801:; return;
label_A803:; return;
label_A805:; return;
label_A807:; return;
label_A809:; return;
label_A80A:; return;
label_A80B:; return;
label_A80C:; return;
label_A80D:; return;
label_A80E:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A815:; return;
label_A817:; return;
label_A819:; return;
label_A81A:; return;
label_A81C:; return;
label_A81D:; return;
label_A81E:; return;
label_A81F:; return;
label_A820:; return;
label_A821:; return;
label_A822:; return;
label_A823:; return;
label_A824:; return;
label_A825:; return;
label_A827:; return;
label_A828:; return;
label_A82A:; return;
label_A82C:; return;
label_A82D:; return;
label_A82E:; return;
label_A82F:; return;
label_A831:; return;
label_A832:; return;
label_A833:; return;
label_A834:; return;
label_A837:; return;
label_A838:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A847:; return;
label_A848:; return;
label_A849:; return;
label_A84A:; return;
label_A84D:; return;
label_A84E:; return;
label_A851:; return;
label_A852:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A85A:; return;
label_A85C:; return;
label_A85F:; return;
label_A860:; return;
label_A863:; return;
label_A864:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86D:; return;
label_A870:; return;
label_A871:; return;
label_A874:; return;
label_A875:; return;
label_A877:; return;
label_A878:; return;
label_A879:; return;
label_A87B:; return;
label_A87C:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A881:; return;
label_A882:; return;
label_A884:; return;
label_A885:; return;
label_A886:; return;
label_A887:; return;
label_A88A:; return;
label_A88B:; return;
label_A88E:; return;
label_A88F:; return;
label_A890:; return;
label_A893:; return;
label_A894:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8AF:; return;
label_A8B0:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B5:; return;
label_A8B6:; return;
label_A8B8:; return;
label_A8B9:; return;
label_A8BA:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C1:; return;
label_A8C2:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C6:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8C9:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CC:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8CF:; return;
label_A8D0:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DA:; return;
label_A8DC:; return;
label_A8DD:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EB:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
}

void func_B7BC_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7BC_b26");
#endif
label_B7BC:;
    /* $B7BC: 06 */ nes_instruction_boundary(0xB7BC, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7BE:;
    /* $B7BE: 08 */ nes_instruction_boundary(0xB7BE, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B7BF:;
    /* $B7BF: 48 */ nes_instruction_boundary(0xB7BF, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B7C0:;
    /* $B7C0: C1 */ nes_instruction_boundary(0xB7C0, 6); { uint8_t m=nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7C2:;
    /* $B7C2: 08 */ nes_instruction_boundary(0xB7C2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B7C3:;
    /* $B7C3: 48 */ nes_instruction_boundary(0xB7C3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B7C4:;
    /* $B7C4: 81 */ nes_instruction_boundary(0xB7C4, 6); nes_write(nes_read16zp((0xF8 + g_cpu.X) & 0xFF), g_cpu.A);
label_B7C6:;
    /* $B7C6: 08 */ nes_instruction_boundary(0xB7C6, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B7C7:;
    /* $B7C7: 5E */ nes_instruction_boundary(0xB7C7, 7); { uint16_t a=(0x0081 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7CA:;
    /* $B7CA: 08 */ nes_instruction_boundary(0xB7CA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B7CB:;
    /* $B7CB: 5E */ nes_instruction_boundary(0xB7CB, 7); { uint16_t a=(0x00C1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7CE:;
    /* $B7CE: F8 */ nes_instruction_boundary(0xB7CE, 2); g_cpu.D = 1;
label_B7CF:;
    /* $B7CF: 24 */ nes_instruction_boundary(0xB7CF, 3); { uint8_t m=nes_read(0xC0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_B7D1:;
    /* $B7D1: F8 */ nes_instruction_boundary(0xB7D1, 2); g_cpu.D = 1;
label_B7D2:;
    /* $B7D2: F8 */ nes_instruction_boundary(0xB7D2, 2); g_cpu.D = 1;
label_B7D3:;
    /* $B7D3: 26 */ nes_instruction_boundary(0xB7D3, 5); { uint16_t a=0xC0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7D5:;
    /* $B7D5: 04 */ nes_instruction_boundary(0xB7D5, 3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7D7:;
    /* $B7D7: 05 */ nes_instruction_boundary(0xB7D7, 3); g_cpu.A |= nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_B7D9:;
    /* $B7D9: 81 */ nes_instruction_boundary(0xB7D9, 6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A);
label_B7DB:;
    /* $B7DB: 00 */ nes_instruction_boundary(0xB7DB, 7); nes_brk_executed(0xB7DB); return;
}

void func_8605_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b26");
#endif
label_8605:;
    /* $8605: 6C */ nes_instruction_boundary(0x8605, 5); { uint16_t _jt = nes_read16zp(0x00); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8028_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b26");
#endif
label_8028:;
    /* $8028: A0 */ nes_instruction_boundary(0x8028, 2); g_cpu.Y = 0x45; FLAG_NZ(g_cpu.Y);
label_802A:;
    /* $802A: A0 */ nes_instruction_boundary(0x802A, 2); g_cpu.Y = 0x32; FLAG_NZ(g_cpu.Y);
label_802C:;
    /* $802C: A1 */ nes_instruction_boundary(0x802C, 6); g_cpu.A = nes_read(nes_read16zp((0x7F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802E:;
    /* $802E: A1 */ nes_instruction_boundary(0x802E, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8030:;
    /* $8030: 0D */ nes_instruction_boundary(0x8030, 4); g_cpu.A |= nes_read(0x18DF); FLAG_NZ(g_cpu.A);
label_8033:;
    /* $8033: F6 */ nes_instruction_boundary(0x8033, 6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8035:;
    /* $8035: 06 */ nes_instruction_boundary(0x8035, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8037:;
    /* $8037: D0 */ nes_instruction_boundary(0x8037, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x008A), 26); return; }
label_8039:;
    /* $8039: DE */ nes_instruction_boundary(0x8039, 7); { uint16_t a=(0x006C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_803C:;
    /* $803C: 00 */ nes_instruction_boundary(0x803C, 7); nes_brk_executed(0x803C); return;
label_803D:; return;
label_803E:; return;
label_803F:; return;
label_8041:; return;
label_8044:; return;
label_8046:; return;
label_8048:; return;
label_804A:; return;
label_804C:; return;
label_804F:; return;
label_8050:; return;
label_8051:; return;
label_8052:; return;
label_8053:; return;
label_8054:; return;
label_8057:; return;
label_8058:; return;
label_8059:; return;
label_805A:; return;
label_805B:; return;
label_805C:; return;
label_805D:; return;
label_8060:; return;
label_8062:; return;
label_8063:; return;
label_8065:; return;
label_8066:; return;
label_8067:; return;
label_8069:; return;
label_806B:; return;
label_806C:; return;
label_806E:; return;
label_806F:; return;
label_8071:; return;
label_8074:; return;
label_8075:; return;
label_8076:; return;
label_8077:; return;
label_8079:; return;
label_807B:; return;
label_807D:; return;
label_807F:; return;
label_8081:; return;
label_8082:; return;
label_8083:; return;
label_8085:; return;
label_8086:; return;
label_8088:; return;
label_8089:; return;
label_808B:; return;
label_808E:; return;
label_8090:; return;
label_8093:; return;
label_8095:; return;
label_8097:; return;
label_8099:; return;
label_809B:; return;
label_809D:; return;
label_809F:; return;
label_80A2:; return;
label_80A3:; return;
label_80A4:; return;
label_80A5:; return;
label_80A7:; return;
label_80A9:; return;
label_80AA:; return;
label_80AC:; return;
label_80AF:; return;
label_80B1:; return;
label_80B3:; return;
label_80B6:; return;
label_80B9:; return;
label_80BB:; return;
label_80BD:; return;
label_80BE:; return;
label_80C0:; return;
label_80C1:; return;
label_80C3:; return;
label_80C6:; return;
label_80C8:; return;
label_80C9:; return;
label_80CA:; return;
label_80CB:; return;
label_80CE:; return;
label_80D1:; return;
label_80D3:; return;
label_80D4:; return;
label_80D5:; return;
label_80D6:; return;
label_80D7:; return;
label_80D8:; return;
label_80D9:; return;
label_80DB:; return;
label_80DD:; return;
label_80DF:; return;
label_80E1:; return;
label_80E3:; return;
label_80E6:; return;
label_80E8:; return;
label_80EA:; return;
label_80EB:; return;
label_80ED:; return;
label_80EE:; return;
label_80F0:; return;
label_80F1:; return;
label_80F3:; return;
label_80F6:; return;
label_80F8:; return;
label_80FB:; return;
label_80FC:; return;
label_80FE:; return;
label_8101:; return;
label_8103:; return;
label_8106:; return;
label_8108:; return;
label_810B:; return;
label_810E:; return;
label_8111:; return;
label_8114:; return;
label_8115:; return;
label_8118:; return;
label_811B:; return;
label_811E:; return;
label_811F:; return;
label_8120:; return;
label_8122:; return;
label_8125:; return;
label_8127:; return;
label_812A:; return;
label_812C:; return;
label_812F:; return;
label_8132:; return;
label_8133:; return;
label_8135:; return;
label_8137:; return;
label_8138:; return;
label_8139:; return;
label_813A:; return;
label_813B:; return;
label_813C:; return;
label_813E:; return;
label_8140:; return;
label_8142:; return;
label_8144:; return;
label_8145:; return;
label_8146:; return;
label_8148:; return;
label_814A:; return;
label_814D:; return;
label_814E:; return;
label_8150:; return;
label_8151:; return;
label_8153:; return;
label_8156:; return;
label_8158:; return;
label_8159:; return;
label_815A:; return;
label_815C:; return;
label_815E:; return;
label_815F:; return;
label_8160:; return;
label_8162:; return;
label_8164:; return;
label_8166:; return;
label_8168:; return;
label_8169:; return;
label_816A:; return;
label_816B:; return;
label_816C:; return;
label_816D:; return;
label_8170:; return;
label_8172:; return;
label_8173:; return;
label_8175:; return;
label_8177:; return;
label_8178:; return;
label_8179:; return;
label_817B:; return;
label_817D:; return;
label_817E:; return;
label_817F:; return;
label_8180:; return;
label_8181:; return;
label_8182:; return;
label_8184:; return;
label_8185:; return;
label_8186:; return;
label_8189:; return;
label_818B:; return;
label_818D:; return;
label_818F:; return;
label_8190:; return;
label_8191:; return;
label_8193:; return;
label_8195:; return;
label_8196:; return;
label_8199:; return;
label_819C:; return;
label_819F:; return;
label_81A1:; return;
label_81A2:; return;
label_81A3:; return;
label_81A5:; return;
label_81A7:; return;
label_81A8:; return;
label_81AA:; return;
label_81AB:; return;
label_81AD:; return;
label_81AF:; return;
label_81B0:; return;
label_81B2:; return;
label_81B3:; return;
label_81B5:; return;
label_81B6:; return;
label_81B7:; return;
label_81B9:; return;
label_81BA:; return;
label_81BD:; return;
label_81BF:; return;
label_81C0:; return;
label_81C2:; return;
label_81C4:; return;
label_81C6:; return;
label_81C7:; return;
label_81CA:; return;
label_81CD:; return;
label_81CF:; return;
label_81D1:; return;
label_81D3:; return;
label_81D5:; return;
label_81D7:; return;
label_81D9:; return;
label_81DB:; return;
label_81DD:; return;
label_81DF:; return;
label_81E1:; return;
label_81E3:; return;
label_81E5:; return;
label_81E7:; return;
label_81E9:; return;
label_81EC:; return;
label_81ED:; return;
label_81EE:; return;
label_81EF:; return;
label_81F0:; return;
label_81F3:; return;
label_81F5:; return;
label_81F8:; return;
label_81F9:; return;
label_81FA:; return;
label_81FB:; return;
label_81FC:; return;
label_81FF:; return;
label_8201:; return;
label_8203:; return;
label_8205:; return;
label_8206:; return;
label_8207:; return;
label_8208:; return;
label_8209:; return;
label_820A:; return;
label_820C:; return;
label_820E:; return;
label_820F:; return;
label_8210:; return;
label_8212:; return;
label_8214:; return;
label_8217:; return;
label_8219:; return;
label_821C:; return;
label_821D:; return;
label_821E:; return;
label_821F:; return;
label_8220:; return;
label_8222:; return;
label_8223:; return;
label_8224:; return;
label_8225:; return;
label_8227:; return;
label_822A:; return;
label_822C:; return;
label_822F:; return;
label_8230:; return;
label_8231:; return;
label_8232:; return;
label_8233:; return;
label_8235:; return;
label_8237:; return;
label_8238:; return;
label_8239:; return;
label_823C:; return;
label_823F:; return;
label_8241:; return;
label_8242:; return;
label_8243:; return;
label_8244:; return;
label_8245:; return;
label_8246:; return;
label_8248:; return;
label_824A:; return;
label_824B:; return;
label_824D:; return;
label_824F:; return;
label_8251:; return;
label_8253:; return;
label_8256:; return;
label_8257:; return;
label_8258:; return;
label_8259:; return;
label_825B:; return;
label_825D:; return;
label_825F:; return;
label_8260:; return;
label_8261:; return;
label_8262:; return;
label_8264:; return;
label_8265:; return;
label_8266:; return;
label_8268:; return;
label_826A:; return;
label_826C:; return;
label_826E:; return;
label_826F:; return;
label_8270:; return;
label_8273:; return;
label_8276:; return;
label_8277:; return;
label_8278:; return;
label_8279:; return;
label_827B:; return;
label_827C:; return;
label_827D:; return;
label_827E:; return;
label_8280:; return;
label_8283:; return;
label_8285:; return;
label_8286:; return;
label_8288:; return;
label_828A:; return;
label_828C:; return;
label_828F:; return;
label_8292:; return;
label_8295:; return;
label_8296:; return;
label_8297:; return;
label_829A:; return;
label_829D:; return;
label_829F:; return;
label_82A1:; return;
label_82A2:; return;
label_82A5:; return;
label_82A8:; return;
label_82AA:; return;
label_82AC:; return;
label_82AD:; return;
label_82B0:; return;
label_82B3:; return;
label_82B6:; return;
label_82B9:; return;
label_82BA:; return;
label_82BB:; return;
label_82BD:; return;
label_82BE:; return;
label_82C1:; return;
label_82C2:; return;
label_82C4:; return;
label_82C6:; return;
label_82C7:; return;
label_82C9:; return;
label_82CB:; return;
label_82CC:; return;
label_82CE:; return;
label_82D0:; return;
label_82D3:; return;
label_82D6:; return;
label_82D8:; return;
label_82DB:; return;
label_82DE:; return;
label_82E1:; return;
label_82E2:; return;
label_82E5:; return;
label_82E7:; return;
label_82E9:; return;
label_82EB:; return;
label_82EC:; return;
label_82EF:; return;
label_82F0:; return;
label_82F1:; return;
label_82F2:; return;
label_82F4:; return;
label_82F6:; return;
label_82F7:; return;
label_82F9:; return;
label_82FB:; return;
label_82FC:; return;
label_82FE:; return;
label_8300:; return;
label_8302:; return;
label_8304:; return;
label_8305:; return;
label_8308:; return;
label_830B:; return;
label_830D:; return;
label_830F:; return;
label_8310:; return;
label_8311:; return;
label_8312:; return;
label_8315:; return;
label_8317:; return;
label_8319:; return;
label_831A:; return;
label_831C:; return;
label_831E:; return;
label_831F:; return;
label_8321:; return;
label_8323:; return;
label_8324:; return;
label_8326:; return;
label_8328:; return;
label_8329:; return;
label_832B:; return;
label_832D:; return;
label_832E:; return;
label_832F:; return;
label_8331:; return;
label_8332:; return;
label_8335:; return;
label_8338:; return;
label_8339:; return;
label_833A:; return;
label_833C:; return;
label_833D:; return;
label_833E:; return;
label_833F:; return;
label_8342:; return;
label_8344:; return;
label_8346:; return;
label_8349:; return;
label_834B:; return;
label_834C:; return;
label_834F:; return;
label_8352:; return;
label_8353:; return;
label_8355:; return;
label_8357:; return;
label_8358:; return;
label_835A:; return;
label_835C:; return;
label_835F:; return;
label_8362:; return;
label_8364:; return;
label_8367:; return;
label_836A:; return;
label_836D:; return;
label_836E:; return;
label_836F:; return;
label_8371:; return;
label_8373:; return;
label_8375:; return;
label_8377:; return;
label_8379:; return;
label_837B:; return;
label_837D:; return;
label_837F:; return;
label_8381:; return;
label_8384:; return;
label_8386:; return;
label_8389:; return;
label_838C:; return;
label_838E:; return;
label_8390:; return;
label_8392:; return;
label_8395:; return;
label_8397:; return;
label_8399:; return;
label_839C:; return;
label_839D:; return;
label_83A0:; return;
label_83A2:; return;
label_83A4:; return;
label_83A6:; return;
label_83A8:; return;
label_83AA:; return;
label_83AC:; return;
label_83AE:; return;
label_83B0:; return;
label_83B3:; return;
label_83B4:; return;
label_83B5:; return;
label_83B6:; return;
label_83B7:; return;
label_83B9:; return;
label_83BC:; return;
label_83BD:; return;
label_83BF:; return;
label_83C0:; return;
label_83C1:; return;
label_83C2:; return;
label_83C3:; return;
label_83C4:; return;
label_83C6:; return;
label_83C8:; return;
label_83CA:; return;
label_83CB:; return;
label_83CD:; return;
label_83CE:; return;
label_83CF:; return;
label_83D0:; return;
label_83D2:; return;
label_83D3:; return;
label_83D5:; return;
label_83D8:; return;
label_83DA:; return;
label_83DC:; return;
label_83DD:; return;
label_83DE:; return;
label_83E0:; return;
label_83E1:; return;
label_83E2:; return;
label_83E3:; return;
label_83E6:; return;
label_83E9:; return;
label_83EC:; return;
label_83ED:; return;
label_83EE:; return;
label_83EF:; return;
label_83F1:; return;
label_83F2:; return;
label_83F3:; return;
label_83F5:; return;
label_83F6:; return;
label_83F7:; return;
label_83F9:; return;
label_83FC:; return;
label_83FE:; return;
label_8400:; return;
label_8402:; return;
label_8405:; return;
label_8407:; return;
label_8408:; return;
label_840A:; return;
label_840B:; return;
label_840D:; return;
label_840F:; return;
label_8411:; return;
label_8413:; return;
label_8415:; return;
label_8417:; return;
label_8418:; return;
label_8419:; return;
label_841B:; return;
label_841E:; return;
label_8420:; return;
label_8423:; return;
label_8424:; return;
label_8425:; return;
label_8426:; return;
label_8428:; return;
label_842A:; return;
label_842C:; return;
label_842F:; return;
label_8431:; return;
label_8433:; return;
label_8436:; return;
label_8438:; return;
label_843A:; return;
label_843C:; return;
label_843F:; return;
label_8441:; return;
label_8443:; return;
label_8445:; return;
label_8448:; return;
label_8449:; return;
label_844C:; return;
label_844D:; return;
label_844F:; return;
label_8451:; return;
label_8453:; return;
label_8454:; return;
label_8455:; return;
label_8457:; return;
label_8459:; return;
label_845B:; return;
label_845C:; return;
label_845E:; return;
label_8461:; return;
label_8463:; return;
label_8466:; return;
label_8467:; return;
label_8469:; return;
label_846B:; return;
label_846C:; return;
label_846E:; return;
label_8471:; return;
label_8473:; return;
label_8476:; return;
label_8477:; return;
label_8479:; return;
label_847B:; return;
label_847C:; return;
label_847E:; return;
label_847F:; return;
label_8481:; return;
label_8483:; return;
label_8486:; return;
label_8489:; return;
label_848B:; return;
label_848C:; return;
label_848E:; return;
label_848F:; return;
label_8491:; return;
label_8492:; return;
label_8494:; return;
label_8497:; return;
label_849A:; return;
label_849B:; return;
label_849D:; return;
label_849E:; return;
label_849F:; return;
label_84A0:; return;
label_84A1:; return;
label_84A2:; return;
label_84A4:; return;
label_84A6:; return;
label_84A9:; return;
label_84AB:; return;
label_84AC:; return;
label_84AE:; return;
label_84B0:; return;
label_84B2:; return;
label_84B3:; return;
label_84B4:; return;
label_84B6:; return;
label_84B9:; return;
label_84BB:; return;
label_84BC:; return;
label_84BE:; return;
label_84BF:; return;
label_84C0:; return;
label_84C1:; return;
label_84C3:; return;
label_84C5:; return;
label_84C8:; return;
label_84CA:; return;
label_84CB:; return;
label_84CD:; return;
label_84CE:; return;
label_84CF:; return;
label_84D0:; return;
label_84D2:; return;
label_84D3:; return;
label_84D5:; return;
label_84D7:; return;
label_84D9:; return;
label_84DB:; return;
label_84DE:; return;
label_84E1:; return;
label_84E3:; return;
label_84E6:; return;
label_84E9:; return;
label_84EB:; return;
label_84EC:; return;
label_84ED:; return;
label_84EE:; return;
label_84F0:; return;
label_84F2:; return;
label_84F5:; return;
label_84F8:; return;
label_84FA:; return;
label_84FB:; return;
label_84FC:; return;
label_84FD:; return;
label_84FF:; return;
label_8500:; return;
label_8502:; return;
label_8505:; return;
label_8507:; return;
label_850A:; return;
label_850B:; return;
label_850E:; return;
label_850F:; return;
label_8512:; return;
label_8514:; return;
label_8516:; return;
label_8517:; return;
label_8518:; return;
label_851A:; return;
label_851C:; return;
label_851F:; return;
label_8521:; return;
label_8522:; return;
label_8524:; return;
label_8526:; return;
label_8528:; return;
label_852A:; return;
label_852D:; return;
label_852E:; return;
label_852F:; return;
label_8530:; return;
label_8532:; return;
label_8534:; return;
label_8536:; return;
label_8538:; return;
label_853A:; return;
label_853C:; return;
label_853D:; return;
label_853F:; return;
label_8540:; return;
label_8541:; return;
label_8543:; return;
label_8544:; return;
label_8546:; return;
label_8548:; return;
label_854B:; return;
label_854E:; return;
label_8550:; return;
label_8553:; return;
label_8555:; return;
label_8556:; return;
label_8558:; return;
label_855B:; return;
label_855C:; return;
label_855D:; return;
label_855E:; return;
label_8560:; return;
label_8561:; return;
label_8562:; return;
label_8564:; return;
label_8566:; return;
label_8567:; return;
label_8569:; return;
label_856A:; return;
label_856B:; return;
label_856D:; return;
label_856F:; return;
label_8570:; return;
label_8572:; return;
label_8574:; return;
label_8575:; return;
label_8576:; return;
label_8578:; return;
label_857A:; return;
label_857B:; return;
label_857C:; return;
label_857E:; return;
label_8580:; return;
label_8582:; return;
label_8584:; return;
label_8585:; return;
label_8587:; return;
label_8589:; return;
label_858A:; return;
label_858C:; return;
label_858E:; return;
label_8590:; return;
label_8592:; return;
label_8593:; return;
label_8595:; return;
label_8596:; return;
label_8598:; return;
label_8599:; return;
label_859C:; return;
label_859E:; return;
label_85A0:; return;
label_85A2:; return;
label_85A4:; return;
label_85A6:; return;
label_85A8:; return;
label_85AA:; return;
label_85AC:; return;
label_85AF:; return;
label_85B0:; return;
label_85B1:; return;
label_85B2:; return;
label_85B4:; return;
label_85B5:; return;
label_85B6:; return;
label_85B9:; return;
label_85BB:; return;
label_85BD:; return;
label_85BE:; return;
label_85C0:; return;
label_85C3:; return;
label_85C4:; return;
label_85C5:; return;
label_85C8:; return;
label_85CB:; return;
label_85CE:; return;
label_85CF:; return;
label_85D1:; return;
label_85D4:; return;
label_85D6:; return;
label_85D8:; return;
label_85DA:; return;
label_85DB:; return;
label_85DC:; return;
label_85DE:; return;
label_85DF:; return;
label_85E1:; return;
label_85E2:; return;
label_85E4:; return;
label_85E7:; return;
label_85EA:; return;
label_85EC:; return;
label_85EE:; return;
label_85F1:; return;
label_85F2:; return;
label_85F3:; return;
label_85F4:; return;
label_85F5:; return;
label_85F7:; return;
label_85F9:; return;
label_85FB:; return;
label_85FE:; return;
label_85FF:; return;
label_8600:; return;
label_8601:; return;
label_8603:; return;
label_8605:; return;
label_863F:; return;
label_8640:; return;
label_8641:; return;
label_8644:; return;
label_8647:; return;
label_864A:; return;
label_864C:; return;
label_864E:; return;
label_864F:; return;
label_8651:; return;
label_8652:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_8659:; return;
label_865B:; return;
label_865C:; return;
label_865D:; return;
label_8660:; return;
label_8662:; return;
label_8664:; return;
label_8665:; return;
label_8667:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8671:; return;
label_8672:; return;
label_8674:; return;
label_8677:; return;
label_8678:; return;
label_867A:; return;
label_867C:; return;
label_867F:; return;
label_8681:; return;
label_8683:; return;
label_8684:; return;
label_8686:; return;
label_8687:; return;
label_8688:; return;
label_868A:; return;
label_868B:; return;
label_868D:; return;
label_868F:; return;
label_8690:; return;
label_8692:; return;
label_8695:; return;
label_8697:; return;
label_8699:; return;
label_869B:; return;
label_869D:; return;
label_869E:; return;
label_869F:; return;
label_86A1:; return;
label_86A2:; return;
label_86A3:; return;
label_86A6:; return;
label_86A8:; return;
label_86AA:; return;
label_86AD:; return;
label_86AE:; return;
label_86B0:; return;
label_86B2:; return;
label_86B5:; return;
label_86B6:; return;
label_86B8:; return;
label_86BA:; return;
label_86BD:; return;
label_86BF:; return;
label_86C2:; return;
label_86C4:; return;
label_86C7:; return;
label_86C9:; return;
label_86CC:; return;
label_86CE:; return;
label_86CF:; return;
label_86D0:; return;
label_86D2:; return;
label_86D4:; return;
label_86D5:; return;
label_86D6:; return;
label_86D9:; return;
label_86DB:; return;
label_86DD:; return;
label_86DF:; return;
label_86E2:; return;
label_86E5:; return;
label_86E6:; return;
label_86E9:; return;
label_86EC:; return;
label_86EE:; return;
label_86EF:; return;
label_86F1:; return;
label_86F2:; return;
label_86F3:; return;
label_86F4:; return;
label_86F6:; return;
label_86F7:; return;
label_86F8:; return;
label_86FA:; return;
label_86FB:; return;
label_86FC:; return;
label_86FD:; return;
label_8700:; return;
label_8702:; return;
label_8704:; return;
label_8706:; return;
label_8708:; return;
label_870A:; return;
label_870D:; return;
label_870E:; return;
label_8710:; return;
label_8712:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871B:; return;
label_871C:; return;
label_871D:; return;
label_871E:; return;
label_8721:; return;
label_8724:; return;
label_8726:; return;
label_8728:; return;
label_8729:; return;
label_872B:; return;
label_872E:; return;
label_872F:; return;
label_8730:; return;
label_8731:; return;
label_8732:; return;
label_8734:; return;
label_8737:; return;
label_8739:; return;
label_873B:; return;
label_873C:; return;
label_873E:; return;
label_8741:; return;
label_8743:; return;
label_8746:; return;
label_8748:; return;
label_874A:; return;
label_874C:; return;
label_874D:; return;
label_874E:; return;
label_8750:; return;
label_8752:; return;
label_8753:; return;
label_8754:; return;
label_8755:; return;
label_8757:; return;
label_8759:; return;
label_875B:; return;
label_875C:; return;
label_875F:; return;
label_8761:; return;
label_8763:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876E:; return;
label_8770:; return;
label_8771:; return;
label_8773:; return;
label_8775:; return;
label_8776:; return;
label_8778:; return;
label_8779:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8784:; return;
label_8786:; return;
label_8788:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8790:; return;
label_8791:; return;
label_8793:; return;
label_8794:; return;
label_8795:; return;
label_8797:; return;
label_8798:; return;
label_879A:; return;
label_879C:; return;
label_879E:; return;
label_87A0:; return;
label_87A2:; return;
label_87A4:; return;
label_87A5:; return;
label_87A6:; return;
label_87A9:; return;
label_87AB:; return;
label_87AD:; return;
label_87B0:; return;
label_87B2:; return;
label_87B4:; return;
label_87B5:; return;
label_87B7:; return;
label_87B9:; return;
label_87BA:; return;
label_87BC:; return;
label_87BD:; return;
label_87BF:; return;
label_87C0:; return;
label_87C2:; return;
label_87C4:; return;
label_87C6:; return;
label_87C7:; return;
label_87C9:; return;
label_87CA:; return;
label_87CC:; return;
label_87CE:; return;
label_87D0:; return;
label_87D2:; return;
label_87D3:; return;
label_87D5:; return;
label_87D7:; return;
label_87D8:; return;
label_87DA:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E2:; return;
label_87E4:; return;
label_87E5:; return;
label_87E7:; return;
label_87E8:; return;
label_87EA:; return;
label_87EC:; return;
label_87ED:; return;
label_87EF:; return;
label_87F1:; return;
label_87F2:; return;
label_87F4:; return;
label_87F6:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FC:; return;
label_87FE:; return;
label_87FF:; return;
label_8802:; return;
label_8804:; return;
label_8806:; return;
label_8807:; return;
label_8809:; return;
label_880C:; return;
label_880E:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8813:; return;
label_8814:; return;
label_8815:; return;
label_8817:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_8820:; return;
label_8821:; return;
label_8824:; return;
label_8825:; return;
label_8828:; return;
label_8829:; return;
label_882B:; return;
label_882D:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8833:; return;
label_8836:; return;
label_8838:; return;
label_8839:; return;
label_883B:; return;
label_883E:; return;
label_883F:; return;
label_8841:; return;
label_8843:; return;
label_8845:; return;
label_8847:; return;
label_8848:; return;
label_884A:; return;
label_884B:; return;
label_884C:; return;
label_884E:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8854:; return;
label_8856:; return;
label_8857:; return;
label_8858:; return;
label_885A:; return;
label_885B:; return;
label_885D:; return;
label_885F:; return;
label_8861:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8866:; return;
label_8869:; return;
label_886A:; return;
label_886B:; return;
label_886C:; return;
label_886E:; return;
label_8871:; return;
label_8873:; return;
label_8874:; return;
label_8876:; return;
label_8879:; return;
label_887B:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_8889:; return;
label_888A:; return;
label_888B:; return;
label_888D:; return;
label_888E:; return;
label_888F:; return;
label_8891:; return;
label_8893:; return;
label_8894:; return;
label_8895:; return;
label_8897:; return;
label_8899:; return;
label_889B:; return;
label_889C:; return;
label_889E:; return;
label_88A0:; return;
label_88A1:; return;
label_88A3:; return;
label_88A5:; return;
label_88A7:; return;
label_88A9:; return;
label_88AB:; return;
label_88AC:; return;
label_88AD:; return;
label_88AF:; return;
label_88B1:; return;
label_88B3:; return;
label_88B5:; return;
label_88B8:; return;
label_88B9:; return;
label_88BA:; return;
label_88BD:; return;
label_88C0:; return;
label_88C3:; return;
label_88C4:; return;
label_88C5:; return;
label_88C7:; return;
label_88C8:; return;
label_88C9:; return;
label_88CB:; return;
label_88CC:; return;
label_88CD:; return;
label_88CF:; return;
label_88D1:; return;
label_88D3:; return;
label_88D6:; return;
label_88D9:; return;
label_88DA:; return;
label_88DC:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E5:; return;
label_88E6:; return;
label_88E8:; return;
label_88EA:; return;
label_88EC:; return;
label_88ED:; return;
label_88F0:; return;
label_88F3:; return;
label_88F6:; return;
label_88F9:; return;
label_88FC:; return;
label_88FE:; return;
label_8900:; return;
label_8901:; return;
label_8902:; return;
label_8904:; return;
label_8907:; return;
label_890A:; return;
label_890B:; return;
label_890D:; return;
label_8910:; return;
label_8913:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891B:; return;
label_891E:; return;
label_891F:; return;
label_8921:; return;
label_8924:; return;
label_8926:; return;
label_8929:; return;
label_892A:; return;
label_892D:; return;
label_892E:; return;
label_8931:; return;
label_8933:; return;
label_8935:; return;
label_8936:; return;
label_8937:; return;
label_8938:; return;
label_893A:; return;
label_893B:; return;
label_893C:; return;
label_893F:; return;
label_8941:; return;
label_8944:; return;
label_8946:; return;
label_8948:; return;
label_894B:; return;
label_894C:; return;
label_894D:; return;
label_894E:; return;
label_894F:; return;
label_8950:; return;
label_8951:; return;
label_8952:; return;
label_8954:; return;
label_8955:; return;
label_8956:; return;
label_8958:; return;
label_895A:; return;
label_895C:; return;
label_895E:; return;
label_8961:; return;
label_8962:; return;
label_8963:; return;
label_8964:; return;
label_8965:; return;
label_8966:; return;
label_8967:; return;
label_8968:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8973:; return;
label_8975:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_897F:; return;
label_8981:; return;
label_8984:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898B:; return;
label_898C:; return;
label_898E:; return;
label_898F:; return;
label_8990:; return;
label_8992:; return;
label_8993:; return;
label_8995:; return;
label_8998:; return;
label_8999:; return;
label_899B:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A2:; return;
label_89A3:; return;
label_89A5:; return;
label_89A6:; return;
label_89A9:; return;
label_89AA:; return;
label_89AB:; return;
label_89AD:; return;
label_89AF:; return;
label_89B1:; return;
label_89B2:; return;
label_89B3:; return;
label_89B4:; return;
label_89B7:; return;
label_89B9:; return;
label_89BC:; return;
label_89BD:; return;
label_89BF:; return;
label_89C0:; return;
label_89C1:; return;
label_89C2:; return;
label_89C3:; return;
label_89C4:; return;
label_89C6:; return;
label_89C7:; return;
label_89C9:; return;
label_89CB:; return;
label_89CD:; return;
label_89CF:; return;
label_89D1:; return;
label_89D4:; return;
label_89D5:; return;
label_89D6:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DB:; return;
label_89DD:; return;
label_89E0:; return;
label_89E1:; return;
label_89E3:; return;
label_89E4:; return;
label_89E5:; return;
label_89E6:; return;
label_89E7:; return;
label_89E8:; return;
label_89E9:; return;
label_89EB:; return;
label_89ED:; return;
label_89EE:; return;
label_89F0:; return;
label_89F3:; return;
label_89F5:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_8A00:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A07:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0B:; return;
label_8A0D:; return;
label_8A0E:; return;
label_8A0F:; return;
label_8A10:; return;
label_8A11:; return;
label_8A12:; return;
label_8A14:; return;
label_8A16:; return;
label_8A17:; return;
label_8A18:; return;
label_8A1A:; return;
label_8A1D:; return;
label_8A1E:; return;
label_8A20:; return;
label_8A22:; return;
label_8A23:; return;
label_8A24:; return;
label_8A26:; return;
label_8A27:; return;
label_8A2A:; return;
label_8A2C:; return;
label_8A2D:; return;
label_8A2E:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A33:; return;
label_8A35:; return;
label_8A37:; return;
label_8A38:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3B:; return;
label_8A3C:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A43:; return;
label_8A45:; return;
label_8A48:; return;
label_8A4B:; return;
label_8A4C:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A54:; return;
label_8A56:; return;
label_8A57:; return;
label_8A59:; return;
label_8A5B:; return;
label_8A5C:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A60:; return;
label_8A62:; return;
label_8A64:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6F:; return;
label_8A70:; return;
label_8A72:; return;
label_8A73:; return;
label_8A75:; return;
label_8A78:; return;
label_8A7A:; return;
label_8A7B:; return;
label_8A7D:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A81:; return;
label_8A82:; return;
label_8A83:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A91:; return;
label_8A94:; return;
label_8A96:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9E:; return;
label_8AA1:; return;
label_8AA2:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA7:; return;
label_8AA8:; return;
label_8AA9:; return;
label_8AAA:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB7:; return;
label_8AB8:; return;
label_8ABB:; return;
label_8ABD:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC8:; return;
label_8AC9:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACC:; return;
label_8ACF:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD4:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADB:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE4:; return;
label_8AE5:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEB:; return;
label_8AEC:; return;
label_8AEE:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF4:; return;
label_8AF6:; return;
label_8AF8:; return;
label_8AFB:; return;
label_8AFD:; return;
label_8AFF:; return;
label_8B01:; return;
label_8B02:; return;
label_8B03:; return;
label_8B05:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B0F:; return;
label_8B11:; return;
label_8B13:; return;
label_8B15:; return;
label_8B16:; return;
label_8B19:; return;
label_8B1B:; return;
label_8B1E:; return;
label_8B20:; return;
label_8B22:; return;
label_8B23:; return;
label_8B25:; return;
label_8B27:; return;
label_8B2A:; return;
label_8B2C:; return;
label_8B2E:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B36:; return;
label_8B37:; return;
label_8B39:; return;
label_8B3C:; return;
label_8B3E:; return;
label_8B41:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4B:; return;
label_8B4D:; return;
label_8B4F:; return;
label_8B51:; return;
label_8B53:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5D:; return;
label_8B5F:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B70:; return;
label_8B72:; return;
label_8B74:; return;
label_8B75:; return;
label_8B77:; return;
label_8B7A:; return;
label_8B7D:; return;
label_8B80:; return;
label_8B83:; return;
label_8B86:; return;
label_8B88:; return;
label_8B8A:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA2:; return;
label_8BA5:; return;
label_8BA7:; return;
label_8BAA:; return;
label_8BAD:; return;
label_8BAF:; return;
label_8BB2:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBA:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD1:; return;
label_8BD3:; return;
label_8BD6:; return;
label_8BD8:; return;
label_8BDA:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE7:; return;
label_8BEA:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFA:; return;
label_8BFC:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C04:; return;
label_8C07:; return;
label_8C0A:; return;
label_8C0D:; return;
label_8C10:; return;
label_8C12:; return;
label_8C15:; return;
label_8C17:; return;
label_8C19:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1D:; return;
label_8C1F:; return;
label_8C21:; return;
label_8C24:; return;
label_8C27:; return;
label_8C29:; return;
label_8C2B:; return;
label_8C2C:; return;
label_8C2D:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C34:; return;
label_8C36:; return;
label_8C37:; return;
label_8C3A:; return;
label_8C3D:; return;
label_8C3E:; return;
label_8C3F:; return;
label_8C41:; return;
label_8C43:; return;
label_8C46:; return;
label_8C49:; return;
label_8C4C:; return;
label_8C4E:; return;
label_8C51:; return;
label_8C53:; return;
label_8C56:; return;
label_8C58:; return;
label_8C5B:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C63:; return;
label_8C66:; return;
label_8C69:; return;
label_8C6C:; return;
label_8C6D:; return;
label_8C6E:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C71:; return;
label_8C72:; return;
label_8C73:; return;
label_8C75:; return;
label_8C78:; return;
label_8C7B:; return;
label_8C7C:; return;
label_8C7F:; return;
label_8C82:; return;
label_8C85:; return;
label_8C86:; return;
label_8C87:; return;
label_8C88:; return;
label_8C89:; return;
label_8C8C:; return;
label_8C8F:; return;
label_8C92:; return;
label_8C93:; return;
label_8C95:; return;
label_8C98:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9E:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA4:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CB0:; return;
label_8CB1:; return;
label_8CB3:; return;
label_8CB6:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBE:; return;
label_8CC1:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCB:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD1:; return;
label_8CD3:; return;
label_8CD6:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDB:; return;
label_8CDE:; return;
label_8CE0:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE8:; return;
label_8CEA:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF1:; return;
label_8CF4:; return;
label_8CF7:; return;
label_8CF9:; return;
label_8CFB:; return;
label_8CFE:; return;
label_8D01:; return;
label_8D03:; return;
label_8D05:; return;
label_8D07:; return;
label_8D0A:; return;
label_8D0B:; return;
label_8D0C:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D14:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D24:; return;
label_8D26:; return;
label_8D27:; return;
label_8D29:; return;
label_8D2A:; return;
label_8D2B:; return;
label_8D2C:; return;
label_8D2E:; return;
label_8D2F:; return;
label_8D30:; return;
label_8D32:; return;
label_8D35:; return;
label_8D37:; return;
label_8D38:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D40:; return;
label_8D42:; return;
label_8D43:; return;
label_8D44:; return;
label_8D46:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4B:; return;
label_8D4D:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D52:; return;
label_8D53:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5A:; return;
label_8D5C:; return;
label_8D5E:; return;
label_8D60:; return;
label_8D61:; return;
label_8D64:; return;
label_8D65:; return;
label_8D66:; return;
label_8D68:; return;
label_8D6A:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D71:; return;
label_8D73:; return;
label_8D74:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7A:; return;
label_8D7C:; return;
label_8D7E:; return;
label_8D80:; return;
label_8D81:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8E:; return;
label_8D91:; return;
label_8D92:; return;
label_8D94:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9B:; return;
label_8D9C:; return;
label_8D9E:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAC:; return;
label_8DAD:; return;
label_8DAE:; return;
label_8DAF:; return;
label_8DB1:; return;
label_8DB3:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB8:; return;
label_8DBA:; return;
label_8DBB:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC2:; return;
label_8DC4:; return;
label_8DC6:; return;
label_8DC8:; return;
label_8DC9:; return;
label_8DCB:; return;
label_8DCC:; return;
label_8DCE:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD2:; return;
label_8DD5:; return;
label_8DD8:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDE:; return;
label_8DE0:; return;
label_8DE2:; return;
label_8DE4:; return;
label_8DE5:; return;
label_8DE6:; return;
label_8DE7:; return;
label_8DE8:; return;
label_8DEA:; return;
label_8DEC:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF4:; return;
label_8DF6:; return;
label_8DF8:; return;
label_8DFB:; return;
label_8DFD:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E07:; return;
label_8E08:; return;
label_8E0B:; return;
label_8E0E:; return;
label_8E10:; return;
label_8E11:; return;
label_8E13:; return;
label_8E15:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E1E:; return;
label_8E20:; return;
label_8E21:; return;
label_8E22:; return;
label_8E24:; return;
label_8E25:; return;
label_8E27:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2C:; return;
label_8E2E:; return;
label_8E2F:; return;
label_8E31:; return;
label_8E34:; return;
label_8E36:; return;
label_8E38:; return;
label_8E3A:; return;
label_8E3C:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E50:; return;
label_8E52:; return;
label_8E54:; return;
label_8E55:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5F:; return;
label_8E60:; return;
label_8E61:; return;
label_8E63:; return;
label_8E64:; return;
label_8E67:; return;
label_8E68:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6C:; return;
label_8E6D:; return;
label_8E6E:; return;
label_8E70:; return;
label_8E72:; return;
label_8E73:; return;
label_8E74:; return;
label_8E75:; return;
label_8E76:; return;
label_8E78:; return;
label_8E79:; return;
label_8E7C:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E81:; return;
label_8E83:; return;
label_8E85:; return;
label_8E87:; return;
label_8E88:; return;
label_8E8B:; return;
label_8E8D:; return;
label_8E8E:; return;
label_8E8F:; return;
label_8E91:; return;
label_8E92:; return;
label_8E94:; return;
label_8E95:; return;
label_8E98:; return;
label_8E9A:; return;
label_8E9D:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA7:; return;
label_8EA9:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB2:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC5:; return;
label_8EC6:; return;
label_8EC7:; return;
label_8EC8:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECD:; return;
label_8ECF:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED3:; return;
label_8ED5:; return;
label_8ED6:; return;
label_8ED8:; return;
label_8ED9:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE5:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F06:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0D:; return;
label_8F0E:; return;
}

void func_AB76_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB76_b26");
#endif
label_AB76:;
    /* $AB76: 01 */ nes_instruction_boundary(0xAB76, 6); g_cpu.A |= nes_read(nes_read16zp((0x28 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB78:;
    /* $AB78: E5 */ nes_instruction_boundary(0xAB78, 3); { uint8_t m=nes_read(0x80); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB7A:;
    /* $AB7A: 01 */ nes_instruction_boundary(0xAB7A, 6); g_cpu.A |= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB7C:;
    /* $AB7C: E9 */ nes_instruction_boundary(0xAB7C, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB7E:;
    /* $AB7E: 01 */ nes_instruction_boundary(0xAB7E, 6); g_cpu.A |= nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB80:;
    /* $AB80: ED */ nes_instruction_boundary(0xAB80, 4); { uint8_t m=nes_read(0x0180); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB83:;
    /* $AB83: 10 */ nes_instruction_boundary(0xAB83, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xAB76, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AB76;
    }
label_AB85:;
    /* $AB85: 80 */ nes_instruction_boundary(0xAB85, 2); /* NOP */
label_AB87:;
    /* $AB87: F0 */ nes_instruction_boundary(0xAB87, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B8A), 26); return; }
label_AB89:;
    /* $AB89: 80 */ nes_instruction_boundary(0xAB89, 2); /* NOP */
label_AB8B:;
    /* $AB8B: F8 */ nes_instruction_boundary(0xAB8B, 2); g_cpu.D = 1;
label_AB8C:;
    /* $AB8C: FD */ nes_instruction_boundary(0xAB8C, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB8F:;
    /* $AB8F: 08 */ nes_instruction_boundary(0xAB8F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB90:;
    /* $AB90: F5 */ nes_instruction_boundary(0xAB90, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB92:;
    /* $AB92: 01 */ nes_instruction_boundary(0xAB92, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB94:;
    /* $AB94: F9 */ nes_instruction_boundary(0xAB94, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB97:;
    /* $AB97: 0A */ nes_instruction_boundary(0xAB97, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AB98:;
    /* $AB98: 01 */ nes_instruction_boundary(0xAB98, 6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB9A:;
    /* $AB9A: 9A */ nes_instruction_boundary(0xAB9A, 2); g_cpu.S = g_cpu.X;
label_AB9B:;
    /* $AB9B: 03 */ nes_instruction_boundary(0xAB9B, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB9D:;
    /* $AB9D: F5 */ nes_instruction_boundary(0xAB9D, 4); { uint8_t m=nes_read((0x9A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB9F:;
    /* $AB9F: C3 */ nes_instruction_boundary(0xAB9F, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ABA1:;
    /* $ABA1: D5 */ nes_instruction_boundary(0xABA1, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABA3:;
    /* $ABA3: 01 */ nes_instruction_boundary(0xABA3, 6); g_cpu.A |= nes_read(nes_read16zp((0x40 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABA5:;
    /* $ABA5: D9 */ nes_instruction_boundary(0xABA5, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABA8:;
    /* $ABA8: 38 */ nes_instruction_boundary(0xABA8, 2); g_cpu.C = 1;
label_ABA9:;
    /* $ABA9: DD */ nes_instruction_boundary(0xABA9, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABAC:;
    /* $ABAC: 30 */ nes_instruction_boundary(0xABAC, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xAB8F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AB8F;
    }
label_ABAE:;
    /* $ABAE: 80 */ nes_instruction_boundary(0xABAE, 2); /* NOP */
label_ABB0:;
    /* $ABB0: 28 */ nes_instruction_boundary(0xABB0, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_ABB1:;
    /* $ABB1: E5 */ nes_instruction_boundary(0xABB1, 3); { uint8_t m=nes_read(0x80); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABB3:;
    /* $ABB3: 01 */ nes_instruction_boundary(0xABB3, 6); g_cpu.A |= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABB5:;
    /* $ABB5: E9 */ nes_instruction_boundary(0xABB5, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABB7:;
    /* $ABB7: 01 */ nes_instruction_boundary(0xABB7, 6); g_cpu.A |= nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABB9:;
    /* $ABB9: ED */ nes_instruction_boundary(0xABB9, 4); { uint8_t m=nes_read(0x0180); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABBC:;
    /* $ABBC: 10 */ nes_instruction_boundary(0xABBC, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BAF), 26); return; }
label_ABBE:;
    /* $ABBE: 80 */ nes_instruction_boundary(0xABBE, 2); /* NOP */
label_ABC0:;
    /* $ABC0: 06 */ nes_instruction_boundary(0xABC0, 5); { uint16_t a=0x24; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABC2:;
    /* $ABC2: E1 */ nes_instruction_boundary(0xABC2, 6); { uint8_t m=nes_read(nes_read16zp((0x9C + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABC4:;
    /* $ABC4: 03 */ nes_instruction_boundary(0xABC4, 8); { uint16_t a=nes_read16zp((0x2B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ABC6:;
    /* $ABC6: E2 */ nes_instruction_boundary(0xABC6, 2); /* NOP */
label_ABC8:;
    /* $ABC8: C3 */ nes_instruction_boundary(0xABC8, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ABCA:;
    /* $ABCA: D5 */ nes_instruction_boundary(0xABCA, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABCC:;
    /* $ABCC: 01 */ nes_instruction_boundary(0xABCC, 6); g_cpu.A |= nes_read(nes_read16zp((0x40 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABCE:;
    /* $ABCE: D9 */ nes_instruction_boundary(0xABCE, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD1:;
    /* $ABD1: 38 */ nes_instruction_boundary(0xABD1, 2); g_cpu.C = 1;
label_ABD2:;
    /* $ABD2: DD */ nes_instruction_boundary(0xABD2, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD5:;
    /* $ABD5: 30 */ nes_instruction_boundary(0xABD5, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB8), 26); return; }
label_ABD7:;
    /* $ABD7: 80 */ nes_instruction_boundary(0xABD7, 2); /* NOP */
label_ABD9:;
    /* $ABD9: F7 */ nes_instruction_boundary(0xABD9, 6); { uint16_t a=(0x8B + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ABDB:;
    /* $ABDB: 08 */ nes_instruction_boundary(0xABDB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ABDC:;
    /* $ABDC: 8C */ nes_instruction_boundary(0xABDC, 4); nes_write(0x8C15, g_cpu.Y);
label_ABDF:;
    /* $ABDF: 22 */ nes_instruction_boundary(0xABDF, 2); /* ILLEGAL $22 — skip 1 */
label_ABE0:;
    /* $ABE0: 8C */ nes_instruction_boundary(0xABE0, 4); nes_write(0x8C33, g_cpu.Y);
label_ABE3:;
    /* $ABE3: 40 */ nes_instruction_boundary(0xABE3, 6); /* RTI */ g_rti_source = 0xABE3; g_rti_bank = 26; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ABE4:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF6:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFE:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC10:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC20:; return;
label_AC22:; return;
label_AC24:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC32:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC38:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3B:; return;
label_AC3C:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC64:; return;
label_AC65:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC82:; return;
label_AC83:; return;
label_AC86:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC93:; return;
label_AC96:; return;
label_AC98:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA4:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACA9:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAD:; return;
label_ACAE:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB2:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB6:; return;
label_ACB7:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBC:; return;
label_ACBE:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCA:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACDB:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD0A:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD12:; return;
label_AD15:; return;
label_AD17:; return;
label_AD1A:; return;
label_AD1D:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD22:; return;
label_AD23:; return;
label_AD24:; return;
label_AD25:; return;
label_AD26:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD30:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD34:; return;
label_AD35:; return;
label_AD36:; return;
label_AD37:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD45:; return;
label_AD47:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD51:; return;
label_AD54:; return;
label_AD55:; return;
label_AD57:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD67:; return;
label_AD69:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD82:; return;
label_AD84:; return;
label_AD86:; return;
label_AD88:; return;
label_AD8A:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADB9:; return;
label_ADBA:; return;
label_ADBC:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC1:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD2:; return;
label_ADD3:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF3:; return;
label_ADF4:; return;
label_ADF6:; return;
label_ADF7:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE04:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE16:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE22:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE43:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4F:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE70:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE85:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBB:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECE:; return;
label_AED0:; return;
label_AED2:; return;
label_AED4:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF11:; return;
label_AF13:; return;
label_AF14:; return;
label_AF16:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2D:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF44:; return;
label_AF45:; return;
label_AF46:; return;
label_AF48:; return;
label_AF49:; return;
label_AF4A:; return;
label_AF4C:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF50:; return;
label_AF51:; return;
label_AF52:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF60:; return;
label_AF61:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF66:; return;
label_AF67:; return;
label_AF69:; return;
label_AF6A:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6D:; return;
label_AF6E:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF72:; return;
label_AF73:; return;
label_AF74:; return;
label_AF77:; return;
label_AF78:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF7F:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF84:; return;
label_AF86:; return;
label_AF87:; return;
label_AF88:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9A:; return;
label_AF9C:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA0:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFA8:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAC:; return;
label_AFAD:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD6:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFD9:; return;
label_AFDA:; return;
label_AFDB:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE4:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF7:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B005:; return;
label_B006:; return;
label_B008:; return;
label_B009:; return;
label_B00A:; return;
label_B00C:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B016:; return;
label_B017:; return;
label_B018:; return;
label_B019:; return;
label_B01A:; return;
label_B01C:; return;
label_B01D:; return;
label_B01E:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B024:; return;
label_B025:; return;
label_B026:; return;
label_B028:; return;
label_B029:; return;
label_B02A:; return;
label_B02C:; return;
label_B02D:; return;
label_B02E:; return;
label_B030:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B038:; return;
label_B039:; return;
label_B03B:; return;
label_B03C:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B041:; return;
label_B042:; return;
label_B044:; return;
label_B045:; return;
label_B046:; return;
label_B048:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B04F:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B056:; return;
label_B057:; return;
label_B059:; return;
label_B05A:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B062:; return;
label_B063:; return;
label_B064:; return;
label_B065:; return;
label_B066:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B07F:; return;
label_B081:; return;
label_B082:; return;
label_B083:; return;
label_B084:; return;
label_B085:; return;
label_B086:; return;
label_B087:; return;
label_B088:; return;
label_B089:; return;
label_B08A:; return;
label_B08B:; return;
label_B08C:; return;
label_B08D:; return;
label_B08E:; return;
label_B08F:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B094:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B098:; return;
label_B099:; return;
label_B09A:; return;
label_B09B:; return;
label_B09E:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0A9:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BA:; return;
label_B0BB:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D3:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D8:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E0:; return;
label_B0E1:; return;
label_B0E2:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0ED:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F8:; return;
label_B0FB:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B104:; return;
label_B105:; return;
label_B107:; return;
label_B10A:; return;
label_B10B:; return;
label_B10E:; return;
label_B10F:; return;
label_B110:; return;
label_B111:; return;
label_B113:; return;
label_B116:; return;
label_B117:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11E:; return;
label_B121:; return;
label_B122:; return;
label_B125:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B131:; return;
label_B132:; return;
label_B134:; return;
label_B137:; return;
label_B138:; return;
label_B139:; return;
label_B13A:; return;
label_B13D:; return;
label_B13E:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B145:; return;
label_B148:; return;
label_B149:; return;
label_B14B:; return;
label_B14D:; return;
label_B14E:; return;
label_B14F:; return;
label_B150:; return;
label_B152:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B157:; return;
label_B159:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B174:; return;
label_B175:; return;
label_B177:; return;
label_B178:; return;
label_B17A:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B197:; return;
label_B198:; return;
label_B199:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AD:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C3:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CB:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E3:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B200:; return;
label_B201:; return;
label_B203:; return;
label_B204:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20D:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21A:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B222:; return;
label_B224:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22B:; return;
label_B22D:; return;
label_B22E:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B23F:; return;
label_B241:; return;
label_B242:; return;
label_B243:; return;
label_B244:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B251:; return;
label_B252:; return;
label_B254:; return;
label_B256:; return;
label_B258:; return;
label_B25A:; return;
label_B25C:; return;
label_B25E:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26E:; return;
label_B26F:; return;
label_B270:; return;
label_B272:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B284:; return;
label_B286:; return;
label_B287:; return;
label_B288:; return;
label_B28A:; return;
label_B28C:; return;
label_B28E:; return;
label_B290:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B298:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29D:; return;
label_B29F:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C0:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EB:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2EF:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F4:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B308:; return;
label_B309:; return;
label_B30A:; return;
label_B30C:; return;
label_B30D:; return;
label_B30E:; return;
label_B310:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B321:; return;
label_B324:; return;
label_B327:; return;
label_B329:; return;
label_B32C:; return;
label_B32F:; return;
label_B332:; return;
label_B334:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B340:; return;
label_B343:; return;
label_B345:; return;
label_B348:; return;
label_B34A:; return;
label_B34D:; return;
label_B350:; return;
label_B352:; return;
label_B355:; return;
label_B358:; return;
label_B35A:; return;
label_B35C:; return;
label_B35E:; return;
label_B361:; return;
label_B363:; return;
label_B366:; return;
label_B369:; return;
label_B36B:; return;
label_B36E:; return;
label_B370:; return;
label_B373:; return;
label_B376:; return;
label_B379:; return;
label_B37B:; return;
label_B37E:; return;
label_B380:; return;
label_B381:; return;
label_B384:; return;
label_B385:; return;
label_B388:; return;
label_B38B:; return;
label_B38D:; return;
label_B390:; return;
label_B393:; return;
label_B395:; return;
label_B398:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AE:; return;
label_B3B0:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C0:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CC:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F5:; return;
label_B3F6:; return;
label_B3F7:; return;
label_B3F8:; return;
label_B3F9:; return;
label_B3FA:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B400:; return;
label_B401:; return;
label_B402:; return;
label_B403:; return;
label_B404:; return;
label_B405:; return;
label_B406:; return;
label_B407:; return;
label_B408:; return;
label_B409:; return;
label_B40A:; return;
label_B40B:; return;
label_B40C:; return;
label_B40D:; return;
label_B40E:; return;
label_B40F:; return;
label_B410:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B415:; return;
label_B416:; return;
label_B417:; return;
label_B418:; return;
label_B419:; return;
label_B41A:; return;
label_B41C:; return;
label_B41D:; return;
label_B41E:; return;
label_B420:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B425:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42A:; return;
label_B42B:; return;
label_B42C:; return;
label_B42E:; return;
label_B42F:; return;
label_B430:; return;
label_B432:; return;
label_B433:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43C:; return;
label_B43D:; return;
label_B43E:; return;
label_B43F:; return;
label_B440:; return;
label_B441:; return;
label_B442:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45D:; return;
label_B45E:; return;
label_B45F:; return;
label_B460:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B468:; return;
label_B46A:; return;
label_B46B:; return;
label_B46C:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B471:; return;
label_B472:; return;
label_B473:; return;
label_B474:; return;
label_B475:; return;
label_B478:; return;
label_B479:; return;
label_B47C:; return;
label_B47D:; return;
label_B47E:; return;
label_B481:; return;
label_B482:; return;
label_B485:; return;
label_B486:; return;
label_B487:; return;
label_B48A:; return;
label_B48B:; return;
label_B48E:; return;
label_B48F:; return;
label_B490:; return;
label_B493:; return;
label_B494:; return;
label_B497:; return;
label_B499:; return;
label_B49B:; return;
label_B49E:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A5:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BF:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C4:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C8:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CC:; return;
label_B4CD:; return;
label_B4CE:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D7:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4DE:; return;
label_B4DF:; return;
label_B4E0:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E3:; return;
label_B4E4:; return;
label_B4E7:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4EF:; return;
label_B4F0:; return;
label_B4F1:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B4FE:; return;
label_B4FF:; return;
label_B501:; return;
label_B502:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B509:; return;
label_B50A:; return;
label_B50C:; return;
label_B50D:; return;
label_B510:; return;
label_B511:; return;
label_B512:; return;
label_B513:; return;
label_B514:; return;
label_B516:; return;
label_B517:; return;
label_B518:; return;
label_B51A:; return;
label_B51B:; return;
label_B51D:; return;
label_B51E:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B528:; return;
label_B52A:; return;
label_B52B:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B532:; return;
label_B535:; return;
label_B538:; return;
label_B539:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B53F:; return;
label_B540:; return;
label_B541:; return;
label_B543:; return;
label_B544:; return;
label_B545:; return;
label_B548:; return;
label_B549:; return;
label_B54B:; return;
label_B54C:; return;
label_B54D:; return;
label_B54E:; return;
label_B54F:; return;
label_B550:; return;
label_B551:; return;
label_B552:; return;
label_B553:; return;
label_B554:; return;
label_B555:; return;
label_B556:; return;
label_B557:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B560:; return;
label_B561:; return;
label_B562:; return;
label_B564:; return;
label_B565:; return;
label_B566:; return;
label_B567:; return;
label_B568:; return;
label_B569:; return;
label_B56A:; return;
label_B56B:; return;
label_B56C:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B577:; return;
label_B578:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57F:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B589:; return;
label_B58B:; return;
label_B58D:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B594:; return;
label_B597:; return;
label_B598:; return;
label_B59B:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DB:; return;
label_B5DE:; return;
label_B5DF:; return;
label_B5E1:; return;
label_B5E3:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5EC:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F4:; return;
label_B5F5:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FD:; return;
label_B600:; return;
label_B601:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B65B:; return;
label_B65C:; return;
label_B65D:; return;
label_B660:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B666:; return;
label_B669:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B670:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B675:; return;
label_B676:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B680:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B684:; return;
label_B685:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68C:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B697:; return;
label_B699:; return;
label_B69A:; return;
label_B69C:; return;
label_B69D:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A6:; return;
label_B6A9:; return;
label_B6AA:; return;
label_B6AB:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6AE:; return;
label_B6AF:; return;
label_B6B0:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B7:; return;
label_B6B8:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BC:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C6:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D7:; return;
label_B6D9:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E0:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E5:; return;
label_B6E7:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6EF:; return;
label_B6F0:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F6:; return;
label_B6F8:; return;
label_B6FB:; return;
label_B6FC:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B700:; return;
label_B703:; return;
label_B704:; return;
label_B706:; return;
label_B708:; return;
label_B709:; return;
label_B70C:; return;
label_B70D:; return;
label_B70E:; return;
label_B710:; return;
label_B711:; return;
label_B714:; return;
label_B715:; return;
label_B717:; return;
label_B719:; return;
label_B71A:; return;
label_B71D:; return;
label_B71E:; return;
label_B71F:; return;
label_B721:; return;
label_B722:; return;
label_B723:; return;
label_B724:; return;
label_B725:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72E:; return;
label_B730:; return;
label_B732:; return;
label_B733:; return;
label_B734:; return;
label_B735:; return;
label_B736:; return;
label_B737:; return;
label_B738:; return;
label_B739:; return;
label_B73B:; return;
label_B73D:; return;
label_B73F:; return;
label_B740:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B744:; return;
label_B745:; return;
label_B746:; return;
label_B748:; return;
label_B74A:; return;
label_B74C:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B755:; return;
label_B756:; return;
label_B757:; return;
label_B758:; return;
label_B759:; return;
label_B75A:; return;
label_B75B:; return;
label_B75D:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B769:; return;
label_B76A:; return;
label_B76B:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B76F:; return;
label_B770:; return;
label_B772:; return;
label_B773:; return;
label_B774:; return;
label_B776:; return;
label_B777:; return;
label_B778:; return;
label_B77A:; return;
label_B77B:; return;
label_B77E:; return;
label_B77F:; return;
label_B782:; return;
label_B783:; return;
label_B785:; return;
label_B786:; return;
label_B787:; return;
label_B789:; return;
label_B78B:; return;
label_B78D:; return;
label_B78F:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B796:; return;
label_B797:; return;
label_B798:; return;
label_B79A:; return;
label_B79C:; return;
label_B79D:; return;
label_B79E:; return;
label_B7A0:; return;
label_B7A2:; return;
label_B7A4:; return;
label_B7A5:; return;
label_B7A7:; return;
label_B7A8:; return;
label_B7A9:; return;
label_B7AB:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7AF:; return;
label_B7B1:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B6:; return;
label_B7B8:; return;
label_B7B9:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C6:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7CF:; return;
label_B7D1:; return;
label_B7D2:; return;
label_B7D3:; return;
label_B7D5:; return;
label_B7D7:; return;
label_B7D9:; return;
label_B7DB:; return;
label_B7DC:; return;
label_B7DD:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E4:; return;
label_B7E6:; return;
label_B7E8:; return;
label_B7E9:; return;
label_B7EA:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F1:; return;
label_B7F3:; return;
label_B7F4:; return;
label_B7F5:; return;
label_B7F7:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FD:; return;
label_B7FF:; return;
label_B801:; return;
label_B802:; return;
label_B804:; return;
label_B805:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B80F:; return;
label_B810:; return;
label_B812:; return;
label_B813:; return;
label_B816:; return;
label_B817:; return;
label_B819:; return;
label_B81B:; return;
label_B81C:; return;
label_B81D:; return;
label_B81F:; return;
label_B821:; return;
label_B823:; return;
label_B824:; return;
label_B827:; return;
label_B828:; return;
label_B82A:; return;
label_B82C:; return;
label_B82D:; return;
label_B830:; return;
label_B831:; return;
label_B832:; return;
label_B833:; return;
label_B835:; return;
label_B838:; return;
label_B83B:; return;
label_B83D:; return;
label_B83E:; return;
label_B841:; return;
label_B842:; return;
label_B845:; return;
label_B847:; return;
label_B849:; return;
label_B84B:; return;
label_B84D:; return;
label_B84F:; return;
label_B851:; return;
label_B853:; return;
label_B855:; return;
label_B857:; return;
label_B858:; return;
label_B85A:; return;
label_B85C:; return;
label_B85E:; return;
label_B85F:; return;
label_B861:; return;
label_B862:; return;
label_B863:; return;
label_B866:; return;
label_B867:; return;
label_B86A:; return;
label_B86C:; return;
label_B86F:; return;
label_B871:; return;
label_B873:; return;
label_B874:; return;
label_B876:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87C:; return;
label_B87F:; return;
label_B881:; return;
label_B883:; return;
label_B884:; return;
label_B885:; return;
label_B888:; return;
label_B889:; return;
label_B88C:; return;
label_B88E:; return;
label_B88F:; return;
label_B891:; return;
label_B892:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89A:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A1:; return;
label_B8A2:; return;
label_B8A5:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AB:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8AF:; return;
label_B8B2:; return;
label_B8B3:; return;
label_B8B5:; return;
}

void func_8049_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8049_b26");
#endif
label_8049:;
    /* $8049: 01 */ nes_instruction_boundary(0x8049, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_804B:;
    /* $804B: 51 */ nes_instruction_boundary(0x804B, 5); g_cpu.A ^= nes_read((nes_read16zp(0xDE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_804D:;
    /* $804D: 6C */ nes_instruction_boundary(0x804D, 5); { uint16_t _jt = nes_read16zp(0x00); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A863_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b26");
#endif
label_A863:;
    /* $A863: F8 */ nes_instruction_boundary(0xA863, 2); g_cpu.D = 1;
label_A864:;
    /* $A864: E4 */ nes_instruction_boundary(0xA864, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A866:;
    /* $A866: F8 */ nes_instruction_boundary(0xA866, 2); g_cpu.D = 1;
label_A867:;
    /* $A867: F8 */ nes_instruction_boundary(0xA867, 2); g_cpu.D = 1;
label_A868:;
    /* $A868: D4 */ nes_instruction_boundary(0xA868, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A86A:;
    /* $A86A: 04 */ nes_instruction_boundary(0xA86A, 3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A86C:;
    /* $A86C: F8 */ nes_instruction_boundary(0xA86C, 2); g_cpu.D = 1;
label_A86D:;
    /* $A86D: DE */ nes_instruction_boundary(0xA86D, 7); { uint16_t a=(0x0040 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A870:;
    /* $A870: F8 */ nes_instruction_boundary(0xA870, 2); g_cpu.D = 1;
label_A871:;
    /* $A871: EE */ nes_instruction_boundary(0xA871, 6); { uint16_t a=0xF840; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A874:;
    /* $A874: F8 */ nes_instruction_boundary(0xA874, 2); g_cpu.D = 1;
label_A875:;
    /* $A875: E4 */ nes_instruction_boundary(0xA875, 3); { uint8_t m=nes_read(0x40); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A877:;
    /* $A877: 00 */ nes_instruction_boundary(0xA877, 7); nes_brk_executed(0xA877); return;
}

void func_BCE5_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCE5_b26");
#endif
label_BCE5:;
    /* $BCE5: 5D */ nes_instruction_boundary(0xBCE5, 4); g_cpu.A ^= nes_read((0x4B44 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCE8:;
    /* $BCE8: 44 */ nes_instruction_boundary(0xBCE8, 3); (void)nes_read(0x53); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCEA:;
    /* $BCEA: 44 */ nes_instruction_boundary(0xBCEA, 3); (void)nes_read(0xFC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCEC:;
    /* $BCEC: 6C */ nes_instruction_boundary(0xBCEC, 5); { uint16_t _jt = nes_read16_jmpbug(0x5540); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_ABAF_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABAF_b26");
#endif
label_ABAF:;
    /* $ABAF: 01 */ nes_instruction_boundary(0xABAF, 6); g_cpu.A |= nes_read(nes_read16zp((0x28 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABB1:;
    /* $ABB1: E5 */ nes_instruction_boundary(0xABB1, 3); { uint8_t m=nes_read(0x80); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABB3:;
    /* $ABB3: 01 */ nes_instruction_boundary(0xABB3, 6); g_cpu.A |= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABB5:;
    /* $ABB5: E9 */ nes_instruction_boundary(0xABB5, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABB7:;
    /* $ABB7: 01 */ nes_instruction_boundary(0xABB7, 6); g_cpu.A |= nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABB9:;
    /* $ABB9: ED */ nes_instruction_boundary(0xABB9, 4); { uint8_t m=nes_read(0x0180); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABBC:;
    /* $ABBC: 10 */ nes_instruction_boundary(0xABBC, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xABAF, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_ABAF;
    }
label_ABBE:;
    /* $ABBE: 80 */ nes_instruction_boundary(0xABBE, 2); /* NOP */
label_ABC0:;
    /* $ABC0: 06 */ nes_instruction_boundary(0xABC0, 5); { uint16_t a=0x24; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABC2:;
    /* $ABC2: E1 */ nes_instruction_boundary(0xABC2, 6); { uint8_t m=nes_read(nes_read16zp((0x9C + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABC4:;
    /* $ABC4: 03 */ nes_instruction_boundary(0xABC4, 8); { uint16_t a=nes_read16zp((0x2B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ABC6:;
    /* $ABC6: E2 */ nes_instruction_boundary(0xABC6, 2); /* NOP */
label_ABC8:;
    /* $ABC8: C3 */ nes_instruction_boundary(0xABC8, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ABCA:;
    /* $ABCA: D5 */ nes_instruction_boundary(0xABCA, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABCC:;
    /* $ABCC: 01 */ nes_instruction_boundary(0xABCC, 6); g_cpu.A |= nes_read(nes_read16zp((0x40 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABCE:;
    /* $ABCE: D9 */ nes_instruction_boundary(0xABCE, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD1:;
    /* $ABD1: 38 */ nes_instruction_boundary(0xABD1, 2); g_cpu.C = 1;
label_ABD2:;
    /* $ABD2: DD */ nes_instruction_boundary(0xABD2, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABD5:;
    /* $ABD5: 30 */ nes_instruction_boundary(0xABD5, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB8), 26); return; }
label_ABD7:;
    /* $ABD7: 80 */ nes_instruction_boundary(0xABD7, 2); /* NOP */
label_ABD9:;
    /* $ABD9: F7 */ nes_instruction_boundary(0xABD9, 6); { uint16_t a=(0x8B + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ABDB:;
    /* $ABDB: 08 */ nes_instruction_boundary(0xABDB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ABDC:;
    /* $ABDC: 8C */ nes_instruction_boundary(0xABDC, 4); nes_write(0x8C15, g_cpu.Y);
label_ABDF:;
    /* $ABDF: 22 */ nes_instruction_boundary(0xABDF, 2); /* ILLEGAL $22 — skip 1 */
label_ABE0:;
    /* $ABE0: 8C */ nes_instruction_boundary(0xABE0, 4); nes_write(0x8C33, g_cpu.Y);
label_ABE3:;
    /* $ABE3: 40 */ nes_instruction_boundary(0xABE3, 6); /* RTI */ g_rti_source = 0xABE3; g_rti_bank = 26; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBFF_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBFF_b26");
#endif
label_BBFF:;
    /* $BBFF: F8 */ nes_instruction_boundary(0xBBFF, 2); g_cpu.D = 1;
label_BC00:;
    /* $BC00: F8 */ nes_instruction_boundary(0xBC00, 2); g_cpu.D = 1;
label_BC01:;
    /* $BC01: C0 */ nes_instruction_boundary(0xBC01, 2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_BC03:;
    /* $BC03: 04 */ nes_instruction_boundary(0xBC03, 3); (void)nes_read(0x10); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BC05:;
    /* $BC05: F8 */ nes_instruction_boundary(0xBC05, 2); g_cpu.D = 1;
label_BC06:;
    /* $BC06: 86 */ nes_instruction_boundary(0xBC06, 3); nes_write(0x02, g_cpu.X);
label_BC08:;
    /* $BC08: 08 */ nes_instruction_boundary(0xBC08, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BC09:;
    /* $BC09: F8 */ nes_instruction_boundary(0xBC09, 2); g_cpu.D = 1;
label_BC0A:;
    /* $BC0A: 84 */ nes_instruction_boundary(0xBC0A, 3); nes_write(0x02, g_cpu.Y);
label_BC0C:;
    /* $BC0C: 00 */ nes_instruction_boundary(0xBC0C, 7); nes_brk_executed(0xBC0C); return;
}

void func_890B_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_890B_b26");
#endif
label_890B:;
    /* $890B: A2 */ nes_instruction_boundary(0x890B, 2); g_cpu.X = 0xB6; FLAG_NZ(g_cpu.X);
label_890D:;
    /* $890D: 8E */ nes_instruction_boundary(0x890D, 4); nes_write(0x0043, g_cpu.X);
label_8910:;
    /* $8910: 20 */ nes_instruction_boundary(0x8910, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0912); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA914, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8910, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8913:;
    /* $8913: 60 */ nes_instruction_boundary(0x8913, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9C1A_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C1A_b26");
#endif
label_9C1A:;
    /* $9C1A: 8E */ nes_instruction_boundary(0x9C1A, 4); nes_write(0xCE05, g_cpu.X);
label_9C1D:;
    /* $9C1D: 83 */ nes_instruction_boundary(0x9C1D, 6); nes_write(nes_read16zp((0x05 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C1F:;
    /* $9C1F: E6 */ nes_instruction_boundary(0x9C1F, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C21:;
    /* $9C21: 61 */ nes_instruction_boundary(0x9C21, 6); { uint8_t m=nes_read(nes_read16zp((0x71 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C23:;
    /* $9C23: 83 */ nes_instruction_boundary(0x9C23, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C25:;
    /* $9C25: 11 */ nes_instruction_boundary(0x9C25, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C27:;
    /* $9C27: 01 */ nes_instruction_boundary(0x9C27, 6); g_cpu.A |= nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C29:;
    /* $9C29: 01 */ nes_instruction_boundary(0x9C29, 6); g_cpu.A |= nes_read(nes_read16zp((0x61 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C2B:;
    /* $9C2B: 71 */ nes_instruction_boundary(0x9C2B, 5); { uint8_t m=nes_read((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C2D:;
    /* $9C2D: 05 */ nes_instruction_boundary(0x9C2D, 3); g_cpu.A |= nes_read(0xC5); FLAG_NZ(g_cpu.A);
label_9C2F:;
    /* $9C2F: 06 */ nes_instruction_boundary(0x9C2F, 5); { uint16_t a=0xE7; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C31:;
    /* $9C31: E9 */ nes_instruction_boundary(0x9C31, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C33:;
    /* $9C33: 61 */ nes_instruction_boundary(0x9C33, 6); { uint8_t m=nes_read(nes_read16zp((0x71 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C35:;
    /* $9C35: EB */ nes_instruction_boundary(0x9C35, 2); { uint8_t m=0xEC; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C37:;
    /* $9C37: 83 */ nes_instruction_boundary(0x9C37, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C39:;
    /* $9C39: FB */ nes_instruction_boundary(0x9C39, 7); { uint16_t a=(0x0686 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C3C:;
    /* $9C3C: 06 */ nes_instruction_boundary(0x9C3C, 5); { uint16_t a=0x83; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C3E:;
    /* $9C3E: 05 */ nes_instruction_boundary(0x9C3E, 3); g_cpu.A |= nes_read(0xC5); FLAG_NZ(g_cpu.A);
label_9C40:;
    /* $9C40: 83 */ nes_instruction_boundary(0x9C40, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C42:;
    /* $9C42: FC */ nes_instruction_boundary(0x9C42, 4); (void)nes_read((0x6101 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C45:;
    /* $9C45: 71 */ nes_instruction_boundary(0x9C45, 5); { uint8_t m=nes_read((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C47:;
    /* $9C47: 05 */ nes_instruction_boundary(0x9C47, 3); g_cpu.A |= nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_9C49:;
    /* $9C49: 01 */ nes_instruction_boundary(0x9C49, 6); g_cpu.A |= nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C4B:;
    /* $9C4B: EA */ nes_instruction_boundary(0x9C4B, 2); /* NOP */
label_9C4C:;
    /* $9C4C: 84 */ nes_instruction_boundary(0x9C4C, 3); nes_write(0x05, g_cpu.Y);
label_9C4E:;
    /* $9C4E: F4 */ nes_instruction_boundary(0x9C4E, 4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C50:;
    /* $9C50: 02 */ nes_instruction_boundary(0x9C50, 2); /* ILLEGAL $02 — skip 1 */
label_9C51:;
    /* $9C51: 1B */ nes_instruction_boundary(0x9C51, 7); { uint16_t a=(0x0583 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9C54:;
    /* $9C54: E6 */ nes_instruction_boundary(0x9C54, 5); { uint16_t a=0x05; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C56:;
    /* $9C56: F2 */ nes_instruction_boundary(0x9C56, 2); /* ILLEGAL $F2 — skip 1 */
label_9C57:;
    /* $9C57: F3 */ nes_instruction_boundary(0x9C57, 8); { uint16_t a=(nes_read16zp(0x6D) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C59:;
    /* $9C59: 7D */ nes_instruction_boundary(0x9C59, 4); { uint8_t m=nes_read((0x7E6E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C5C:;
    /* $9C5C: 84 */ nes_instruction_boundary(0x9C5C, 3); nes_write(0x02, g_cpu.Y);
label_9C5E:;
    /* $9C5E: 1B */ nes_instruction_boundary(0x9C5E, 7); { uint16_t a=(0x0685 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9C61:;
    /* $9C61: 35 */ nes_instruction_boundary(0x9C61, 4); g_cpu.A &= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C63:;
    /* $9C63: 05 */ nes_instruction_boundary(0x9C63, 3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_9C65:;
    /* $9C65: 01 */ nes_instruction_boundary(0x9C65, 6); g_cpu.A |= nes_read(nes_read16zp((0x6E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C67:;
    /* $9C67: 7E */ nes_instruction_boundary(0x9C67, 7); { uint16_t a=(0x0583 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C6A:;
    /* $9C6A: C6 */ nes_instruction_boundary(0x9C6A, 5); { uint16_t a=0x41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C6C:;
    /* $9C6C: 6E */ nes_instruction_boundary(0x9C6C, 6); { uint16_t a=0x877E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C6F:;
    /* $9C6F: 05 */ nes_instruction_boundary(0x9C6F, 3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_9C71:;
    /* $9C71: 87 */ nes_instruction_boundary(0x9C71, 3); nes_write(0x06, g_cpu.A & g_cpu.X); /* SAX */
label_9C73:;
    /* $9C73: 58 */ nes_instruction_boundary(0x9C73, 2); g_cpu.I = 0;
label_9C74:;
    /* $9C74: 00 */ nes_instruction_boundary(0x9C74, 7); nes_brk_executed(0x9C74); return;
}

void func_B5B9_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5B9_b26");
#endif
label_B5B9:;
    /* $B5B9: 97 */ nes_instruction_boundary(0xB5B9, 4); nes_write((0x39 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5BB:;
    /* $B5BB: 97 */ nes_instruction_boundary(0xB5BB, 4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5BD:;
    /* $B5BD: 97 */ nes_instruction_boundary(0xB5BD, 4); nes_write((0x17 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5BF:;
    /* $B5BF: 97 */ nes_instruction_boundary(0xB5BF, 4); nes_write((0x06 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5C1:;
    /* $B5C1: 97 */ nes_instruction_boundary(0xB5C1, 4); nes_write((0x5E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5C3:;
    /* $B5C3: 8C */ nes_instruction_boundary(0xB5C3, 4); nes_write(0x9770, g_cpu.Y);
label_B5C6:;
    /* $B5C6: 89 */ nes_instruction_boundary(0xB5C6, 2); /* NOP */
label_B5C8:;
    /* $B5C8: 9A */ nes_instruction_boundary(0xB5C8, 2); g_cpu.S = g_cpu.X;
label_B5C9:;
    /* $B5C9: 97 */ nes_instruction_boundary(0xB5C9, 4); nes_write((0xAB + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5CB:;
    /* $B5CB: 97 */ nes_instruction_boundary(0xB5CB, 4); nes_write((0xBC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5CD:;
    /* $B5CD: 97 */ nes_instruction_boundary(0xB5CD, 4); nes_write((0xD5 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5CF:;
    /* $B5CF: 97 */ nes_instruction_boundary(0xB5CF, 4); nes_write((0xE6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5D1:;
    /* $B5D1: 97 */ nes_instruction_boundary(0xB5D1, 4); nes_write((0xF7 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5D3:;
    /* $B5D3: 97 */ nes_instruction_boundary(0xB5D3, 4); nes_write((0x8B + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B5D5:;
    /* $B5D5: 98 */ nes_instruction_boundary(0xB5D5, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B5D6:;
    /* $B5D6: B1 */ nes_instruction_boundary(0xB5D6, 5); g_cpu.A = nes_read((nes_read16zp(0x96) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D8:;
    /* $B5D8: 04 */ nes_instruction_boundary(0xB5D8, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B5DA:;
    /* $B5DA: F8 */ nes_instruction_boundary(0xB5DA, 2); g_cpu.D = 1;
label_B5DB:;
    /* $B5DB: 20 */ nes_instruction_boundary(0xB5DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F840(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DE:;
    /* $B5DE: F8 */ nes_instruction_boundary(0xB5DE, 2); g_cpu.D = 1;
label_B5DF:;
    /* $B5DF: 30 */ nes_instruction_boundary(0xB5DF, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B5E1; }
label_B5E1:;
    /* $B5E1: F6 */ nes_instruction_boundary(0xB5E1, 6); { uint16_t a=(0x09 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5E3:;
    /* $B5E3: 28 */ nes_instruction_boundary(0xB5E3, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B5E4:;
    /* $B5E4: C1 */ nes_instruction_boundary(0xB5E4, 6); { uint8_t m=nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5E6:;
    /* $B5E6: 09 */ nes_instruction_boundary(0xB5E6, 2); g_cpu.A |= 0x2A; FLAG_NZ(g_cpu.A);
label_B5E8:;
    /* $B5E8: C1 */ nes_instruction_boundary(0xB5E8, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5EA:;
    /* $B5EA: F8 */ nes_instruction_boundary(0xB5EA, 2); g_cpu.D = 1;
label_B5EB:;
    /* $B5EB: F8 */ nes_instruction_boundary(0xB5EB, 2); g_cpu.D = 1;
label_B5EC:;
    /* $B5EC: 30 */ nes_instruction_boundary(0xB5EC, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B5EE; }
label_B5EE:;
    /* $B5EE: 00 */ nes_instruction_boundary(0xB5EE, 7); nes_brk_executed(0xB5EE); return;
}

void func_A961_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b26");
#endif
label_A961:;
    /* $A961: 8A */ nes_instruction_boundary(0xA961, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A962:;
    /* $A962: 50 */ nes_instruction_boundary(0xA962, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08EE), 26); return; }
label_A964:;
    /* $A964: 14 */ nes_instruction_boundary(0xA964, 4); (void)nes_read((0xB0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A966:;
    /* $A966: 21 */ nes_instruction_boundary(0xA966, 6); g_cpu.A &= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: 01 */ nes_instruction_boundary(0xA968, 6); g_cpu.A |= nes_read(nes_read16zp((0xB8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: 1D */ nes_instruction_boundary(0xA96A, 4); g_cpu.A |= nes_read((0x0180 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A96D:;
    /* $A96D: 48 */ nes_instruction_boundary(0xA96D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A96E:;
    /* $A96E: D5 */ nes_instruction_boundary(0xA96E, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A970:;
    /* $A970: 01 */ nes_instruction_boundary(0xA970, 6); g_cpu.A |= nes_read(nes_read16zp((0x40 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A972:;
    /* $A972: D9 */ nes_instruction_boundary(0xA972, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A975:;
    /* $A975: C0 */ nes_instruction_boundary(0xA975, 2); { int r=g_cpu.Y-0x19; g_cpu.C=(g_cpu.Y>=0x19)?1:0; FLAG_NZ(r&0xFF); }
label_A977:;
    /* $A977: 80 */ nes_instruction_boundary(0xA977, 2); /* NOP */
label_A979:;
    /* $A979: C8 */ nes_instruction_boundary(0xA979, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A97A:;
    /* $A97A: 15 */ nes_instruction_boundary(0xA97A, 4); g_cpu.A |= nes_read((0x80 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A97C:;
    /* $A97C: 01 */ nes_instruction_boundary(0xA97C, 6); g_cpu.A |= nes_read(nes_read16zp((0x38 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: DD */ nes_instruction_boundary(0xA97E, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A981:;
    /* $A981: 30 */ nes_instruction_boundary(0xA981, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xA964, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A964;
    }
label_A983:;
    /* $A983: 80 */ nes_instruction_boundary(0xA983, 2); /* NOP */
label_A985:;
    /* $A985: D0 */ nes_instruction_boundary(0xA985, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0998), 26); return; }
label_A987:;
    /* $A987: 80 */ nes_instruction_boundary(0xA987, 2); /* NOP */
label_A989:;
    /* $A989: D8 */ nes_instruction_boundary(0xA989, 2); g_cpu.D = 0;
label_A98A:;
    /* $A98A: 0D */ nes_instruction_boundary(0xA98A, 4); g_cpu.A |= nes_read(0x0180); FLAG_NZ(g_cpu.A);
label_A98D:;
    /* $A98D: 28 */ nes_instruction_boundary(0xA98D, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A98E:;
    /* $A98E: E5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x80); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A990:;
    /* $A990: 01 */ nes_instruction_boundary(0xA990, 6); g_cpu.A |= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A992:;
    /* $A992: E9 */ nes_instruction_boundary(0xA992, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A994:;
    /* $A994: 01 */ nes_instruction_boundary(0xA994, 6); g_cpu.A |= nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A996:;
    /* $A996: ED */ nes_instruction_boundary(0xA996, 4); { uint8_t m=nes_read(0x0180); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A999:;
    /* $A999: 10 */ nes_instruction_boundary(0xA999, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x098C), 26); return; }
label_A99B:;
    /* $A99B: 80 */ nes_instruction_boundary(0xA99B, 2); /* NOP */
label_A99D:;
    /* $A99D: E0 */ nes_instruction_boundary(0xA99D, 2); { int r=g_cpu.X-0x09; g_cpu.C=(g_cpu.X>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A99F:;
    /* $A99F: 80 */ nes_instruction_boundary(0xA99F, 2); /* NOP */
label_A9A1:;
    /* $A9A1: E8 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9A2:;
    /* $A9A2: 05 */ nes_instruction_boundary(0xA9A2, 3); g_cpu.A |= nes_read(0x80); FLAG_NZ(g_cpu.A);
label_A9A4:;
    /* $A9A4: 01 */ nes_instruction_boundary(0xA9A4, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9A6:;
    /* $A9A6: 01 */ nes_instruction_boundary(0xA9A6, 6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9A8:;
    /* $A9A8: 01 */ nes_instruction_boundary(0xA9A8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9AA:;
    /* $A9AA: FD */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 08 */ nes_instruction_boundary(0xA9AD, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A9AE:;
    /* $A9AE: F5 */ nes_instruction_boundary(0xA9AE, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9B0:;
    /* $A9B0: 01 */ nes_instruction_boundary(0xA9B0, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9B2:;
    /* $A9B2: F9 */ nes_instruction_boundary(0xA9B2, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9B5:;
    /* $A9B5: 14 */ nes_instruction_boundary(0xA9B5, 4); (void)nes_read((0xB0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9B7:;
    /* $A9B7: 14 */ nes_instruction_boundary(0xA9B7, 4); (void)nes_read((0x80 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9B9:;
    /* $A9B9: 02 */ nes_instruction_boundary(0xA9B9, 2); /* ILLEGAL $02 — skip 1 */
label_A9BA:;
    /* $A9BA: B8 */ nes_instruction_boundary(0xA9BA, 2); g_cpu.V = 0;
label_A9BB:;
    /* $A9BB: 10 */ nes_instruction_boundary(0xA9BB, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x093D), 26); return; }
label_A9BD:;
    /* $A9BD: 02 */ nes_instruction_boundary(0xA9BD, 2); /* ILLEGAL $02 — skip 1 */
label_A9BE:;
    /* $A9BE: 48 */ nes_instruction_boundary(0xA9BE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A9BF:;
    /* $A9BF: C8 */ nes_instruction_boundary(0xA9BF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A9C0:;
    /* $A9C0: 80 */ nes_instruction_boundary(0xA9C0, 2); /* NOP */
label_A9C2:;
    /* $A9C2: 40 */ nes_instruction_boundary(0xA9C2, 6); /* RTI */ g_rti_source = 0xA9C2; g_rti_bank = 26; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DA:; return;
label_A9DC:; return;
label_A9DE:; return;
label_A9DF:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E3:; return;
label_A9E6:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_A9FF:; return;
label_AA00:; return;
label_AA02:; return;
label_AA04:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA20:; return;
label_AA21:; return;
label_AA22:; return;
label_AA23:; return;
label_AA24:; return;
label_AA26:; return;
label_AA27:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA31:; return;
label_AA33:; return;
label_AA34:; return;
label_AA35:; return;
label_AA36:; return;
label_AA37:; return;
label_AA38:; return;
label_AA39:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA43:; return;
label_AA44:; return;
label_AA45:; return;
label_AA46:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4C:; return;
label_AA4F:; return;
label_AA50:; return;
label_AA51:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA66:; return;
label_AA67:; return;
label_AA6A:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA72:; return;
label_AA73:; return;
label_AA74:; return;
label_AA76:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA8A:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA93:; return;
label_AA94:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA5:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB0:; return;
label_AAB3:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC3:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADC:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAE9:; return;
label_AAEC:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB06:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB16:; return;
label_AB18:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB30:; return;
label_AB32:; return;
label_AB33:; return;
label_AB36:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB44:; return;
label_AB46:; return;
label_AB48:; return;
label_AB4A:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB61:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB78:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA8:; return;
label_ABA9:; return;
label_ABAC:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD1:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE0:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF6:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFE:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC10:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC20:; return;
label_AC22:; return;
label_AC24:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC32:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC38:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3B:; return;
label_AC3C:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC64:; return;
label_AC65:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC82:; return;
label_AC83:; return;
label_AC86:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC93:; return;
label_AC96:; return;
label_AC98:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA4:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACA9:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAD:; return;
label_ACAE:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB2:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB6:; return;
label_ACB7:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBC:; return;
label_ACBE:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCA:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACDB:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD0A:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD12:; return;
label_AD15:; return;
label_AD17:; return;
label_AD1A:; return;
label_AD1D:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD22:; return;
label_AD23:; return;
label_AD24:; return;
label_AD25:; return;
label_AD26:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD30:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD34:; return;
label_AD35:; return;
label_AD36:; return;
label_AD37:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD45:; return;
label_AD47:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD51:; return;
label_AD54:; return;
label_AD55:; return;
label_AD57:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD67:; return;
label_AD69:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD82:; return;
label_AD84:; return;
label_AD86:; return;
label_AD88:; return;
label_AD8A:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADB9:; return;
label_ADBA:; return;
label_ADBC:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC1:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD2:; return;
label_ADD3:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF3:; return;
label_ADF4:; return;
label_ADF6:; return;
label_ADF7:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE04:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE16:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE22:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE43:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4F:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE70:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE85:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBB:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECE:; return;
label_AED0:; return;
label_AED2:; return;
label_AED4:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF11:; return;
label_AF13:; return;
label_AF14:; return;
label_AF16:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2D:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF44:; return;
label_AF45:; return;
label_AF46:; return;
label_AF48:; return;
label_AF49:; return;
label_AF4A:; return;
label_AF4C:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF50:; return;
label_AF51:; return;
label_AF52:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF60:; return;
label_AF61:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF66:; return;
label_AF67:; return;
label_AF69:; return;
label_AF6A:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6D:; return;
label_AF6E:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF72:; return;
label_AF73:; return;
label_AF74:; return;
label_AF77:; return;
label_AF78:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF7F:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF84:; return;
label_AF86:; return;
label_AF87:; return;
label_AF88:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9A:; return;
label_AF9C:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA0:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFA8:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAC:; return;
label_AFAD:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD6:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFD9:; return;
label_AFDA:; return;
label_AFDB:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE4:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF7:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B005:; return;
label_B006:; return;
label_B008:; return;
label_B009:; return;
label_B00A:; return;
label_B00C:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B016:; return;
label_B017:; return;
label_B018:; return;
label_B019:; return;
label_B01A:; return;
label_B01C:; return;
label_B01D:; return;
label_B01E:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B024:; return;
label_B025:; return;
label_B026:; return;
label_B028:; return;
label_B029:; return;
label_B02A:; return;
label_B02C:; return;
label_B02D:; return;
label_B02E:; return;
label_B030:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B038:; return;
label_B039:; return;
label_B03B:; return;
label_B03C:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B041:; return;
label_B042:; return;
label_B044:; return;
label_B045:; return;
label_B046:; return;
label_B048:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B04F:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B056:; return;
label_B057:; return;
label_B059:; return;
label_B05A:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B062:; return;
label_B063:; return;
label_B064:; return;
label_B065:; return;
label_B066:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B07F:; return;
label_B081:; return;
label_B082:; return;
label_B083:; return;
label_B084:; return;
label_B085:; return;
label_B086:; return;
label_B087:; return;
label_B088:; return;
label_B089:; return;
label_B08A:; return;
label_B08B:; return;
label_B08C:; return;
label_B08D:; return;
label_B08E:; return;
label_B08F:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B094:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B098:; return;
label_B099:; return;
label_B09A:; return;
label_B09B:; return;
label_B09E:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0A9:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BA:; return;
label_B0BB:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D3:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D8:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E0:; return;
label_B0E1:; return;
label_B0E2:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0ED:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F8:; return;
label_B0FB:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B104:; return;
label_B105:; return;
label_B107:; return;
label_B10A:; return;
label_B10B:; return;
label_B10E:; return;
label_B10F:; return;
label_B110:; return;
label_B111:; return;
label_B113:; return;
label_B116:; return;
label_B117:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11E:; return;
label_B121:; return;
label_B122:; return;
label_B125:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B131:; return;
label_B132:; return;
label_B134:; return;
label_B137:; return;
label_B138:; return;
label_B139:; return;
label_B13A:; return;
label_B13D:; return;
label_B13E:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B145:; return;
label_B148:; return;
label_B149:; return;
label_B14B:; return;
label_B14D:; return;
label_B14E:; return;
label_B14F:; return;
label_B150:; return;
label_B152:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B157:; return;
label_B159:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B174:; return;
label_B175:; return;
label_B177:; return;
label_B178:; return;
label_B17A:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B197:; return;
label_B198:; return;
label_B199:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AD:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C3:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CB:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E3:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B200:; return;
label_B201:; return;
label_B203:; return;
label_B204:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20D:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21A:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B222:; return;
label_B224:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22B:; return;
label_B22D:; return;
label_B22E:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B23F:; return;
label_B241:; return;
label_B242:; return;
label_B243:; return;
label_B244:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B251:; return;
label_B252:; return;
label_B254:; return;
label_B256:; return;
label_B258:; return;
label_B25A:; return;
label_B25C:; return;
label_B25E:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26E:; return;
label_B26F:; return;
label_B270:; return;
label_B272:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B284:; return;
label_B286:; return;
label_B287:; return;
label_B288:; return;
label_B28A:; return;
label_B28C:; return;
label_B28E:; return;
label_B290:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B298:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29D:; return;
label_B29F:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C0:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EB:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2EF:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F4:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B308:; return;
label_B309:; return;
label_B30A:; return;
label_B30C:; return;
label_B30D:; return;
label_B30E:; return;
label_B310:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B321:; return;
label_B324:; return;
label_B327:; return;
label_B329:; return;
label_B32C:; return;
label_B32F:; return;
label_B332:; return;
label_B334:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B340:; return;
label_B343:; return;
label_B345:; return;
label_B348:; return;
label_B34A:; return;
label_B34D:; return;
label_B350:; return;
label_B352:; return;
label_B355:; return;
label_B358:; return;
label_B35A:; return;
label_B35C:; return;
label_B35E:; return;
label_B361:; return;
label_B363:; return;
label_B366:; return;
label_B369:; return;
label_B36B:; return;
label_B36E:; return;
label_B370:; return;
label_B373:; return;
label_B376:; return;
label_B379:; return;
label_B37B:; return;
label_B37E:; return;
label_B380:; return;
label_B381:; return;
label_B384:; return;
label_B385:; return;
label_B388:; return;
label_B38B:; return;
label_B38D:; return;
label_B390:; return;
label_B393:; return;
label_B395:; return;
label_B398:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AE:; return;
label_B3B0:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C0:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CC:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F5:; return;
label_B3F6:; return;
label_B3F7:; return;
label_B3F8:; return;
label_B3F9:; return;
label_B3FA:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B400:; return;
label_B401:; return;
label_B402:; return;
label_B403:; return;
label_B404:; return;
label_B405:; return;
label_B406:; return;
label_B407:; return;
label_B408:; return;
label_B409:; return;
label_B40A:; return;
label_B40B:; return;
label_B40C:; return;
label_B40D:; return;
label_B40E:; return;
label_B40F:; return;
label_B410:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B415:; return;
label_B416:; return;
label_B417:; return;
label_B418:; return;
label_B419:; return;
label_B41A:; return;
label_B41C:; return;
label_B41D:; return;
label_B41E:; return;
label_B420:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B425:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42A:; return;
label_B42B:; return;
label_B42C:; return;
label_B42E:; return;
label_B42F:; return;
label_B430:; return;
label_B432:; return;
label_B433:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43C:; return;
label_B43D:; return;
label_B43E:; return;
label_B43F:; return;
label_B440:; return;
label_B441:; return;
label_B442:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45D:; return;
label_B45E:; return;
label_B45F:; return;
label_B460:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B468:; return;
label_B46A:; return;
label_B46B:; return;
label_B46C:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B471:; return;
label_B472:; return;
label_B473:; return;
label_B474:; return;
label_B475:; return;
label_B478:; return;
label_B479:; return;
label_B47C:; return;
label_B47D:; return;
label_B47E:; return;
label_B481:; return;
label_B482:; return;
label_B485:; return;
label_B486:; return;
label_B487:; return;
label_B48A:; return;
label_B48B:; return;
label_B48E:; return;
label_B48F:; return;
label_B490:; return;
label_B493:; return;
label_B494:; return;
label_B497:; return;
label_B499:; return;
label_B49B:; return;
label_B49E:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A5:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BF:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C4:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C8:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CC:; return;
label_B4CD:; return;
label_B4CE:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D7:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4DE:; return;
label_B4DF:; return;
label_B4E0:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E3:; return;
label_B4E4:; return;
label_B4E7:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4EF:; return;
label_B4F0:; return;
label_B4F1:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B4FE:; return;
label_B4FF:; return;
label_B501:; return;
label_B502:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B509:; return;
label_B50A:; return;
label_B50C:; return;
label_B50D:; return;
label_B510:; return;
label_B511:; return;
label_B512:; return;
label_B513:; return;
label_B514:; return;
label_B516:; return;
label_B517:; return;
label_B518:; return;
label_B51A:; return;
label_B51B:; return;
label_B51D:; return;
label_B51E:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B528:; return;
label_B52A:; return;
label_B52B:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B532:; return;
label_B535:; return;
label_B538:; return;
label_B539:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B53F:; return;
label_B540:; return;
label_B541:; return;
label_B543:; return;
label_B544:; return;
label_B545:; return;
label_B548:; return;
label_B549:; return;
label_B54B:; return;
label_B54C:; return;
label_B54D:; return;
label_B54E:; return;
label_B54F:; return;
label_B550:; return;
label_B551:; return;
label_B552:; return;
label_B553:; return;
label_B554:; return;
label_B555:; return;
label_B556:; return;
label_B557:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B560:; return;
label_B561:; return;
label_B562:; return;
label_B564:; return;
label_B565:; return;
label_B566:; return;
label_B567:; return;
label_B568:; return;
label_B569:; return;
label_B56A:; return;
label_B56B:; return;
label_B56C:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B577:; return;
label_B578:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57F:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B589:; return;
label_B58B:; return;
label_B58D:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B594:; return;
label_B597:; return;
label_B598:; return;
label_B59B:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DB:; return;
label_B5DE:; return;
label_B5DF:; return;
label_B5E1:; return;
label_B5E3:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5EC:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F4:; return;
label_B5F5:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FD:; return;
label_B600:; return;
label_B601:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B65B:; return;
label_B65C:; return;
label_B65D:; return;
label_B660:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B666:; return;
label_B669:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B670:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B675:; return;
label_B676:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B680:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B684:; return;
label_B685:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68C:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B697:; return;
label_B699:; return;
label_B69A:; return;
label_B69C:; return;
label_B69D:; return;
label_B69E:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A6:; return;
label_B6A9:; return;
label_B6AA:; return;
label_B6AB:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6AE:; return;
label_B6AF:; return;
label_B6B0:; return;
}

void func_9C29_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C29_b26");
#endif
label_9C29:;
    /* $9C29: 01 */ nes_instruction_boundary(0x9C29, 6); g_cpu.A |= nes_read(nes_read16zp((0x61 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C2B:;
    /* $9C2B: 71 */ nes_instruction_boundary(0x9C2B, 5); { uint8_t m=nes_read((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C2D:;
    /* $9C2D: 05 */ nes_instruction_boundary(0x9C2D, 3); g_cpu.A |= nes_read(0xC5); FLAG_NZ(g_cpu.A);
label_9C2F:;
    /* $9C2F: 06 */ nes_instruction_boundary(0x9C2F, 5); { uint16_t a=0xE7; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C31:;
    /* $9C31: E9 */ nes_instruction_boundary(0x9C31, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C33:;
    /* $9C33: 61 */ nes_instruction_boundary(0x9C33, 6); { uint8_t m=nes_read(nes_read16zp((0x71 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C35:;
    /* $9C35: EB */ nes_instruction_boundary(0x9C35, 2); { uint8_t m=0xEC; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C37:;
    /* $9C37: 83 */ nes_instruction_boundary(0x9C37, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C39:;
    /* $9C39: FB */ nes_instruction_boundary(0x9C39, 7); { uint16_t a=(0x0686 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C3C:;
    /* $9C3C: 06 */ nes_instruction_boundary(0x9C3C, 5); { uint16_t a=0x83; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C3E:;
    /* $9C3E: 05 */ nes_instruction_boundary(0x9C3E, 3); g_cpu.A |= nes_read(0xC5); FLAG_NZ(g_cpu.A);
label_9C40:;
    /* $9C40: 83 */ nes_instruction_boundary(0x9C40, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C42:;
    /* $9C42: FC */ nes_instruction_boundary(0x9C42, 4); (void)nes_read((0x6101 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C45:;
    /* $9C45: 71 */ nes_instruction_boundary(0x9C45, 5); { uint8_t m=nes_read((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C47:;
    /* $9C47: 05 */ nes_instruction_boundary(0x9C47, 3); g_cpu.A |= nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_9C49:;
    /* $9C49: 01 */ nes_instruction_boundary(0x9C49, 6); g_cpu.A |= nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C4B:;
    /* $9C4B: EA */ nes_instruction_boundary(0x9C4B, 2); /* NOP */
label_9C4C:;
    /* $9C4C: 84 */ nes_instruction_boundary(0x9C4C, 3); nes_write(0x05, g_cpu.Y);
label_9C4E:;
    /* $9C4E: F4 */ nes_instruction_boundary(0x9C4E, 4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C50:;
    /* $9C50: 02 */ nes_instruction_boundary(0x9C50, 2); /* ILLEGAL $02 — skip 1 */
label_9C51:;
    /* $9C51: 1B */ nes_instruction_boundary(0x9C51, 7); { uint16_t a=(0x0583 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9C54:;
    /* $9C54: E6 */ nes_instruction_boundary(0x9C54, 5); { uint16_t a=0x05; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C56:;
    /* $9C56: F2 */ nes_instruction_boundary(0x9C56, 2); /* ILLEGAL $F2 — skip 1 */
label_9C57:;
    /* $9C57: F3 */ nes_instruction_boundary(0x9C57, 8); { uint16_t a=(nes_read16zp(0x6D) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C59:;
    /* $9C59: 7D */ nes_instruction_boundary(0x9C59, 4); { uint8_t m=nes_read((0x7E6E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C5C:;
    /* $9C5C: 84 */ nes_instruction_boundary(0x9C5C, 3); nes_write(0x02, g_cpu.Y);
label_9C5E:;
    /* $9C5E: 1B */ nes_instruction_boundary(0x9C5E, 7); { uint16_t a=(0x0685 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9C61:;
    /* $9C61: 35 */ nes_instruction_boundary(0x9C61, 4); g_cpu.A &= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9C63:;
    /* $9C63: 05 */ nes_instruction_boundary(0x9C63, 3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_9C65:;
    /* $9C65: 01 */ nes_instruction_boundary(0x9C65, 6); g_cpu.A |= nes_read(nes_read16zp((0x6E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C67:;
    /* $9C67: 7E */ nes_instruction_boundary(0x9C67, 7); { uint16_t a=(0x0583 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C6A:;
    /* $9C6A: C6 */ nes_instruction_boundary(0x9C6A, 5); { uint16_t a=0x41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C6C:;
    /* $9C6C: 6E */ nes_instruction_boundary(0x9C6C, 6); { uint16_t a=0x877E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C6F:;
    /* $9C6F: 05 */ nes_instruction_boundary(0x9C6F, 3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_9C71:;
    /* $9C71: 87 */ nes_instruction_boundary(0x9C71, 3); nes_write(0x06, g_cpu.A & g_cpu.X); /* SAX */
label_9C73:;
    /* $9C73: 58 */ nes_instruction_boundary(0x9C73, 2); g_cpu.I = 0;
label_9C74:;
    /* $9C74: 00 */ nes_instruction_boundary(0x9C74, 7); nes_brk_executed(0x9C74); return;
}

void func_A9C8_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b26");
#endif
label_A9C8:;
    /* $A9C8: 80 */ nes_instruction_boundary(0xA9C8, 2); /* NOP */
label_A9CA:;
    /* $A9CA: 30 */ nes_instruction_boundary(0xA9CA, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09A0), 26); return; }
label_A9CC:;
    /* $A9CC: 80 */ nes_instruction_boundary(0xA9CC, 2); /* NOP */
label_A9CE:;
    /* $A9CE: 28 */ nes_instruction_boundary(0xA9CE, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A9CF:;
    /* $A9CF: D8 */ nes_instruction_boundary(0xA9CF, 2); g_cpu.D = 0;
label_A9D0:;
    /* $A9D0: 80 */ nes_instruction_boundary(0xA9D0, 2); /* NOP */
label_A9D2:;
    /* $A9D2: 20 */ nes_instruction_boundary(0xA9D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x80DC, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D5:;
    /* $A9D5: 22 */ nes_instruction_boundary(0xA9D5, 2); /* ILLEGAL $22 — skip 1 */
label_A9D6:;
    /* $A9D6: 18 */ nes_instruction_boundary(0xA9D6, 2); g_cpu.C = 0;
label_A9D7:;
    /* $A9D7: E0 */ nes_instruction_boundary(0xA9D7, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A9D9:;
    /* $A9D9: 02 */ nes_instruction_boundary(0xA9D9, 2); /* ILLEGAL $02 — skip 1 */
label_A9DA:;
    /* $A9DA: 10 */ nes_instruction_boundary(0xA9DA, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09C0), 26); return; }
label_A9DC:;
    /* $A9DC: 80 */ nes_instruction_boundary(0xA9DC, 2); /* NOP */
label_A9DE:;
    /* $A9DE: 08 */ nes_instruction_boundary(0xA9DE, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A9DF:;
    /* $A9DF: E8 */ nes_instruction_boundary(0xA9DF, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9E0:;
    /* $A9E0: 80 */ nes_instruction_boundary(0xA9E0, 2); /* NOP */
label_A9E2:;
    /* $A9E2: 00 */ nes_instruction_boundary(0xA9E2, 7); nes_brk_executed(0xA9E2); return;
}

void func_8105_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b26");
#endif
label_8105:;
    /* $8105: C9 */ nes_instruction_boundary(0x8105, 2); { int r=g_cpu.A-0xA6; g_cpu.C=(g_cpu.A>=0xA6)?1:0; FLAG_NZ(r&0xFF); }
label_8107:;
    /* $8107: 6E */ nes_instruction_boundary(0x8107, 6); { uint16_t a=0x238E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_810A:;
    /* $810A: 60 */ nes_instruction_boundary(0x810A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9A0_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A0_b26");
#endif
label_A9A0:;
    /* $A9A0: 01 */ nes_instruction_boundary(0xA9A0, 6); g_cpu.A |= nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9A2:;
    /* $A9A2: 05 */ nes_instruction_boundary(0xA9A2, 3); g_cpu.A |= nes_read(0x80); FLAG_NZ(g_cpu.A);
label_A9A4:;
    /* $A9A4: 01 */ nes_instruction_boundary(0xA9A4, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9A6:;
    /* $A9A6: 01 */ nes_instruction_boundary(0xA9A6, 6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9A8:;
    /* $A9A8: 01 */ nes_instruction_boundary(0xA9A8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9AA:;
    /* $A9AA: FD */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 08 */ nes_instruction_boundary(0xA9AD, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A9AE:;
    /* $A9AE: F5 */ nes_instruction_boundary(0xA9AE, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9B0:;
    /* $A9B0: 01 */ nes_instruction_boundary(0xA9B0, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9B2:;
    /* $A9B2: F9 */ nes_instruction_boundary(0xA9B2, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9B5:;
    /* $A9B5: 14 */ nes_instruction_boundary(0xA9B5, 4); (void)nes_read((0xB0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9B7:;
    /* $A9B7: 14 */ nes_instruction_boundary(0xA9B7, 4); (void)nes_read((0x80 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9B9:;
    /* $A9B9: 02 */ nes_instruction_boundary(0xA9B9, 2); /* ILLEGAL $02 — skip 1 */
label_A9BA:;
    /* $A9BA: B8 */ nes_instruction_boundary(0xA9BA, 2); g_cpu.V = 0;
label_A9BB:;
    /* $A9BB: 10 */ nes_instruction_boundary(0xA9BB, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x093D), 26); return; }
label_A9BD:;
    /* $A9BD: 02 */ nes_instruction_boundary(0xA9BD, 2); /* ILLEGAL $02 — skip 1 */
label_A9BE:;
    /* $A9BE: 48 */ nes_instruction_boundary(0xA9BE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A9BF:;
    /* $A9BF: C8 */ nes_instruction_boundary(0xA9BF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A9C0:;
    /* $A9C0: 80 */ nes_instruction_boundary(0xA9C0, 2); /* NOP */
label_A9C2:;
    /* $A9C2: 40 */ nes_instruction_boundary(0xA9C2, 6); /* RTI */ g_rti_source = 0xA9C2; g_rti_bank = 26; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9947_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9947_b26");
#endif
label_9947:;
    /* $9947: 65 */ nes_instruction_boundary(0x9947, 3); { uint8_t m=nes_read(0x74); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9949:;
    /* $9949: 64 */ nes_instruction_boundary(0x9949, 3); (void)nes_read(0x64); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_994B:;
    /* $994B: 74 */ nes_instruction_boundary(0x994B, 4); (void)nes_read((0x74 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_994D:;
    /* $994D: 75 */ nes_instruction_boundary(0x994D, 4); { uint8_t m=nes_read((0x00 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_994F:;
    /* $994F: 83 */ nes_instruction_boundary(0x994F, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9951:;
    /* $9951: 36 */ nes_instruction_boundary(0x9951, 6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9953:;
    /* $9953: 01 */ nes_instruction_boundary(0x9953, 6); g_cpu.A |= nes_read(nes_read16zp((0x78 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9955:;
    /* $9955: 83 */ nes_instruction_boundary(0x9955, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9957:;
    /* $9957: 42 */ nes_instruction_boundary(0x9957, 2); /* ILLEGAL $42 — skip 1 */
label_9958:;
    /* $9958: 49 */ nes_instruction_boundary(0x9958, 2); g_cpu.A ^= 0x6C; FLAG_NZ(g_cpu.A);
label_995A:;
    /* $995A: 7C */ nes_instruction_boundary(0x995A, 4); (void)nes_read((0x0086 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_995D:;
    /* $995D: FA */ nes_instruction_boundary(0x995D, 2); /* NOP */
label_995E:;
    /* $995E: 04 */ nes_instruction_boundary(0x995E, 3); (void)nes_read(0xB2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9960:;
    /* $9960: A1 */ nes_instruction_boundary(0x9960, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9962:;
    /* $9962: 02 */ nes_instruction_boundary(0x9962, 2); /* ILLEGAL $02 — skip 1 */
label_9963:;
    /* $9963: A3 */ nes_instruction_boundary(0x9963, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x49 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9965:;
    /* $9965: 6D */ nes_instruction_boundary(0x9965, 4); { uint8_t m=nes_read(0xCC7D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9968:;
    /* $9968: 01 */ nes_instruction_boundary(0x9968, 6); g_cpu.A |= nes_read(nes_read16zp((0x7A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_996A:;
    /* $996A: 33 */ nes_instruction_boundary(0x996A, 8); { uint16_t a=(nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_996C:;
    /* $996C: 98 */ nes_instruction_boundary(0x996C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_996D:;
    /* $996D: 00 */ nes_instruction_boundary(0x996D, 7); nes_brk_executed(0x996D); return;
}

void func_8D38_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D38_b26");
#endif
label_8D38:;
    /* $8D38: 8F */ nes_instruction_boundary(0x8D38, 4); nes_write(0x2600, g_cpu.A & g_cpu.X); /* SAX */
label_8D3B:;
    /* $8D3B: 87 */ nes_instruction_boundary(0x8D3B, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8D3D:;
    /* $8D3D: 60 */ nes_instruction_boundary(0x8D3D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A868_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A868_b26");
#endif
label_A868:;
    /* $A868: D4 */ nes_instruction_boundary(0xA868, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A86A:;
    /* $A86A: 04 */ nes_instruction_boundary(0xA86A, 3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A86C:;
    /* $A86C: F8 */ nes_instruction_boundary(0xA86C, 2); g_cpu.D = 1;
label_A86D:;
    /* $A86D: DE */ nes_instruction_boundary(0xA86D, 7); { uint16_t a=(0x0040 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A870:;
    /* $A870: F8 */ nes_instruction_boundary(0xA870, 2); g_cpu.D = 1;
label_A871:;
    /* $A871: EE */ nes_instruction_boundary(0xA871, 6); { uint16_t a=0xF840; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A874:;
    /* $A874: F8 */ nes_instruction_boundary(0xA874, 2); g_cpu.D = 1;
label_A875:;
    /* $A875: E4 */ nes_instruction_boundary(0xA875, 3); { uint8_t m=nes_read(0x40); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A877:;
    /* $A877: 00 */ nes_instruction_boundary(0xA877, 7); nes_brk_executed(0xA877); return;
}

void func_A948_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A948_b26");
#endif
label_A948:;
    /* $A948: A2 */ nes_instruction_boundary(0xA948, 2); g_cpu.X = 0x8A; FLAG_NZ(g_cpu.X);
label_A94A:;
    /* $A94A: 5E */ nes_instruction_boundary(0xA94A, 7); { uint16_t a=(0xDB8B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A94D:;
    /* $A94D: 8A */ nes_instruction_boundary(0xA94D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A94E:;
    /* $A94E: 97 */ nes_instruction_boundary(0xA94E, 4); nes_write((0x8B + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A950:;
    /* $A950: 04 */ nes_instruction_boundary(0xA950, 3); (void)nes_read(0x8B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A952:;
    /* $A952: C0 */ nes_instruction_boundary(0xA952, 2); { int r=g_cpu.Y-0x8B; g_cpu.C=(g_cpu.Y>=0x8B)?1:0; FLAG_NZ(r&0xFF); }
label_A954:;
    /* $A954: 2A */ nes_instruction_boundary(0xA954, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A955:;
    /* $A955: 8A */ nes_instruction_boundary(0xA955, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A956:;
    /* $A956: 21 */ nes_instruction_boundary(0xA956, 6); g_cpu.A &= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A958:;
    /* $A958: 33 */ nes_instruction_boundary(0xA958, 8); { uint16_t a=(nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A95A:;
    /* $A95A: 3C */ nes_instruction_boundary(0xA95A, 4); (void)nes_read((0x418A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A95D:;
    /* $A95D: 8A */ nes_instruction_boundary(0xA95D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A95E:;
    /* $A95E: 46 */ nes_instruction_boundary(0xA95E, 5); { uint16_t a=0x8A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A960:;
    /* $A960: 4B */ nes_instruction_boundary(0xA960, 2); g_cpu.A &= 0x8A; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_A962:;
    /* $A962: 50 */ nes_instruction_boundary(0xA962, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08EE), 26); return; }
label_A964:;
    /* $A964: 14 */ nes_instruction_boundary(0xA964, 4); (void)nes_read((0xB0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A966:;
    /* $A966: 21 */ nes_instruction_boundary(0xA966, 6); g_cpu.A &= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: 01 */ nes_instruction_boundary(0xA968, 6); g_cpu.A |= nes_read(nes_read16zp((0xB8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: 1D */ nes_instruction_boundary(0xA96A, 4); g_cpu.A |= nes_read((0x0180 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A96D:;
    /* $A96D: 48 */ nes_instruction_boundary(0xA96D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A96E:;
    /* $A96E: D5 */ nes_instruction_boundary(0xA96E, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A970:;
    /* $A970: 01 */ nes_instruction_boundary(0xA970, 6); g_cpu.A |= nes_read(nes_read16zp((0x40 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A972:;
    /* $A972: D9 */ nes_instruction_boundary(0xA972, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A975:;
    /* $A975: C0 */ nes_instruction_boundary(0xA975, 2); { int r=g_cpu.Y-0x19; g_cpu.C=(g_cpu.Y>=0x19)?1:0; FLAG_NZ(r&0xFF); }
label_A977:;
    /* $A977: 80 */ nes_instruction_boundary(0xA977, 2); /* NOP */
label_A979:;
    /* $A979: C8 */ nes_instruction_boundary(0xA979, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A97A:;
    /* $A97A: 15 */ nes_instruction_boundary(0xA97A, 4); g_cpu.A |= nes_read((0x80 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A97C:;
    /* $A97C: 01 */ nes_instruction_boundary(0xA97C, 6); g_cpu.A |= nes_read(nes_read16zp((0x38 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: DD */ nes_instruction_boundary(0xA97E, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A981:;
    /* $A981: 30 */ nes_instruction_boundary(0xA981, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xA964, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A964;
    }
label_A983:;
    /* $A983: 80 */ nes_instruction_boundary(0xA983, 2); /* NOP */
label_A985:;
    /* $A985: D0 */ nes_instruction_boundary(0xA985, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0998), 26); return; }
label_A987:;
    /* $A987: 80 */ nes_instruction_boundary(0xA987, 2); /* NOP */
label_A989:;
    /* $A989: D8 */ nes_instruction_boundary(0xA989, 2); g_cpu.D = 0;
label_A98A:;
    /* $A98A: 0D */ nes_instruction_boundary(0xA98A, 4); g_cpu.A |= nes_read(0x0180); FLAG_NZ(g_cpu.A);
label_A98D:;
    /* $A98D: 28 */ nes_instruction_boundary(0xA98D, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A98E:;
    /* $A98E: E5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x80); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A990:;
    /* $A990: 01 */ nes_instruction_boundary(0xA990, 6); g_cpu.A |= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A992:;
    /* $A992: E9 */ nes_instruction_boundary(0xA992, 2); { uint8_t m=0x80; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A994:;
    /* $A994: 01 */ nes_instruction_boundary(0xA994, 6); g_cpu.A |= nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A996:;
    /* $A996: ED */ nes_instruction_boundary(0xA996, 4); { uint8_t m=nes_read(0x0180); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A999:;
    /* $A999: 10 */ nes_instruction_boundary(0xA999, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x098C), 26); return; }
label_A99B:;
    /* $A99B: 80 */ nes_instruction_boundary(0xA99B, 2); /* NOP */
label_A99D:;
    /* $A99D: E0 */ nes_instruction_boundary(0xA99D, 2); { int r=g_cpu.X-0x09; g_cpu.C=(g_cpu.X>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A99F:;
    /* $A99F: 80 */ nes_instruction_boundary(0xA99F, 2); /* NOP */
label_A9A1:;
    /* $A9A1: E8 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9A2:;
    /* $A9A2: 05 */ nes_instruction_boundary(0xA9A2, 3); g_cpu.A |= nes_read(0x80); FLAG_NZ(g_cpu.A);
label_A9A4:;
    /* $A9A4: 01 */ nes_instruction_boundary(0xA9A4, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9A6:;
    /* $A9A6: 01 */ nes_instruction_boundary(0xA9A6, 6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9A8:;
    /* $A9A8: 01 */ nes_instruction_boundary(0xA9A8, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9AA:;
    /* $A9AA: FD */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read((0x0180 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 08 */ nes_instruction_boundary(0xA9AD, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A9AE:;
    /* $A9AE: F5 */ nes_instruction_boundary(0xA9AE, 4); { uint8_t m=nes_read((0x80 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9B0:;
    /* $A9B0: 01 */ nes_instruction_boundary(0xA9B0, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9B2:;
    /* $A9B2: F9 */ nes_instruction_boundary(0xA9B2, 4); { uint8_t m=nes_read((0x0180 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9B5:;
    /* $A9B5: 14 */ nes_instruction_boundary(0xA9B5, 4); (void)nes_read((0xB0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9B7:;
    /* $A9B7: 14 */ nes_instruction_boundary(0xA9B7, 4); (void)nes_read((0x80 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9B9:;
    /* $A9B9: 02 */ nes_instruction_boundary(0xA9B9, 2); /* ILLEGAL $02 — skip 1 */
label_A9BA:;
    /* $A9BA: B8 */ nes_instruction_boundary(0xA9BA, 2); g_cpu.V = 0;
label_A9BB:;
    /* $A9BB: 10 */ nes_instruction_boundary(0xA9BB, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x093D), 26); return; }
label_A9BD:;
    /* $A9BD: 02 */ nes_instruction_boundary(0xA9BD, 2); /* ILLEGAL $02 — skip 1 */
label_A9BE:;
    /* $A9BE: 48 */ nes_instruction_boundary(0xA9BE, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A9BF:;
    /* $A9BF: C8 */ nes_instruction_boundary(0xA9BF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A9C0:;
    /* $A9C0: 80 */ nes_instruction_boundary(0xA9C0, 2); /* NOP */
label_A9C2:;
    /* $A9C2: 40 */ nes_instruction_boundary(0xA9C2, 6); /* RTI */ g_rti_source = 0xA9C2; g_rti_bank = 26; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DA:; return;
label_A9DC:; return;
label_A9DE:; return;
label_A9DF:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E3:; return;
label_A9E6:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_A9FF:; return;
label_AA00:; return;
label_AA02:; return;
label_AA04:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1D:; return;
label_AA20:; return;
label_AA21:; return;
label_AA22:; return;
label_AA23:; return;
label_AA24:; return;
label_AA26:; return;
label_AA27:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA31:; return;
label_AA33:; return;
label_AA34:; return;
label_AA35:; return;
label_AA36:; return;
label_AA37:; return;
label_AA38:; return;
label_AA39:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA43:; return;
label_AA44:; return;
label_AA45:; return;
label_AA46:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4C:; return;
label_AA4F:; return;
label_AA50:; return;
label_AA51:; return;
label_AA52:; return;
label_AA53:; return;
label_AA55:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA64:; return;
label_AA66:; return;
label_AA67:; return;
label_AA6A:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA72:; return;
label_AA73:; return;
label_AA74:; return;
label_AA76:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA8A:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA93:; return;
label_AA94:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA5:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB0:; return;
label_AAB3:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC2:; return;
label_AAC3:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADC:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAE9:; return;
label_AAEC:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF5:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB06:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB16:; return;
label_AB18:; return;
label_AB19:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB30:; return;
label_AB32:; return;
label_AB33:; return;
label_AB36:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB44:; return;
label_AB46:; return;
label_AB48:; return;
label_AB4A:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB61:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB78:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8F:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA8:; return;
label_ABA9:; return;
label_ABAC:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABB9:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD1:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE0:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF6:; return;
label_ABF9:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFE:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC10:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1E:; return;
label_AC20:; return;
label_AC22:; return;
label_AC24:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC32:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC38:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3B:; return;
label_AC3C:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC64:; return;
label_AC65:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC82:; return;
label_AC83:; return;
label_AC86:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC93:; return;
label_AC96:; return;
label_AC98:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA4:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACA9:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAD:; return;
label_ACAE:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB2:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB6:; return;
label_ACB7:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBC:; return;
label_ACBE:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCA:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACDB:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF5:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD0A:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD12:; return;
label_AD15:; return;
label_AD17:; return;
label_AD1A:; return;
label_AD1D:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD22:; return;
label_AD23:; return;
label_AD24:; return;
label_AD25:; return;
label_AD26:; return;
label_AD27:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD30:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD34:; return;
label_AD35:; return;
label_AD36:; return;
label_AD37:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD45:; return;
label_AD47:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD51:; return;
label_AD54:; return;
label_AD55:; return;
label_AD57:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD67:; return;
label_AD69:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD82:; return;
label_AD84:; return;
label_AD86:; return;
label_AD88:; return;
label_AD8A:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB6:; return;
label_ADB8:; return;
label_ADB9:; return;
label_ADBA:; return;
label_ADBC:; return;
label_ADBD:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC1:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD2:; return;
label_ADD3:; return;
label_ADD5:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF3:; return;
label_ADF4:; return;
label_ADF6:; return;
label_ADF7:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE01:; return;
label_AE03:; return;
label_AE04:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE16:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE20:; return;
label_AE21:; return;
label_AE22:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE43:; return;
label_AE46:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4F:; return;
label_AE52:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE64:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE70:; return;
label_AE72:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE85:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE93:; return;
label_AE94:; return;
label_AE97:; return;
label_AE9A:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA2:; return;
label_AEA4:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBB:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECE:; return;
label_AED0:; return;
label_AED2:; return;
label_AED4:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF06:; return;
label_AF08:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF10:; return;
label_AF11:; return;
label_AF13:; return;
label_AF14:; return;
label_AF16:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF1F:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2D:; return;
label_AF2F:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF35:; return;
label_AF37:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF3E:; return;
label_AF41:; return;
label_AF42:; return;
label_AF43:; return;
label_AF44:; return;
label_AF45:; return;
label_AF46:; return;
label_AF48:; return;
label_AF49:; return;
label_AF4A:; return;
label_AF4C:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF50:; return;
label_AF51:; return;
label_AF52:; return;
label_AF54:; return;
label_AF55:; return;
label_AF56:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF60:; return;
label_AF61:; return;
label_AF62:; return;
label_AF63:; return;
label_AF65:; return;
label_AF66:; return;
label_AF67:; return;
label_AF69:; return;
label_AF6A:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6D:; return;
label_AF6E:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF72:; return;
label_AF73:; return;
label_AF74:; return;
label_AF77:; return;
label_AF78:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF7F:; return;
label_AF80:; return;
label_AF81:; return;
label_AF83:; return;
label_AF84:; return;
label_AF86:; return;
label_AF87:; return;
label_AF88:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9A:; return;
label_AF9C:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA0:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFA8:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAC:; return;
label_AFAD:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC4:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFC9:; return;
label_AFCB:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD6:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFD9:; return;
label_AFDA:; return;
label_AFDB:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE4:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF7:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B005:; return;
label_B006:; return;
label_B008:; return;
label_B009:; return;
label_B00A:; return;
label_B00C:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B014:; return;
label_B015:; return;
label_B016:; return;
label_B017:; return;
label_B018:; return;
label_B019:; return;
label_B01A:; return;
label_B01C:; return;
label_B01D:; return;
label_B01E:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B024:; return;
label_B025:; return;
label_B026:; return;
label_B028:; return;
label_B029:; return;
label_B02A:; return;
label_B02C:; return;
label_B02D:; return;
label_B02E:; return;
label_B030:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B038:; return;
label_B039:; return;
label_B03B:; return;
label_B03C:; return;
label_B03D:; return;
label_B03E:; return;
label_B040:; return;
label_B041:; return;
label_B042:; return;
label_B044:; return;
label_B045:; return;
label_B046:; return;
label_B048:; return;
label_B049:; return;
label_B04A:; return;
label_B04C:; return;
label_B04D:; return;
label_B04E:; return;
label_B04F:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B055:; return;
label_B056:; return;
label_B057:; return;
label_B059:; return;
label_B05A:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B062:; return;
label_B063:; return;
label_B064:; return;
label_B065:; return;
label_B066:; return;
label_B068:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07E:; return;
label_B07F:; return;
label_B081:; return;
label_B082:; return;
label_B083:; return;
label_B084:; return;
label_B085:; return;
label_B086:; return;
label_B087:; return;
label_B088:; return;
label_B089:; return;
label_B08A:; return;
label_B08B:; return;
label_B08C:; return;
label_B08D:; return;
label_B08E:; return;
label_B08F:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B094:; return;
label_B095:; return;
label_B096:; return;
label_B097:; return;
label_B098:; return;
label_B099:; return;
label_B09A:; return;
label_B09B:; return;
label_B09E:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0A9:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BA:; return;
label_B0BB:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D3:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D8:; return;
label_B0D9:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E0:; return;
label_B0E1:; return;
label_B0E2:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0ED:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F8:; return;
label_B0FB:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B104:; return;
label_B105:; return;
label_B107:; return;
label_B10A:; return;
label_B10B:; return;
label_B10E:; return;
label_B10F:; return;
label_B110:; return;
label_B111:; return;
label_B113:; return;
label_B116:; return;
label_B117:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11E:; return;
label_B121:; return;
label_B122:; return;
label_B125:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12C:; return;
label_B12F:; return;
label_B130:; return;
label_B131:; return;
label_B132:; return;
label_B134:; return;
label_B137:; return;
label_B138:; return;
label_B139:; return;
label_B13A:; return;
label_B13D:; return;
label_B13E:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B145:; return;
label_B148:; return;
label_B149:; return;
label_B14B:; return;
label_B14D:; return;
label_B14E:; return;
label_B14F:; return;
label_B150:; return;
label_B152:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B157:; return;
label_B159:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B174:; return;
label_B175:; return;
label_B177:; return;
label_B178:; return;
label_B17A:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B197:; return;
label_B198:; return;
label_B199:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1A9:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AD:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C3:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CB:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E3:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1ED:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B200:; return;
label_B201:; return;
label_B203:; return;
label_B204:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20D:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21A:; return;
label_B21C:; return;
label_B21E:; return;
label_B220:; return;
label_B221:; return;
label_B222:; return;
label_B224:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22B:; return;
label_B22D:; return;
label_B22E:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B235:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B23F:; return;
label_B241:; return;
label_B242:; return;
label_B243:; return;
label_B244:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B251:; return;
label_B252:; return;
label_B254:; return;
label_B256:; return;
label_B258:; return;
label_B25A:; return;
label_B25C:; return;
label_B25E:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B269:; return;
label_B26B:; return;
label_B26C:; return;
label_B26E:; return;
label_B26F:; return;
label_B270:; return;
label_B272:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27D:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B284:; return;
label_B286:; return;
label_B287:; return;
label_B288:; return;
label_B28A:; return;
label_B28C:; return;
label_B28E:; return;
label_B290:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B298:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29D:; return;
label_B29F:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A3:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C0:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EB:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2EF:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F4:; return;
label_B2F6:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FD:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B308:; return;
label_B309:; return;
label_B30A:; return;
label_B30C:; return;
label_B30D:; return;
label_B30E:; return;
label_B310:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B321:; return;
label_B324:; return;
label_B327:; return;
label_B329:; return;
label_B32C:; return;
label_B32F:; return;
label_B332:; return;
label_B334:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B340:; return;
label_B343:; return;
label_B345:; return;
label_B348:; return;
label_B34A:; return;
label_B34D:; return;
label_B350:; return;
label_B352:; return;
label_B355:; return;
label_B358:; return;
label_B35A:; return;
label_B35C:; return;
label_B35E:; return;
label_B361:; return;
label_B363:; return;
label_B366:; return;
label_B369:; return;
label_B36B:; return;
label_B36E:; return;
label_B370:; return;
label_B373:; return;
label_B376:; return;
label_B379:; return;
label_B37B:; return;
label_B37E:; return;
label_B380:; return;
label_B381:; return;
label_B384:; return;
label_B385:; return;
label_B388:; return;
label_B38B:; return;
label_B38D:; return;
label_B390:; return;
label_B393:; return;
label_B395:; return;
label_B398:; return;
label_B39A:; return;
label_B39C:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AE:; return;
label_B3B0:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BE:; return;
label_B3C0:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C6:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CC:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F5:; return;
label_B3F6:; return;
label_B3F7:; return;
label_B3F8:; return;
label_B3F9:; return;
label_B3FA:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B400:; return;
label_B401:; return;
label_B402:; return;
label_B403:; return;
label_B404:; return;
label_B405:; return;
label_B406:; return;
label_B407:; return;
label_B408:; return;
label_B409:; return;
label_B40A:; return;
label_B40B:; return;
label_B40C:; return;
label_B40D:; return;
label_B40E:; return;
label_B40F:; return;
label_B410:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B414:; return;
label_B415:; return;
label_B416:; return;
label_B417:; return;
label_B418:; return;
label_B419:; return;
label_B41A:; return;
label_B41C:; return;
label_B41D:; return;
label_B41E:; return;
label_B420:; return;
label_B421:; return;
label_B422:; return;
label_B423:; return;
label_B425:; return;
label_B426:; return;
label_B427:; return;
label_B429:; return;
label_B42A:; return;
label_B42B:; return;
label_B42C:; return;
label_B42E:; return;
label_B42F:; return;
label_B430:; return;
label_B432:; return;
label_B433:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B438:; return;
label_B439:; return;
label_B43B:; return;
label_B43C:; return;
label_B43D:; return;
label_B43E:; return;
label_B43F:; return;
label_B440:; return;
label_B441:; return;
label_B442:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45B:; return;
label_B45C:; return;
label_B45D:; return;
label_B45E:; return;
label_B45F:; return;
label_B460:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B468:; return;
label_B46A:; return;
label_B46B:; return;
label_B46C:; return;
label_B46D:; return;
label_B46F:; return;
label_B470:; return;
label_B471:; return;
label_B472:; return;
label_B473:; return;
label_B474:; return;
label_B475:; return;
label_B478:; return;
label_B479:; return;
label_B47C:; return;
label_B47D:; return;
label_B47E:; return;
label_B481:; return;
label_B482:; return;
label_B485:; return;
label_B486:; return;
label_B487:; return;
label_B48A:; return;
label_B48B:; return;
label_B48E:; return;
label_B48F:; return;
label_B490:; return;
label_B493:; return;
label_B494:; return;
label_B497:; return;
label_B499:; return;
label_B49B:; return;
label_B49E:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A5:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BF:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C4:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C8:; return;
label_B4C9:; return;
label_B4CB:; return;
label_B4CC:; return;
label_B4CD:; return;
label_B4CE:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D7:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DB:; return;
label_B4DD:; return;
label_B4DE:; return;
label_B4DF:; return;
label_B4E0:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E3:; return;
label_B4E4:; return;
label_B4E7:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4EF:; return;
label_B4F0:; return;
label_B4F1:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B4FE:; return;
label_B4FF:; return;
label_B501:; return;
label_B502:; return;
label_B503:; return;
label_B505:; return;
label_B506:; return;
label_B507:; return;
label_B509:; return;
label_B50A:; return;
label_B50C:; return;
label_B50D:; return;
label_B510:; return;
label_B511:; return;
label_B512:; return;
label_B513:; return;
label_B514:; return;
label_B516:; return;
label_B517:; return;
label_B518:; return;
label_B51A:; return;
label_B51B:; return;
label_B51D:; return;
label_B51E:; return;
label_B520:; return;
label_B522:; return;
label_B523:; return;
label_B524:; return;
label_B526:; return;
label_B527:; return;
label_B528:; return;
label_B52A:; return;
label_B52B:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B532:; return;
label_B535:; return;
label_B538:; return;
label_B539:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B53F:; return;
label_B540:; return;
label_B541:; return;
label_B543:; return;
label_B544:; return;
label_B545:; return;
label_B548:; return;
label_B549:; return;
label_B54B:; return;
label_B54C:; return;
label_B54D:; return;
label_B54E:; return;
label_B54F:; return;
label_B550:; return;
label_B551:; return;
label_B552:; return;
label_B553:; return;
label_B554:; return;
label_B555:; return;
label_B556:; return;
label_B557:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B560:; return;
label_B561:; return;
label_B562:; return;
label_B564:; return;
label_B565:; return;
label_B566:; return;
label_B567:; return;
label_B568:; return;
label_B569:; return;
label_B56A:; return;
label_B56B:; return;
label_B56C:; return;
label_B56D:; return;
label_B56E:; return;
label_B570:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B577:; return;
label_B578:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57F:; return;
label_B580:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B589:; return;
label_B58B:; return;
label_B58D:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B594:; return;
label_B597:; return;
label_B598:; return;
label_B59B:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A8:; return;
label_B5AA:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CD:; return;
label_B5CF:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DB:; return;
label_B5DE:; return;
label_B5DF:; return;
label_B5E1:; return;
label_B5E3:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5EC:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F4:; return;
label_B5F5:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FD:; return;
label_B600:; return;
label_B601:; return;
label_B602:; return;
label_B603:; return;
label_B605:; return;
label_B65B:; return;
label_B65C:; return;
label_B65D:; return;
label_B660:; return;
label_B662:; return;
label_B663:; return;
label_B665:; return;
label_B666:; return;
label_B669:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B670:; return;
label_B672:; return;
label_B673:; return;
label_B674:; return;
label_B675:; return;
label_B676:; return;
label_B677:; return;
label_B678:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B680:; return;
label_B681:; return;
label_B682:; return;
label_B683:; return;
label_B684:; return;
label_B685:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68C:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B697:; return;
label_B699:; return;
label_B69A:; return;
label_B69C:; return;
label_B69D:; return;
}

void func_8BE8_b26_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8C7C;
        case 2: goto label_8CCB;
        case 3: goto label_8C93;
        case 4: goto label_8CA5;
        case 5: goto label_8CA7;
        case 6: goto label_9038;
        case 7: goto label_97B1;
        case 8: goto label_92E4;
        case 9: goto label_97AB;
        case 10: goto label_9796;
        case 11: goto label_8CE5;
        case 12: goto label_98D5;
        case 13: goto label_8F64;
        case 14: goto label_9694;
        case 15: goto label_9622;
        case 16: goto label_96EE;
        case 17: goto label_8C63;
        case 18: goto label_909C;
        case 19: goto label_9000;
        case 20: goto label_9080;
        case 21: goto label_8CC4;
        case 22: goto label_97AE;
        case 23: goto label_8DAD;
        case 24: goto label_9345;
        case 25: goto label_92EC;
        case 26: goto label_96FD;
        case 27: goto label_8EC1;
        case 28: goto label_9347;
        case 29: goto label_9703;
        case 30: goto label_9735;
        case 31: goto label_972A;
        case 32: goto label_9002;
        case 33: goto label_9511;
        case 34: goto label_91D0;
        case 35: goto label_9004;
        case 36: goto label_9743;
        case 37: goto label_97BC;
        case 38: goto label_9019;
        case 39: goto label_9955;
        case 40: goto label_95B9;
        case 41: goto label_9258;
        case 42: goto label_92D8;
        case 43: goto label_997D;
        case 44: goto label_9963;
        case 45: goto label_9863;
        case 46: goto label_98F8;
        case 47: goto label_8C61;
        case 48: goto label_8D61;
        case 49: goto label_9914;
        case 50: goto label_9925;
    }
label_8BE8:;
    /* $8BE8: AD */ nes_instruction_boundary(0x8BE8, 4); g_cpu.A = nes_read(0x0557); FLAG_NZ(g_cpu.A);
label_8BEB:;
    /* $8BEB: C9 */ nes_instruction_boundary(0x8BEB, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_8BED:;
    /* $8BED: D0 */ nes_instruction_boundary(0x8BED, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BF7), 26); return; }
label_8BEF:;
    /* $8BEF: 20 */ nes_instruction_boundary(0x8BEF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BF1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC42B, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BEF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BF2:;
    /* $8BF2: 20 */ nes_instruction_boundary(0x8BF2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BF4); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 26)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BF5:;
    /* $8BF5: 3F */ nes_instruction_boundary(0x8BF5, 7); { uint16_t a=(0xA9AC + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8BF8:;
    /* $8BF8: 04 */ nes_instruction_boundary(0x8BF8, 3); (void)nes_read(0x8D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BFA:;
    /* $8BFA: A2 */ nes_instruction_boundary(0x8BFA, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_8BFC:;
    /* $8BFC: 20 */ nes_instruction_boundary(0x8BFC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BFE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC73, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BFC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BFF:;
    /* $8BFF: 20 */ nes_instruction_boundary(0x8BFF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C01); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC46, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BFF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C02:;
    /* $8C02: A9 */ nes_instruction_boundary(0x8C02, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8C04:;
    /* $8C04: 8D */ nes_instruction_boundary(0x8C04, 4); nes_write(0x00EB, g_cpu.A);
label_8C07:;
    /* $8C07: 8D */ nes_instruction_boundary(0x8C07, 4); nes_write(0x00EA, g_cpu.A);
label_8C0A:;
    /* $8C0A: 8D */ nes_instruction_boundary(0x8C0A, 4); nes_write(0x07D5, g_cpu.A);
label_8C0D:;
    /* $8C0D: 4C */ nes_instruction_boundary(0x8C0D, 3); nes_cpu_instruction_boundary(0xC086, 2); call_by_address_tail(0xC086, -1); return;
label_8C61:;
    /* $8C61: C8 */ nes_instruction_boundary(0x8C61, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8C62:;
    /* $8C62: E8 */ nes_instruction_boundary(0x8C62, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8C63:;
    /* $8C63: BD */ nes_instruction_boundary(0x8C63, 4); g_cpu.A = nes_read((0xBDBD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C66:;
    /* $8C66: BD */ nes_instruction_boundary(0x8C66, 4); g_cpu.A = nes_read((0xBDBD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C69:;
    /* $8C69: BD */ nes_instruction_boundary(0x8C69, 4); g_cpu.A = nes_read((0x00BD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C6C:;
    /* $8C6C: 00 */ nes_instruction_boundary(0x8C6C, 7); nes_brk_executed(0x8C6C); return;
label_8C6D:;
    /* $8C6D: 00 */ nes_instruction_boundary(0x8C6D, 7); nes_brk_executed(0x8C6D); return;
label_8C6E:;
    /* $8C6E: 00 */ nes_instruction_boundary(0x8C6E, 7); nes_brk_executed(0x8C6E); return;
label_8C6F:;
    /* $8C6F: 00 */ nes_instruction_boundary(0x8C6F, 7); nes_brk_executed(0x8C6F); return;
label_8C70:;
    /* $8C70: 00 */ nes_instruction_boundary(0x8C70, 7); nes_brk_executed(0x8C70); return;
label_8C71:;
    /* $8C71: 00 */ nes_instruction_boundary(0x8C71, 7); nes_brk_executed(0x8C71); return;
label_8C72:;
    /* $8C72: 00 */ nes_instruction_boundary(0x8C72, 7); nes_brk_executed(0x8C72); return;
label_8C73:;
    /* $8C73: A9 */ nes_instruction_boundary(0x8C73, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_8C75:;
    /* $8C75: 0D */ nes_instruction_boundary(0x8C75, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8C78:;
    /* $8C78: 8D */ nes_instruction_boundary(0x8C78, 4); nes_write(0x0036, g_cpu.A);
label_8C7B:;
    /* $8C7B: 60 */ nes_instruction_boundary(0x8C7B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C7C:;
    /* $8C7C: AE */ nes_instruction_boundary(0x8C7C, 4); g_cpu.X = nes_read(0x0557); FLAG_NZ(g_cpu.X);
label_8C7F:;
    /* $8C7F: BD */ nes_instruction_boundary(0x8C7F, 4); g_cpu.A = nes_read((0xAC86 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C82:;
    /* $8C82: 20 */ nes_instruction_boundary(0x8C82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F859(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C85:;
    /* $8C85: 60 */ nes_instruction_boundary(0x8C85, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C86:;
    /* $8C86: 00 */ nes_instruction_boundary(0x8C86, 7); nes_brk_executed(0x8C86); return;
label_8C87:;
    /* $8C87: 28 */ nes_instruction_boundary(0x8C87, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8C88:;
    /* $8C88: 32 */ nes_instruction_boundary(0x8C88, 2); /* ILLEGAL $32 — skip 1 */
label_8C89:;
    /* $8C89: 20 */ nes_instruction_boundary(0x8C89, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2A1E, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C89, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C8C:;
    /* $8C8C: 1B */ nes_instruction_boundary(0x8C8C, 7); { uint16_t a=(0x80A2 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C8F:;
    /* $8C8F: 8E */ nes_instruction_boundary(0x8C8F, 4); nes_write(0x0042, g_cpu.X);
label_8C92:;
    /* $8C92: 60 */ nes_instruction_boundary(0x8C92, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C93:;
    /* $8C93: A2 */ nes_instruction_boundary(0x8C93, 2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_8C95:;
    /* $8C95: 8E */ nes_instruction_boundary(0x8C95, 4); nes_write(0x0042, g_cpu.X);
label_8C98:;
    /* $8C98: 60 */ nes_instruction_boundary(0x8C98, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C99:;
    /* $8C99: A2 */ nes_instruction_boundary(0x8C99, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_8C9B:;
    /* $8C9B: 8E */ nes_instruction_boundary(0x8C9B, 4); nes_write(0x0042, g_cpu.X);
label_8C9E:;
    /* $8C9E: 60 */ nes_instruction_boundary(0x8C9E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C9F:;
    /* $8C9F: A2 */ nes_instruction_boundary(0x8C9F, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_8CA1:;
    /* $8CA1: 8E */ nes_instruction_boundary(0x8CA1, 4); nes_write(0x0042, g_cpu.X);
label_8CA4:;
    /* $8CA4: 60 */ nes_instruction_boundary(0x8CA4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CA5:;
    /* $8CA5: A2 */ nes_instruction_boundary(0x8CA5, 2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_8CA7:;
    /* $8CA7: 8E */ nes_instruction_boundary(0x8CA7, 4); nes_write(0x0042, g_cpu.X);
label_8CAA:;
    /* $8CAA: 60 */ nes_instruction_boundary(0x8CAA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CAB:;
    /* $8CAB: A2 */ nes_instruction_boundary(0x8CAB, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_8CAD:;
    /* $8CAD: 8E */ nes_instruction_boundary(0x8CAD, 4); nes_write(0x0042, g_cpu.X);
label_8CB0:;
    /* $8CB0: 60 */ nes_instruction_boundary(0x8CB0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CB1:;
    /* $8CB1: A2 */ nes_instruction_boundary(0x8CB1, 2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_8CB3:;
    /* $8CB3: 8E */ nes_instruction_boundary(0x8CB3, 4); nes_write(0x0043, g_cpu.X);
label_8CB6:;
    /* $8CB6: 60 */ nes_instruction_boundary(0x8CB6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CB7:;
    /* $8CB7: A6 */ nes_instruction_boundary(0x8CB7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CB9:;
    /* $8CB9: BC */ nes_instruction_boundary(0x8CB9, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CBC:;
    /* $8CBC: A9 */ nes_instruction_boundary(0x8CBC, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8CBE:;
    /* $8CBE: 99 */ nes_instruction_boundary(0x8CBE, 5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CC1:;
    /* $8CC1: 60 */ nes_instruction_boundary(0x8CC1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CC2:;
    /* $8CC2: A6 */ nes_instruction_boundary(0x8CC2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CC4:;
    /* $8CC4: BC */ nes_instruction_boundary(0x8CC4, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CC7:;
    /* $8CC7: B9 */ nes_instruction_boundary(0x8CC7, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CCA:;
    /* $8CCA: 60 */ nes_instruction_boundary(0x8CCA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CCB:;
    /* $8CCB: AD */ nes_instruction_boundary(0x8CCB, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_8CCE:;
    /* $8CCE: 29 */ nes_instruction_boundary(0x8CCE, 2); g_cpu.A &= 0xD0; FLAG_NZ(g_cpu.A);
label_8CD0:;
    /* $8CD0: 60 */ nes_instruction_boundary(0x8CD0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CD1:;
    /* $8CD1: A2 */ nes_instruction_boundary(0x8CD1, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8CD3:;
    /* $8CD3: AD */ nes_instruction_boundary(0x8CD3, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_8CD6:;
    /* $8CD6: 29 */ nes_instruction_boundary(0x8CD6, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_8CD8:;
    /* $8CD8: F0 */ nes_instruction_boundary(0x8CD8, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CDB; }
label_8CDA:;
    /* $8CDA: E8 */ nes_instruction_boundary(0x8CDA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8CDB:;
    /* $8CDB: AD */ nes_instruction_boundary(0x8CDB, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 29 */ nes_instruction_boundary(0x8CDE, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_8CE0:;
    /* $8CE0: F0 */ nes_instruction_boundary(0x8CE0, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8CF4; }
label_8CE2:;
    /* $8CE2: EE */ nes_instruction_boundary(0x8CE2, 6); { uint16_t a=0x0557; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CE5:;
    /* $8CE5: AD */ nes_instruction_boundary(0x8CE5, 4); g_cpu.A = nes_read(0x0557); FLAG_NZ(g_cpu.A);
label_8CE8:;
    /* $8CE8: C9 */ nes_instruction_boundary(0x8CE8, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_8CEA:;
    /* $8CEA: 90 */ nes_instruction_boundary(0x8CEA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8CF4; }
label_8CEC:;
    /* $8CEC: A9 */ nes_instruction_boundary(0x8CEC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CEE:;
    /* $8CEE: 8D */ nes_instruction_boundary(0x8CEE, 4); nes_write(0x0557, g_cpu.A);
label_8CF1:;
    /* $8CF1: 4C */ nes_instruction_boundary(0x8CF1, 3); nes_cpu_instruction_boundary(0xAD0A, 2); call_by_address_tail(0xAD0A, 26); return;
label_8CF4:;
    /* $8CF4: AD */ nes_instruction_boundary(0x8CF4, 4); g_cpu.A = nes_read(0x003C); FLAG_NZ(g_cpu.A);
label_8CF7:;
    /* $8CF7: 29 */ nes_instruction_boundary(0x8CF7, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_8CF9:;
    /* $8CF9: F0 */ nes_instruction_boundary(0x8CF9, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_8D0A; }
label_8CFB:;
    /* $8CFB: CE */ nes_instruction_boundary(0x8CFB, 6); { uint16_t a=0x0557; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CFE:;
    /* $8CFE: AD */ nes_instruction_boundary(0x8CFE, 4); g_cpu.A = nes_read(0x0557); FLAG_NZ(g_cpu.A);
label_8D01:;
    /* $8D01: C9 */ nes_instruction_boundary(0x8D01, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D03:;
    /* $8D03: D0 */ nes_instruction_boundary(0x8D03, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D0A; }
label_8D05:;
    /* $8D05: A9 */ nes_instruction_boundary(0x8D05, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_8D07:;
    /* $8D07: 8D */ nes_instruction_boundary(0x8D07, 4); nes_write(0x0557, g_cpu.A);
label_8D0A:;
    /* $8D0A: 8A */ nes_instruction_boundary(0x8D0A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8D0B:;
    /* $8D0B: 60 */ nes_instruction_boundary(0x8D0B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D0C:;
    /* $8D0C: 01 */ nes_instruction_boundary(0x8D0C, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D0E:;
    /* $8D0E: B0 */ nes_instruction_boundary(0x8D0E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D33), 26); return; }
label_8D10:;
    /* $8D10: 02 */ nes_instruction_boundary(0x8D10, 2); /* ILLEGAL $02 — skip 1 */
label_8D11:;
    /* $8D11: 85 */ nes_instruction_boundary(0x8D11, 3); nes_write(0x00, g_cpu.A);
label_8D13:;
    /* $8D13: 00 */ nes_instruction_boundary(0x8D13, 7); nes_brk_executed(0x8D13); return;
label_8D14:;
    /* $8D14: 87 */ nes_instruction_boundary(0x8D14, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8D16:;
    /* $8D16: 04 */ nes_instruction_boundary(0x8D16, 3); (void)nes_read(0x8B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D18:;
    /* $8D18: 00 */ nes_instruction_boundary(0x8D18, 7); nes_brk_executed(0x8D18); return;
label_8D19:;
    /* $8D19: 04 */ nes_instruction_boundary(0x8D19, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D1B:;
    /* $8D1B: A1 */ nes_instruction_boundary(0x8D1B, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D1D:;
    /* $8D1D: 23 */ nes_instruction_boundary(0x8D1D, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D1F:;
    /* $8D1F: 85 */ nes_instruction_boundary(0x8D1F, 3); nes_write(0x00, g_cpu.A);
label_8D21:;
    /* $8D21: 20 */ nes_instruction_boundary(0x8D21, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D23); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0087, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D21, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D24:;
    /* $8D24: 24 */ nes_instruction_boundary(0x8D24, 3); { uint8_t m=nes_read(0x87); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8D26:;
    /* $8D26: 00 */ nes_instruction_boundary(0x8D26, 7); nes_brk_executed(0x8D26); return;
label_8D27:;
    /* $8D27: 24 */ nes_instruction_boundary(0x8D27, 3); { uint8_t m=nes_read(0x00); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8D29:;
    /* $8D29: B2 */ nes_instruction_boundary(0x8D29, 2); /* ILLEGAL $B2 — skip 1 */
label_8D2A:;
    /* $8D2A: 88 */ nes_instruction_boundary(0x8D2A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D2B:;
    /* $8D2B: 00 */ nes_instruction_boundary(0x8D2B, 7); nes_brk_executed(0x8D2B); return;
label_8D2C:;
    /* $8D2C: 25 */ nes_instruction_boundary(0x8D2C, 3); g_cpu.A &= nes_read(0x91); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: 00 */ nes_instruction_boundary(0x8D2E, 7); nes_brk_executed(0x8D2E); return;
label_8D2F:;
    /* $8D2F: 02 */ nes_instruction_boundary(0x8D2F, 2); /* ILLEGAL $02 — skip 1 */
label_8D30:;
    /* $8D30: C4 */ nes_instruction_boundary(0x8D30, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D32:;
    /* $8D32: 3C */ nes_instruction_boundary(0x8D32, 4); (void)nes_read((0x0227 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D35:;
    /* $8D35: 84 */ nes_instruction_boundary(0x8D35, 3); nes_write(0x00, g_cpu.Y);
label_8D37:;
    /* $8D37: 58 */ nes_instruction_boundary(0x8D37, 2); g_cpu.I = 0;
label_8D38:;
    /* $8D38: 8F */ nes_instruction_boundary(0x8D38, 4); nes_write(0x2600, g_cpu.A & g_cpu.X); /* SAX */
label_8D3B:;
    /* $8D3B: 87 */ nes_instruction_boundary(0x8D3B, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8D3D:;
    /* $8D3D: 60 */ nes_instruction_boundary(0x8D3D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D3E:;
    /* $8D3E: 87 */ nes_instruction_boundary(0x8D3E, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8D40:;
    /* $8D40: 06 */ nes_instruction_boundary(0x8D40, 5); { uint16_t a=0x85; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D42:;
    /* $8D42: 00 */ nes_instruction_boundary(0x8D42, 7); nes_brk_executed(0x8D42); return;
label_8D43:;
    /* $8D43: 58 */ nes_instruction_boundary(0x8D43, 2); g_cpu.I = 0;
label_8D44:;
    /* $8D44: 89 */ nes_instruction_boundary(0x8D44, 2); /* NOP */
label_8D46:;
    /* $8D46: 58 */ nes_instruction_boundary(0x8D46, 2); g_cpu.I = 0;
label_8D47:;
    /* $8D47: 87 */ nes_instruction_boundary(0x8D47, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8D49:;
    /* $8D49: 06 */ nes_instruction_boundary(0x8D49, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D4B:;
    /* $8D4B: A1 */ nes_instruction_boundary(0x8D4B, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 02 */ nes_instruction_boundary(0x8D4D, 2); /* ILLEGAL $02 — skip 1 */
label_8D4E:;
    /* $8D4E: A2 */ nes_instruction_boundary(0x8D4E, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_8D50:;
    /* $8D50: B3 */ nes_instruction_boundary(0x8D50, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D52:;
    /* $8D52: 00 */ nes_instruction_boundary(0x8D52, 7); nes_brk_executed(0x8D52); return;
label_8D53:;
    /* $8D53: 3E */ nes_instruction_boundary(0x8D53, 7); { uint16_t a=(0xA300 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D56:;
    /* $8D56: 33 */ nes_instruction_boundary(0x8D56, 8); { uint16_t a=(nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D58:;
    /* $8D58: 2A */ nes_instruction_boundary(0x8D58, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8D59:;
    /* $8D59: 02 */ nes_instruction_boundary(0x8D59, 2); /* ILLEGAL $02 — skip 1 */
label_8D5A:;
    /* $8D5A: 94 */ nes_instruction_boundary(0x8D5A, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8D5C:;
    /* $8D5C: C5 */ nes_instruction_boundary(0x8D5C, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D5E:;
    /* $8D5E: 03 */ nes_instruction_boundary(0x8D5E, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D60:;
    /* $8D60: 00 */ nes_instruction_boundary(0x8D60, 7); nes_brk_executed(0x8D60); return;
label_8D61:;
    /* $8D61: 7D */ nes_instruction_boundary(0x8D61, 4); { uint8_t m=nes_read((0xB200 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D64:;
    /* $8D64: 88 */ nes_instruction_boundary(0x8D64, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D65:;
    /* $8D65: 00 */ nes_instruction_boundary(0x8D65, 7); nes_brk_executed(0x8D65); return;
label_8D66:;
    /* $8D66: C3 */ nes_instruction_boundary(0x8D66, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D68:;
    /* $8D68: F1 */ nes_instruction_boundary(0x8D68, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D6A:;
    /* $8D6A: FB */ nes_instruction_boundary(0x8D6A, 7); { uint16_t a=(0xF1EA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6D:;
    /* $8D6D: 01 */ nes_instruction_boundary(0x8D6D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 89 */ nes_instruction_boundary(0x8D6F, 2); /* NOP */
label_8D71:;
    /* $8D71: F3 */ nes_instruction_boundary(0x8D71, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D73:;
    /* $8D73: 00 */ nes_instruction_boundary(0x8D73, 7); nes_brk_executed(0x8D73); return;
label_8D74:;
    /* $8D74: 1D */ nes_instruction_boundary(0x8D74, 4); g_cpu.A |= nes_read((0x0097 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D77:;
    /* $8D77: E5 */ nes_instruction_boundary(0x8D77, 3); { uint8_t m=nes_read(0x87); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D79:;
    /* $8D79: 00 */ nes_instruction_boundary(0x8D79, 7); nes_brk_executed(0x8D79); return;
label_8D7A:;
    /* $8D7A: 25 */ nes_instruction_boundary(0x8D7A, 3); g_cpu.A &= nes_read(0x12); FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: A3 */ nes_instruction_boundary(0x8D7C, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D7E:;
    /* $8D7E: 01 */ nes_instruction_boundary(0x8D7E, 6); g_cpu.A |= nes_read(nes_read16zp((0xFB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: EA */ nes_instruction_boundary(0x8D80, 2); /* NOP */
label_8D81:;
    /* $8D81: EC */ nes_instruction_boundary(0x8D81, 4); { uint8_t m=nes_read(0xF9EA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D84:;
    /* $8D84: E6 */ nes_instruction_boundary(0x8D84, 5); { uint16_t a=0xE7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D86:;
    /* $8D86: F1 */ nes_instruction_boundary(0x8D86, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D88:;
    /* $8D88: 01 */ nes_instruction_boundary(0x8D88, 6); g_cpu.A |= nes_read(nes_read16zp((0xFB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D8A:;
    /* $8D8A: E6 */ nes_instruction_boundary(0x8D8A, 5); { uint16_t a=0xF1; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D8C:;
    /* $8D8C: F1 */ nes_instruction_boundary(0x8D8C, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D8E:;
    /* $8D8E: FE */ nes_instruction_boundary(0x8D8E, 7); { uint16_t a=(0x0185 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D91:;
    /* $8D91: 18 */ nes_instruction_boundary(0x8D91, 2); g_cpu.C = 0;
label_8D92:;
    /* $8D92: 86 */ nes_instruction_boundary(0x8D92, 3); nes_write(0x00, g_cpu.X);
label_8D94:;
    /* $8D94: 5F */ nes_instruction_boundary(0x8D94, 7); { uint16_t a=(0xA305 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D97:;
    /* $8D97: 01 */ nes_instruction_boundary(0x8D97, 6); g_cpu.A |= nes_read(nes_read16zp((0x72 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D99:;
    /* $8D99: 52 */ nes_instruction_boundary(0x8D99, 2); /* ILLEGAL $52 — skip 1 */
label_8D9A:;
    /* $8D9A: 62 */ nes_instruction_boundary(0x8D9A, 2); /* ILLEGAL $62 — skip 1 */
label_8D9B:;
    /* $8D9B: 52 */ nes_instruction_boundary(0x8D9B, 2); /* ILLEGAL $52 — skip 1 */
label_8D9C:;
    /* $8D9C: 25 */ nes_instruction_boundary(0x8D9C, 3); g_cpu.A &= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8D9E:;
    /* $8D9E: 87 */ nes_instruction_boundary(0x8D9E, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_8DA0:;
    /* $8DA0: 69 */ nes_instruction_boundary(0x8DA0, 2); { uint16_t r = g_cpu.A + 0x8A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x8A); g_cpu.A=r&0xFF; }
label_8DA2:;
    /* $8DA2: 01 */ nes_instruction_boundary(0x8DA2, 6); g_cpu.A |= nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: 06 */ nes_instruction_boundary(0x8DA4, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DA6:;
    /* $8DA6: A3 */ nes_instruction_boundary(0x8DA6, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x63 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DA8:;
    /* $8DA8: 73 */ nes_instruction_boundary(0x8DA8, 8); { uint16_t a=(nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DAA:;
    /* $8DAA: 03 */ nes_instruction_boundary(0x8DAA, 8); { uint16_t a=nes_read16zp((0x70 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DAC:;
    /* $8DAC: 42 */ nes_instruction_boundary(0x8DAC, 2); /* ILLEGAL $42 — skip 1 */
label_8DAD:;
    /* $8DAD: 52 */ nes_instruction_boundary(0x8DAD, 2); /* ILLEGAL $52 — skip 1 */
label_8DAE:;
    /* $8DAE: 62 */ nes_instruction_boundary(0x8DAE, 2); /* ILLEGAL $62 — skip 1 */
label_8DAF:;
    /* $8DAF: 01 */ nes_instruction_boundary(0x8DAF, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DB1:;
    /* $8DB1: 03 */ nes_instruction_boundary(0x8DB1, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DB3:;
    /* $8DB3: 01 */ nes_instruction_boundary(0x8DB3, 6); g_cpu.A |= nes_read(nes_read16zp((0x6A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DB5:;
    /* $8DB5: 86 */ nes_instruction_boundary(0x8DB5, 3); nes_write(0x01, g_cpu.X);
label_8DB7:;
    /* $8DB7: 5A */ nes_instruction_boundary(0x8DB7, 2); /* NOP */
label_8DB8:;
    /* $8DB8: 83 */ nes_instruction_boundary(0x8DB8, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8DBA:;
    /* $8DBA: 58 */ nes_instruction_boundary(0x8DBA, 2); g_cpu.I = 0;
label_8DBB:;
    /* $8DBB: 09 */ nes_instruction_boundary(0x8DBB, 2); g_cpu.A |= 0xA3; FLAG_NZ(g_cpu.A);
label_8DBD:;
    /* $8DBD: 60 */ nes_instruction_boundary(0x8DBD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DBE:;
    /* $8DBE: 41 */ nes_instruction_boundary(0x8DBE, 6); g_cpu.A ^= nes_read(nes_read16zp((0x51 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 61 */ nes_instruction_boundary(0x8DC0, 6); { uint8_t m=nes_read(nes_read16zp((0x71 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DC2:;
    /* $8DC2: 50 */ nes_instruction_boundary(0x8DC2, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0DC7), 26); return; }
label_8DC4:;
    /* $8DC4: 03 */ nes_instruction_boundary(0x8DC4, 8); { uint16_t a=nes_read16zp((0x70 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DC6:;
    /* $8DC6: 41 */ nes_instruction_boundary(0x8DC6, 6); g_cpu.A ^= nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DC8:;
    /* $8DC8: 60 */ nes_instruction_boundary(0x8DC8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DC9:;
    /* $8DC9: 05 */ nes_instruction_boundary(0x8DC9, 3); g_cpu.A |= nes_read(0x50); FLAG_NZ(g_cpu.A);
label_8DCB:;
    /* $8DCB: 52 */ nes_instruction_boundary(0x8DCB, 2); /* ILLEGAL $52 — skip 1 */
label_8DCC:;
    /* $8DCC: 01 */ nes_instruction_boundary(0x8DCC, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 72 */ nes_instruction_boundary(0x8DCE, 2); /* ILLEGAL $72 — skip 1 */
label_8DCF:;
    /* $8DCF: 52 */ nes_instruction_boundary(0x8DCF, 2); /* ILLEGAL $52 — skip 1 */
label_8DD0:;
    /* $8DD0: 85 */ nes_instruction_boundary(0x8DD0, 3); nes_write(0x01, g_cpu.A);
label_8DD2:;
    /* $8DD2: 59 */ nes_instruction_boundary(0x8DD2, 4); g_cpu.A ^= nes_read((0x0085 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DD5:;
    /* $8DD5: 7F */ nes_instruction_boundary(0x8DD5, 7); { uint16_t a=(0xA315 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DD8:;
    /* $8DD8: 00 */ nes_instruction_boundary(0x8DD8, 7); nes_brk_executed(0x8DD8); return;
label_8DD9:;
    /* $8DD9: 82 */ nes_instruction_boundary(0x8DD9, 2); /* NOP */
label_8DDB:;
    /* $8DDB: 9F */ nes_instruction_boundary(0x8DDB, 5); /* ILLEGAL $9F — skip 3 */
label_8DDE:;
    /* $8DDE: 50 */ nes_instruction_boundary(0x8DDE, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_8E41; }
label_8DE0:;
    /* $8DE0: 71 */ nes_instruction_boundary(0x8DE0, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DE2:;
    /* $8DE2: 93 */ nes_instruction_boundary(0x8DE2, 6); /* ILLEGAL $93 — skip 2 */
label_8DE4:;
    /* $8DE4: 00 */ nes_instruction_boundary(0x8DE4, 7); nes_brk_executed(0x8DE4); return;
label_8DE5:;
    /* $8DE5: 00 */ nes_instruction_boundary(0x8DE5, 7); nes_brk_executed(0x8DE5); return;
label_8DE6:;
    /* $8DE6: 40 */ nes_instruction_boundary(0x8DE6, 6); /* RTI */ g_rti_source = 0x8DE6; g_rti_bank = 26; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DE7:;
    /* $8DE7: 52 */ nes_instruction_boundary(0x8DE7, 2); /* ILLEGAL $52 — skip 1 */
label_8DE8:;
    /* $8DE8: 63 */ nes_instruction_boundary(0x8DE8, 8); { uint16_t a=nes_read16zp((0x73 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DEA:;
    /* $8DEA: 03 */ nes_instruction_boundary(0x8DEA, 8); { uint16_t a=nes_read16zp((0x52 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DEC:;
    /* $8DEC: 03 */ nes_instruction_boundary(0x8DEC, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DEE:;
    /* $8DEE: 00 */ nes_instruction_boundary(0x8DEE, 7); nes_brk_executed(0x8DEE); return;
label_8DEF:;
    /* $8DEF: 05 */ nes_instruction_boundary(0x8DEF, 3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: A1 */ nes_instruction_boundary(0x8DF1, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: 02 */ nes_instruction_boundary(0x8DF3, 2); /* ILLEGAL $02 — skip 1 */
label_8DF4:;
    /* $8DF4: A3 */ nes_instruction_boundary(0x8DF4, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x82 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DF6:;
    /* $8DF6: 01 */ nes_instruction_boundary(0x8DF6, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DF8:;
    /* $8DF8: 7B */ nes_instruction_boundary(0x8DF8, 7); { uint16_t a=(0x0025 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DFB:;
    /* $8DFB: 03 */ nes_instruction_boundary(0x8DFB, 8); { uint16_t a=nes_read16zp((0x4D + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DFD:;
    /* $8DFD: 01 */ nes_instruction_boundary(0x8DFD, 6); g_cpu.A |= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DFF:;
    /* $8DFF: 00 */ nes_instruction_boundary(0x8DFF, 7); nes_brk_executed(0x8DFF); return;
label_8E00:;
    /* $8E00: 84 */ nes_instruction_boundary(0x8E00, 3); nes_write(0x01, g_cpu.Y);
label_8E02:;
    /* $8E02: A7 */ nes_instruction_boundary(0x8E02, 3); g_cpu.A = g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 60 */ nes_instruction_boundary(0x8E04, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E05:;
    /* $8E05: 03 */ nes_instruction_boundary(0x8E05, 8); { uint16_t a=nes_read16zp((0x89 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E07:;
    /* $8E07: 00 */ nes_instruction_boundary(0x8E07, 7); nes_brk_executed(0x8E07); return;
label_8E08:;
    /* $8E08: 3D */ nes_instruction_boundary(0x8E08, 4); g_cpu.A &= nes_read((0xA300 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0B:;
    /* $8E0B: 2E */ nes_instruction_boundary(0x8E0B, 6); { uint16_t a=0x0484; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E0E:;
    /* $8E0E: 94 */ nes_instruction_boundary(0x8E0E, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8E10:;
    /* $8E10: 00 */ nes_instruction_boundary(0x8E10, 7); nes_brk_executed(0x8E10); return;
label_8E11:;
    /* $8E11: 93 */ nes_instruction_boundary(0x8E11, 6); /* ILLEGAL $93 — skip 2 */
label_8E13:;
    /* $8E13: 8B */ nes_instruction_boundary(0x8E13, 2); /* ILLEGAL $8B — skip 2 */
label_8E15:;
    /* $8E15: 7A */ nes_instruction_boundary(0x8E15, 2); /* NOP */
label_8E16:;
    /* $8E16: 2E */ nes_instruction_boundary(0x8E16, 6); { uint16_t a=0x0085; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E19:;
    /* $8E19: 95 */ nes_instruction_boundary(0x8E19, 4); nes_write((0x83 + g_cpu.X) & 0xFF, g_cpu.A);
label_8E1B:;
    /* $8E1B: 01 */ nes_instruction_boundary(0x8E1B, 6); g_cpu.A |= nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8E1D:;
    /* $8E1D: 00 */ nes_instruction_boundary(0x8E1D, 7); nes_brk_executed(0x8E1D); return;
label_8E1E:;
    /* $8E1E: 03 */ nes_instruction_boundary(0x8E1E, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E20:;
    /* $8E20: 00 */ nes_instruction_boundary(0x8E20, 7); nes_brk_executed(0x8E20); return;
label_8E21:;
    /* $8E21: 58 */ nes_instruction_boundary(0x8E21, 2); g_cpu.I = 0;
label_8E22:;
    /* $8E22: 84 */ nes_instruction_boundary(0x8E22, 3); nes_write(0x00, g_cpu.Y);
label_8E24:;
    /* $8E24: 58 */ nes_instruction_boundary(0x8E24, 2); g_cpu.I = 0;
label_8E25:;
    /* $8E25: 11 */ nes_instruction_boundary(0x8E25, 5); g_cpu.A |= nes_read((nes_read16zp(0xA3) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E27:;
    /* $8E27: 01 */ nes_instruction_boundary(0x8E27, 6); g_cpu.A |= nes_read(nes_read16zp((0x72 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8E29:;
    /* $8E29: 03 */ nes_instruction_boundary(0x8E29, 8); { uint16_t a=nes_read16zp((0x70 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E2B:;
    /* $8E2B: 00 */ nes_instruction_boundary(0x8E2B, 7); nes_brk_executed(0x8E2B); return;
label_8E2C:;
    /* $8E2C: 57 */ nes_instruction_boundary(0x8E2C, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E2E:;
    /* $8E2E: 00 */ nes_instruction_boundary(0x8E2E, 7); nes_brk_executed(0x8E2E); return;
label_8E2F:;
    /* $8E2F: 57 */ nes_instruction_boundary(0x8E2F, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E31:;
    /* $8E31: 4D */ nes_instruction_boundary(0x8E31, 4); g_cpu.A ^= nes_read(0x7B01); FLAG_NZ(g_cpu.A);
label_8E34:;
    /* $8E34: 82 */ nes_instruction_boundary(0x8E34, 2); /* NOP */
label_8E36:;
    /* $8E36: 57 */ nes_instruction_boundary(0x8E36, 6); { uint16_t a=(0x47 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E38:;
    /* $8E38: 83 */ nes_instruction_boundary(0x8E38, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8E3A:;
    /* $8E3A: 37 */ nes_instruction_boundary(0x8E3A, 6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8E3C:;
    /* $8E3C: 00 */ nes_instruction_boundary(0x8E3C, 7); nes_brk_executed(0x8E3C); return;
label_8E3D:;
    /* $8E3D: 87 */ nes_instruction_boundary(0x8E3D, 3); nes_write(0x09, g_cpu.A & g_cpu.X); /* SAX */
label_8E3F:;
    /* $8E3F: A3 */ nes_instruction_boundary(0x8E3F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x63 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8E41:;
    /* $8E41: 73 */ nes_instruction_boundary(0x8E41, 8); { uint16_t a=(nes_read16zp(0x61) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E43:;
    /* $8E43: 71 */ nes_instruction_boundary(0x8E43, 5); { uint8_t m=nes_read((nes_read16zp(0x57) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E45:;
    /* $8E45: 03 */ nes_instruction_boundary(0x8E45, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E47:;
    /* $8E47: 00 */ nes_instruction_boundary(0x8E47, 7); nes_brk_executed(0x8E47); return;
label_8E48:;
    /* $8E48: 91 */ nes_instruction_boundary(0x8E48, 6); nes_write((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E4A:;
    /* $8E4A: 02 */ nes_instruction_boundary(0x8E4A, 2); /* ILLEGAL $02 — skip 1 */
label_8E4B:;
    /* $8E4B: 4F */ nes_instruction_boundary(0x8E4B, 6); { uint16_t a=0x0104; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E4E:;
    /* $8E4E: 81 */ nes_instruction_boundary(0x8E4E, 6); nes_write(nes_read16zp((0x91 + g_cpu.X) & 0xFF), g_cpu.A);
label_8E50:;
    /* $8E50: 81 */ nes_instruction_boundary(0x8E50, 6); nes_write(nes_read16zp((0x47 + g_cpu.X) & 0xFF), g_cpu.A);
label_8E52:;
    /* $8E52: 85 */ nes_instruction_boundary(0x8E52, 3); nes_write(0x02, g_cpu.A);
label_8E54:;
    /* $8E54: 58 */ nes_instruction_boundary(0x8E54, 2); g_cpu.I = 0;
label_8E55:;
    /* $8E55: 87 */ nes_instruction_boundary(0x8E55, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8E57:;
    /* $8E57: BE */ nes_instruction_boundary(0x8E57, 4); g_cpu.X = nes_read((0x0308 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8E5A:;
    /* $8E5A: 70 */ nes_instruction_boundary(0x8E5A, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_8E5C; }
label_8E5C:;
    /* $8E5C: 9F */ nes_instruction_boundary(0x8E5C, 5); /* ILLEGAL $9F — skip 3 */
label_8E5F:;
    /* $8E5F: 00 */ nes_instruction_boundary(0x8E5F, 7); nes_brk_executed(0x8E5F); return;
label_8E60:;
    /* $8E60: 00 */ nes_instruction_boundary(0x8E60, 7); nes_brk_executed(0x8E60); return;
label_8E61:;
    /* $8E61: 80 */ nes_instruction_boundary(0x8E61, 2); /* NOP */
label_8E63:;
    /* $8E63: 02 */ nes_instruction_boundary(0x8E63, 2); /* ILLEGAL $02 — skip 1 */
label_8E64:;
    /* $8E64: 6F */ nes_instruction_boundary(0x8E64, 6); { uint16_t a=0x9003; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E67:;
    /* $8E67: 02 */ nes_instruction_boundary(0x8E67, 2); /* ILLEGAL $02 — skip 1 */
label_8E68:;
    /* $8E68: 02 */ nes_instruction_boundary(0x8E68, 2); /* ILLEGAL $02 — skip 1 */
label_8E69:;
    /* $8E69: 81 */ nes_instruction_boundary(0x8E69, 6); nes_write(nes_read16zp((0x8D + g_cpu.X) & 0xFF), g_cpu.A);
label_8E6B:;
    /* $8E6B: 02 */ nes_instruction_boundary(0x8E6B, 2); /* ILLEGAL $02 — skip 1 */
label_8E6C:;
    /* $8E6C: 78 */ nes_instruction_boundary(0x8E6C, 2); g_cpu.I = 1;
label_8E6D:;
    /* $8E6D: 08 */ nes_instruction_boundary(0x8E6D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8E6E:;
    /* $8E6E: 61 */ nes_instruction_boundary(0x8E6E, 6); { uint8_t m=nes_read(nes_read16zp((0x71 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E70:;
    /* $8E70: 82 */ nes_instruction_boundary(0x8E70, 2); /* NOP */
label_8E72:;
    /* $8E72: 02 */ nes_instruction_boundary(0x8E72, 2); /* ILLEGAL $02 — skip 1 */
label_8E73:;
    /* $8E73: 02 */ nes_instruction_boundary(0x8E73, 2); /* ILLEGAL $02 — skip 1 */
label_8E74:;
    /* $8E74: 00 */ nes_instruction_boundary(0x8E74, 7); nes_brk_executed(0x8E74); return;
label_8E75:;
    /* $8E75: 00 */ nes_instruction_boundary(0x8E75, 7); nes_brk_executed(0x8E75); return;
label_8E76:;
    /* $8E76: 81 */ nes_instruction_boundary(0x8E76, 6); nes_write(nes_read16zp((0x84 + g_cpu.X) & 0xFF), g_cpu.A);
label_8E78:;
    /* $8E78: 02 */ nes_instruction_boundary(0x8E78, 2); /* ILLEGAL $02 — skip 1 */
label_8E79:;
    /* $8E79: 6F */ nes_instruction_boundary(0x8E79, 6); { uint16_t a=0x9100; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E7C:;
    /* $8E7C: 22 */ nes_instruction_boundary(0x8E7C, 2); /* ILLEGAL $22 — skip 1 */
label_8E7D:;
    /* $8E7D: 02 */ nes_instruction_boundary(0x8E7D, 2); /* ILLEGAL $02 — skip 1 */
label_8E7E:;
    /* $8E7E: 87 */ nes_instruction_boundary(0x8E7E, 3); nes_write(0x02, g_cpu.A & g_cpu.X); /* SAX */
label_8E80:;
    /* $8E80: 78 */ nes_instruction_boundary(0x8E80, 2); g_cpu.I = 1;
label_8E81:;
    /* $8E81: 86 */ nes_instruction_boundary(0x8E81, 3); nes_write(0x00, g_cpu.X);
label_8E83:;
    /* $8E83: 06 */ nes_instruction_boundary(0x8E83, 5); { uint16_t a=0x33; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E85:;
    /* $8E85: 03 */ nes_instruction_boundary(0x8E85, 8); { uint16_t a=nes_read16zp((0x8A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E87:;
    /* $8E87: 00 */ nes_instruction_boundary(0x8E87, 7); nes_brk_executed(0x8E87); return;
label_8E88:;
    /* $8E88: 1B */ nes_instruction_boundary(0x8E88, 7); { uint16_t a=(0x00CC + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E8B:;
    /* $8E8B: 97 */ nes_instruction_boundary(0x8E8B, 4); nes_write((0x27 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8E8D:;
    /* $8E8D: 02 */ nes_instruction_boundary(0x8E8D, 2); /* ILLEGAL $02 — skip 1 */
label_8E8E:;
    /* $8E8E: 00 */ nes_instruction_boundary(0x8E8E, 7); nes_brk_executed(0x8E8E); return;
label_8E8F:;
    /* $8E8F: B5 */ nes_instruction_boundary(0x8E8F, 4); g_cpu.A = nes_read((0x86 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8E91:;
    /* $8E91: 00 */ nes_instruction_boundary(0x8E91, 7); nes_brk_executed(0x8E91); return;
label_8E92:;
    /* $8E92: 24 */ nes_instruction_boundary(0x8E92, 3); { uint8_t m=nes_read(0x8D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8E94:;
    /* $8E94: 02 */ nes_instruction_boundary(0x8E94, 2); /* ILLEGAL $02 — skip 1 */
label_8E95:;
    /* $8E95: ED */ nes_instruction_boundary(0x8E95, 4); { uint8_t m=nes_read(0x0085); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E98:;
    /* $8E98: 03 */ nes_instruction_boundary(0x8E98, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E9A:;
    /* $8E9A: AE */ nes_instruction_boundary(0x8E9A, 4); g_cpu.X = nes_read(0xACBE); FLAG_NZ(g_cpu.X);
label_8E9D:;
    /* $8E9D: BC */ nes_instruction_boundary(0x8E9D, 4); g_cpu.Y = nes_read((0xBAAA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8EA0:;
    /* $8EA0: 93 */ nes_instruction_boundary(0x8EA0, 6); /* ILLEGAL $93 — skip 2 */
label_8EA2:;
    /* $8EA2: E3 */ nes_instruction_boundary(0x8EA2, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EA4:;
    /* $8EA4: B2 */ nes_instruction_boundary(0x8EA4, 2); /* ILLEGAL $B2 — skip 1 */
label_8EA5:;
    /* $8EA5: 83 */ nes_instruction_boundary(0x8EA5, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EA7:;
    /* $8EA7: 24 */ nes_instruction_boundary(0x8EA7, 3); { uint8_t m=nes_read(0x07); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8EA9:;
    /* $8EA9: A8 */ nes_instruction_boundary(0x8EA9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8EAA:;
    /* $8EAA: AF */ nes_instruction_boundary(0x8EAA, 4); g_cpu.A = g_cpu.X = nes_read(0xADBF); FLAG_NZ(g_cpu.A);
label_8EAD:;
    /* $8EAD: BD */ nes_instruction_boundary(0x8EAD, 4); g_cpu.A = nes_read((0xBBAB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8EB0:;
    /* $8EB0: A4 */ nes_instruction_boundary(0x8EB0, 3); g_cpu.Y = nes_read(0x89); FLAG_NZ(g_cpu.Y);
label_8EB2:;
    /* $8EB2: 00 */ nes_instruction_boundary(0x8EB2, 7); nes_brk_executed(0x8EB2); return;
label_8EB3:;
    /* $8EB3: 08 */ nes_instruction_boundary(0x8EB3, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8EB4:;
    /* $8EB4: 01 */ nes_instruction_boundary(0x8EB4, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8EB6:;
    /* $8EB6: B0 */ nes_instruction_boundary(0x8EB6, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8E43, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E43;
    }
label_8EB8:;
    /* $8EB8: 00 */ nes_instruction_boundary(0x8EB8, 7); nes_brk_executed(0x8EB8); return;
label_8EB9:;
    /* $8EB9: 7E */ nes_instruction_boundary(0x8EB9, 7); { uint16_t a=(0xA907 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EBC:;
    /* $8EBC: B9 */ nes_instruction_boundary(0x8EBC, 4); g_cpu.A = nes_read((0xA7B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8EBF:;
    /* $8EBF: B7 */ nes_instruction_boundary(0x8EBF, 4); g_cpu.A = g_cpu.X = nes_read((0xA6 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8EC1:;
    /* $8EC1: B6 */ nes_instruction_boundary(0x8EC1, 4); g_cpu.X = nes_read((0xA5 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 89 */ nes_instruction_boundary(0x8EC3, 2); /* NOP */
label_8EC5:;
    /* $8EC5: 28 */ nes_instruction_boundary(0x8EC5, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8EC6:;
    /* $8EC6: 8A */ nes_instruction_boundary(0x8EC6, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8EC7:;
    /* $8EC7: 00 */ nes_instruction_boundary(0x8EC7, 7); nes_brk_executed(0x8EC7); return;
label_8EC8:;
    /* $8EC8: 20 */ nes_instruction_boundary(0x8EC8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB200, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ECB:;
    /* $8ECB: 88 */ nes_instruction_boundary(0x8ECB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8ECC:;
    /* $8ECC: 00 */ nes_instruction_boundary(0x8ECC, 7); nes_brk_executed(0x8ECC); return;
label_8ECD:;
    /* $8ECD: 05 */ nes_instruction_boundary(0x8ECD, 3); g_cpu.A |= nes_read(0x8A); FLAG_NZ(g_cpu.A);
label_8ECF:;
    /* $8ECF: 00 */ nes_instruction_boundary(0x8ECF, 7); nes_brk_executed(0x8ECF); return;
label_8ED0:;
    /* $8ED0: 03 */ nes_instruction_boundary(0x8ED0, 8); { uint16_t a=nes_read16zp((0x89 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ED2:;
    /* $8ED2: 00 */ nes_instruction_boundary(0x8ED2, 7); nes_brk_executed(0x8ED2); return;
label_8ED3:;
    /* $8ED3: 04 */ nes_instruction_boundary(0x8ED3, 3); (void)nes_read(0x86); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8ED5:;
    /* $8ED5: 00 */ nes_instruction_boundary(0x8ED5, 7); nes_brk_executed(0x8ED5); return;
label_8ED6:;
    /* $8ED6: 23 */ nes_instruction_boundary(0x8ED6, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8ED8:;
    /* $8ED8: 00 */ nes_instruction_boundary(0x8ED8, 7); nes_brk_executed(0x8ED8); return;
label_8ED9:;
    /* $8ED9: 58 */ nes_instruction_boundary(0x8ED9, 2); g_cpu.I = 0;
label_8EDA:;
    /* $8EDA: 87 */ nes_instruction_boundary(0x8EDA, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8EDC:;
    /* $8EDC: 1E */ nes_instruction_boundary(0x8EDC, 7); { uint16_t a=(0x0083 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EDF:;
    /* $8EDF: 58 */ nes_instruction_boundary(0x8EDF, 2); g_cpu.I = 0;
label_8EE0:;
    /* $8EE0: 86 */ nes_instruction_boundary(0x8EE0, 3); nes_write(0x00, g_cpu.X);
label_8EE2:;
    /* $8EE2: 26 */ nes_instruction_boundary(0x8EE2, 5); { uint16_t a=0x8C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EE4:;
    /* $8EE4: 00 */ nes_instruction_boundary(0x8EE4, 7); nes_brk_executed(0x8EE4); return;
label_8EE5:;
    /* $8EE5: 58 */ nes_instruction_boundary(0x8EE5, 2); g_cpu.I = 0;
label_8EE6:;
    /* $8EE6: 01 */ nes_instruction_boundary(0x8EE6, 6); g_cpu.A |= nes_read(nes_read16zp((0xA1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8EE8:;
    /* $8EE8: B1 */ nes_instruction_boundary(0x8EE8, 5); g_cpu.A = nes_read((nes_read16zp(0x28) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8EEA:;
    /* $8EEA: FF */ nes_instruction_boundary(0x8EEA, 7); { uint16_t a=(0xBF00 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EED:;
    /* $8EED: 23 */ nes_instruction_boundary(0x8EED, 8); { uint16_t a=nes_read16zp((0xAF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8EEF:;
    /* $8EEF: 0B */ nes_instruction_boundary(0x8EEF, 2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8EF1:;
    /* $8EF1: FF */ nes_instruction_boundary(0x8EF1, 7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EF4:;
    /* $8EF4: 56 */ nes_instruction_boundary(0x8EF4, 6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8EF6:;
    /* $8EF6: 55 */ nes_instruction_boundary(0x8EF6, 4); g_cpu.A ^= nes_read((0x5A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8EF8:;
    /* $8EF8: EE */ nes_instruction_boundary(0x8EF8, 6); { uint16_t a=0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EFB:;
    /* $8EFB: 37 */ nes_instruction_boundary(0x8EFB, 6); { uint16_t a=(0x41 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8EFD:;
    /* $8EFD: 05 */ nes_instruction_boundary(0x8EFD, 3); g_cpu.A |= nes_read(0x55); FLAG_NZ(g_cpu.A);
label_8EFF:;
    /* $8EFF: 10 */ nes_instruction_boundary(0x8EFF, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EDE), 26); return; }
label_8F01:;
    /* $8F01: FF */ nes_instruction_boundary(0x8F01, 7); { uint16_t a=(0x73FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F04:;
    /* $8F04: 90 */ nes_instruction_boundary(0x8F04, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E86), 26); return; }
label_8F06:;
    /* $8F06: 00 */ nes_instruction_boundary(0x8F06, 7); nes_brk_executed(0x8F06); return;
label_8F07:;
    /* $8F07: A4 */ nes_instruction_boundary(0x8F07, 3); g_cpu.Y = nes_read(0xCC); FLAG_NZ(g_cpu.Y);
label_8F09:;
    /* $8F09: FF */ nes_instruction_boundary(0x8F09, 7); { uint16_t a=(0xF7FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F0C:;
    /* $8F0C: F8 */ nes_instruction_boundary(0x8F0C, 2); g_cpu.D = 1;
label_8F0D:;
    /* $8F0D: F8 */ nes_instruction_boundary(0x8F0D, 2); g_cpu.D = 1;
label_8F0E:;
    /* $8F0E: F0 */ nes_instruction_boundary(0x8F0E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0F0A), 26); return; }
label_8F10:;
    /* $8F10: FC */ nes_instruction_boundary(0x8F10, 4); (void)nes_read((0xFF30 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F13:;
    /* $8F13: FF */ nes_instruction_boundary(0x8F13, 7); { uint16_t a=(0x022D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F16:;
    /* $8F16: 01 */ nes_instruction_boundary(0x8F16, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F18:;
    /* $8F18: B0 */ nes_instruction_boundary(0x8F18, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8F3E; }
label_8F1A:;
    /* $8F1A: 02 */ nes_instruction_boundary(0x8F1A, 2); /* ILLEGAL $02 — skip 1 */
label_8F1B:;
    /* $8F1B: 00 */ nes_instruction_boundary(0x8F1B, 7); nes_brk_executed(0x8F1B); return;
label_8F1C:;
    /* $8F1C: B2 */ nes_instruction_boundary(0x8F1C, 2); /* ILLEGAL $B2 — skip 1 */
label_8F1D:;
    /* $8F1D: 34 */ nes_instruction_boundary(0x8F1D, 4); (void)nes_read((0x02 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F1F:;
    /* $8F1F: 04 */ nes_instruction_boundary(0x8F1F, 3); (void)nes_read(0xB2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F21:;
    /* $8F21: 02 */ nes_instruction_boundary(0x8F21, 2); /* ILLEGAL $02 — skip 1 */
label_8F22:;
    /* $8F22: 02 */ nes_instruction_boundary(0x8F22, 2); /* ILLEGAL $02 — skip 1 */
label_8F23:;
    /* $8F23: A1 */ nes_instruction_boundary(0x8F23, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F25:;
    /* $8F25: 2F */ nes_instruction_boundary(0x8F25, 6); { uint16_t a=0x8502; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8F28:;
    /* $8F28: 00 */ nes_instruction_boundary(0x8F28, 7); nes_brk_executed(0x8F28); return;
label_8F29:;
    /* $8F29: 0E */ nes_instruction_boundary(0x8F29, 6); { uint16_t a=0x0086; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2C:;
    /* $8F2C: 0E */ nes_instruction_boundary(0x8F2C, 6); { uint16_t a=0x008B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2F:;
    /* $8F2F: 07 */ nes_instruction_boundary(0x8F2F, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F31:;
    /* $8F31: 00 */ nes_instruction_boundary(0x8F31, 7); nes_brk_executed(0x8F31); return;
label_8F32:;
    /* $8F32: 15 */ nes_instruction_boundary(0x8F32, 4); g_cpu.A |= nes_read((0x85 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F34:;
    /* $8F34: 00 */ nes_instruction_boundary(0x8F34, 7); nes_brk_executed(0x8F34); return;
label_8F35:;
    /* $8F35: 2E */ nes_instruction_boundary(0x8F35, 6); { uint16_t a=0x0085; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F38:;
    /* $8F38: 2E */ nes_instruction_boundary(0x8F38, 6); { uint16_t a=0x0087; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F3B:;
    /* $8F3B: 15 */ nes_instruction_boundary(0x8F3B, 4); g_cpu.A |= nes_read((0x89 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F3D:;
    /* $8F3D: 00 */ nes_instruction_boundary(0x8F3D, 7); nes_brk_executed(0x8F3D); return;
label_8F3E:;
    /* $8F3E: 2E */ nes_instruction_boundary(0x8F3E, 6); { uint16_t a=0x0091; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F41:;
    /* $8F41: 15 */ nes_instruction_boundary(0x8F41, 4); g_cpu.A |= nes_read((0x88 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F43:;
    /* $8F43: 00 */ nes_instruction_boundary(0x8F43, 7); nes_brk_executed(0x8F43); return;
label_8F44:;
    /* $8F44: 15 */ nes_instruction_boundary(0x8F44, 4); g_cpu.A |= nes_read((0x8B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F46:;
    /* $8F46: 00 */ nes_instruction_boundary(0x8F46, 7); nes_brk_executed(0x8F46); return;
label_8F47:;
    /* $8F47: 15 */ nes_instruction_boundary(0x8F47, 4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F49:;
    /* $8F49: A2 */ nes_instruction_boundary(0x8F49, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_8F4B:;
    /* $8F4B: B3 */ nes_instruction_boundary(0x8F4B, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x2A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F4D:;
    /* $8F4D: 02 */ nes_instruction_boundary(0x8F4D, 2); /* ILLEGAL $02 — skip 1 */
label_8F4E:;
    /* $8F4E: 00 */ nes_instruction_boundary(0x8F4E, 7); nes_brk_executed(0x8F4E); return;
label_8F4F:;
    /* $8F4F: A3 */ nes_instruction_boundary(0x8F4F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x2B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F51:;
    /* $8F51: 02 */ nes_instruction_boundary(0x8F51, 2); /* ILLEGAL $02 — skip 1 */
label_8F52:;
    /* $8F52: 00 */ nes_instruction_boundary(0x8F52, 7); nes_brk_executed(0x8F52); return;
label_8F53:;
    /* $8F53: 9A */ nes_instruction_boundary(0x8F53, 2); g_cpu.S = g_cpu.X;
label_8F54:;
    /* $8F54: 22 */ nes_instruction_boundary(0x8F54, 2); /* ILLEGAL $22 — skip 1 */
label_8F55:;
    /* $8F55: 02 */ nes_instruction_boundary(0x8F55, 2); /* ILLEGAL $02 — skip 1 */
label_8F56:;
    /* $8F56: 23 */ nes_instruction_boundary(0x8F56, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8F58:;
    /* $8F58: 87 */ nes_instruction_boundary(0x8F58, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8F5A:;
    /* $8F5A: 0C */ nes_instruction_boundary(0x8F5A, 4); (void)nes_read(0xB202); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F5D:;
    /* $8F5D: 02 */ nes_instruction_boundary(0x8F5D, 2); /* ILLEGAL $02 — skip 1 */
label_8F5E:;
    /* $8F5E: B2 */ nes_instruction_boundary(0x8F5E, 2); /* ILLEGAL $B2 — skip 1 */
label_8F5F:;
    /* $8F5F: 83 */ nes_instruction_boundary(0x8F5F, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8F61:;
    /* $8F61: C5 */ nes_instruction_boundary(0x8F61, 3); { uint8_t m=nes_read(0xCC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F63:;
    /* $8F63: 00 */ nes_instruction_boundary(0x8F63, 7); nes_brk_executed(0x8F63); return;
label_8F64:;
    /* $8F64: D2 */ nes_instruction_boundary(0x8F64, 2); /* ILLEGAL $D2 — skip 1 */
label_8F65:;
    /* $8F65: 04 */ nes_instruction_boundary(0x8F65, 3); (void)nes_read(0x6E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F67:;
    /* $8F67: 74 */ nes_instruction_boundary(0x8F67, 4); (void)nes_read((0x76 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F69:;
    /* $8F69: 78 */ nes_instruction_boundary(0x8F69, 2); g_cpu.I = 1;
label_8F6A:;
    /* $8F6A: 03 */ nes_instruction_boundary(0x8F6A, 8); { uint16_t a=nes_read16zp((0x89 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F6C:;
    /* $8F6C: 00 */ nes_instruction_boundary(0x8F6C, 7); nes_brk_executed(0x8F6C); return;
label_8F6D:;
    /* $8F6D: 2D */ nes_instruction_boundary(0x8F6D, 4); g_cpu.A &= nes_read(0x0086); FLAG_NZ(g_cpu.A);
label_8F70:;
    /* $8F70: C5 */ nes_instruction_boundary(0x8F70, 3); { uint8_t m=nes_read(0x06); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F72:;
    /* $8F72: F1 */ nes_instruction_boundary(0x8F72, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F74:;
    /* $8F74: FB */ nes_instruction_boundary(0x8F74, 7); { uint16_t a=(0xF1EA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F77:;
    /* $8F77: 02 */ nes_instruction_boundary(0x8F77, 2); /* ILLEGAL $02 — skip 1 */
label_8F78:;
    /* $8F78: DE */ nes_instruction_boundary(0x8F78, 7); { uint16_t a=(0x0222 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F7B:;
    /* $8F7B: 03 */ nes_instruction_boundary(0x8F7B, 8); { uint16_t a=nes_read16zp((0x6F + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F7D:;
    /* $8F7D: 75 */ nes_instruction_boundary(0x8F7D, 4); { uint8_t m=nes_read((0x77 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F7F:;
    /* $8F7F: 79 */ nes_instruction_boundary(0x8F7F, 4); { uint8_t m=nes_read((0x00C3 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F82:;
    /* $8F82: D6 */ nes_instruction_boundary(0x8F82, 6); { uint16_t a=(0x93 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F84:;
    /* $8F84: 00 */ nes_instruction_boundary(0x8F84, 7); nes_brk_executed(0x8F84); return;
label_8F85:;
    /* $8F85: BE */ nes_instruction_boundary(0x8F85, 4); g_cpu.X = nes_read((0x0223 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8F88:;
    /* $8F88: 04 */ nes_instruction_boundary(0x8F88, 3); (void)nes_read(0x7F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F8A:;
    /* $8F8A: 7F */ nes_instruction_boundary(0x8F8A, 7); { uint16_t a=(0x6B5C + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F8D:;
    /* $8F8D: 03 */ nes_instruction_boundary(0x8F8D, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F8F:;
    /* $8F8F: 00 */ nes_instruction_boundary(0x8F8F, 7); nes_brk_executed(0x8F8F); return;
label_8F90:;
    /* $8F90: 14 */ nes_instruction_boundary(0x8F90, 4); (void)nes_read((0x17 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F92:;
    /* $8F92: A0 */ nes_instruction_boundary(0x8F92, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_8F94:;
    /* $8F94: 02 */ nes_instruction_boundary(0x8F94, 2); /* ILLEGAL $02 — skip 1 */
label_8F95:;
    /* $8F95: A3 */ nes_instruction_boundary(0x8F95, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F97:;
    /* $8F97: 51 */ nes_instruction_boundary(0x8F97, 5); g_cpu.A ^= nes_read((nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F99:;
    /* $8F99: E8 */ nes_instruction_boundary(0x8F99, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F9A:;
    /* $8F9A: EA */ nes_instruction_boundary(0x8F9A, 2); /* NOP */
label_8F9B:;
    /* $8F9B: 02 */ nes_instruction_boundary(0x8F9B, 2); /* ILLEGAL $02 — skip 1 */
label_8F9C:;
    /* $8F9C: E8 */ nes_instruction_boundary(0x8F9C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F9D:;
    /* $8F9D: F7 */ nes_instruction_boundary(0x8F9D, 6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F9F:;
    /* $8F9F: E6 */ nes_instruction_boundary(0x8F9F, 5); { uint16_t a=0xF2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FA1:;
    /* $8FA1: 02 */ nes_instruction_boundary(0x8FA1, 2); /* ILLEGAL $02 — skip 1 */
label_8FA2:;
    /* $8FA2: EE */ nes_instruction_boundary(0x8FA2, 6); { uint16_t a=0xF1F8; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FA5:;
    /* $8FA5: E6 */ nes_instruction_boundary(0x8FA5, 5); { uint16_t a=0xF3; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FA7:;
    /* $8FA7: E9 */ nes_instruction_boundary(0x8FA7, 2); { uint8_t m=0x5E; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FA9:;
    /* $8FA9: 5F */ nes_instruction_boundary(0x8FA9, 7); { uint16_t a=(0x0183 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8FAC:;
    /* $8FAC: 1A */ nes_instruction_boundary(0x8FAC, 2); /* NOP */
label_8FAD:;
    /* $8FAD: 02 */ nes_instruction_boundary(0x8FAD, 2); /* ILLEGAL $02 — skip 1 */
label_8FAE:;
    /* $8FAE: A0 */ nes_instruction_boundary(0x8FAE, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_8FB0:;
    /* $8FB0: B2 */ nes_instruction_boundary(0x8FB0, 2); /* ILLEGAL $B2 — skip 1 */
label_8FB1:;
    /* $8FB1: 83 */ nes_instruction_boundary(0x8FB1, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8FB3:;
    /* $8FB3: 2D */ nes_instruction_boundary(0x8FB3, 4); g_cpu.A &= nes_read(0xA302); FLAG_NZ(g_cpu.A);
label_8FB6:;
    /* $8FB6: 01 */ nes_instruction_boundary(0x8FB6, 6); g_cpu.A |= nes_read(nes_read16zp((0x52 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FB8:;
    /* $8FB8: 8D */ nes_instruction_boundary(0x8FB8, 4); nes_write(0xE800, g_cpu.A);
label_8FBB:;
    /* $8FBB: 01 */ nes_instruction_boundary(0x8FBB, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FBD:;
    /* $8FBD: 02 */ nes_instruction_boundary(0x8FBD, 2); /* ILLEGAL $02 — skip 1 */
label_8FBE:;
    /* $8FBE: 85 */ nes_instruction_boundary(0x8FBE, 3); nes_write(0x01, g_cpu.A);
label_8FC0:;
    /* $8FC0: 58 */ nes_instruction_boundary(0x8FC0, 2); g_cpu.I = 0;
label_8FC1:;
    /* $8FC1: 86 */ nes_instruction_boundary(0x8FC1, 3); nes_write(0x00, g_cpu.X);
label_8FC3:;
    /* $8FC3: 2E */ nes_instruction_boundary(0x8FC3, 6); { uint16_t a=0xA304; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FC6:;
    /* $8FC6: 01 */ nes_instruction_boundary(0x8FC6, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FC8:;
    /* $8FC8: 50 */ nes_instruction_boundary(0x8FC8, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x101B), 26); return; }
label_8FCA:;
    /* $8FCA: 8D */ nes_instruction_boundary(0x8FCA, 4); nes_write(0xC600, g_cpu.A);
label_8FCD:;
    /* $8FCD: 85 */ nes_instruction_boundary(0x8FCD, 3); nes_write(0x01, g_cpu.A);
label_8FCF:;
    /* $8FCF: 58 */ nes_instruction_boundary(0x8FCF, 2); g_cpu.I = 0;
label_8FD0:;
    /* $8FD0: 86 */ nes_instruction_boundary(0x8FD0, 3); nes_write(0x00, g_cpu.X);
label_8FD2:;
    /* $8FD2: 25 */ nes_instruction_boundary(0x8FD2, 3); g_cpu.A &= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8FD4:;
    /* $8FD4: A3 */ nes_instruction_boundary(0x8FD4, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FD6:;
    /* $8FD6: 01 */ nes_instruction_boundary(0x8FD6, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FD8:;
    /* $8FD8: 52 */ nes_instruction_boundary(0x8FD8, 2); /* ILLEGAL $52 — skip 1 */
label_8FD9:;
    /* $8FD9: 25 */ nes_instruction_boundary(0x8FD9, 3); g_cpu.A &= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8FDB:;
    /* $8FDB: 01 */ nes_instruction_boundary(0x8FDB, 6); g_cpu.A |= nes_read(nes_read16zp((0x8B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FDD:;
    /* $8FDD: 9B */ nes_instruction_boundary(0x8FDD, 5); /* ILLEGAL $9B — skip 3 */
label_8FE0:;
    /* $8FE0: 72 */ nes_instruction_boundary(0x8FE0, 2); /* ILLEGAL $72 — skip 1 */
label_8FE1:;
    /* $8FE1: 86 */ nes_instruction_boundary(0x8FE1, 3); nes_write(0x00, g_cpu.X);
label_8FE3:;
    /* $8FE3: 0C */ nes_instruction_boundary(0x8FE3, 4); (void)nes_read(0xA300); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8FE6:;
    /* $8FE6: 28 */ nes_instruction_boundary(0x8FE6, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8FE7:;
    /* $8FE7: 86 */ nes_instruction_boundary(0x8FE7, 3); nes_write(0x02, g_cpu.X);
label_8FE9:;
    /* $8FE9: 8E */ nes_instruction_boundary(0x8FE9, 4); nes_write(0x9C8C, g_cpu.X);
label_8FEC:;
    /* $8FEC: 25 */ nes_instruction_boundary(0x8FEC, 3); g_cpu.A &= nes_read(0x86); FLAG_NZ(g_cpu.A);
label_8FEE:;
    /* $8FEE: 83 */ nes_instruction_boundary(0x8FEE, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8FF0:;
    /* $8FF0: 58 */ nes_instruction_boundary(0x8FF0, 2); g_cpu.I = 0;
label_8FF1:;
    /* $8FF1: 83 */ nes_instruction_boundary(0x8FF1, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8FF3:;
    /* $8FF3: 0E */ nes_instruction_boundary(0x8FF3, 6); { uint16_t a=0x0084; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FF6:;
    /* $8FF6: 2E */ nes_instruction_boundary(0x8FF6, 6); { uint16_t a=0xA300; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FF9:;
    /* $8FF9: 27 */ nes_instruction_boundary(0x8FF9, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8FFB:;
    /* $8FFB: 03 */ nes_instruction_boundary(0x8FFB, 8); { uint16_t a=nes_read16zp((0x9E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8FFD:;
    /* $8FFD: 8F */ nes_instruction_boundary(0x8FFD, 4); nes_write(0x9D8D, g_cpu.A & g_cpu.X); /* SAX */
label_9000:;
    /* $9000: 25 */ nes_instruction_boundary(0x9000, 3); g_cpu.A &= nes_read(0x87); FLAG_NZ(g_cpu.A);
label_9002:;
    /* $9002: 83 */ nes_instruction_boundary(0x9002, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9004:;
    /* $9004: 58 */ nes_instruction_boundary(0x9004, 2); g_cpu.I = 0;
label_9005:;
    /* $9005: 89 */ nes_instruction_boundary(0x9005, 2); /* NOP */
label_9007:;
    /* $9007: FC */ nes_instruction_boundary(0x9007, 4); (void)nes_read((0x8802 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_900A:;
    /* $900A: 88 */ nes_instruction_boundary(0x900A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_900B:;
    /* $900B: 49 */ nes_instruction_boundary(0x900B, 2); g_cpu.A ^= 0x30; FLAG_NZ(g_cpu.A);
label_900D:;
    /* $900D: 48 */ nes_instruction_boundary(0x900D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_900E:;
    /* $900E: 8B */ nes_instruction_boundary(0x900E, 2); /* ILLEGAL $8B — skip 2 */
label_9010:;
    /* $9010: 1A */ nes_instruction_boundary(0x9010, 2); /* NOP */
label_9011:;
    /* $9011: 02 */ nes_instruction_boundary(0x9011, 2); /* ILLEGAL $02 — skip 1 */
label_9012:;
    /* $9012: 89 */ nes_instruction_boundary(0x9012, 2); /* NOP */
label_9014:;
    /* $9014: 4A */ nes_instruction_boundary(0x9014, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9015:;
    /* $9015: 30 */ nes_instruction_boundary(0x9015, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1083), 26); return; }
label_9017:;
    /* $9017: 8B */ nes_instruction_boundary(0x9017, 2); /* ILLEGAL $8B — skip 2 */
label_9019:;
    /* $9019: 1A */ nes_instruction_boundary(0x9019, 2); /* NOP */
label_901A:;
    /* $901A: 23 */ nes_instruction_boundary(0x901A, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_901C:;
    /* $901C: 00 */ nes_instruction_boundary(0x901C, 7); nes_brk_executed(0x901C); return;
label_901D:;
    /* $901D: 5A */ nes_instruction_boundary(0x901D, 2); /* NOP */
label_901E:;
    /* $901E: 2E */ nes_instruction_boundary(0x901E, 6); { uint16_t a=0x9F59; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9021:;
    /* $9021: 02 */ nes_instruction_boundary(0x9021, 2); /* ILLEGAL $02 — skip 1 */
label_9022:;
    /* $9022: 3A */ nes_instruction_boundary(0x9022, 2); /* NOP */
label_9023:;
    /* $9023: 87 */ nes_instruction_boundary(0x9023, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_9025:;
    /* $9025: 1A */ nes_instruction_boundary(0x9025, 2); /* NOP */
label_9026:;
    /* $9026: 83 */ nes_instruction_boundary(0x9026, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9028:;
    /* $9028: 42 */ nes_instruction_boundary(0x9028, 2); /* ILLEGAL $42 — skip 1 */
label_9029:;
    /* $9029: 63 */ nes_instruction_boundary(0x9029, 8); { uint16_t a=nes_read16zp((0x96 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_902B:;
    /* $902B: 63 */ nes_instruction_boundary(0x902B, 8); { uint16_t a=nes_read16zp((0x96 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_902D:;
    /* $902D: 87 */ nes_instruction_boundary(0x902D, 3); nes_write(0x02, g_cpu.A & g_cpu.X); /* SAX */
label_902F:;
    /* $902F: 86 */ nes_instruction_boundary(0x902F, 3); nes_write(0x63, g_cpu.X);
label_9031:;
    /* $9031: 96 */ nes_instruction_boundary(0x9031, 4); nes_write((0x00 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9033:;
    /* $9033: 03 */ nes_instruction_boundary(0x9033, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9035:;
    /* $9035: 00 */ nes_instruction_boundary(0x9035, 7); nes_brk_executed(0x9035); return;
label_9036:;
    /* $9036: 13 */ nes_instruction_boundary(0x9036, 8); { uint16_t a=(nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9038:;
    /* $9038: 01 */ nes_instruction_boundary(0x9038, 6); g_cpu.A |= nes_read(nes_read16zp((0x62 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_903A:;
    /* $903A: 23 */ nes_instruction_boundary(0x903A, 8); { uint16_t a=nes_read16zp((0x8A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_903C:;
    /* $903C: 95 */ nes_instruction_boundary(0x903C, 4); nes_write((0x02 + g_cpu.X) & 0xFF, g_cpu.A);
label_903E:;
    /* $903E: 4A */ nes_instruction_boundary(0x903E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_903F:;
    /* $903F: 86 */ nes_instruction_boundary(0x903F, 3); nes_write(0x00, g_cpu.X);
label_9041:;
    /* $9041: 0E */ nes_instruction_boundary(0x9041, 6); { uint16_t a=0x0333; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9044:;
    /* $9044: 84 */ nes_instruction_boundary(0x9044, 3); nes_write(0x00, g_cpu.Y);
label_9046:;
    /* $9046: 0B */ nes_instruction_boundary(0x9046, 2); g_cpu.A &= 0x8C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9048:;
    /* $9048: 00 */ nes_instruction_boundary(0x9048, 7); nes_brk_executed(0x9048); return;
label_9049:;
    /* $9049: 2E */ nes_instruction_boundary(0x9049, 6); { uint16_t a=0x008D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_904C:;
    /* $904C: 15 */ nes_instruction_boundary(0x904C, 4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_904E:;
    /* $904E: B5 */ nes_instruction_boundary(0x904E, 4); g_cpu.A = nes_read((0x86 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9050:;
    /* $9050: 00 */ nes_instruction_boundary(0x9050, 7); nes_brk_executed(0x9050); return;
label_9051:;
    /* $9051: 2C */ nes_instruction_boundary(0x9051, 4); { uint8_t m=nes_read(0x0090); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9054:;
    /* $9054: 15 */ nes_instruction_boundary(0x9054, 4); g_cpu.A |= nes_read((0x08 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9056:;
    /* $9056: A0 */ nes_instruction_boundary(0x9056, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_9058:;
    /* $9058: 02 */ nes_instruction_boundary(0x9058, 2); /* ILLEGAL $02 — skip 1 */
label_9059:;
    /* $9059: AE */ nes_instruction_boundary(0x9059, 4); g_cpu.X = nes_read(0xACBE); FLAG_NZ(g_cpu.X);
label_905C:;
    /* $905C: BC */ nes_instruction_boundary(0x905C, 4); g_cpu.Y = nes_read((0xBAAA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_905F:;
    /* $905F: 93 */ nes_instruction_boundary(0x905F, 6); /* ILLEGAL $93 — skip 2 */
label_9061:;
    /* $9061: E3 */ nes_instruction_boundary(0x9061, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9063:;
    /* $9063: 00 */ nes_instruction_boundary(0x9063, 7); nes_brk_executed(0x9063); return;
label_9064:;
    /* $9064: 2B */ nes_instruction_boundary(0x9064, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9066:;
    /* $9066: A8 */ nes_instruction_boundary(0x9066, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9067:;
    /* $9067: AF */ nes_instruction_boundary(0x9067, 4); g_cpu.A = g_cpu.X = nes_read(0xADBF); FLAG_NZ(g_cpu.A);
label_906A:;
    /* $906A: BD */ nes_instruction_boundary(0x906A, 4); g_cpu.A = nes_read((0xBBAB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_906D:;
    /* $906D: A4 */ nes_instruction_boundary(0x906D, 3); g_cpu.Y = nes_read(0x89); FLAG_NZ(g_cpu.Y);
label_906F:;
    /* $906F: 00 */ nes_instruction_boundary(0x906F, 7); nes_brk_executed(0x906F); return;
label_9070:;
    /* $9070: 08 */ nes_instruction_boundary(0x9070, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9071:;
    /* $9071: 01 */ nes_instruction_boundary(0x9071, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9073:;
    /* $9073: B0 */ nes_instruction_boundary(0x9073, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0FF8), 26); return; }
label_9075:;
    /* $9075: 00 */ nes_instruction_boundary(0x9075, 7); nes_brk_executed(0x9075); return;
label_9076:;
    /* $9076: 14 */ nes_instruction_boundary(0x9076, 4); (void)nes_read((0x87 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9078:;
    /* $9078: 00 */ nes_instruction_boundary(0x9078, 7); nes_brk_executed(0x9078); return;
label_9079:;
    /* $9079: 46 */ nes_instruction_boundary(0x9079, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_907B:;
    /* $907B: A9 */ nes_instruction_boundary(0x907B, 2); g_cpu.A = 0xB9; FLAG_NZ(g_cpu.A);
label_907D:;
    /* $907D: B8 */ nes_instruction_boundary(0x907D, 2); g_cpu.V = 0;
label_907E:;
    /* $907E: A7 */ nes_instruction_boundary(0x907E, 3); g_cpu.A = g_cpu.X = nes_read(0xB7); FLAG_NZ(g_cpu.A);
label_9080:;
    /* $9080: A6 */ nes_instruction_boundary(0x9080, 3); g_cpu.X = nes_read(0xB6); FLAG_NZ(g_cpu.X);
label_9082:;
    /* $9082: A5 */ nes_instruction_boundary(0x9082, 3); g_cpu.A = nes_read(0x89); FLAG_NZ(g_cpu.A);
label_9084:;
    /* $9084: 00 */ nes_instruction_boundary(0x9084, 7); nes_brk_executed(0x9084); return;
label_9085:;
    /* $9085: 5A */ nes_instruction_boundary(0x9085, 2); /* NOP */
label_9086:;
    /* $9086: 8A */ nes_instruction_boundary(0x9086, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9087:;
    /* $9087: 00 */ nes_instruction_boundary(0x9087, 7); nes_brk_executed(0x9087); return;
label_9088:;
    /* $9088: 60 */ nes_instruction_boundary(0x9088, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9089:;
    /* $9089: 00 */ nes_instruction_boundary(0x9089, 7); nes_brk_executed(0x9089); return;
label_908A:;
    /* $908A: B2 */ nes_instruction_boundary(0x908A, 2); /* ILLEGAL $B2 — skip 1 */
label_908B:;
    /* $908B: 8B */ nes_instruction_boundary(0x908B, 2); /* ILLEGAL $8B — skip 2 */
label_908D:;
    /* $908D: 45 */ nes_instruction_boundary(0x908D, 3); g_cpu.A ^= nes_read(0x89); FLAG_NZ(g_cpu.A);
label_908F:;
    /* $908F: 00 */ nes_instruction_boundary(0x908F, 7); nes_brk_executed(0x908F); return;
label_9090:;
    /* $9090: 46 */ nes_instruction_boundary(0x9090, 5); { uint16_t a=0x8A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9092:;
    /* $9092: 00 */ nes_instruction_boundary(0x9092, 7); nes_brk_executed(0x9092); return;
label_9093:;
    /* $9093: 46 */ nes_instruction_boundary(0x9093, 5); { uint16_t a=0x83; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9095:;
    /* $9095: 00 */ nes_instruction_boundary(0x9095, 7); nes_brk_executed(0x9095); return;
label_9096:;
    /* $9096: 2E */ nes_instruction_boundary(0x9096, 6); { uint16_t a=0x0084; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9099:;
    /* $9099: 15 */ nes_instruction_boundary(0x9099, 4); g_cpu.A |= nes_read((0x87 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_909B:;
    /* $909B: 02 */ nes_instruction_boundary(0x909B, 2); /* ILLEGAL $02 — skip 1 */
label_909C:;
    /* $909C: DE */ nes_instruction_boundary(0x909C, 7); { uint16_t a=(0x0083 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_909F:;
    /* $909F: 15 */ nes_instruction_boundary(0x909F, 4); g_cpu.A |= nes_read((0x86 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_90A1:;
    /* $90A1: 00 */ nes_instruction_boundary(0x90A1, 7); nes_brk_executed(0x90A1); return;
label_90A2:;
    /* $90A2: 2E */ nes_instruction_boundary(0x90A2, 6); { uint16_t a=0x008C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90A5:;
    /* $90A5: 15 */ nes_instruction_boundary(0x90A5, 4); g_cpu.A |= nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_90A7:;
    /* $90A7: A1 */ nes_instruction_boundary(0x90A7, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90A9:;
    /* $90A9: 28 */ nes_instruction_boundary(0x90A9, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_90AA:;
    /* $90AA: FF */ nes_instruction_boundary(0x90AA, 7); { uint16_t a=(0x3F00 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90AD:;
    /* $90AD: 22 */ nes_instruction_boundary(0x90AD, 2); /* ILLEGAL $22 — skip 1 */
label_90AE:;
    /* $90AE: 0F */ nes_instruction_boundary(0x90AE, 6); { uint16_t a=0x4F04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_90B1:;
    /* $90B1: DF */ nes_instruction_boundary(0x90B1, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_90B4:;
    /* $90B4: 33 */ nes_instruction_boundary(0x90B4, 8); { uint16_t a=(nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_90B6:;
    /* $90B6: 00 */ nes_instruction_boundary(0x90B6, 7); nes_brk_executed(0x90B6); return;
label_90B7:;
    /* $90B7: 01 */ nes_instruction_boundary(0x90B7, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90B9:;
    /* $90B9: EE */ nes_instruction_boundary(0x90B9, 6); { uint16_t a=0x0385; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90BC:;
    /* $90BC: CF */ nes_instruction_boundary(0x90BC, 6); { uint16_t a=0x0000; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_90BF:;
    /* $90BF: 83 */ nes_instruction_boundary(0x90BF, 6); nes_write(nes_read16zp((0x03 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_90C1:;
    /* $90C1: D6 */ nes_instruction_boundary(0x90C1, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90C3:;
    /* $90C3: 89 */ nes_instruction_boundary(0x90C3, 2); /* NOP */
label_90C5:;
    /* $90C5: AA */ nes_instruction_boundary(0x90C5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90C6:;
    /* $90C6: 03 */ nes_instruction_boundary(0x90C6, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_90C8:;
    /* $90C8: FF */ nes_instruction_boundary(0x90C8, 7); { uint16_t a=(0xF3FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90CB:;
    /* $90CB: 23 */ nes_instruction_boundary(0x90CB, 8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_90CD:;
    /* $90CD: 00 */ nes_instruction_boundary(0x90CD, 7); nes_brk_executed(0x90CD); return;
label_90CE:;
    /* $90CE: FC */ nes_instruction_boundary(0x90CE, 4); (void)nes_read((0xFF28 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D1:;
    /* $90D1: 27 */ nes_instruction_boundary(0x90D1, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_90D3:;
    /* $90D3: FF */ nes_instruction_boundary(0x90D3, 7); { uint16_t a=(0x0225 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90D6:;
    /* $90D6: 01 */ nes_instruction_boundary(0x90D6, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D8:;
    /* $90D8: B0 */ nes_instruction_boundary(0x90D8, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1102), 26); return; }
label_90DA:;
    /* $90DA: 02 */ nes_instruction_boundary(0x90DA, 2); /* ILLEGAL $02 — skip 1 */
label_90DB:;
    /* $90DB: 87 */ nes_instruction_boundary(0x90DB, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_90DD:;
    /* $90DD: 06 */ nes_instruction_boundary(0x90DD, 5); { uint16_t a=0x84; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90DF:;
    /* $90DF: 00 */ nes_instruction_boundary(0x90DF, 7); nes_brk_executed(0x90DF); return;
label_90E0:;
    /* $90E0: 06 */ nes_instruction_boundary(0x90E0, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90E2:;
    /* $90E2: B2 */ nes_instruction_boundary(0x90E2, 2); /* ILLEGAL $B2 — skip 1 */
label_90E3:;
    /* $90E3: 23 */ nes_instruction_boundary(0x90E3, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_90E5:;
    /* $90E5: 04 */ nes_instruction_boundary(0x90E5, 3); (void)nes_read(0xB2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90E7:;
    /* $90E7: 02 */ nes_instruction_boundary(0x90E7, 2); /* ILLEGAL $02 — skip 1 */
label_90E8:;
    /* $90E8: 02 */ nes_instruction_boundary(0x90E8, 2); /* ILLEGAL $02 — skip 1 */
label_90E9:;
    /* $90E9: A1 */ nes_instruction_boundary(0x90E9, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EB:;
    /* $90EB: 28 */ nes_instruction_boundary(0x90EB, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_90EC:;
    /* $90EC: 02 */ nes_instruction_boundary(0x90EC, 2); /* ILLEGAL $02 — skip 1 */
label_90ED:;
    /* $90ED: 01 */ nes_instruction_boundary(0x90ED, 6); g_cpu.A |= nes_read(nes_read16zp((0xA1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EF:;
    /* $90EF: B1 */ nes_instruction_boundary(0x90EF, 5); g_cpu.A = nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90F1:;
    /* $90F1: 00 */ nes_instruction_boundary(0x90F1, 7); nes_brk_executed(0x90F1); return;
label_90F2:;
    /* $90F2: 1D */ nes_instruction_boundary(0x90F2, 4); g_cpu.A |= nes_read((0x0086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90F5:;
    /* $90F5: 26 */ nes_instruction_boundary(0x90F5, 5); { uint16_t a=0x8A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90F7:;
    /* $90F7: 00 */ nes_instruction_boundary(0x90F7, 7); nes_brk_executed(0x90F7); return;
label_90F8:;
    /* $90F8: 06 */ nes_instruction_boundary(0x90F8, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90FA:;
    /* $90FA: B2 */ nes_instruction_boundary(0x90FA, 2); /* ILLEGAL $B2 — skip 1 */
label_90FB:;
    /* $90FB: 8B */ nes_instruction_boundary(0x90FB, 2); /* ILLEGAL $8B — skip 2 */
label_90FD:;
    /* $90FD: 05 */ nes_instruction_boundary(0x90FD, 3); g_cpu.A |= nes_read(0x87); FLAG_NZ(g_cpu.A);
label_90FF:;
    /* $90FF: 00 */ nes_instruction_boundary(0x90FF, 7); nes_brk_executed(0x90FF); return;
label_9100:;
    /* $9100: 02 */ nes_instruction_boundary(0x9100, 2); /* ILLEGAL $02 — skip 1 */
label_9101:;
    /* $9101: 8C */ nes_instruction_boundary(0x9101, 4); nes_write(0x3900, g_cpu.Y);
label_9104:;
    /* $9104: 87 */ nes_instruction_boundary(0x9104, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9106:;
    /* $9106: 26 */ nes_instruction_boundary(0x9106, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9108:;
    /* $9108: A0 */ nes_instruction_boundary(0x9108, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_910A:;
    /* $910A: 84 */ nes_instruction_boundary(0x910A, 3); nes_write(0x00, g_cpu.Y);
label_910C:;
    /* $910C: 1D */ nes_instruction_boundary(0x910C, 4); g_cpu.A |= nes_read((0x008D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_910F:;
    /* $910F: 26 */ nes_instruction_boundary(0x910F, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9111:;
    /* $9111: 00 */ nes_instruction_boundary(0x9111, 7); nes_brk_executed(0x9111); return;
label_9112:;
    /* $9112: 44 */ nes_instruction_boundary(0x9112, 3); (void)nes_read(0x8C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9114:;
    /* $9114: 00 */ nes_instruction_boundary(0x9114, 7); nes_brk_executed(0x9114); return;
label_9115:;
    /* $9115: 24 */ nes_instruction_boundary(0x9115, 3); { uint8_t m=nes_read(0x84); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9117:;
    /* $9117: 00 */ nes_instruction_boundary(0x9117, 7); nes_brk_executed(0x9117); return;
label_9118:;
    /* $9118: 1B */ nes_instruction_boundary(0x9118, 7); { uint16_t a=(0xA200 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_911B:;
    /* $911B: 33 */ nes_instruction_boundary(0x911B, 8); { uint16_t a=(nes_read16zp(0xB3) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_911D:;
    /* $911D: CA */ nes_instruction_boundary(0x911D, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_911E:;
    /* $911E: 00 */ nes_instruction_boundary(0x911E, 7); nes_brk_executed(0x911E); return;
label_911F:;
    /* $911F: 94 */ nes_instruction_boundary(0x911F, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9121:;
    /* $9121: A3 */ nes_instruction_boundary(0x9121, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9123:;
    /* $9123: 00 */ nes_instruction_boundary(0x9123, 7); nes_brk_executed(0x9123); return;
label_9124:;
    /* $9124: 01 */ nes_instruction_boundary(0x9124, 6); g_cpu.A |= nes_read(nes_read16zp((0x83 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9126:;
    /* $9126: 93 */ nes_instruction_boundary(0x9126, 6); /* ILLEGAL $93 — skip 2 */
label_9128:;
    /* $9128: 00 */ nes_instruction_boundary(0x9128, 7); nes_brk_executed(0x9128); return;
label_9129:;
    /* $9129: 83 */ nes_instruction_boundary(0x9129, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_912B:;
    /* $912B: CA */ nes_instruction_boundary(0x912B, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_912C:;
    /* $912C: 89 */ nes_instruction_boundary(0x912C, 2); /* NOP */
label_912E:;
    /* $912E: 8B */ nes_instruction_boundary(0x912E, 2); /* ILLEGAL $8B — skip 2 */
label_9130:;
    /* $9130: 00 */ nes_instruction_boundary(0x9130, 7); nes_brk_executed(0x9130); return;
label_9131:;
    /* $9131: C4 */ nes_instruction_boundary(0x9131, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9133:;
    /* $9133: 82 */ nes_instruction_boundary(0x9133, 2); /* NOP */
label_9135:;
    /* $9135: 81 */ nes_instruction_boundary(0x9135, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A);
label_9137:;
    /* $9137: 00 */ nes_instruction_boundary(0x9137, 7); nes_brk_executed(0x9137); return;
label_9138:;
    /* $9138: 83 */ nes_instruction_boundary(0x9138, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_913A:;
    /* $913A: EA */ nes_instruction_boundary(0x913A, 2); /* NOP */
label_913B:;
    /* $913B: 00 */ nes_instruction_boundary(0x913B, 7); nes_brk_executed(0x913B); return;
label_913C:;
    /* $913C: 03 */ nes_instruction_boundary(0x913C, 8); { uint16_t a=nes_read16zp((0x89 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_913E:;
    /* $913E: 00 */ nes_instruction_boundary(0x913E, 7); nes_brk_executed(0x913E); return;
label_913F:;
    /* $913F: 0A */ nes_instruction_boundary(0x913F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9140:;
    /* $9140: 84 */ nes_instruction_boundary(0x9140, 3); nes_write(0x00, g_cpu.Y);
label_9142:;
    /* $9142: C5 */ nes_instruction_boundary(0x9142, 3); { uint8_t m=nes_read(0x08); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9144:;
    /* $9144: 00 */ nes_instruction_boundary(0x9144, 7); nes_brk_executed(0x9144); return;
label_9145:;
    /* $9145: 00 */ nes_instruction_boundary(0x9145, 7); nes_brk_executed(0x9145); return;
label_9146:;
    /* $9146: F1 */ nes_instruction_boundary(0x9146, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9148:;
    /* $9148: FB */ nes_instruction_boundary(0x9148, 7); { uint16_t a=(0xF1EA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_914B:;
    /* $914B: 00 */ nes_instruction_boundary(0x914B, 7); nes_brk_executed(0x914B); return;
label_914C:;
    /* $914C: DF */ nes_instruction_boundary(0x914C, 7); { uint16_t a=(0x0026 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_914F:;
    /* $914F: 83 */ nes_instruction_boundary(0x914F, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9151:;
    /* $9151: FA */ nes_instruction_boundary(0x9151, 2); /* NOP */
label_9152:;
    /* $9152: 86 */ nes_instruction_boundary(0x9152, 3); nes_write(0x00, g_cpu.X);
label_9154:;
    /* $9154: 5C */ nes_instruction_boundary(0x9154, 4); (void)nes_read((0xA302 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9157:;
    /* $9157: 5A */ nes_instruction_boundary(0x9157, 2); /* NOP */
label_9158:;
    /* $9158: 6A */ nes_instruction_boundary(0x9158, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_9159:;
    /* $9159: 31 */ nes_instruction_boundary(0x9159, 5); g_cpu.A &= nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_915B:;
    /* $915B: 83 */ nes_instruction_boundary(0x915B, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_915D:;
    /* $915D: FA */ nes_instruction_boundary(0x915D, 2); /* NOP */
label_915E:;
    /* $915E: 86 */ nes_instruction_boundary(0x915E, 3); nes_write(0x00, g_cpu.X);
label_9160:;
    /* $9160: 26 */ nes_instruction_boundary(0x9160, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9162:;
    /* $9162: A3 */ nes_instruction_boundary(0x9162, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x5B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9164:;
    /* $9164: 64 */ nes_instruction_boundary(0x9164, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9166:;
    /* $9166: E7 */ nes_instruction_boundary(0x9166, 5); { uint16_t a=0xFA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9168:;
    /* $9168: F9 */ nes_instruction_boundary(0x9168, 4); { uint8_t m=nes_read((0xEAF9 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_916B:;
    /* $916B: F7 */ nes_instruction_boundary(0x916B, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916D:;
    /* $916D: E7 */ nes_instruction_boundary(0x916D, 5); { uint16_t a=0xFA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_916F:;
    /* $916F: EE */ nes_instruction_boundary(0x916F, 6); { uint16_t a=0xE9F1; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9172:;
    /* $9172: EE */ nes_instruction_boundary(0x9172, 6); { uint16_t a=0xECF3; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9175:;
    /* $9175: 00 */ nes_instruction_boundary(0x9175, 7); nes_brk_executed(0x9175); return;
label_9176:;
    /* $9176: 58 */ nes_instruction_boundary(0x9176, 2); g_cpu.I = 0;
label_9177:;
    /* $9177: 87 */ nes_instruction_boundary(0x9177, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9179:;
    /* $9179: FA */ nes_instruction_boundary(0x9179, 2); /* NOP */
label_917A:;
    /* $917A: 83 */ nes_instruction_boundary(0x917A, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_917C:;
    /* $917C: C2 */ nes_instruction_boundary(0x917C, 2); /* NOP */
label_917E:;
    /* $917E: 4D */ nes_instruction_boundary(0x917E, 4); g_cpu.A ^= nes_read(0x2F44); FLAG_NZ(g_cpu.A);
label_9181:;
    /* $9181: 00 */ nes_instruction_boundary(0x9181, 7); nes_brk_executed(0x9181); return;
label_9182:;
    /* $9182: 02 */ nes_instruction_boundary(0x9182, 2); /* ILLEGAL $02 — skip 1 */
label_9183:;
    /* $9183: 49 */ nes_instruction_boundary(0x9183, 2); g_cpu.A ^= 0x59; FLAG_NZ(g_cpu.A);
label_9185:;
    /* $9185: 03 */ nes_instruction_boundary(0x9185, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9187:;
    /* $9187: 00 */ nes_instruction_boundary(0x9187, 7); nes_brk_executed(0x9187); return;
label_9188:;
    /* $9188: BC */ nes_instruction_boundary(0x9188, 4); g_cpu.Y = nes_read((0xB205 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_918B:;
    /* $918B: 02 */ nes_instruction_boundary(0x918B, 2); /* ILLEGAL $02 — skip 1 */
label_918C:;
    /* $918C: 02 */ nes_instruction_boundary(0x918C, 2); /* ILLEGAL $02 — skip 1 */
label_918D:;
    /* $918D: A3 */ nes_instruction_boundary(0x918D, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x58 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_918F:;
    /* $918F: 68 */ nes_instruction_boundary(0x918F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9190:;
    /* $9190: 8D */ nes_instruction_boundary(0x9190, 4); nes_write(0xC800, g_cpu.A);
label_9193:;
    /* $9193: 03 */ nes_instruction_boundary(0x9193, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9195:;
    /* $9195: 49 */ nes_instruction_boundary(0x9195, 2); g_cpu.A ^= 0x4A; FLAG_NZ(g_cpu.A);
label_9197:;
    /* $9197: 01 */ nes_instruction_boundary(0x9197, 6); g_cpu.A |= nes_read(nes_read16zp((0x8B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9199:;
    /* $9199: 01 */ nes_instruction_boundary(0x9199, 6); g_cpu.A |= nes_read(nes_read16zp((0x5A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_919B:;
    /* $919B: 02 */ nes_instruction_boundary(0x919B, 2); /* ILLEGAL $02 — skip 1 */
label_919C:;
    /* $919C: 59 */ nes_instruction_boundary(0x919C, 4); g_cpu.A ^= nes_read((0x7969 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_919F:;
    /* $919F: 8C */ nes_instruction_boundary(0x919F, 4); nes_write(0xE900, g_cpu.Y);
label_91A2:;
    /* $91A2: 02 */ nes_instruction_boundary(0x91A2, 2); /* ILLEGAL $02 — skip 1 */
label_91A3:;
    /* $91A3: 49 */ nes_instruction_boundary(0x91A3, 2); g_cpu.A ^= 0x78; FLAG_NZ(g_cpu.A);
label_91A5:;
    /* $91A5: 59 */ nes_instruction_boundary(0x91A5, 4); g_cpu.A ^= nes_read((0x0186 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91A8:;
    /* $91A8: 99 */ nes_instruction_boundary(0x91A8, 5); nes_write((0x0084 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91AB:;
    /* $91AB: 06 */ nes_instruction_boundary(0x91AB, 5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91AD:;
    /* $91AD: A3 */ nes_instruction_boundary(0x91AD, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91AF:;
    /* $91AF: 01 */ nes_instruction_boundary(0x91AF, 6); g_cpu.A |= nes_read(nes_read16zp((0x7A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91B1:;
    /* $91B1: 79 */ nes_instruction_boundary(0x91B1, 4); { uint8_t m=nes_read((0x0024 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91B4:;
    /* $91B4: 01 */ nes_instruction_boundary(0x91B4, 6); g_cpu.A |= nes_read(nes_read16zp((0x58 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91B6:;
    /* $91B6: 68 */ nes_instruction_boundary(0x91B6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_91B7:;
    /* $91B7: 84 */ nes_instruction_boundary(0x91B7, 3); nes_write(0x00, g_cpu.Y);
label_91B9:;
    /* $91B9: C9 */ nes_instruction_boundary(0x91B9, 2); { int r=g_cpu.A-0x41; g_cpu.C=(g_cpu.A>=0x41)?1:0; FLAG_NZ(r&0xFF); }
label_91BB:;
    /* $91BB: 4F */ nes_instruction_boundary(0x91BB, 6); { uint16_t a=0x005E; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_91BE:;
    /* $91BE: 03 */ nes_instruction_boundary(0x91BE, 8); { uint16_t a=nes_read16zp((0x89 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_91C0:;
    /* $91C0: 00 */ nes_instruction_boundary(0x91C0, 7); nes_brk_executed(0x91C0); return;
label_91C1:;
    /* $91C1: 5B */ nes_instruction_boundary(0x91C1, 7); { uint16_t a=(0xA304 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_91C4:;
    /* $91C4: 01 */ nes_instruction_boundary(0x91C4, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91C6:;
    /* $91C6: 69 */ nes_instruction_boundary(0x91C6, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_91C8:;
    /* $91C8: 83 */ nes_instruction_boundary(0x91C8, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_91CA:;
    /* $91CA: C9 */ nes_instruction_boundary(0x91CA, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_91CC:;
    /* $91CC: 49 */ nes_instruction_boundary(0x91CC, 2); g_cpu.A ^= 0x59; FLAG_NZ(g_cpu.A);
label_91CE:;
    /* $91CE: 69 */ nes_instruction_boundary(0x91CE, 2); { uint16_t r = g_cpu.A + 0x79 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x79); g_cpu.A=r&0xFF; }
label_91D0:;
    /* $91D0: 83 */ nes_instruction_boundary(0x91D0, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_91D2:;
    /* $91D2: EA */ nes_instruction_boundary(0x91D2, 2); /* NOP */
label_91D3:;
    /* $91D3: 41 */ nes_instruction_boundary(0x91D3, 6); g_cpu.A ^= nes_read(nes_read16zp((0x4E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91D5:;
    /* $91D5: 6E */ nes_instruction_boundary(0x91D5, 6); { uint16_t a=0x0300; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91D8:;
    /* $91D8: 87 */ nes_instruction_boundary(0x91D8, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_91DA:;
    /* $91DA: 25 */ nes_instruction_boundary(0x91DA, 3); g_cpu.A &= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_91DC:;
    /* $91DC: B2 */ nes_instruction_boundary(0x91DC, 2); /* ILLEGAL $B2 — skip 1 */
label_91DD:;
    /* $91DD: 02 */ nes_instruction_boundary(0x91DD, 2); /* ILLEGAL $02 — skip 1 */
label_91DE:;
    /* $91DE: A3 */ nes_instruction_boundary(0x91DE, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x41 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91E0:;
    /* $91E0: 6E */ nes_instruction_boundary(0x91E0, 6); { uint16_t a=0x005E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91E3:;
    /* $91E3: 7E */ nes_instruction_boundary(0x91E3, 7); { uint16_t a=(0x7222 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91E6:;
    /* $91E6: 01 */ nes_instruction_boundary(0x91E6, 6); g_cpu.A |= nes_read(nes_read16zp((0x4F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91E8:;
    /* $91E8: 5E */ nes_instruction_boundary(0x91E8, 7); { uint16_t a=(0x0284 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_91EB:;
    /* $91EB: 09 */ nes_instruction_boundary(0x91EB, 2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_91ED:;
    /* $91ED: 72 */ nes_instruction_boundary(0x91ED, 2); /* ILLEGAL $72 — skip 1 */
label_91EE:;
    /* $91EE: 85 */ nes_instruction_boundary(0x91EE, 3); nes_write(0x01, g_cpu.A);
label_91F0:;
    /* $91F0: D6 */ nes_instruction_boundary(0x91F0, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91F2:;
    /* $91F2: 00 */ nes_instruction_boundary(0x91F2, 7); nes_brk_executed(0x91F2); return;
label_91F3:;
    /* $91F3: BA */ nes_instruction_boundary(0x91F3, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_91F4:;
    /* $91F4: 00 */ nes_instruction_boundary(0x91F4, 7); nes_brk_executed(0x91F4); return;
label_91F5:;
    /* $91F5: A3 */ nes_instruction_boundary(0x91F5, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x41 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91F7:;
    /* $91F7: 5E */ nes_instruction_boundary(0x91F7, 7); { uint16_t a=(0x006E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_91FA:;
    /* $91FA: 7F */ nes_instruction_boundary(0x91FA, 7); { uint16_t a=(0x6B22 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_91FD:;
    /* $91FD: 01 */ nes_instruction_boundary(0x91FD, 6); g_cpu.A |= nes_read(nes_read16zp((0x4E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_91FF:;
    /* $91FF: 6E */ nes_instruction_boundary(0x91FF, 6); { uint16_t a=0x0284; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9202:;
    /* $9202: 29 */ nes_instruction_boundary(0x9202, 2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A);
label_9204:;
    /* $9204: 6B */ nes_instruction_boundary(0x9204, 2); { g_cpu.A &= 0x85; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_9206:;
    /* $9206: 01 */ nes_instruction_boundary(0x9206, 6); g_cpu.A |= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9208:;
    /* $9208: 89 */ nes_instruction_boundary(0x9208, 2); /* NOP */
label_920A:;
    /* $920A: 5C */ nes_instruction_boundary(0x920A, 4); (void)nes_read((0x6E01 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_920D:;
    /* $920D: 84 */ nes_instruction_boundary(0x920D, 3); nes_write(0x2F, g_cpu.Y);
label_920F:;
    /* $920F: 94 */ nes_instruction_boundary(0x920F, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9211:;
    /* $9211: 90 */ nes_instruction_boundary(0x9211, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1198), 26); return; }
label_9213:;
    /* $9213: 02 */ nes_instruction_boundary(0x9213, 2); /* ILLEGAL $02 — skip 1 */
label_9214:;
    /* $9214: 19 */ nes_instruction_boundary(0x9214, 4); g_cpu.A |= nes_read((0x0086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9217:;
    /* $9217: BF */ nes_instruction_boundary(0x9217, 4); g_cpu.A = g_cpu.X = nes_read((0x5E01 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_921A:;
    /* $921A: 85 */ nes_instruction_boundary(0x921A, 3); nes_write(0x2F, g_cpu.A);
label_921C:;
    /* $921C: 95 */ nes_instruction_boundary(0x921C, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_921E:;
    /* $921E: 91 */ nes_instruction_boundary(0x921E, 6); nes_write((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9220:;
    /* $9220: 02 */ nes_instruction_boundary(0x9220, 2); /* ILLEGAL $02 — skip 1 */
label_9221:;
    /* $9221: 39 */ nes_instruction_boundary(0x9221, 4); g_cpu.A &= nes_read((0x0183 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9224:;
    /* $9224: 02 */ nes_instruction_boundary(0x9224, 2); /* ILLEGAL $02 — skip 1 */
label_9225:;
    /* $9225: 84 */ nes_instruction_boundary(0x9225, 3); nes_write(0x02, g_cpu.Y);
label_9227:;
    /* $9227: 06 */ nes_instruction_boundary(0x9227, 5); { uint16_t a=0x22; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9229:;
    /* $9229: 00 */ nes_instruction_boundary(0x9229, 7); nes_brk_executed(0x9229); return;
label_922A:;
    /* $922A: 83 */ nes_instruction_boundary(0x922A, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_922C:;
    /* $922C: 0E */ nes_instruction_boundary(0x922C, 6); { uint16_t a=0x0023; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_922F:;
    /* $922F: 87 */ nes_instruction_boundary(0x922F, 3); nes_write(0x02, g_cpu.A & g_cpu.X); /* SAX */
label_9231:;
    /* $9231: 16 */ nes_instruction_boundary(0x9231, 6); { uint16_t a=(0x87 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9233:;
    /* $9233: 01 */ nes_instruction_boundary(0x9233, 6); g_cpu.A |= nes_read(nes_read16zp((0x1E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9235:;
    /* $9235: 84 */ nes_instruction_boundary(0x9235, 3); nes_write(0x02, g_cpu.Y);
label_9237:;
    /* $9237: 26 */ nes_instruction_boundary(0x9237, 5); { uint16_t a=0x22; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9239:;
    /* $9239: 00 */ nes_instruction_boundary(0x9239, 7); nes_brk_executed(0x9239); return;
label_923A:;
    /* $923A: 83 */ nes_instruction_boundary(0x923A, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_923C:;
    /* $923C: 2E */ nes_instruction_boundary(0x923C, 6); { uint16_t a=0x0023; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_923F:;
    /* $923F: 85 */ nes_instruction_boundary(0x923F, 3); nes_write(0x01, g_cpu.A);
label_9241:;
    /* $9241: F6 */ nes_instruction_boundary(0x9241, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9243:;
    /* $9243: B2 */ nes_instruction_boundary(0x9243, 2); /* ILLEGAL $B2 — skip 1 */
label_9244:;
    /* $9244: 89 */ nes_instruction_boundary(0x9244, 2); /* NOP */
label_9246:;
    /* $9246: 25 */ nes_instruction_boundary(0x9246, 3); g_cpu.A &= nes_read(0x33); FLAG_NZ(g_cpu.A);
label_9248:;
    /* $9248: 03 */ nes_instruction_boundary(0x9248, 8); { uint16_t a=nes_read16zp((0x3F + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_924A:;
    /* $924A: 02 */ nes_instruction_boundary(0x924A, 2); /* ILLEGAL $02 — skip 1 */
label_924B:;
    /* $924B: 00 */ nes_instruction_boundary(0x924B, 7); nes_brk_executed(0x924B); return;
label_924C:;
    /* $924C: B5 */ nes_instruction_boundary(0x924C, 4); g_cpu.A = nes_read((0x84 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_924E:;
    /* $924E: 00 */ nes_instruction_boundary(0x924E, 7); nes_brk_executed(0x924E); return;
label_924F:;
    /* $924F: 1C */ nes_instruction_boundary(0x924F, 4); (void)nes_read((0x0086 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9252:;
    /* $9252: BD */ nes_instruction_boundary(0x9252, 4); g_cpu.A = nes_read((0x0188 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9255:;
    /* $9255: 7C */ nes_instruction_boundary(0x9255, 4); (void)nes_read((0x0085 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9258:;
    /* $9258: 03 */ nes_instruction_boundary(0x9258, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_925A:;
    /* $925A: AE */ nes_instruction_boundary(0x925A, 4); g_cpu.X = nes_read(0xACBE); FLAG_NZ(g_cpu.X);
label_925D:;
    /* $925D: BC */ nes_instruction_boundary(0x925D, 4); g_cpu.Y = nes_read((0xBAAA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9260:;
    /* $9260: 8A */ nes_instruction_boundary(0x9260, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9261:;
    /* $9261: 00 */ nes_instruction_boundary(0x9261, 7); nes_brk_executed(0x9261); return;
label_9262:;
    /* $9262: 8A */ nes_instruction_boundary(0x9262, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9263:;
    /* $9263: 8A */ nes_instruction_boundary(0x9263, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9264:;
    /* $9264: 00 */ nes_instruction_boundary(0x9264, 7); nes_brk_executed(0x9264); return;
label_9265:;
    /* $9265: 42 */ nes_instruction_boundary(0x9265, 2); /* ILLEGAL $42 — skip 1 */
label_9266:;
    /* $9266: 0A */ nes_instruction_boundary(0x9266, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9267:;
    /* $9267: 02 */ nes_instruction_boundary(0x9267, 2); /* ILLEGAL $02 — skip 1 */
label_9268:;
    /* $9268: A1 */ nes_instruction_boundary(0x9268, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_926A:;
    /* $926A: A8 */ nes_instruction_boundary(0x926A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_926B:;
    /* $926B: AF */ nes_instruction_boundary(0x926B, 4); g_cpu.A = g_cpu.X = nes_read(0xADBF); FLAG_NZ(g_cpu.A);
label_926E:;
    /* $926E: BD */ nes_instruction_boundary(0x926E, 4); g_cpu.A = nes_read((0xBBAB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9271:;
    /* $9271: A4 */ nes_instruction_boundary(0x9271, 3); g_cpu.Y = nes_read(0x94); FLAG_NZ(g_cpu.Y);
label_9273:;
    /* $9273: 00 */ nes_instruction_boundary(0x9273, 7); nes_brk_executed(0x9273); return;
label_9274:;
    /* $9274: 09 */ nes_instruction_boundary(0x9274, 2); g_cpu.A |= 0x22; FLAG_NZ(g_cpu.A);
label_9276:;
    /* $9276: 02 */ nes_instruction_boundary(0x9276, 2); /* ILLEGAL $02 — skip 1 */
label_9277:;
    /* $9277: 07 */ nes_instruction_boundary(0x9277, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9279:;
    /* $9279: B9 */ nes_instruction_boundary(0x9279, 4); g_cpu.A = nes_read((0xA7B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_927C:;
    /* $927C: B7 */ nes_instruction_boundary(0x927C, 4); g_cpu.A = g_cpu.X = nes_read((0xA6 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_927E:;
    /* $927E: B6 */ nes_instruction_boundary(0x927E, 4); g_cpu.X = nes_read((0xA5 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_9280:;
    /* $9280: 8B */ nes_instruction_boundary(0x9280, 2); /* ILLEGAL $8B — skip 2 */
label_9282:;
    /* $9282: 7F */ nes_instruction_boundary(0x9282, 7); { uint16_t a=(0x0091 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9285:;
    /* $9285: 91 */ nes_instruction_boundary(0x9285, 6); nes_write((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9287:;
    /* $9287: 00 */ nes_instruction_boundary(0x9287, 7); nes_brk_executed(0x9287); return;
label_9288:;
    /* $9288: 0B */ nes_instruction_boundary(0x9288, 2); g_cpu.A &= 0x84; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_928A:;
    /* $928A: 00 */ nes_instruction_boundary(0x928A, 7); nes_brk_executed(0x928A); return;
label_928B:;
    /* $928B: 1E */ nes_instruction_boundary(0x928B, 7); { uint16_t a=(0x0089 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_928E:;
    /* $928E: 19 */ nes_instruction_boundary(0x928E, 4); g_cpu.A |= nes_read((0x0088 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9291:;
    /* $9291: 5A */ nes_instruction_boundary(0x9291, 2); /* NOP */
label_9292:;
    /* $9292: 8B */ nes_instruction_boundary(0x9292, 2); /* ILLEGAL $8B — skip 2 */
label_9294:;
    /* $9294: 34 */ nes_instruction_boundary(0x9294, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9296:;
    /* $9296: 00 */ nes_instruction_boundary(0x9296, 7); nes_brk_executed(0x9296); return;
label_9297:;
    /* $9297: 25 */ nes_instruction_boundary(0x9297, 3); g_cpu.A &= nes_read(0x85); FLAG_NZ(g_cpu.A);
label_9299:;
    /* $9299: 00 */ nes_instruction_boundary(0x9299, 7); nes_brk_executed(0x9299); return;
label_929A:;
    /* $929A: 78 */ nes_instruction_boundary(0x929A, 2); g_cpu.I = 1;
label_929B:;
    /* $929B: 28 */ nes_instruction_boundary(0x929B, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_929C:;
    /* $929C: FF */ nes_instruction_boundary(0x929C, 7); { uint16_t a=(0xBF09 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_929F:;
    /* $929F: 2F */ nes_instruction_boundary(0x929F, 6); { uint16_t a=0xAF8F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_92A2:;
    /* $92A2: 0F */ nes_instruction_boundary(0x92A2, 6); { uint16_t a=0xFFCF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_92A5:;
    /* $92A5: FF */ nes_instruction_boundary(0x92A5, 7); { uint16_t a=(0xA433 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92A8:;
    /* $92A8: 22 */ nes_instruction_boundary(0x92A8, 2); /* ILLEGAL $22 — skip 1 */
label_92A9:;
    /* $92A9: AA */ nes_instruction_boundary(0x92A9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_92AA:;
    /* $92AA: 0B */ nes_instruction_boundary(0x92AA, 2); g_cpu.A &= 0xDD; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_92AC:;
    /* $92AC: FF */ nes_instruction_boundary(0x92AC, 7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92AF:;
    /* $92AF: 51 */ nes_instruction_boundary(0x92AF, 5); g_cpu.A ^= nes_read((nes_read16zp(0x58) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92B1:;
    /* $92B1: 1A */ nes_instruction_boundary(0x92B1, 2); /* NOP */
label_92B2:;
    /* $92B2: 06 */ nes_instruction_boundary(0x92B2, 5); { uint16_t a=0xCD; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92B4:;
    /* $92B4: FF */ nes_instruction_boundary(0x92B4, 7); { uint16_t a=(0x33FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92B7:;
    /* $92B7: 23 */ nes_instruction_boundary(0x92B7, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_92B9:;
    /* $92B9: 08 */ nes_instruction_boundary(0x92B9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_92BA:;
    /* $92BA: CC */ nes_instruction_boundary(0x92BA, 4); { uint8_t m=nes_read(0xFFFF); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_92BD:;
    /* $92BD: F3 */ nes_instruction_boundary(0x92BD, 8); { uint16_t a=(nes_read16zp(0xF0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92BF:;
    /* $92BF: F2 */ nes_instruction_boundary(0x92BF, 2); /* ILLEGAL $F2 — skip 1 */
label_92C0:;
    /* $92C0: F8 */ nes_instruction_boundary(0x92C0, 2); g_cpu.D = 1;
label_92C1:;
    /* $92C1: F0 */ nes_instruction_boundary(0x92C1, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x92BF, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_92BF;
    }
label_92C3:;
    /* $92C3: 28 */ nes_instruction_boundary(0x92C3, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_92C4:;
    /* $92C4: FF */ nes_instruction_boundary(0x92C4, 7); { uint16_t a=(0x0F27 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92C7:;
    /* $92C7: FF */ nes_instruction_boundary(0x92C7, 7); { uint16_t a=(0x0225 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92CA:;
    /* $92CA: 01 */ nes_instruction_boundary(0x92CA, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92CC:;
    /* $92CC: B0 */ nes_instruction_boundary(0x92CC, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x12F5), 26); return; }
label_92CE:;
    /* $92CE: 02 */ nes_instruction_boundary(0x92CE, 2); /* ILLEGAL $02 — skip 1 */
label_92CF:;
    /* $92CF: 89 */ nes_instruction_boundary(0x92CF, 2); /* NOP */
label_92D1:;
    /* $92D1: 06 */ nes_instruction_boundary(0x92D1, 5); { uint16_t a=0x2B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92D3:;
    /* $92D3: 02 */ nes_instruction_boundary(0x92D3, 2); /* ILLEGAL $02 — skip 1 */
label_92D4:;
    /* $92D4: 01 */ nes_instruction_boundary(0x92D4, 6); g_cpu.A |= nes_read(nes_read16zp((0xA1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92D6:;
    /* $92D6: B1 */ nes_instruction_boundary(0x92D6, 5); g_cpu.A = nes_read((nes_read16zp(0x89) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92D8:;
    /* $92D8: 00 */ nes_instruction_boundary(0x92D8, 7); nes_brk_executed(0x92D8); return;
label_92D9:;
    /* $92D9: 1E */ nes_instruction_boundary(0x92D9, 7); { uint16_t a=(0x022F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92DC:;
    /* $92DC: 8F */ nes_instruction_boundary(0x92DC, 4); nes_write(0x0600, g_cpu.A & g_cpu.X); /* SAX */
label_92DF:;
    /* $92DF: 84 */ nes_instruction_boundary(0x92DF, 3); nes_write(0x00, g_cpu.Y);
label_92E1:;
    /* $92E1: 06 */ nes_instruction_boundary(0x92E1, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92E3:;
    /* $92E3: B2 */ nes_instruction_boundary(0x92E3, 2); /* ILLEGAL $B2 — skip 1 */
label_92E4:;
    /* $92E4: 89 */ nes_instruction_boundary(0x92E4, 2); /* NOP */
label_92E6:;
    /* $92E6: 04 */ nes_instruction_boundary(0x92E6, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92E8:;
    /* $92E8: A1 */ nes_instruction_boundary(0x92E8, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92EA:;
    /* $92EA: C3 */ nes_instruction_boundary(0x92EA, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_92EC:;
    /* $92EC: 57 */ nes_instruction_boundary(0x92EC, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_92EE:;
    /* $92EE: 00 */ nes_instruction_boundary(0x92EE, 7); nes_brk_executed(0x92EE); return;
label_92EF:;
    /* $92EF: 22 */ nes_instruction_boundary(0x92EF, 2); /* ILLEGAL $22 — skip 1 */
label_92F0:;
    /* $92F0: 00 */ nes_instruction_boundary(0x92F0, 7); nes_brk_executed(0x92F0); return;
label_92F1:;
    /* $92F1: B2 */ nes_instruction_boundary(0x92F1, 2); /* ILLEGAL $B2 — skip 1 */
label_92F2:;
    /* $92F2: 89 */ nes_instruction_boundary(0x92F2, 2); /* NOP */
label_92F4:;
    /* $92F4: 24 */ nes_instruction_boundary(0x92F4, 3); { uint8_t m=nes_read(0x83); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_92F6:;
    /* $92F6: 00 */ nes_instruction_boundary(0x92F6, 7); nes_brk_executed(0x92F6); return;
label_92F7:;
    /* $92F7: 26 */ nes_instruction_boundary(0x92F7, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92F9:;
    /* $92F9: 00 */ nes_instruction_boundary(0x92F9, 7); nes_brk_executed(0x92F9); return;
label_92FA:;
    /* $92FA: 64 */ nes_instruction_boundary(0x92FA, 3); (void)nes_read(0xC6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92FC:;
    /* $92FC: 00 */ nes_instruction_boundary(0x92FC, 7); nes_brk_executed(0x92FC); return;
label_92FD:;
    /* $92FD: 82 */ nes_instruction_boundary(0x92FD, 2); /* NOP */
label_92FF:;
    /* $92FF: 00 */ nes_instruction_boundary(0x92FF, 7); nes_brk_executed(0x92FF); return;
label_9300:;
    /* $9300: 80 */ nes_instruction_boundary(0x9300, 2); /* NOP */
label_9302:;
    /* $9302: 02 */ nes_instruction_boundary(0x9302, 2); /* ILLEGAL $02 — skip 1 */
label_9303:;
    /* $9303: 00 */ nes_instruction_boundary(0x9303, 7); nes_brk_executed(0x9303); return;
label_9304:;
    /* $9304: A2 */ nes_instruction_boundary(0x9304, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_9306:;
    /* $9306: B3 */ nes_instruction_boundary(0x9306, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9308:;
    /* $9308: 00 */ nes_instruction_boundary(0x9308, 7); nes_brk_executed(0x9308); return;
label_9309:;
    /* $9309: 08 */ nes_instruction_boundary(0x9309, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_930A:;
    /* $930A: 00 */ nes_instruction_boundary(0x930A, 7); nes_brk_executed(0x930A); return;
label_930B:;
    /* $930B: A3 */ nes_instruction_boundary(0x930B, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x33 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_930D:;
    /* $930D: 00 */ nes_instruction_boundary(0x930D, 7); nes_brk_executed(0x930D); return;
label_930E:;
    /* $930E: 83 */ nes_instruction_boundary(0x930E, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9310:;
    /* $9310: 54 */ nes_instruction_boundary(0x9310, 4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9312:;
    /* $9312: 00 */ nes_instruction_boundary(0x9312, 7); nes_brk_executed(0x9312); return;
label_9313:;
    /* $9313: 06 */ nes_instruction_boundary(0x9313, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9315:;
    /* $9315: A1 */ nes_instruction_boundary(0x9315, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9317:;
    /* $9317: 95 */ nes_instruction_boundary(0x9317, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_9319:;
    /* $9319: C4 */ nes_instruction_boundary(0x9319, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_931B:;
    /* $931B: 03 */ nes_instruction_boundary(0x931B, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_931D:;
    /* $931D: 00 */ nes_instruction_boundary(0x931D, 7); nes_brk_executed(0x931D); return;
label_931E:;
    /* $931E: 23 */ nes_instruction_boundary(0x931E, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9320:;
    /* $9320: 00 */ nes_instruction_boundary(0x9320, 7); nes_brk_executed(0x9320); return;
label_9321:;
    /* $9321: 06 */ nes_instruction_boundary(0x9321, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9323:;
    /* $9323: 00 */ nes_instruction_boundary(0x9323, 7); nes_brk_executed(0x9323); return;
label_9324:;
    /* $9324: C5 */ nes_instruction_boundary(0x9324, 3); { uint8_t m=nes_read(0x06); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9326:;
    /* $9326: F1 */ nes_instruction_boundary(0x9326, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9328:;
    /* $9328: FB */ nes_instruction_boundary(0x9328, 7); { uint16_t a=(0xF1EA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_932B:;
    /* $932B: 00 */ nes_instruction_boundary(0x932B, 7); nes_brk_executed(0x932B); return;
label_932C:;
    /* $932C: E0 */ nes_instruction_boundary(0x932C, 2); { int r=g_cpu.X-0x8A; g_cpu.C=(g_cpu.X>=0x8A)?1:0; FLAG_NZ(r&0xFF); }
label_932E:;
    /* $932E: 00 */ nes_instruction_boundary(0x932E, 7); nes_brk_executed(0x932E); return;
label_932F:;
    /* $932F: F3 */ nes_instruction_boundary(0x932F, 8); { uint16_t a=(nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9331:;
    /* $9331: 00 */ nes_instruction_boundary(0x9331, 7); nes_brk_executed(0x9331); return;
label_9332:;
    /* $9332: 24 */ nes_instruction_boundary(0x9332, 3); { uint8_t m=nes_read(0x98); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9334:;
    /* $9334: 00 */ nes_instruction_boundary(0x9334, 7); nes_brk_executed(0x9334); return;
label_9335:;
    /* $9335: E5 */ nes_instruction_boundary(0x9335, 3); { uint8_t m=nes_read(0x8B); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9337:;
    /* $9337: 00 */ nes_instruction_boundary(0x9337, 7); nes_brk_executed(0x9337); return;
label_9338:;
    /* $9338: BE */ nes_instruction_boundary(0x9338, 4); g_cpu.X = nes_read((0xEC0B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_933B:;
    /* $933B: F7 */ nes_instruction_boundary(0x933B, 6); { uint16_t a=(0xE6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_933D:;
    /* $933D: F5 */ nes_instruction_boundary(0x933D, 4); { uint8_t m=nes_read((0xEA + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_933F:;
    /* $933F: 00 */ nes_instruction_boundary(0x933F, 7); nes_brk_executed(0x933F); return;
label_9340:;
    /* $9340: EC */ nes_instruction_boundary(0x9340, 4); { uint8_t m=nes_read(0xF7E6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9343:;
    /* $9343: E9 */ nes_instruction_boundary(0x9343, 2); { uint8_t m=0xEA; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9345:;
    /* $9345: F3 */ nes_instruction_boundary(0x9345, 8); { uint16_t a=(nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9347:;
    /* $9347: 00 */ nes_instruction_boundary(0x9347, 7); nes_brk_executed(0x9347); return;
label_9348:;
    /* $9348: F6 */ nes_instruction_boundary(0x9348, 6); { uint16_t a=(0x85 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_934A:;
    /* $934A: 00 */ nes_instruction_boundary(0x934A, 7); nes_brk_executed(0x934A); return;
label_934B:;
    /* $934B: 06 */ nes_instruction_boundary(0x934B, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_934D:;
    /* $934D: A1 */ nes_instruction_boundary(0x934D, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_934F:;
    /* $934F: B2 */ nes_instruction_boundary(0x934F, 2); /* ILLEGAL $B2 — skip 1 */
label_9350:;
    /* $9350: 96 */ nes_instruction_boundary(0x9350, 4); nes_write((0x00 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9352:;
    /* $9352: E5 */ nes_instruction_boundary(0x9352, 3); { uint8_t m=nes_read(0x88); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9354:;
    /* $9354: 00 */ nes_instruction_boundary(0x9354, 7); nes_brk_executed(0x9354); return;
label_9355:;
    /* $9355: 26 */ nes_instruction_boundary(0x9355, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9357:;
    /* $9357: 00 */ nes_instruction_boundary(0x9357, 7); nes_brk_executed(0x9357); return;
label_9358:;
    /* $9358: C5 */ nes_instruction_boundary(0x9358, 3); { uint8_t m=nes_read(0x03); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_935A:;
    /* $935A: 61 */ nes_instruction_boundary(0x935A, 6); { uint8_t m=nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_935C:;
    /* $935C: 66 */ nes_instruction_boundary(0x935C, 5); { uint16_t a=0x67; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_935E:;
    /* $935E: 8B */ nes_instruction_boundary(0x935E, 2); /* ILLEGAL $8B — skip 2 */
label_9360:;
    /* $9360: F2 */ nes_instruction_boundary(0x9360, 2); /* ILLEGAL $F2 — skip 1 */
label_9361:;
    /* $9361: 86 */ nes_instruction_boundary(0x9361, 3); nes_write(0x00, g_cpu.X);
label_9363:;
    /* $9363: 06 */ nes_instruction_boundary(0x9363, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9365:;
    /* $9365: 00 */ nes_instruction_boundary(0x9365, 7); nes_brk_executed(0x9365); return;
label_9366:;
    /* $9366: C5 */ nes_instruction_boundary(0x9366, 3); { uint8_t m=nes_read(0x03); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9368:;
    /* $9368: 62 */ nes_instruction_boundary(0x9368, 2); /* ILLEGAL $62 — skip 1 */
label_9369:;
    /* $9369: 01 */ nes_instruction_boundary(0x9369, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_936B:;
    /* $936B: 68 */ nes_instruction_boundary(0x936B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_936C:;
    /* $936C: 90 */ nes_instruction_boundary(0x936C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_936E; }
label_936E:;
    /* $936E: F2 */ nes_instruction_boundary(0x936E, 2); /* ILLEGAL $F2 — skip 1 */
label_936F:;
    /* $936F: 00 */ nes_instruction_boundary(0x936F, 7); nes_brk_executed(0x936F); return;
label_9370:;
    /* $9370: B2 */ nes_instruction_boundary(0x9370, 2); /* ILLEGAL $B2 — skip 1 */
label_9371:;
    /* $9371: 87 */ nes_instruction_boundary(0x9371, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9373:;
    /* $9373: C4 */ nes_instruction_boundary(0x9373, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9375:;
    /* $9375: 61 */ nes_instruction_boundary(0x9375, 6); { uint8_t m=nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9377:;
    /* $9377: 22 */ nes_instruction_boundary(0x9377, 2); /* ILLEGAL $22 — skip 1 */
label_9378:;
    /* $9378: 01 */ nes_instruction_boundary(0x9378, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_937A:;
    /* $937A: 69 */ nes_instruction_boundary(0x937A, 2); { uint16_t r = g_cpu.A + 0x8D + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x8D); g_cpu.A=r&0xFF; }
label_937C:;
    /* $937C: 01 */ nes_instruction_boundary(0x937C, 6); g_cpu.A |= nes_read(nes_read16zp((0x32 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_937E:;
    /* $937E: 8B */ nes_instruction_boundary(0x937E, 2); /* ILLEGAL $8B — skip 2 */
label_9380:;
    /* $9380: 20 */ nes_instruction_boundary(0x9380, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1382); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x6200, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9380, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9383:;
    /* $9383: 24 */ nes_instruction_boundary(0x9383, 3); { uint8_t m=nes_read(0x01); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9385:;
    /* $9385: 87 */ nes_instruction_boundary(0x9385, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_9387:;
    /* $9387: 90 */ nes_instruction_boundary(0x9387, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x9310, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9310;
    }
label_9389:;
    /* $9389: 01 */ nes_instruction_boundary(0x9389, 6); g_cpu.A |= nes_read(nes_read16zp((0x3A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_938B:;
    /* $938B: 87 */ nes_instruction_boundary(0x938B, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_938D:;
    /* $938D: 02 */ nes_instruction_boundary(0x938D, 2); /* ILLEGAL $02 — skip 1 */
label_938E:;
    /* $938E: 84 */ nes_instruction_boundary(0x938E, 3); nes_write(0x01, g_cpu.Y);
label_9390:;
    /* $9390: CC */ nes_instruction_boundary(0x9390, 4); { uint8_t m=nes_read(0x4902); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9393:;
    /* $9393: 56 */ nes_instruction_boundary(0x9393, 6); { uint16_t a=(0x57 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9395:;
    /* $9395: 87 */ nes_instruction_boundary(0x9395, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_9397:;
    /* $9397: B0 */ nes_instruction_boundary(0x9397, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9320, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9320;
    }
label_9399:;
    /* $9399: 01 */ nes_instruction_boundary(0x9399, 6); g_cpu.A |= nes_read(nes_read16zp((0x3A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_939B:;
    /* $939B: 00 */ nes_instruction_boundary(0x939B, 7); nes_brk_executed(0x939B); return;
label_939C:;
    /* $939C: B2 */ nes_instruction_boundary(0x939C, 2); /* ILLEGAL $B2 — skip 1 */
label_939D:;
    /* $939D: 86 */ nes_instruction_boundary(0x939D, 3); nes_write(0x01, g_cpu.X);
label_939F:;
    /* $939F: 03 */ nes_instruction_boundary(0x939F, 8); { uint16_t a=nes_read16zp((0x83 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93A1:;
    /* $93A1: 01 */ nes_instruction_boundary(0x93A1, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93A3:;
    /* $93A3: 03 */ nes_instruction_boundary(0x93A3, 8); { uint16_t a=nes_read16zp((0x4B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93A5:;
    /* $93A5: 4A */ nes_instruction_boundary(0x93A5, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_93A6:;
    /* $93A6: 02 */ nes_instruction_boundary(0x93A6, 2); /* ILLEGAL $02 — skip 1 */
label_93A7:;
    /* $93A7: 58 */ nes_instruction_boundary(0x93A7, 2); g_cpu.I = 0;
label_93A8:;
    /* $93A8: 87 */ nes_instruction_boundary(0x93A8, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_93AA:;
    /* $93AA: F0 */ nes_instruction_boundary(0x93AA, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x932F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_932F;
    }
label_93AC:;
    /* $93AC: 00 */ nes_instruction_boundary(0x93AC, 7); nes_brk_executed(0x93AC); return;
label_93AD:;
    /* $93AD: FA */ nes_instruction_boundary(0x93AD, 2); /* NOP */
label_93AE:;
    /* $93AE: 86 */ nes_instruction_boundary(0x93AE, 3); nes_write(0x00, g_cpu.X);
label_93B0:;
    /* $93B0: 64 */ nes_instruction_boundary(0x93B0, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93B2:;
    /* $93B2: A3 */ nes_instruction_boundary(0x93B2, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x87 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93B4:;
    /* $93B4: 02 */ nes_instruction_boundary(0x93B4, 2); /* ILLEGAL $02 — skip 1 */
label_93B5:;
    /* $93B5: 08 */ nes_instruction_boundary(0x93B5, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93B6:;
    /* $93B6: 22 */ nes_instruction_boundary(0x93B6, 2); /* ILLEGAL $22 — skip 1 */
label_93B7:;
    /* $93B7: 02 */ nes_instruction_boundary(0x93B7, 2); /* ILLEGAL $02 — skip 1 */
label_93B8:;
    /* $93B8: 00 */ nes_instruction_boundary(0x93B8, 7); nes_brk_executed(0x93B8); return;
label_93B9:;
    /* $93B9: 59 */ nes_instruction_boundary(0x93B9, 4); g_cpu.A ^= nes_read((0x0122 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93BC:;
    /* $93BC: 84 */ nes_instruction_boundary(0x93BC, 3); nes_write(0x01, g_cpu.Y);
label_93BE:;
    /* $93BE: B1 */ nes_instruction_boundary(0x93BE, 5); g_cpu.A = nes_read((nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C0:;
    /* $93C0: 01 */ nes_instruction_boundary(0x93C0, 6); g_cpu.A |= nes_read(nes_read16zp((0x5A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93C2:;
    /* $93C2: 83 */ nes_instruction_boundary(0x93C2, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_93C4:;
    /* $93C4: 02 */ nes_instruction_boundary(0x93C4, 2); /* ILLEGAL $02 — skip 1 */
label_93C5:;
    /* $93C5: 01 */ nes_instruction_boundary(0x93C5, 6); g_cpu.A |= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93C7:;
    /* $93C7: 80 */ nes_instruction_boundary(0x93C7, 2); /* NOP */
label_93C9:;
    /* $93C9: 6C */ nes_instruction_boundary(0x93C9, 5); { uint16_t _jt = nes_read16_jmpbug(0x01A3); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_9511:;
    /* $9511: FA */ nes_instruction_boundary(0x9511, 2); /* NOP */
label_9512:;
    /* $9512: F7 */ nes_instruction_boundary(0x9512, 6); { uint16_t a=(0xF9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9514:;
    /* $9514: 02 */ nes_instruction_boundary(0x9514, 2); /* ILLEGAL $02 — skip 1 */
label_9515:;
    /* $9515: FE */ nes_instruction_boundary(0x9515, 7); { uint16_t a=(0xF7E6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9518:;
    /* $9518: E9 */ nes_instruction_boundary(0x9518, 2); { uint8_t m=0x88; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_951A:;
    /* $951A: 01 */ nes_instruction_boundary(0x951A, 6); g_cpu.A |= nes_read(nes_read16zp((0x35 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_951C:;
    /* $951C: 87 */ nes_instruction_boundary(0x951C, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_951E:;
    /* $951E: DE */ nes_instruction_boundary(0x951E, 7); { uint16_t a=(0x020B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9521:;
    /* $9521: 88 */ nes_instruction_boundary(0x9521, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9522:;
    /* $9522: 98 */ nes_instruction_boundary(0x9522, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9523:;
    /* $9523: 88 */ nes_instruction_boundary(0x9523, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9524:;
    /* $9524: 01 */ nes_instruction_boundary(0x9524, 6); g_cpu.A |= nes_read(nes_read16zp((0x98 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9526:;
    /* $9526: 88 */ nes_instruction_boundary(0x9526, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9527:;
    /* $9527: 98 */ nes_instruction_boundary(0x9527, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9528:;
    /* $9528: 89 */ nes_instruction_boundary(0x9528, 2); /* NOP */
label_952A:;
    /* $952A: 88 */ nes_instruction_boundary(0x952A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_952B:;
    /* $952B: 98 */ nes_instruction_boundary(0x952B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_952C:;
    /* $952C: 22 */ nes_instruction_boundary(0x952C, 2); /* ILLEGAL $22 — skip 1 */
label_952D:;
    /* $952D: 02 */ nes_instruction_boundary(0x952D, 2); /* ILLEGAL $02 — skip 1 */
label_952E:;
    /* $952E: 83 */ nes_instruction_boundary(0x952E, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9530:;
    /* $9530: 70 */ nes_instruction_boundary(0x9530, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_9533; }
label_9532:;
    /* $9532: 88 */ nes_instruction_boundary(0x9532, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9533:;
    /* $9533: 03 */ nes_instruction_boundary(0x9533, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9535:;
    /* $9535: 00 */ nes_instruction_boundary(0x9535, 7); nes_brk_executed(0x9535); return;
label_9536:;
    /* $9536: 45 */ nes_instruction_boundary(0x9536, 3); g_cpu.A ^= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_9538:;
    /* $9538: A0 */ nes_instruction_boundary(0x9538, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_953A:;
    /* $953A: 02 */ nes_instruction_boundary(0x953A, 2); /* ILLEGAL $02 — skip 1 */
label_953B:;
    /* $953B: A3 */ nes_instruction_boundary(0x953B, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x88 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_953D:;
    /* $953D: 23 */ nes_instruction_boundary(0x953D, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_953F:;
    /* $953F: 0E */ nes_instruction_boundary(0x953F, 6); { uint16_t a=0x9787; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9542:;
    /* $9542: 87 */ nes_instruction_boundary(0x9542, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9544:;
    /* $9544: 00 */ nes_instruction_boundary(0x9544, 7); nes_brk_executed(0x9544); return;
label_9545:;
    /* $9545: 97 */ nes_instruction_boundary(0x9545, 4); nes_write((0x01 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_9547:;
    /* $9547: 98 */ nes_instruction_boundary(0x9547, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9548:;
    /* $9548: 02 */ nes_instruction_boundary(0x9548, 2); /* ILLEGAL $02 — skip 1 */
label_9549:;
    /* $9549: 88 */ nes_instruction_boundary(0x9549, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_954A:;
    /* $954A: 01 */ nes_instruction_boundary(0x954A, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_954C:;
    /* $954C: 98 */ nes_instruction_boundary(0x954C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_954D:;
    /* $954D: 89 */ nes_instruction_boundary(0x954D, 2); /* NOP */
label_954F:;
    /* $954F: 85 */ nes_instruction_boundary(0x954F, 3); nes_write(0x00, g_cpu.A);
label_9551:;
    /* $9551: FA */ nes_instruction_boundary(0x9551, 2); /* NOP */
label_9552:;
    /* $9552: 84 */ nes_instruction_boundary(0x9552, 3); nes_write(0x00, g_cpu.Y);
label_9554:;
    /* $9554: 70 */ nes_instruction_boundary(0x9554, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_9556; }
label_9556:;
    /* $9556: A3 */ nes_instruction_boundary(0x9556, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9558:;
    /* $9558: 01 */ nes_instruction_boundary(0x9558, 6); g_cpu.A |= nes_read(nes_read16zp((0x89 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_955A:;
    /* $955A: 23 */ nes_instruction_boundary(0x955A, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_955C:;
    /* $955C: 08 */ nes_instruction_boundary(0x955C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_955D:;
    /* $955D: 97 */ nes_instruction_boundary(0x955D, 4); nes_write((0x87 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_955F:;
    /* $955F: 00 */ nes_instruction_boundary(0x955F, 7); nes_brk_executed(0x955F); return;
label_9560:;
    /* $9560: 97 */ nes_instruction_boundary(0x9560, 4); nes_write((0x01 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_9562:;
    /* $9562: 01 */ nes_instruction_boundary(0x9562, 6); g_cpu.A |= nes_read(nes_read16zp((0x87 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9564:;
    /* $9564: 00 */ nes_instruction_boundary(0x9564, 7); nes_brk_executed(0x9564); return;
label_9565:;
    /* $9565: 00 */ nes_instruction_boundary(0x9565, 7); nes_brk_executed(0x9565); return;
label_9566:;
    /* $9566: 8B */ nes_instruction_boundary(0x9566, 2); /* ILLEGAL $8B — skip 2 */
label_9568:;
    /* $9568: 5A */ nes_instruction_boundary(0x9568, 2); /* NOP */
label_9569:;
    /* $9569: 83 */ nes_instruction_boundary(0x9569, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_956B:;
    /* $956B: B6 */ nes_instruction_boundary(0x956B, 4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_956D:;
    /* $956D: 8C */ nes_instruction_boundary(0x956D, 4); nes_write(0x009C, g_cpu.Y);
label_9570:;
    /* $9570: 62 */ nes_instruction_boundary(0x9570, 2); /* ILLEGAL $62 — skip 1 */
label_9571:;
    /* $9571: 23 */ nes_instruction_boundary(0x9571, 8); { uint16_t a=nes_read16zp((0x77 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9573:;
    /* $9573: 00 */ nes_instruction_boundary(0x9573, 7); nes_brk_executed(0x9573); return;
label_9574:;
    /* $9574: 75 */ nes_instruction_boundary(0x9574, 4); { uint8_t m=nes_read((0xC3 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9576:;
    /* $9576: 01 */ nes_instruction_boundary(0x9576, 6); g_cpu.A |= nes_read(nes_read16zp((0x8F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9578:;
    /* $9578: 22 */ nes_instruction_boundary(0x9578, 2); /* ILLEGAL $22 — skip 1 */
label_9579:;
    /* $9579: 00 */ nes_instruction_boundary(0x9579, 7); nes_brk_executed(0x9579); return;
label_957A:;
    /* $957A: 00 */ nes_instruction_boundary(0x957A, 7); nes_brk_executed(0x957A); return;
label_957B:;
    /* $957B: 03 */ nes_instruction_boundary(0x957B, 8); { uint16_t a=nes_read16zp((0x88 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_957D:;
    /* $957D: 00 */ nes_instruction_boundary(0x957D, 7); nes_brk_executed(0x957D); return;
label_957E:;
    /* $957E: 03 */ nes_instruction_boundary(0x957E, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9580:;
    /* $9580: B2 */ nes_instruction_boundary(0x9580, 2); /* ILLEGAL $B2 — skip 1 */
label_9581:;
    /* $9581: A3 */ nes_instruction_boundary(0x9581, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x87 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9583:;
    /* $9583: 00 */ nes_instruction_boundary(0x9583, 7); nes_brk_executed(0x9583); return;
label_9584:;
    /* $9584: 00 */ nes_instruction_boundary(0x9584, 7); nes_brk_executed(0x9584); return;
label_9585:;
    /* $9585: 8D */ nes_instruction_boundary(0x9585, 4); nes_write(0x8E9D, g_cpu.A);
label_9588:;
    /* $9588: 62 */ nes_instruction_boundary(0x9588, 2); /* ILLEGAL $62 — skip 1 */
label_9589:;
    /* $9589: 42 */ nes_instruction_boundary(0x9589, 2); /* ILLEGAL $42 — skip 1 */
label_958A:;
    /* $958A: 78 */ nes_instruction_boundary(0x958A, 2); g_cpu.I = 1;
label_958B:;
    /* $958B: 68 */ nes_instruction_boundary(0x958B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_958C:;
    /* $958C: 00 */ nes_instruction_boundary(0x958C, 7); nes_brk_executed(0x958C); return;
label_958D:;
    /* $958D: 75 */ nes_instruction_boundary(0x958D, 4); { uint8_t m=nes_read((0x25 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_958F:;
    /* $958F: 00 */ nes_instruction_boundary(0x958F, 7); nes_brk_executed(0x958F); return;
label_9590:;
    /* $9590: 00 */ nes_instruction_boundary(0x9590, 7); nes_brk_executed(0x9590); return;
label_9591:;
    /* $9591: 03 */ nes_instruction_boundary(0x9591, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9593:;
    /* $9593: 00 */ nes_instruction_boundary(0x9593, 7); nes_brk_executed(0x9593); return;
label_9594:;
    /* $9594: 23 */ nes_instruction_boundary(0x9594, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9596:;
    /* $9596: 00 */ nes_instruction_boundary(0x9596, 7); nes_brk_executed(0x9596); return;
label_9597:;
    /* $9597: 05 */ nes_instruction_boundary(0x9597, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9599:;
    /* $9599: A3 */ nes_instruction_boundary(0x9599, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_959B:;
    /* $959B: 00 */ nes_instruction_boundary(0x959B, 7); nes_brk_executed(0x959B); return;
label_959C:;
    /* $959C: 03 */ nes_instruction_boundary(0x959C, 8); { uint16_t a=nes_read16zp((0x9E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_959E:;
    /* $959E: 8F */ nes_instruction_boundary(0x959E, 4); nes_write(0x7362, g_cpu.A & g_cpu.X); /* SAX */
label_95A1:;
    /* $95A1: 42 */ nes_instruction_boundary(0x95A1, 2); /* ILLEGAL $42 — skip 1 */
label_95A2:;
    /* $95A2: 79 */ nes_instruction_boundary(0x95A2, 4); { uint8_t m=nes_read((0x0069 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95A5:;
    /* $95A5: 66 */ nes_instruction_boundary(0x95A5, 5); { uint16_t a=0x85; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95A7:;
    /* $95A7: 01 */ nes_instruction_boundary(0x95A7, 6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95A9:;
    /* $95A9: 85 */ nes_instruction_boundary(0x95A9, 3); nes_write(0x00, g_cpu.A);
label_95AB:;
    /* $95AB: FA */ nes_instruction_boundary(0x95AB, 2); /* NOP */
label_95AC:;
    /* $95AC: 00 */ nes_instruction_boundary(0x95AC, 7); nes_brk_executed(0x95AC); return;
label_95AD:;
    /* $95AD: B1 */ nes_instruction_boundary(0x95AD, 5); g_cpu.A = nes_read((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95AF:;
    /* $95AF: 00 */ nes_instruction_boundary(0x95AF, 7); nes_brk_executed(0x95AF); return;
label_95B0:;
    /* $95B0: 02 */ nes_instruction_boundary(0x95B0, 2); /* ILLEGAL $02 — skip 1 */
label_95B1:;
    /* $95B1: 83 */ nes_instruction_boundary(0x95B1, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_95B3:;
    /* $95B3: 05 */ nes_instruction_boundary(0x95B3, 3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_95B5:;
    /* $95B5: 00 */ nes_instruction_boundary(0x95B5, 7); nes_brk_executed(0x95B5); return;
label_95B6:;
    /* $95B6: 9F */ nes_instruction_boundary(0x95B6, 5); /* ILLEGAL $9F — skip 3 */
label_95B9:;
    /* $95B9: 41 */ nes_instruction_boundary(0x95B9, 6); g_cpu.A ^= nes_read(nes_read16zp((0x7C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95BB:;
    /* $95BB: 6C */ nes_instruction_boundary(0x95BB, 5); { uint16_t _jt = nes_read16_jmpbug(0x7C02); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_9622:;
    /* $9622: 00 */ nes_instruction_boundary(0x9622, 7); nes_brk_executed(0x9622); return;
label_9623:;
    /* $9623: B5 */ nes_instruction_boundary(0x9623, 4); g_cpu.A = nes_read((0x88 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9625:;
    /* $9625: 01 */ nes_instruction_boundary(0x9625, 6); g_cpu.A |= nes_read(nes_read16zp((0x7C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9627:;
    /* $9627: 8A */ nes_instruction_boundary(0x9627, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9628:;
    /* $9628: 00 */ nes_instruction_boundary(0x9628, 7); nes_brk_executed(0x9628); return;
label_9629:;
    /* $9629: 46 */ nes_instruction_boundary(0x9629, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_962B:;
    /* $962B: 00 */ nes_instruction_boundary(0x962B, 7); nes_brk_executed(0x962B); return;
label_962C:;
    /* $962C: 04 */ nes_instruction_boundary(0x962C, 3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_962E:;
    /* $962E: AE */ nes_instruction_boundary(0x962E, 4); g_cpu.X = nes_read(0xACBE); FLAG_NZ(g_cpu.X);
label_9631:;
    /* $9631: BC */ nes_instruction_boundary(0x9631, 4); g_cpu.Y = nes_read((0xBAAA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9634:;
    /* $9634: 8D */ nes_instruction_boundary(0x9634, 4); nes_write(0x2700, g_cpu.A);
label_9637:;
    /* $9637: 86 */ nes_instruction_boundary(0x9637, 3); nes_write(0x02, g_cpu.X);
label_9639:;
    /* $9639: 3E */ nes_instruction_boundary(0x9639, 7); { uint16_t a=(0x0083 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_963C:;
    /* $963C: 46 */ nes_instruction_boundary(0x963C, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_963E:;
    /* $963E: A8 */ nes_instruction_boundary(0x963E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_963F:;
    /* $963F: AF */ nes_instruction_boundary(0x963F, 4); g_cpu.A = g_cpu.X = nes_read(0xADBF); FLAG_NZ(g_cpu.A);
label_9642:;
    /* $9642: BD */ nes_instruction_boundary(0x9642, 4); g_cpu.A = nes_read((0xBBAB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9645:;
    /* $9645: A4 */ nes_instruction_boundary(0x9645, 3); g_cpu.Y = nes_read(0x87); FLAG_NZ(g_cpu.Y);
label_9647:;
    /* $9647: 00 */ nes_instruction_boundary(0x9647, 7); nes_brk_executed(0x9647); return;
label_9648:;
    /* $9648: 44 */ nes_instruction_boundary(0x9648, 3); (void)nes_read(0x8D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_964A:;
    /* $964A: 00 */ nes_instruction_boundary(0x964A, 7); nes_brk_executed(0x964A); return;
label_964B:;
    /* $964B: 5C */ nes_instruction_boundary(0x964B, 4); (void)nes_read((0x0209 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_964E:;
    /* $964E: 02 */ nes_instruction_boundary(0x964E, 2); /* ILLEGAL $02 — skip 1 */
label_964F:;
    /* $964F: A9 */ nes_instruction_boundary(0x964F, 2); g_cpu.A = 0xB9; FLAG_NZ(g_cpu.A);
label_9651:;
    /* $9651: B8 */ nes_instruction_boundary(0x9651, 2); g_cpu.V = 0;
label_9652:;
    /* $9652: A7 */ nes_instruction_boundary(0x9652, 3); g_cpu.A = g_cpu.X = nes_read(0xB7); FLAG_NZ(g_cpu.A);
label_9654:;
    /* $9654: A6 */ nes_instruction_boundary(0x9654, 3); g_cpu.X = nes_read(0xB6); FLAG_NZ(g_cpu.X);
label_9656:;
    /* $9656: A5 */ nes_instruction_boundary(0x9656, 3); g_cpu.A = nes_read(0x96); FLAG_NZ(g_cpu.A);
label_9658:;
    /* $9658: 00 */ nes_instruction_boundary(0x9658, 7); nes_brk_executed(0x9658); return;
label_9659:;
    /* $9659: 30 */ nes_instruction_boundary(0x9659, 2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x15EF), 26); return; }
label_965B:;
    /* $965B: 00 */ nes_instruction_boundary(0x965B, 7); nes_brk_executed(0x965B); return;
label_965C:;
    /* $965C: 0B */ nes_instruction_boundary(0x965C, 2); g_cpu.A &= 0x87; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_965E:;
    /* $965E: 00 */ nes_instruction_boundary(0x965E, 7); nes_brk_executed(0x965E); return;
label_965F:;
    /* $965F: 52 */ nes_instruction_boundary(0x965F, 2); /* ILLEGAL $52 — skip 1 */
label_9660:;
    /* $9660: 83 */ nes_instruction_boundary(0x9660, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9662:;
    /* $9662: 04 */ nes_instruction_boundary(0x9662, 3); (void)nes_read(0x8B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9664:;
    /* $9664: 00 */ nes_instruction_boundary(0x9664, 7); nes_brk_executed(0x9664); return;
label_9665:;
    /* $9665: 7C */ nes_instruction_boundary(0x9665, 4); (void)nes_read((0x0385 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9668:;
    /* $9668: 30 */ nes_instruction_boundary(0x9668, 2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x15FB), 26); return; }
label_966A:;
    /* $966A: 00 */ nes_instruction_boundary(0x966A, 7); nes_brk_executed(0x966A); return;
label_966B:;
    /* $966B: 22 */ nes_instruction_boundary(0x966B, 2); /* ILLEGAL $22 — skip 1 */
label_966C:;
    /* $966C: 85 */ nes_instruction_boundary(0x966C, 3); nes_write(0x00, g_cpu.A);
label_966E:;
    /* $966E: 70 */ nes_instruction_boundary(0x966E, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1698), 26); return; }
label_9670:;
    /* $9670: FF */ nes_instruction_boundary(0x9670, 7); { uint16_t a=(0x7F00 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9673:;
    /* $9673: 23 */ nes_instruction_boundary(0x9673, 8); { uint16_t a=nes_read16zp((0x5F + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9675:;
    /* $9675: 03 */ nes_instruction_boundary(0x9675, 8); { uint16_t a=nes_read16zp((0xDF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9677:;
    /* $9677: FF */ nes_instruction_boundary(0x9677, 7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_967A:;
    /* $967A: 23 */ nes_instruction_boundary(0x967A, 8); { uint16_t a=nes_read16zp((0x55 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_967C:;
    /* $967C: 03 */ nes_instruction_boundary(0x967C, 8); { uint16_t a=nes_read16zp((0xDD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_967E:;
    /* $967E: FF */ nes_instruction_boundary(0x967E, 7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9681:;
    /* $9681: 22 */ nes_instruction_boundary(0x9681, 2); /* ILLEGAL $22 — skip 1 */
label_9682:;
    /* $9682: 05 */ nes_instruction_boundary(0x9682, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_9684:;
    /* $9684: 55 */ nes_instruction_boundary(0x9684, 4); g_cpu.A ^= nes_read((0xCD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9686:;
    /* $9686: FF */ nes_instruction_boundary(0x9686, 7); { uint16_t a=(0x33FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9689:;
    /* $9689: 22 */ nes_instruction_boundary(0x9689, 2); /* ILLEGAL $22 — skip 1 */
label_968A:;
    /* $968A: 00 */ nes_instruction_boundary(0x968A, 7); nes_brk_executed(0x968A); return;
label_968B:;
    /* $968B: 04 */ nes_instruction_boundary(0x968B, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_968D:;
    /* $968D: CC */ nes_instruction_boundary(0x968D, 4); { uint8_t m=nes_read(0xFFFF); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9690:;
    /* $9690: F3 */ nes_instruction_boundary(0x9690, 8); { uint16_t a=(nes_read16zp(0x23) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9692:;
    /* $9692: F0 */ nes_instruction_boundary(0x9692, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9694; }
label_9694:;
    /* $9694: FC */ nes_instruction_boundary(0x9694, 4); (void)nes_read((0xFF30 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9697:;
    /* $9697: FF */ nes_instruction_boundary(0x9697, 7); { uint16_t a=(0x0231 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_969A:;
    /* $969A: 01 */ nes_instruction_boundary(0x969A, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_969C:;
    /* $969C: B0 */ nes_instruction_boundary(0x969C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_96CB; }
label_969E:;
    /* $969E: 02 */ nes_instruction_boundary(0x969E, 2); /* ILLEGAL $02 — skip 1 */
label_969F:;
    /* $969F: 00 */ nes_instruction_boundary(0x969F, 7); nes_brk_executed(0x969F); return;
label_96A0:;
    /* $96A0: B2 */ nes_instruction_boundary(0x96A0, 2); /* ILLEGAL $B2 — skip 1 */
label_96A1:;
    /* $96A1: 85 */ nes_instruction_boundary(0x96A1, 3); nes_write(0x00, g_cpu.A);
label_96A3:;
    /* $96A3: 1D */ nes_instruction_boundary(0x96A3, 4); g_cpu.A |= nes_read((0x0088 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96A6:;
    /* $96A6: 1E */ nes_instruction_boundary(0x96A6, 7); { uint16_t a=(0xA101 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96A9:;
    /* $96A9: B1 */ nes_instruction_boundary(0x96A9, 5); g_cpu.A = nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96AB:;
    /* $96AB: 00 */ nes_instruction_boundary(0x96AB, 7); nes_brk_executed(0x96AB); return;
label_96AC:;
    /* $96AC: 27 */ nes_instruction_boundary(0x96AC, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_96AE:;
    /* $96AE: 00 */ nes_instruction_boundary(0x96AE, 7); nes_brk_executed(0x96AE); return;
label_96AF:;
    /* $96AF: 12 */ nes_instruction_boundary(0x96AF, 2); /* ILLEGAL $12 — skip 1 */
label_96B0:;
    /* $96B0: 87 */ nes_instruction_boundary(0x96B0, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_96B2:;
    /* $96B2: 12 */ nes_instruction_boundary(0x96B2, 2); /* ILLEGAL $12 — skip 1 */
label_96B3:;
    /* $96B3: 85 */ nes_instruction_boundary(0x96B3, 3); nes_write(0x00, g_cpu.A);
label_96B5:;
    /* $96B5: 12 */ nes_instruction_boundary(0x96B5, 2); /* ILLEGAL $12 — skip 1 */
label_96B6:;
    /* $96B6: 89 */ nes_instruction_boundary(0x96B6, 2); /* NOP */
label_96B8:;
    /* $96B8: 12 */ nes_instruction_boundary(0x96B8, 2); /* ILLEGAL $12 — skip 1 */
label_96B9:;
    /* $96B9: 83 */ nes_instruction_boundary(0x96B9, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_96BB:;
    /* $96BB: 32 */ nes_instruction_boundary(0x96BB, 2); /* ILLEGAL $32 — skip 1 */
label_96BC:;
    /* $96BC: 83 */ nes_instruction_boundary(0x96BC, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_96BE:;
    /* $96BE: 22 */ nes_instruction_boundary(0x96BE, 2); /* ILLEGAL $22 — skip 1 */
label_96BF:;
    /* $96BF: 87 */ nes_instruction_boundary(0x96BF, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_96C1:;
    /* $96C1: 66 */ nes_instruction_boundary(0x96C1, 5); { uint16_t a=0x85; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96C3:;
    /* $96C3: 00 */ nes_instruction_boundary(0x96C3, 7); nes_brk_executed(0x96C3); return;
label_96C4:;
    /* $96C4: 32 */ nes_instruction_boundary(0x96C4, 2); /* ILLEGAL $32 — skip 1 */
label_96C5:;
    /* $96C5: 83 */ nes_instruction_boundary(0x96C5, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_96C7:;
    /* $96C7: 32 */ nes_instruction_boundary(0x96C7, 2); /* ILLEGAL $32 — skip 1 */
label_96C8:;
    /* $96C8: 83 */ nes_instruction_boundary(0x96C8, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_96CA:;
    /* $96CA: 12 */ nes_instruction_boundary(0x96CA, 2); /* ILLEGAL $12 — skip 1 */
label_96CB:;
    /* $96CB: 88 */ nes_instruction_boundary(0x96CB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_96CC:;
    /* $96CC: 00 */ nes_instruction_boundary(0x96CC, 7); nes_brk_executed(0x96CC); return;
label_96CD:;
    /* $96CD: 39 */ nes_instruction_boundary(0x96CD, 4); g_cpu.A &= nes_read((0x00CD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96D0:;
    /* $96D0: 22 */ nes_instruction_boundary(0x96D0, 2); /* ILLEGAL $22 — skip 1 */
label_96D1:;
    /* $96D1: 89 */ nes_instruction_boundary(0x96D1, 2); /* NOP */
label_96D3:;
    /* $96D3: 2D */ nes_instruction_boundary(0x96D3, 4); g_cpu.A &= nes_read(0xA200); FLAG_NZ(g_cpu.A);
label_96D6:;
    /* $96D6: 33 */ nes_instruction_boundary(0x96D6, 8); { uint16_t a=(nes_read16zp(0xB3) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_96D8:;
    /* $96D8: 8A */ nes_instruction_boundary(0x96D8, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_96D9:;
    /* $96D9: 00 */ nes_instruction_boundary(0x96D9, 7); nes_brk_executed(0x96D9); return;
label_96DA:;
    /* $96DA: 1D */ nes_instruction_boundary(0x96DA, 4); g_cpu.A |= nes_read((0xA300 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96DD:;
    /* $96DD: 33 */ nes_instruction_boundary(0x96DD, 8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_96DF:;
    /* $96DF: 8A */ nes_instruction_boundary(0x96DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_96E0:;
    /* $96E0: 00 */ nes_instruction_boundary(0x96E0, 7); nes_brk_executed(0x96E0); return;
label_96E1:;
    /* $96E1: 1C */ nes_instruction_boundary(0x96E1, 4); (void)nes_read((0x0094 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96E4:;
    /* $96E4: C5 */ nes_instruction_boundary(0x96E4, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_96E6:;
    /* $96E6: 03 */ nes_instruction_boundary(0x96E6, 8); { uint16_t a=nes_read16zp((0x89 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96E8:;
    /* $96E8: 00 */ nes_instruction_boundary(0x96E8, 7); nes_brk_executed(0x96E8); return;
label_96E9:;
    /* $96E9: 0B */ nes_instruction_boundary(0x96E9, 2); g_cpu.A &= 0x86; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_96EB:;
    /* $96EB: 00 */ nes_instruction_boundary(0x96EB, 7); nes_brk_executed(0x96EB); return;
label_96EC:;
    /* $96EC: C5 */ nes_instruction_boundary(0x96EC, 3); { uint8_t m=nes_read(0x06); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_96EE:;
    /* $96EE: F1 */ nes_instruction_boundary(0x96EE, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_96F0:;
    /* $96F0: FB */ nes_instruction_boundary(0x96F0, 7); { uint16_t a=(0xF1EA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_96F3:;
    /* $96F3: 00 */ nes_instruction_boundary(0x96F3, 7); nes_brk_executed(0x96F3); return;
label_96F4:;
    /* $96F4: E2 */ nes_instruction_boundary(0x96F4, 2); /* NOP */
label_96F6:;
    /* $96F6: 00 */ nes_instruction_boundary(0x96F6, 7); nes_brk_executed(0x96F6); return;
label_96F7:;
    /* $96F7: F3 */ nes_instruction_boundary(0x96F7, 8); { uint16_t a=(nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_96F9:;
    /* $96F9: A1 */ nes_instruction_boundary(0x96F9, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_96FB:;
    /* $96FB: 97 */ nes_instruction_boundary(0x96FB, 4); nes_write((0x00 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96FD:;
    /* $96FD: E4 */ nes_instruction_boundary(0x96FD, 3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_96FF:;
    /* $96FF: 00 */ nes_instruction_boundary(0x96FF, 7); nes_brk_executed(0x96FF); return;
label_9700:;
    /* $9700: 39 */ nes_instruction_boundary(0x9700, 4); g_cpu.A &= nes_read((0xA310 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9703:;
    /* $9703: 84 */ nes_instruction_boundary(0x9703, 3); nes_write(0x94, g_cpu.Y);
label_9705:;
    /* $9705: 00 */ nes_instruction_boundary(0x9705, 7); nes_brk_executed(0x9705); return;
label_9706:;
    /* $9706: 00 */ nes_instruction_boundary(0x9706, 7); nes_brk_executed(0x9706); return;
label_9707:;
    /* $9707: F4 */ nes_instruction_boundary(0x9707, 4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9709:;
    /* $9709: E6 */ nes_instruction_boundary(0x9709, 5); { uint16_t a=0xF3; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_970B:;
    /* $970B: EC */ nes_instruction_boundary(0x970B, 4); { uint8_t m=nes_read(0x00EA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_970E:;
    /* $970E: F4 */ nes_instruction_boundary(0x970E, 4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9710:;
    /* $9710: EA */ nes_instruction_boundary(0x9710, 2); /* NOP */
label_9711:;
    /* $9711: E6 */ nes_instruction_boundary(0x9711, 5); { uint16_t a=0xF3; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9713:;
    /* $9713: 87 */ nes_instruction_boundary(0x9713, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9715:;
    /* $9715: F6 */ nes_instruction_boundary(0x9715, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9717:;
    /* $9717: A0 */ nes_instruction_boundary(0x9717, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_9719:;
    /* $9719: 83 */ nes_instruction_boundary(0x9719, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_971B:;
    /* $971B: 21 */ nes_instruction_boundary(0x971B, 6); g_cpu.A &= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_971D:;
    /* $971D: B2 */ nes_instruction_boundary(0x971D, 2); /* ILLEGAL $B2 — skip 1 */
label_971E:;
    /* $971E: A3 */ nes_instruction_boundary(0x971E, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9720:;
    /* $9720: 95 */ nes_instruction_boundary(0x9720, 4); nes_write((0x95 + g_cpu.X) & 0xFF, g_cpu.A);
label_9722:;
    /* $9722: 00 */ nes_instruction_boundary(0x9722, 7); nes_brk_executed(0x9722); return;
label_9723:;
    /* $9723: E8 */ nes_instruction_boundary(0x9723, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9724:;
    /* $9724: 86 */ nes_instruction_boundary(0x9724, 3); nes_write(0x00, g_cpu.X);
label_9726:;
    /* $9726: 32 */ nes_instruction_boundary(0x9726, 2); /* ILLEGAL $32 — skip 1 */
label_9727:;
    /* $9727: 02 */ nes_instruction_boundary(0x9727, 2); /* ILLEGAL $02 — skip 1 */
label_9728:;
    /* $9728: A3 */ nes_instruction_boundary(0x9728, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_972A:;
    /* $972A: 93 */ nes_instruction_boundary(0x972A, 6); /* ILLEGAL $93 — skip 2 */
label_972C:;
    /* $972C: 00 */ nes_instruction_boundary(0x972C, 7); nes_brk_executed(0x972C); return;
label_972D:;
    /* $972D: 01 */ nes_instruction_boundary(0x972D, 6); g_cpu.A |= nes_read(nes_read16zp((0x82 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_972F:;
    /* $972F: 92 */ nes_instruction_boundary(0x972F, 2); /* ILLEGAL $92 — skip 1 */
label_9730:;
    /* $9730: 87 */ nes_instruction_boundary(0x9730, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9732:;
    /* $9732: FA */ nes_instruction_boundary(0x9732, 2); /* NOP */
label_9733:;
    /* $9733: 84 */ nes_instruction_boundary(0x9733, 3); nes_write(0x01, g_cpu.Y);
label_9735:;
    /* $9735: 82 */ nes_instruction_boundary(0x9735, 2); /* NOP */
label_9737:;
    /* $9737: 01 */ nes_instruction_boundary(0x9737, 6); g_cpu.A |= nes_read(nes_read16zp((0x83 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9739:;
    /* $9739: 01 */ nes_instruction_boundary(0x9739, 6); g_cpu.A |= nes_read(nes_read16zp((0x46 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_973B:;
    /* $973B: 2B */ nes_instruction_boundary(0x973B, 2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_973D:;
    /* $973D: 02 */ nes_instruction_boundary(0x973D, 2); /* ILLEGAL $02 — skip 1 */
label_973E:;
    /* $973E: 83 */ nes_instruction_boundary(0x973E, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9740:;
    /* $9740: 03 */ nes_instruction_boundary(0x9740, 8); { uint16_t a=nes_read16zp((0x85 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9742:;
    /* $9742: 00 */ nes_instruction_boundary(0x9742, 7); nes_brk_executed(0x9742); return;
label_9743:;
    /* $9743: 20 */ nes_instruction_boundary(0x9743, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1745); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0083, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9743, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9746:;
    /* $9746: 12 */ nes_instruction_boundary(0x9746, 2); /* ILLEGAL $12 — skip 1 */
label_9747:;
    /* $9747: 00 */ nes_instruction_boundary(0x9747, 7); nes_brk_executed(0x9747); return;
label_9748:;
    /* $9748: A3 */ nes_instruction_boundary(0x9748, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_974A:;
    /* $974A: 01 */ nes_instruction_boundary(0x974A, 6); g_cpu.A |= nes_read(nes_read16zp((0x89 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_974C:;
    /* $974C: 01 */ nes_instruction_boundary(0x974C, 6); g_cpu.A |= nes_read(nes_read16zp((0xA8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_974E:;
    /* $974E: 04 */ nes_instruction_boundary(0x974E, 3); (void)nes_read(0x80); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9750:;
    /* $9750: 90 */ nes_instruction_boundary(0x9750, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x16D4), 26); return; }
label_9752:;
    /* $9752: 92 */ nes_instruction_boundary(0x9752, 2); /* ILLEGAL $92 — skip 1 */
label_9753:;
    /* $9753: 01 */ nes_instruction_boundary(0x9753, 6); g_cpu.A |= nes_read(nes_read16zp((0x83 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9755:;
    /* $9755: 01 */ nes_instruction_boundary(0x9755, 6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9757:;
    /* $9757: 87 */ nes_instruction_boundary(0x9757, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9759:;
    /* $9759: 2E */ nes_instruction_boundary(0x9759, 6); { uint16_t a=0x0184; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_975C:;
    /* $975C: C5 */ nes_instruction_boundary(0x975C, 3); { uint8_t m=nes_read(0x89); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_975E:;
    /* $975E: 01 */ nes_instruction_boundary(0x975E, 6); g_cpu.A |= nes_read(nes_read16zp((0x66 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9760:;
    /* $9760: 02 */ nes_instruction_boundary(0x9760, 2); /* ILLEGAL $02 — skip 1 */
label_9761:;
    /* $9761: 81 */ nes_instruction_boundary(0x9761, 6); nes_write(nes_read16zp((0x91 + g_cpu.X) & 0xFF), g_cpu.A);
label_9763:;
    /* $9763: 83 */ nes_instruction_boundary(0x9763, 6); nes_write(nes_read16zp((0x22 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9765:;
    /* $9765: 01 */ nes_instruction_boundary(0x9765, 6); g_cpu.A |= nes_read(nes_read16zp((0x89 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9767:;
    /* $9767: 01 */ nes_instruction_boundary(0x9767, 6); g_cpu.A |= nes_read(nes_read16zp((0x9A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9769:;
    /* $9769: 01 */ nes_instruction_boundary(0x9769, 6); g_cpu.A |= nes_read(nes_read16zp((0xB2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_976B:;
    /* $976B: A3 */ nes_instruction_boundary(0x976B, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x2D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_976D:;
    /* $976D: 96 */ nes_instruction_boundary(0x976D, 4); nes_write((0x00 + g_cpu.Y) & 0xFF, g_cpu.X);
label_976F:;
    /* $976F: 48 */ nes_instruction_boundary(0x976F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9770:;
    /* $9770: 24 */ nes_instruction_boundary(0x9770, 3); { uint8_t m=nes_read(0x58); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9772:;
    /* $9772: 00 */ nes_instruction_boundary(0x9772, 7); nes_brk_executed(0x9772); return;
label_9773:;
    /* $9773: 03 */ nes_instruction_boundary(0x9773, 8); { uint16_t a=nes_read16zp((0x85 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9775:;
    /* $9775: 00 */ nes_instruction_boundary(0x9775, 7); nes_brk_executed(0x9775); return;
label_9776:;
    /* $9776: 11 */ nes_instruction_boundary(0x9776, 5); g_cpu.A |= nes_read((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9778:;
    /* $9778: 00 */ nes_instruction_boundary(0x9778, 7); nes_brk_executed(0x9778); return;
label_9779:;
    /* $9779: 22 */ nes_instruction_boundary(0x9779, 2); /* ILLEGAL $22 — skip 1 */
label_977A:;
    /* $977A: 00 */ nes_instruction_boundary(0x977A, 7); nes_brk_executed(0x977A); return;
label_977B:;
    /* $977B: A3 */ nes_instruction_boundary(0x977B, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x2D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_977D:;
    /* $977D: 97 */ nes_instruction_boundary(0x977D, 4); nes_write((0x00 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_977F:;
    /* $977F: 49 */ nes_instruction_boundary(0x977F, 2); g_cpu.A ^= 0x24; FLAG_NZ(g_cpu.A);
label_9781:;
    /* $9781: 59 */ nes_instruction_boundary(0x9781, 4); g_cpu.A ^= nes_read((0x0300 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9784:;
    /* $9784: 87 */ nes_instruction_boundary(0x9784, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_9786:;
    /* $9786: 31 */ nes_instruction_boundary(0x9786, 5); g_cpu.A &= nes_read((nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9788:;
    /* $9788: 02 */ nes_instruction_boundary(0x9788, 2); /* ILLEGAL $02 — skip 1 */
label_9789:;
    /* $9789: 02 */ nes_instruction_boundary(0x9789, 2); /* ILLEGAL $02 — skip 1 */
label_978A:;
    /* $978A: A3 */ nes_instruction_boundary(0x978A, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x98 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_978C:;
    /* $978C: 2D */ nes_instruction_boundary(0x978C, 4); g_cpu.A &= nes_read(0x0099); FLAG_NZ(g_cpu.A);
label_978F:;
    /* $978F: 98 */ nes_instruction_boundary(0x978F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9790:;
    /* $9790: 83 */ nes_instruction_boundary(0x9790, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9792:;
    /* $9792: 14 */ nes_instruction_boundary(0x9792, 4); (void)nes_read((0x85 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9794:;
    /* $9794: 00 */ nes_instruction_boundary(0x9794, 7); nes_brk_executed(0x9794); return;
label_9795:;
    /* $9795: FA */ nes_instruction_boundary(0x9795, 2); /* NOP */
label_9796:;
    /* $9796: 85 */ nes_instruction_boundary(0x9796, 3); nes_write(0x00, g_cpu.A);
label_9798:;
    /* $9798: E0 */ nes_instruction_boundary(0x9798, 2); { int r=g_cpu.X-0x2F; g_cpu.C=(g_cpu.X>=0x2F)?1:0; FLAG_NZ(r&0xFF); }
label_979A:;
    /* $979A: 9A */ nes_instruction_boundary(0x979A, 2); g_cpu.S = g_cpu.X;
label_979B:;
    /* $979B: 83 */ nes_instruction_boundary(0x979B, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_979D:;
    /* $979D: 34 */ nes_instruction_boundary(0x979D, 4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_979F:;
    /* $979F: 00 */ nes_instruction_boundary(0x979F, 7); nes_brk_executed(0x979F); return;
label_97A0:;
    /* $97A0: FA */ nes_instruction_boundary(0x97A0, 2); /* NOP */
label_97A1:;
    /* $97A1: 86 */ nes_instruction_boundary(0x97A1, 3); nes_write(0x01, g_cpu.X);
label_97A3:;
    /* $97A3: BD */ nes_instruction_boundary(0x97A3, 4); g_cpu.A = nes_read((0xA304 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97A6:;
    /* $97A6: 85 */ nes_instruction_boundary(0x97A6, 3); nes_write(0x86, g_cpu.A);
label_97A8:;
    /* $97A8: 88 */ nes_instruction_boundary(0x97A8, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_97A9:;
    /* $97A9: 87 */ nes_instruction_boundary(0x97A9, 3); nes_write(0x83, g_cpu.A & g_cpu.X); /* SAX */
label_97AB:;
    /* $97AB: 02 */ nes_instruction_boundary(0x97AB, 2); /* ILLEGAL $02 — skip 1 */
label_97AC:;
    /* $97AC: 86 */ nes_instruction_boundary(0x97AC, 3); nes_write(0x87, g_cpu.X);
label_97AE:;
    /* $97AE: 02 */ nes_instruction_boundary(0x97AE, 2); /* ILLEGAL $02 — skip 1 */
label_97AF:;
    /* $97AF: 86 */ nes_instruction_boundary(0x97AF, 3); nes_write(0x02, g_cpu.X);
label_97B1:;
    /* $97B1: 85 */ nes_instruction_boundary(0x97B1, 3); nes_write(0x86, g_cpu.A);
label_97B3:;
    /* $97B3: 48 */ nes_instruction_boundary(0x97B3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97B4:;
    /* $97B4: 86 */ nes_instruction_boundary(0x97B4, 3); nes_write(0x02, g_cpu.X);
label_97B6:;
    /* $97B6: 59 */ nes_instruction_boundary(0x97B6, 4); g_cpu.A ^= nes_read((0x0185 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97B9:;
    /* $97B9: 20 */ nes_instruction_boundary(0x97B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0331, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BC:;
    /* $97BC: 00 */ nes_instruction_boundary(0x97BC, 7); nes_brk_executed(0x97BC); return;
label_97BD:;
    /* $97BD: 49 */ nes_instruction_boundary(0x97BD, 2); g_cpu.A ^= 0x84; FLAG_NZ(g_cpu.A);
label_97BF:;
    /* $97BF: 02 */ nes_instruction_boundary(0x97BF, 2); /* ILLEGAL $02 — skip 1 */
label_97C0:;
    /* $97C0: 79 */ nes_instruction_boundary(0x97C0, 4); { uint8_t m=nes_read((0x01C9 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_97C3:;
    /* $97C3: A3 */ nes_instruction_boundary(0x97C3, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x32 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_97C5:;
    /* $97C5: 03 */ nes_instruction_boundary(0x97C5, 8); { uint16_t a=nes_read16zp((0x87 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_97C7:;
    /* $97C7: 00 */ nes_instruction_boundary(0x97C7, 7); nes_brk_executed(0x97C7); return;
label_97C8:;
    /* $97C8: 0F */ nes_instruction_boundary(0x97C8, 6); { uint16_t a=0x00CE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_97CB:;
    /* $97CB: 22 */ nes_instruction_boundary(0x97CB, 2); /* ILLEGAL $22 — skip 1 */
label_97CC:;
    /* $97CC: 28 */ nes_instruction_boundary(0x97CC, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_97CD:;
    /* $97CD: 02 */ nes_instruction_boundary(0x97CD, 2); /* ILLEGAL $02 — skip 1 */
label_97CE:;
    /* $97CE: 00 */ nes_instruction_boundary(0x97CE, 7); nes_brk_executed(0x97CE); return;
label_97CF:;
    /* $97CF: B5 */ nes_instruction_boundary(0x97CF, 4); g_cpu.A = nes_read((0x83 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_97D1:;
    /* $97D1: 00 */ nes_instruction_boundary(0x97D1, 7); nes_brk_executed(0x97D1); return;
label_97D2:;
    /* $97D2: 30 */ nes_instruction_boundary(0x97D2, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x975C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_975C;
    }
label_97D4:;
    /* $97D4: 00 */ nes_instruction_boundary(0x97D4, 7); nes_brk_executed(0x97D4); return;
label_97D5:;
    /* $97D5: 56 */ nes_instruction_boundary(0x97D5, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_97D7:;
    /* $97D7: 00 */ nes_instruction_boundary(0x97D7, 7); nes_brk_executed(0x97D7); return;
label_97D8:;
    /* $97D8: 39 */ nes_instruction_boundary(0x97D8, 4); g_cpu.A &= nes_read((0x0186 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97DB:;
    /* $97DB: BD */ nes_instruction_boundary(0x97DB, 4); g_cpu.A = nes_read((0xAE05 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97DE:;
    /* $97DE: BE */ nes_instruction_boundary(0x97DE, 4); g_cpu.X = nes_read((0xBCAC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_97E1:;
    /* $97E1: AA */ nes_instruction_boundary(0x97E1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_97E2:;
    /* $97E2: BA */ nes_instruction_boundary(0x97E2, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_97E3:;
    /* $97E3: 88 */ nes_instruction_boundary(0x97E3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_97E4:;
    /* $97E4: 00 */ nes_instruction_boundary(0x97E4, 7); nes_brk_executed(0x97E4); return;
label_97E5:;
    /* $97E5: 63 */ nes_instruction_boundary(0x97E5, 8); { uint16_t a=nes_read16zp((0x88 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_97E7:;
    /* $97E7: 02 */ nes_instruction_boundary(0x97E7, 2); /* ILLEGAL $02 — skip 1 */
label_97E8:;
    /* $97E8: 3C */ nes_instruction_boundary(0x97E8, 4); (void)nes_read((0x0086 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97EB:;
    /* $97EB: 61 */ nes_instruction_boundary(0x97EB, 6); { uint8_t m=nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_97ED:;
    /* $97ED: A8 */ nes_instruction_boundary(0x97ED, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_97EE:;
    /* $97EE: AF */ nes_instruction_boundary(0x97EE, 4); g_cpu.A = g_cpu.X = nes_read(0xADBF); FLAG_NZ(g_cpu.A);
label_97F1:;
    /* $97F1: BD */ nes_instruction_boundary(0x97F1, 4); g_cpu.A = nes_read((0xBBAB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97F4:;
    /* $97F4: A4 */ nes_instruction_boundary(0x97F4, 3); g_cpu.Y = nes_read(0x97); FLAG_NZ(g_cpu.Y);
label_97F6:;
    /* $97F6: 00 */ nes_instruction_boundary(0x97F6, 7); nes_brk_executed(0x97F6); return;
label_97F7:;
    /* $97F7: 04 */ nes_instruction_boundary(0x97F7, 3); (void)nes_read(0x07); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97F9:;
    /* $97F9: A9 */ nes_instruction_boundary(0x97F9, 2); g_cpu.A = 0xB9; FLAG_NZ(g_cpu.A);
label_97FB:;
    /* $97FB: B8 */ nes_instruction_boundary(0x97FB, 2); g_cpu.V = 0;
label_97FC:;
    /* $97FC: A7 */ nes_instruction_boundary(0x97FC, 3); g_cpu.A = g_cpu.X = nes_read(0xB7); FLAG_NZ(g_cpu.A);
label_97FE:;
    /* $97FE: A6 */ nes_instruction_boundary(0x97FE, 3); g_cpu.X = nes_read(0xB6); FLAG_NZ(g_cpu.X);
label_9800:;
    /* $9800: A5 */ nes_instruction_boundary(0x9800, 3); g_cpu.A = nes_read(0xCB); FLAG_NZ(g_cpu.A);
label_9802:;
    /* $9802: 03 */ nes_instruction_boundary(0x9802, 8); { uint16_t a=nes_read16zp((0x13 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9804:;
    /* $9804: 88 */ nes_instruction_boundary(0x9804, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9805:;
    /* $9805: 00 */ nes_instruction_boundary(0x9805, 7); nes_brk_executed(0x9805); return;
label_9806:;
    /* $9806: 30 */ nes_instruction_boundary(0x9806, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x9798, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9798;
    }
label_9808:;
    /* $9808: 02 */ nes_instruction_boundary(0x9808, 2); /* ILLEGAL $02 — skip 1 */
label_9809:;
    /* $9809: E2 */ nes_instruction_boundary(0x9809, 2); /* NOP */
label_980B:;
    /* $980B: 00 */ nes_instruction_boundary(0x980B, 7); nes_brk_executed(0x980B); return;
label_980C:;
    /* $980C: 56 */ nes_instruction_boundary(0x980C, 6); { uint16_t a=(0x8B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_980E:;
    /* $980E: 00 */ nes_instruction_boundary(0x980E, 7); nes_brk_executed(0x980E); return;
label_980F:;
    /* $980F: 46 */ nes_instruction_boundary(0x980F, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9811:;
    /* $9811: 00 */ nes_instruction_boundary(0x9811, 7); nes_brk_executed(0x9811); return;
label_9812:;
    /* $9812: 39 */ nes_instruction_boundary(0x9812, 4); g_cpu.A &= nes_read((0x0089 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9815:;
    /* $9815: 76 */ nes_instruction_boundary(0x9815, 6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9817:;
    /* $9817: 03 */ nes_instruction_boundary(0x9817, 8); { uint16_t a=nes_read16zp((0x24 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9819:;
    /* $9819: 87 */ nes_instruction_boundary(0x9819, 3); nes_write(0x02, g_cpu.A & g_cpu.X); /* SAX */
label_981B:;
    /* $981B: 3C */ nes_instruction_boundary(0x981B, 4); (void)nes_read((0xFF30 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_981E:;
    /* $981E: 04 */ nes_instruction_boundary(0x981E, 3); (void)nes_read(0x3F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9820:;
    /* $9820: BF */ nes_instruction_boundary(0x9820, 4); g_cpu.A = g_cpu.X = nes_read((0xAAAA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9823:;
    /* $9823: EF */ nes_instruction_boundary(0x9823, 6); { uint16_t a=0xFF22; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9826:;
    /* $9826: 08 */ nes_instruction_boundary(0x9826, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9827:;
    /* $9827: 33 */ nes_instruction_boundary(0x9827, 8); { uint16_t a=(nes_read16zp(0x0C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9829:;
    /* $9829: FF */ nes_instruction_boundary(0x9829, 7); { uint16_t a=(0x3FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_982C:;
    /* $982C: CC */ nes_instruction_boundary(0x982C, 4); { uint8_t m=nes_read(0xFFFF); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_982F:;
    /* $982F: 33 */ nes_instruction_boundary(0x982F, 8); { uint16_t a=(nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9831:;
    /* $9831: 00 */ nes_instruction_boundary(0x9831, 7); nes_brk_executed(0x9831); return;
label_9832:;
    /* $9832: 04 */ nes_instruction_boundary(0x9832, 3); (void)nes_read(0x4F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9834:;
    /* $9834: DF */ nes_instruction_boundary(0x9834, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9837:;
    /* $9837: F3 */ nes_instruction_boundary(0x9837, 8); { uint16_t a=(nes_read16zp(0x23) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9839:;
    /* $9839: F0 */ nes_instruction_boundary(0x9839, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_983B; }
label_983B:;
    /* $983B: FD */ nes_instruction_boundary(0x983B, 4); { uint8_t m=nes_read((0xFF28 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_983E:;
    /* $983E: 27 */ nes_instruction_boundary(0x983E, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9840:;
    /* $9840: FF */ nes_instruction_boundary(0x9840, 7); { uint16_t a=(0x0225 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9843:;
    /* $9843: 01 */ nes_instruction_boundary(0x9843, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9845:;
    /* $9845: B0 */ nes_instruction_boundary(0x9845, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x186E), 26); return; }
label_9847:;
    /* $9847: 02 */ nes_instruction_boundary(0x9847, 2); /* ILLEGAL $02 — skip 1 */
label_9848:;
    /* $9848: 89 */ nes_instruction_boundary(0x9848, 2); /* NOP */
label_984A:;
    /* $984A: 06 */ nes_instruction_boundary(0x984A, 5); { uint16_t a=0x2B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_984C:;
    /* $984C: 02 */ nes_instruction_boundary(0x984C, 2); /* ILLEGAL $02 — skip 1 */
label_984D:;
    /* $984D: 01 */ nes_instruction_boundary(0x984D, 6); g_cpu.A |= nes_read(nes_read16zp((0xA1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_984F:;
    /* $984F: B1 */ nes_instruction_boundary(0x984F, 5); g_cpu.A = nes_read((nes_read16zp(0x89) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9851:;
    /* $9851: 00 */ nes_instruction_boundary(0x9851, 7); nes_brk_executed(0x9851); return;
label_9852:;
    /* $9852: 1E */ nes_instruction_boundary(0x9852, 7); { uint16_t a=(0x022F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9855:;
    /* $9855: 8F */ nes_instruction_boundary(0x9855, 4); nes_write(0x0600, g_cpu.A & g_cpu.X); /* SAX */
label_9858:;
    /* $9858: 84 */ nes_instruction_boundary(0x9858, 3); nes_write(0x00, g_cpu.Y);
label_985A:;
    /* $985A: 06 */ nes_instruction_boundary(0x985A, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_985C:;
    /* $985C: B2 */ nes_instruction_boundary(0x985C, 2); /* ILLEGAL $B2 — skip 1 */
label_985D:;
    /* $985D: 89 */ nes_instruction_boundary(0x985D, 2); /* NOP */
label_985F:;
    /* $985F: 04 */ nes_instruction_boundary(0x985F, 3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9861:;
    /* $9861: A1 */ nes_instruction_boundary(0x9861, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9863:;
    /* $9863: C3 */ nes_instruction_boundary(0x9863, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9865:;
    /* $9865: 57 */ nes_instruction_boundary(0x9865, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9867:;
    /* $9867: 00 */ nes_instruction_boundary(0x9867, 7); nes_brk_executed(0x9867); return;
label_9868:;
    /* $9868: 22 */ nes_instruction_boundary(0x9868, 2); /* ILLEGAL $22 — skip 1 */
label_9869:;
    /* $9869: 00 */ nes_instruction_boundary(0x9869, 7); nes_brk_executed(0x9869); return;
label_986A:;
    /* $986A: B2 */ nes_instruction_boundary(0x986A, 2); /* ILLEGAL $B2 — skip 1 */
label_986B:;
    /* $986B: 89 */ nes_instruction_boundary(0x986B, 2); /* NOP */
label_986D:;
    /* $986D: 24 */ nes_instruction_boundary(0x986D, 3); { uint8_t m=nes_read(0x83); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_986F:;
    /* $986F: 00 */ nes_instruction_boundary(0x986F, 7); nes_brk_executed(0x986F); return;
label_9870:;
    /* $9870: 26 */ nes_instruction_boundary(0x9870, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9872:;
    /* $9872: 00 */ nes_instruction_boundary(0x9872, 7); nes_brk_executed(0x9872); return;
label_9873:;
    /* $9873: 64 */ nes_instruction_boundary(0x9873, 3); (void)nes_read(0xC6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9875:;
    /* $9875: 00 */ nes_instruction_boundary(0x9875, 7); nes_brk_executed(0x9875); return;
label_9876:;
    /* $9876: 82 */ nes_instruction_boundary(0x9876, 2); /* NOP */
label_9878:;
    /* $9878: 00 */ nes_instruction_boundary(0x9878, 7); nes_brk_executed(0x9878); return;
label_9879:;
    /* $9879: 80 */ nes_instruction_boundary(0x9879, 2); /* NOP */
label_987B:;
    /* $987B: 00 */ nes_instruction_boundary(0x987B, 7); nes_brk_executed(0x987B); return;
label_987C:;
    /* $987C: 84 */ nes_instruction_boundary(0x987C, 3); nes_write(0x00, g_cpu.Y);
label_987E:;
    /* $987E: A2 */ nes_instruction_boundary(0x987E, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_9880:;
    /* $9880: B3 */ nes_instruction_boundary(0x9880, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x8A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9882:;
    /* $9882: 00 */ nes_instruction_boundary(0x9882, 7); nes_brk_executed(0x9882); return;
label_9883:;
    /* $9883: 49 */ nes_instruction_boundary(0x9883, 2); g_cpu.A ^= 0x00; FLAG_NZ(g_cpu.A);
label_9885:;
    /* $9885: A3 */ nes_instruction_boundary(0x9885, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x2D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9887:;
    /* $9887: 02 */ nes_instruction_boundary(0x9887, 2); /* ILLEGAL $02 — skip 1 */
label_9888:;
    /* $9888: 25 */ nes_instruction_boundary(0x9888, 3); g_cpu.A &= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_988A:;
    /* $988A: 01 */ nes_instruction_boundary(0x988A, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_988C:;
    /* $988C: B2 */ nes_instruction_boundary(0x988C, 2); /* ILLEGAL $B2 — skip 1 */
label_988D:;
    /* $988D: 86 */ nes_instruction_boundary(0x988D, 3); nes_write(0x00, g_cpu.X);
label_988F:;
    /* $988F: 25 */ nes_instruction_boundary(0x988F, 3); g_cpu.A &= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9891:;
    /* $9891: A1 */ nes_instruction_boundary(0x9891, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9893:;
    /* $9893: 94 */ nes_instruction_boundary(0x9893, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9895:;
    /* $9895: C5 */ nes_instruction_boundary(0x9895, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9897:;
    /* $9897: 03 */ nes_instruction_boundary(0x9897, 8); { uint16_t a=nes_read16zp((0x89 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9899:;
    /* $9899: 00 */ nes_instruction_boundary(0x9899, 7); nes_brk_executed(0x9899); return;
label_989A:;
    /* $989A: 83 */ nes_instruction_boundary(0x989A, 6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_989C:;
    /* $989C: 00 */ nes_instruction_boundary(0x989C, 7); nes_brk_executed(0x989C); return;
label_989D:;
    /* $989D: C5 */ nes_instruction_boundary(0x989D, 3); { uint8_t m=nes_read(0x06); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_989F:;
    /* $989F: F1 */ nes_instruction_boundary(0x989F, 5); { uint8_t m=nes_read((nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98A1:;
    /* $98A1: FB */ nes_instruction_boundary(0x98A1, 7); { uint16_t a=(0xF1EA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98A4:;
    /* $98A4: 02 */ nes_instruction_boundary(0x98A4, 2); /* ILLEGAL $02 — skip 1 */
label_98A5:;
    /* $98A5: E3 */ nes_instruction_boundary(0x98A5, 8); { uint16_t a=nes_read16zp((0x8E + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98A7:;
    /* $98A7: 00 */ nes_instruction_boundary(0x98A7, 7); nes_brk_executed(0x98A7); return;
label_98A8:;
    /* $98A8: F3 */ nes_instruction_boundary(0x98A8, 8); { uint16_t a=(nes_read16zp(0xC5) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98AA:;
    /* $98AA: 01 */ nes_instruction_boundary(0x98AA, 6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98AC:;
    /* $98AC: 95 */ nes_instruction_boundary(0x98AC, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_98AE:;
    /* $98AE: E8 */ nes_instruction_boundary(0x98AE, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_98AF:;
    /* $98AF: 41 */ nes_instruction_boundary(0x98AF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xB2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98B1:;
    /* $98B1: 02 */ nes_instruction_boundary(0x98B1, 2); /* ILLEGAL $02 — skip 1 */
label_98B2:;
    /* $98B2: 01 */ nes_instruction_boundary(0x98B2, 6); g_cpu.A |= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98B4:;
    /* $98B4: B0 */ nes_instruction_boundary(0x98B4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x183A), 26); return; }
label_98B6:;
    /* $98B6: 01 */ nes_instruction_boundary(0x98B6, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98B8:;
    /* $98B8: 0D */ nes_instruction_boundary(0x98B8, 4); g_cpu.A |= nes_read(0xE6F7); FLAG_NZ(g_cpu.A);
label_98BB:;
    /* $98BB: EE */ nes_instruction_boundary(0x98BB, 6); { uint16_t a=0xE7F3; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98BE:;
    /* $98BE: F4 */ nes_instruction_boundary(0x98BE, 4); (void)nes_read((0xFC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98C0:;
    /* $98C0: 02 */ nes_instruction_boundary(0x98C0, 2); /* ILLEGAL $02 — skip 1 */
label_98C1:;
    /* $98C1: F7 */ nes_instruction_boundary(0x98C1, 6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98C3:;
    /* $98C3: F8 */ nes_instruction_boundary(0x98C3, 2); g_cpu.D = 1;
label_98C4:;
    /* $98C4: F4 */ nes_instruction_boundary(0x98C4, 4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98C6:;
    /* $98C6: F9 */ nes_instruction_boundary(0x98C6, 4); { uint8_t m=nes_read((0x00C3 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98C9:;
    /* $98C9: FD */ nes_instruction_boundary(0x98C9, 4); { uint8_t m=nes_read((0x0088 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98CC:;
    /* $98CC: 1F */ nes_instruction_boundary(0x98CC, 7); { uint16_t a=(0xB200 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98CF:;
    /* $98CF: 8E */ nes_instruction_boundary(0x98CF, 4); nes_write(0xC500, g_cpu.X);
label_98D2:;
    /* $98D2: C7 */ nes_instruction_boundary(0x98D2, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_98D4:;
    /* $98D4: 60 */ nes_instruction_boundary(0x98D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98D5:;
    /* $98D5: 88 */ nes_instruction_boundary(0x98D5, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_98D6:;
    /* $98D6: 00 */ nes_instruction_boundary(0x98D6, 7); nes_brk_executed(0x98D6); return;
label_98D7:;
    /* $98D7: 7E */ nes_instruction_boundary(0x98D7, 7); { uint16_t a=(0xA302 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98DA:;
    /* $98DA: 8D */ nes_instruction_boundary(0x98DA, 4); nes_write(0x2B9D, g_cpu.A);
label_98DD:;
    /* $98DD: 02 */ nes_instruction_boundary(0x98DD, 2); /* ILLEGAL $02 — skip 1 */
label_98DE:;
    /* $98DE: 25 */ nes_instruction_boundary(0x98DE, 3); g_cpu.A &= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 83 */ nes_instruction_boundary(0x98E0, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_98E2:;
    /* $98E2: FA */ nes_instruction_boundary(0x98E2, 2); /* NOP */
label_98E3:;
    /* $98E3: 86 */ nes_instruction_boundary(0x98E3, 3); nes_write(0x00, g_cpu.X);
label_98E5:;
    /* $98E5: 06 */ nes_instruction_boundary(0x98E5, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98E7:;
    /* $98E7: A3 */ nes_instruction_boundary(0x98E7, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98E9:;
    /* $98E9: 9E */ nes_instruction_boundary(0x98E9, 5); /* ILLEGAL $9E — skip 3 */
label_98EC:;
    /* $98EC: 88 */ nes_instruction_boundary(0x98EC, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_98ED:;
    /* $98ED: 05 */ nes_instruction_boundary(0x98ED, 3); g_cpu.A |= nes_read(0xA1); FLAG_NZ(g_cpu.A);
label_98EF:;
    /* $98EF: B1 */ nes_instruction_boundary(0x98EF, 5); g_cpu.A = nes_read((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98F1:;
    /* $98F1: B0 */ nes_instruction_boundary(0x98F1, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18F5), 26); return; }
label_98F3:;
    /* $98F3: B2 */ nes_instruction_boundary(0x98F3, 2); /* ILLEGAL $B2 — skip 1 */
label_98F4:;
    /* $98F4: 83 */ nes_instruction_boundary(0x98F4, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_98F6:;
    /* $98F6: 04 */ nes_instruction_boundary(0x98F6, 3); (void)nes_read(0x8B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98F8:;
    /* $98F8: 01 */ nes_instruction_boundary(0x98F8, 6); g_cpu.A |= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98FA:;
    /* $98FA: 23 */ nes_instruction_boundary(0x98FA, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_98FC:;
    /* $98FC: 02 */ nes_instruction_boundary(0x98FC, 2); /* ILLEGAL $02 — skip 1 */
label_98FD:;
    /* $98FD: 8B */ nes_instruction_boundary(0x98FD, 2); /* ILLEGAL $8B — skip 2 */
label_98FF:;
    /* $98FF: 03 */ nes_instruction_boundary(0x98FF, 8); { uint16_t a=nes_read16zp((0x84 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9901:;
    /* $9901: 00 */ nes_instruction_boundary(0x9901, 7); nes_brk_executed(0x9901); return;
label_9902:;
    /* $9902: 05 */ nes_instruction_boundary(0x9902, 3); g_cpu.A |= nes_read(0x84); FLAG_NZ(g_cpu.A);
label_9904:;
    /* $9904: 00 */ nes_instruction_boundary(0x9904, 7); nes_brk_executed(0x9904); return;
label_9905:;
    /* $9905: 26 */ nes_instruction_boundary(0x9905, 5); { uint16_t a=0x83; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9907:;
    /* $9907: 00 */ nes_instruction_boundary(0x9907, 7); nes_brk_executed(0x9907); return;
label_9908:;
    /* $9908: C5 */ nes_instruction_boundary(0x9908, 3); { uint8_t m=nes_read(0x8A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_990A:;
    /* $990A: 01 */ nes_instruction_boundary(0x990A, 6); g_cpu.A |= nes_read(nes_read16zp((0xA7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_990C:;
    /* $990C: 23 */ nes_instruction_boundary(0x990C, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_990E:;
    /* $990E: 02 */ nes_instruction_boundary(0x990E, 2); /* ILLEGAL $02 — skip 1 */
label_990F:;
    /* $990F: 8C */ nes_instruction_boundary(0x990F, 4); nes_write(0x0302, g_cpu.Y);
label_9912:;
    /* $9912: 89 */ nes_instruction_boundary(0x9912, 2); /* NOP */
label_9914:;
    /* $9914: 25 */ nes_instruction_boundary(0x9914, 3); g_cpu.A &= nes_read(0x84); FLAG_NZ(g_cpu.A);
label_9916:;
    /* $9916: 00 */ nes_instruction_boundary(0x9916, 7); nes_brk_executed(0x9916); return;
label_9917:;
    /* $9917: C5 */ nes_instruction_boundary(0x9917, 3); { uint8_t m=nes_read(0x89); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9919:;
    /* $9919: 01 */ nes_instruction_boundary(0x9919, 6); g_cpu.A |= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_991B:;
    /* $991B: 83 */ nes_instruction_boundary(0x991B, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_991D:;
    /* $991D: D6 */ nes_instruction_boundary(0x991D, 6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_991F:;
    /* $991F: 01 */ nes_instruction_boundary(0x991F, 6); g_cpu.A |= nes_read(nes_read16zp((0x58 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9921:;
    /* $9921: 88 */ nes_instruction_boundary(0x9921, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9922:;
    /* $9922: 01 */ nes_instruction_boundary(0x9922, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9924:;
    /* $9924: 88 */ nes_instruction_boundary(0x9924, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9925:;
    /* $9925: 01 */ nes_instruction_boundary(0x9925, 6); g_cpu.A |= nes_read(nes_read16zp((0xA7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9927:;
    /* $9927: 83 */ nes_instruction_boundary(0x9927, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9929:;
    /* $9929: F6 */ nes_instruction_boundary(0x9929, 6); { uint16_t a=(0x85 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_992B:;
    /* $992B: 01 */ nes_instruction_boundary(0x992B, 6); g_cpu.A |= nes_read(nes_read16zp((0x58 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_992D:;
    /* $992D: 86 */ nes_instruction_boundary(0x992D, 3); nes_write(0x00, g_cpu.X);
label_992F:;
    /* $992F: 64 */ nes_instruction_boundary(0x992F, 3); (void)nes_read(0x86); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9931:;
    /* $9931: 00 */ nes_instruction_boundary(0x9931, 7); nes_brk_executed(0x9931); return;
label_9932:;
    /* $9932: C5 */ nes_instruction_boundary(0x9932, 3); { uint8_t m=nes_read(0x07); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9934:;
    /* $9934: 00 */ nes_instruction_boundary(0x9934, 7); nes_brk_executed(0x9934); return;
label_9935:;
    /* $9935: 65 */ nes_instruction_boundary(0x9935, 3); { uint8_t m=nes_read(0x64); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9937:;
    /* $9937: 75 */ nes_instruction_boundary(0x9937, 4); { uint8_t m=nes_read((0x65 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9939:;
    /* $9939: 75 */ nes_instruction_boundary(0x9939, 4); { uint8_t m=nes_read((0x00 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_993B:;
    /* $993B: 00 */ nes_instruction_boundary(0x993B, 7); nes_brk_executed(0x993B); return;
label_993C:;
    /* $993C: 83 */ nes_instruction_boundary(0x993C, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_993E:;
    /* $993E: 16 */ nes_instruction_boundary(0x993E, 6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9940:;
    /* $9940: 01 */ nes_instruction_boundary(0x9940, 6); g_cpu.A |= nes_read(nes_read16zp((0x58 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9942:;
    /* $9942: 88 */ nes_instruction_boundary(0x9942, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9943:;
    /* $9943: 01 */ nes_instruction_boundary(0x9943, 6); g_cpu.A |= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9945:;
    /* $9945: 08 */ nes_instruction_boundary(0x9945, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9946:;
    /* $9946: 9C */ nes_instruction_boundary(0x9946, 5); /* ILLEGAL $9C — skip 3 */
label_9949:;
    /* $9949: 64 */ nes_instruction_boundary(0x9949, 3); (void)nes_read(0x64); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_994B:;
    /* $994B: 74 */ nes_instruction_boundary(0x994B, 4); (void)nes_read((0x74 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_994D:;
    /* $994D: 75 */ nes_instruction_boundary(0x994D, 4); { uint8_t m=nes_read((0x00 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_994F:;
    /* $994F: 83 */ nes_instruction_boundary(0x994F, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9951:;
    /* $9951: 36 */ nes_instruction_boundary(0x9951, 6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9953:;
    /* $9953: 01 */ nes_instruction_boundary(0x9953, 6); g_cpu.A |= nes_read(nes_read16zp((0x78 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9955:;
    /* $9955: 83 */ nes_instruction_boundary(0x9955, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9957:;
    /* $9957: 42 */ nes_instruction_boundary(0x9957, 2); /* ILLEGAL $42 — skip 1 */
label_9958:;
    /* $9958: 49 */ nes_instruction_boundary(0x9958, 2); g_cpu.A ^= 0x6C; FLAG_NZ(g_cpu.A);
label_995A:;
    /* $995A: 7C */ nes_instruction_boundary(0x995A, 4); (void)nes_read((0x0086 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_995D:;
    /* $995D: FA */ nes_instruction_boundary(0x995D, 2); /* NOP */
label_995E:;
    /* $995E: 04 */ nes_instruction_boundary(0x995E, 3); (void)nes_read(0xB2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9960:;
    /* $9960: A1 */ nes_instruction_boundary(0x9960, 6); g_cpu.A = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9962:;
    /* $9962: 02 */ nes_instruction_boundary(0x9962, 2); /* ILLEGAL $02 — skip 1 */
label_9963:;
    /* $9963: A3 */ nes_instruction_boundary(0x9963, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x49 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9965:;
    /* $9965: 6D */ nes_instruction_boundary(0x9965, 4); { uint8_t m=nes_read(0xCC7D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9968:;
    /* $9968: 01 */ nes_instruction_boundary(0x9968, 6); g_cpu.A |= nes_read(nes_read16zp((0x7A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_996A:;
    /* $996A: 33 */ nes_instruction_boundary(0x996A, 8); { uint16_t a=(nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_996C:;
    /* $996C: 98 */ nes_instruction_boundary(0x996C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_996D:;
    /* $996D: 00 */ nes_instruction_boundary(0x996D, 7); nes_brk_executed(0x996D); return;
label_996E:;
    /* $996E: 0D */ nes_instruction_boundary(0x996E, 4); g_cpu.A |= nes_read(0x0226); FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: 00 */ nes_instruction_boundary(0x9971, 7); nes_brk_executed(0x9971); return;
label_9972:;
    /* $9972: B5 */ nes_instruction_boundary(0x9972, 4); g_cpu.A = nes_read((0x89 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9974:;
    /* $9974: 00 */ nes_instruction_boundary(0x9974, 7); nes_brk_executed(0x9974); return;
label_9975:;
    /* $9975: 24 */ nes_instruction_boundary(0x9975, 3); { uint8_t m=nes_read(0x8A); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9977:;
    /* $9977: 00 */ nes_instruction_boundary(0x9977, 7); nes_brk_executed(0x9977); return;
label_9978:;
    /* $9978: 4C */ nes_instruction_boundary(0x9978, 3); nes_cpu_instruction_boundary(0x0085, 2); call_by_address_tail(0x0085, -1); return;
label_997D:;
    /* $997D: AE */ nes_instruction_boundary(0x997D, 4); g_cpu.X = nes_read(0xACBE); FLAG_NZ(g_cpu.X);
label_9980:;
    /* $9980: BC */ nes_instruction_boundary(0x9980, 4); g_cpu.Y = nes_read((0xBAAA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9983:;
    /* $9983: 88 */ nes_instruction_boundary(0x9983, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9984:;
    /* $9984: 00 */ nes_instruction_boundary(0x9984, 7); nes_brk_executed(0x9984); return;
label_8C10:; return;
label_8C12:; return;
label_8C15:; return;
label_8C17:; return;
label_8C19:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1D:; return;
label_8C1F:; return;
label_8C21:; return;
label_8C24:; return;
label_8C27:; return;
label_8C29:; return;
label_8C2B:; return;
label_8C2C:; return;
label_8C2D:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C34:; return;
label_8C36:; return;
label_8C37:; return;
label_8C3A:; return;
label_8C3D:; return;
label_8C3E:; return;
label_8C3F:; return;
label_8C41:; return;
label_8C43:; return;
label_8C46:; return;
label_8C49:; return;
label_8C4C:; return;
label_8C4E:; return;
label_8C51:; return;
label_8C53:; return;
label_8C56:; return;
label_8C58:; return;
label_8C5B:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C60:; return;
label_93CC:; return;
label_93CF:; return;
label_93D0:; return;
label_93D2:; return;
label_93D4:; return;
label_93D6:; return;
label_93D8:; return;
label_93D9:; return;
label_93DB:; return;
label_93DC:; return;
label_93DD:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E6:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F1:; return;
label_93F3:; return;
label_93F4:; return;
label_93F6:; return;
label_93F7:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_93FF:; return;
label_9401:; return;
label_9402:; return;
label_9404:; return;
label_9407:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_940F:; return;
label_9412:; return;
label_9415:; return;
label_9418:; return;
label_941A:; return;
label_941B:; return;
label_941C:; return;
label_941E:; return;
label_9420:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9426:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9432:; return;
label_9433:; return;
label_9436:; return;
label_9438:; return;
label_9439:; return;
label_943B:; return;
label_943C:; return;
label_943D:; return;
label_943F:; return;
label_9442:; return;
label_9444:; return;
label_9445:; return;
label_9447:; return;
label_9448:; return;
label_9449:; return;
label_944B:; return;
label_944D:; return;
label_9450:; return;
label_9452:; return;
label_9455:; return;
label_9458:; return;
label_9459:; return;
label_945A:; return;
label_945D:; return;
label_9460:; return;
label_9462:; return;
label_9463:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946C:; return;
label_946F:; return;
label_9471:; return;
label_9472:; return;
label_9475:; return;
label_9477:; return;
label_947A:; return;
label_947C:; return;
label_947E:; return;
label_947F:; return;
label_9481:; return;
label_9483:; return;
label_9484:; return;
label_9485:; return;
label_9487:; return;
label_9489:; return;
label_948B:; return;
label_948C:; return;
label_948F:; return;
label_9490:; return;
label_9492:; return;
label_9493:; return;
label_9494:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949C:; return;
label_949F:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A5:; return;
label_94A6:; return;
label_94A7:; return;
label_94A9:; return;
label_94AA:; return;
label_94AC:; return;
label_94AD:; return;
label_94AF:; return;
label_94B0:; return;
label_94B1:; return;
label_94B3:; return;
label_94B6:; return;
label_94B8:; return;
label_94B9:; return;
label_94BA:; return;
label_94BC:; return;
label_94BE:; return;
label_94C0:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C7:; return;
label_94C8:; return;
label_94C9:; return;
label_94CA:; return;
label_94CC:; return;
label_94CD:; return;
label_94CF:; return;
label_94D0:; return;
label_94D2:; return;
label_94D4:; return;
label_94D5:; return;
label_94D7:; return;
label_94DA:; return;
label_94DB:; return;
label_94DD:; return;
label_94DF:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E5:; return;
label_94E7:; return;
label_94E9:; return;
label_94EC:; return;
label_94ED:; return;
label_94EF:; return;
label_94F0:; return;
label_94F1:; return;
label_94F2:; return;
label_94F4:; return;
label_94F5:; return;
label_94F7:; return;
label_94F9:; return;
label_94FA:; return;
label_94FC:; return;
label_94FE:; return;
label_94FF:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9505:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950C:; return;
label_950E:; return;
label_95BE:; return;
label_95C1:; return;
label_95C2:; return;
label_95C4:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CC:; return;
label_95CE:; return;
label_95D0:; return;
label_95D1:; return;
label_95D3:; return;
label_95D6:; return;
label_95D9:; return;
label_95DC:; return;
label_95DD:; return;
label_95DE:; return;
label_95E0:; return;
label_95E1:; return;
label_95E4:; return;
label_95E6:; return;
label_95E9:; return;
label_95EC:; return;
label_95EE:; return;
label_95F0:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F6:; return;
label_95F7:; return;
label_95F9:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9605:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960B:; return;
label_960D:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9614:; return;
label_9615:; return;
label_9617:; return;
label_9618:; return;
label_961A:; return;
label_961B:; return;
label_961D:; return;
label_961F:; return;
label_9621:; return;
label_997B:; return;
label_9985:; return;
label_9987:; return;
label_9988:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9990:; return;
label_9993:; return;
label_9996:; return;
label_9998:; return;
label_9999:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A2:; return;
label_99A4:; return;
label_99A5:; return;
label_99A7:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AD:; return;
label_99AE:; return;
label_99B0:; return;
label_99B1:; return;
label_99B3:; return;
label_99B6:; return;
label_99B7:; return;
label_99B9:; return;
label_99BA:; return;
label_99BC:; return;
label_99BD:; return;
label_99C0:; return;
label_99C1:; return;
label_99C4:; return;
label_99C7:; return;
label_99CA:; return;
label_99CD:; return;
label_99D0:; return;
label_99D1:; return;
label_99D2:; return;
label_99D3:; return;
label_99D5:; return;
label_99D8:; return;
label_99DA:; return;
label_99DB:; return;
label_99DD:; return;
label_99E0:; return;
label_99E2:; return;
label_99E3:; return;
label_99E6:; return;
label_99E8:; return;
label_99EB:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F0:; return;
label_99F3:; return;
label_99F5:; return;
label_99F7:; return;
label_99F8:; return;
label_99FB:; return;
label_99FE:; return;
label_9A00:; return;
label_9A01:; return;
label_9A03:; return;
label_9A05:; return;
label_9A07:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A12:; return;
label_9A14:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A24:; return;
label_9A25:; return;
label_9A27:; return;
label_9A28:; return;
label_9A2A:; return;
label_9A2B:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A30:; return;
label_9A32:; return;
label_9A33:; return;
label_9A36:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A43:; return;
label_9A45:; return;
label_9A46:; return;
label_9A48:; return;
label_9A49:; return;
label_9A4B:; return;
label_9A4C:; return;
label_9A4D:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A50:; return;
label_9A51:; return;
label_9A53:; return;
label_9A55:; return;
label_9A56:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5C:; return;
label_9A5E:; return;
label_9A5F:; return;
label_9A60:; return;
label_9A63:; return;
label_9A64:; return;
label_9A67:; return;
label_9A68:; return;
}

void func_8BE8_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BE8_b26");
#endif
    func_8BE8_b26_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C7C_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C7C_b26");
#endif
    func_8BE8_b26_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CCB_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CCB_b26");
#endif
    func_8BE8_b26_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C93_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C93_b26");
#endif
    func_8BE8_b26_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CA5_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CA5_b26");
#endif
    func_8BE8_b26_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CA7_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CA7_b26");
#endif
    func_8BE8_b26_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9038_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9038_b26");
#endif
    func_8BE8_b26_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97B1_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97B1_b26");
#endif
    func_8BE8_b26_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_92E4_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92E4_b26");
#endif
    func_8BE8_b26_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97AB_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97AB_b26");
#endif
    func_8BE8_b26_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9796_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9796_b26");
#endif
    func_8BE8_b26_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CE5_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CE5_b26");
#endif
    func_8BE8_b26_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_98D5_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98D5_b26");
#endif
    func_8BE8_b26_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8F64_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F64_b26");
#endif
    func_8BE8_b26_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9694_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9694_b26");
#endif
    func_8BE8_b26_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9622_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9622_b26");
#endif
    func_8BE8_b26_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_96EE_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96EE_b26");
#endif
    func_8BE8_b26_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C63_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C63_b26");
#endif
    func_8BE8_b26_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_909C_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_909C_b26");
#endif
    func_8BE8_b26_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9000_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9000_b26");
#endif
    func_8BE8_b26_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9080_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9080_b26");
#endif
    func_8BE8_b26_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CC4_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CC4_b26");
#endif
    func_8BE8_b26_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97AE_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97AE_b26");
#endif
    func_8BE8_b26_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DAD_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b26");
#endif
    func_8BE8_b26_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9345_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9345_b26");
#endif
    func_8BE8_b26_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_92EC_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92EC_b26");
#endif
    func_8BE8_b26_body(25);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_96FD_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96FD_b26");
#endif
    func_8BE8_b26_body(26);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8EC1_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EC1_b26");
#endif
    func_8BE8_b26_body(27);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9347_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9347_b26");
#endif
    func_8BE8_b26_body(28);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9703_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9703_b26");
#endif
    func_8BE8_b26_body(29);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9735_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9735_b26");
#endif
    func_8BE8_b26_body(30);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_972A_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_972A_b26");
#endif
    func_8BE8_b26_body(31);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9002_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9002_b26");
#endif
    func_8BE8_b26_body(32);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9511_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9511_b26");
#endif
    func_8BE8_b26_body(33);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_91D0_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91D0_b26");
#endif
    func_8BE8_b26_body(34);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9004_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9004_b26");
#endif
    func_8BE8_b26_body(35);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9743_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9743_b26");
#endif
    func_8BE8_b26_body(36);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97BC_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97BC_b26");
#endif
    func_8BE8_b26_body(37);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9019_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9019_b26");
#endif
    func_8BE8_b26_body(38);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9955_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9955_b26");
#endif
    func_8BE8_b26_body(39);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95B9_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B9_b26");
#endif
    func_8BE8_b26_body(40);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9258_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9258_b26");
#endif
    func_8BE8_b26_body(41);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_92D8_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b26");
#endif
    func_8BE8_b26_body(42);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_997D_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_997D_b26");
#endif
    func_8BE8_b26_body(43);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9963_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b26");
#endif
    func_8BE8_b26_body(44);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9863_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b26");
#endif
    func_8BE8_b26_body(45);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_98F8_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98F8_b26");
#endif
    func_8BE8_b26_body(46);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C61_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b26");
#endif
    func_8BE8_b26_body(47);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D61_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b26");
#endif
    func_8BE8_b26_body(48);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9914_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9914_b26");
#endif
    func_8BE8_b26_body(49);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9925_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9925_b26");
#endif
    func_8BE8_b26_body(50);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF7_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF7_b26");
#endif
label_8BF7:;
    /* $8BF7: A9 */ nes_instruction_boundary(0x8BF7, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8BF9:;
    /* $8BF9: 8D */ nes_instruction_boundary(0x8BF9, 4); nes_write(0x01A2, g_cpu.A);
label_8BFC:;
    /* $8BFC: 20 */ nes_instruction_boundary(0x8BFC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BFE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC73, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BFC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BFF:;
    /* $8BFF: 20 */ nes_instruction_boundary(0x8BFF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C01); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC46, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BFF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C02:;
    /* $8C02: A9 */ nes_instruction_boundary(0x8C02, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8C04:;
    /* $8C04: 8D */ nes_instruction_boundary(0x8C04, 4); nes_write(0x00EB, g_cpu.A);
label_8C07:;
    /* $8C07: 8D */ nes_instruction_boundary(0x8C07, 4); nes_write(0x00EA, g_cpu.A);
label_8C0A:;
    /* $8C0A: 8D */ nes_instruction_boundary(0x8C0A, 4); nes_write(0x07D5, g_cpu.A);
label_8C0D:;
    /* $8C0D: 4C */ nes_instruction_boundary(0x8C0D, 3); nes_cpu_instruction_boundary(0xC086, 2); call_by_address_tail(0xC086, -1); return;
}

void func_8100_b26_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8115;
        case 2: goto label_8127;
    }
label_8100:;
    /* $8100: CE */ nes_instruction_boundary(0x8100, 6); { uint16_t a=0x01A2; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8103:;
    /* $8103: 20 */ nes_instruction_boundary(0x8103, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0105); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC977, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8103, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8106:;
    /* $8106: A6 */ nes_instruction_boundary(0x8106, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8108:;
    /* $8108: 8E */ nes_instruction_boundary(0x8108, 4); nes_write(0x6023, g_cpu.X);
label_810B:;
    /* $810B: BD */ nes_instruction_boundary(0x810B, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_810E:;
    /* $810E: 8D */ nes_instruction_boundary(0x810E, 4); nes_write(0x602B, g_cpu.A);
label_8111:;
    /* $8111: BD */ nes_instruction_boundary(0x8111, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8114:;
    /* $8114: 48 */ nes_instruction_boundary(0x8114, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8115:;
    /* $8115: BD */ nes_instruction_boundary(0x8115, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8118:;
    /* $8118: 8D */ nes_instruction_boundary(0x8118, 4); nes_write(0x602C, g_cpu.A);
label_811B:;
    /* $811B: BC */ nes_instruction_boundary(0x811B, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: 68 */ nes_instruction_boundary(0x811E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_811F:;
    /* $811F: AA */ nes_instruction_boundary(0x811F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8120:;
    /* $8120: A9 */ nes_instruction_boundary(0x8120, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8122:;
    /* $8122: 8D */ nes_instruction_boundary(0x8122, 4); nes_write(0x6026, g_cpu.A);
label_8125:;
    /* $8125: A9 */ nes_instruction_boundary(0x8125, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_8127:;
    /* $8127: 4C */ nes_instruction_boundary(0x8127, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_8100_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8100_b26");
#endif
    func_8100_b26_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8115_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8115_b26");
#endif
    func_8100_b26_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8127_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8127_b26");
#endif
    func_8100_b26_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C8D_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C8D_b26");
#endif
label_8C8D:;
    /* $8C8D: A2 */ nes_instruction_boundary(0x8C8D, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_8C8F:;
    /* $8C8F: 8E */ nes_instruction_boundary(0x8C8F, 4); nes_write(0x0042, g_cpu.X);
label_8C92:;
    /* $8C92: 60 */ nes_instruction_boundary(0x8C92, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

