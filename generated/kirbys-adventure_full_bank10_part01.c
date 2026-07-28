/* kirbys-adventure_full_bank10_part01.c — PRG bank 10 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8E6D_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E6D_b10");
#endif
label_8E6D:;
    /* $8E6D: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_8E6E:;
    /* $8E6E: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_8E70:;
    /* $8E70: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E73:;
    /* $8E73: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8E75:;
    /* $8E75: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7B:;
    /* $8E7B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7E:;
    /* $8E7E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8E85;
label_8E80:;
    /* $8E80: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8E82:;
    /* $8E82: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8E85:;
    /* $8E85: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A947_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A947_b10");
#endif
label_A947:;
    /* $A947: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A948:;
    /* $A948: 8C */ maybe_trigger_vblank(4); nes_write(0x1520, g_cpu.Y);
label_A94B:;
    /* $A94B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A94C:;
    /* $A94C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A953;
label_A94E:;
    /* $A94E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A950:;
    /* $A950: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A953:;
    /* $A953: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_85FE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FE_b10");
#endif
label_85FE:;
    /* $85FE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85FF:;
    /* $85FF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0599), 10); return; }
label_8603:;
    /* $8603: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8605:;
    /* $8605: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8607:;
    /* $8607: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8609:;
    /* $8609: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_860B:;
    /* $860B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05CD), 10); return; }
label_860D:;
    /* $860D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_860F:;
    /* $860F: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xD0A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8612:;
    /* $8612: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB16 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8617:;
    /* $8617: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0DD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_861C:;
    /* $861C: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xD000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_861F:;
    /* $861F: EA */ maybe_trigger_vblank(2); /* NOP */
label_8620:;
    /* $8620: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8623:;
    /* $8623: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8625:;
    /* $8625: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0672), 10); return; }
label_8627:;
    /* $8627: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_862A:;
    /* $862A: DC */ maybe_trigger_vblank(4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_862D:;
    /* $862D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_862F:;
    /* $862F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061D), 10); return; }
label_8633:;
    /* $8633: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8636:;
    /* $8636: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8638:;
    /* $8638: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0685), 10); return; }
label_863A:;
    /* $863A: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863D:;
    /* $863D: DC */ maybe_trigger_vblank(4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8642:;
    /* $8642: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8644:;
    /* $8644: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0630), 10); return; }
label_8646:;
    /* $8646: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8649:;
    /* $8649: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0698), 10); return; }
label_864D:;
    /* $864D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8650:;
    /* $8650: DC */ maybe_trigger_vblank(4); (void)nes_read((0x788F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8653:;
    /* $8653: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8655:;
    /* $8655: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8657:;
    /* $8657: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0643), 10); return; }
label_8659:;
    /* $8659: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86AB;
label_8660:;
    /* $8660: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ maybe_trigger_vblank(4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0656), 10); return; }
label_866C:;
    /* $866C: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86BE;
label_8673:;
    /* $8673: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ maybe_trigger_vblank(4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ maybe_trigger_vblank(4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ maybe_trigger_vblank(4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ maybe_trigger_vblank(4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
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
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97A9:; return;
label_97AB:; return;
label_97AE:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97BA:; return;
label_97BD:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97CA:; return;
label_97CD:; return;
label_97CF:; return;
label_97D1:; return;
label_97D4:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E1:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EB:; return;
label_97ED:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FC:; return;
label_97FF:; return;
label_9801:; return;
label_9803:; return;
label_9806:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_9810:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9826:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982D:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9838:; return;
label_983B:; return;
label_983D:; return;
label_9840:; return;
label_9843:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986E:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989A:; return;
label_989C:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
}

void func_AA69_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA69_b10");
#endif
label_AA69:;
    /* $AA69: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x09A0); FLAG_NZ(g_cpu.A);
label_AA6C:;
    /* $AA6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA6F:;
    /* $AA6F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA72:;
    /* $AA72: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA75:;
    /* $AA75: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA78:;
    /* $AA78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA7B:;
    /* $AA7B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AA82;
label_AA7D:;
    /* $AA7D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7A; FLAG_NZ(g_cpu.X);
label_AA7F:;
    /* $AA7F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AA82:;
    /* $AA82: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA85:;
    /* $AA85: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AA8C;
label_AA87:;
    /* $AA87: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_AA89:;
    /* $AA89: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AA8C:;
    /* $AA8C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA8F:;
    /* $AA8F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AA96;
label_AA91:;
    /* $AA91: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7A; FLAG_NZ(g_cpu.X);
label_AA93:;
    /* $AA93: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AA96:;
    /* $AA96: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA99:;
    /* $AA99: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AAA0;
label_AA9B:;
    /* $AA9B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x79; FLAG_NZ(g_cpu.X);
label_AA9D:;
    /* $AA9D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AAA0:;
    /* $AAA0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAA0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAA3:;
    /* $AAA3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AAAA;
label_AAA5:;
    /* $AAA5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AAA7:;
    /* $AAA7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AAAA:;
    /* $AAAA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAAD:;
    /* $AAAD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AAB4;
label_AAAF:;
    /* $AAAF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AAB1:;
    /* $AAB1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AAB4:;
    /* $AAB4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B4D5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4D5_b10");
#endif
label_B4D5:;
    /* $B4D5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x9089 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4D8:;
    /* $B4D8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B4DB:;
    /* $B4DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
}

void func_A622_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A622_b10");
#endif
label_A622:;
    /* $A622: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x62C7); FLAG_NZ(g_cpu.A);
label_A625:;
    /* $A625: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A626:;
    /* $A626: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x38; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A628:;
    /* $A628: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A629:;
    /* $A629: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA634 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A62C:;
    /* $A62C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA638 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A62F:;
    /* $A62F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_A631:;
    /* $A631: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9C72, 10); return;
}

void func_A109_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A109_b10");
#endif
label_A109:;
    /* $A109: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xA1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A10B:;
    /* $A10B: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xDAA1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A10E:;
    /* $A10E: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A111:;
    /* $A111: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A112:;
    /* $A112: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A115:;
    /* $A115: DA */ maybe_trigger_vblank(2); /* NOP */
label_A116:;
    /* $A116: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1C8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A119:;
    /* $A119: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A11A:;
    /* $A11A: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A11D:;
    /* $A11D: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x0D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A11F:;
    /* $A11F: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A121:;
    /* $A121: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A124:;
    /* $A124: 96 */ maybe_trigger_vblank(4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A126:;
    /* $A126: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.X);
label_A128:;
    /* $A128: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A12A:;
    /* $A12A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A12C:;
    /* $A12C: DC */ maybe_trigger_vblank(4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A12F:;
    /* $A12F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xD4; FLAG_NZ(g_cpu.A);
label_A131:;
    /* $A131: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A134:;
    /* $A134: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A136:;
    /* $A136: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A138:;
    /* $A138: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x34 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A13A:;
    /* $A13A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A13C:;
    /* $A13C: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A13F:;
    /* $A13F: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A141:;
    /* $A141: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A143:;
    /* $A143: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x3F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A145:;
    /* $A145: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: DC */ maybe_trigger_vblank(4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14A:;
    /* $A14A: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A14B:;
    /* $A14B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A14D:;
    /* $A14D: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14F:;
    /* $A14F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A150:;
    /* $A150: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A152:;
    /* $A152: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A155:;
    /* $A155: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A157:;
    /* $A157: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A159:;
    /* $A159: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A15B:;
    /* $A15B: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15D:;
    /* $A15D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A15F:;
    /* $A15F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A16C;
label_A167:;
    /* $A167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A176;
label_A171:;
    /* $A171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A180;
label_A17B:;
    /* $A17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A18A;
label_A185:;
    /* $A185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A194;
label_A18F:;
    /* $A18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A19E;
label_A199:;
    /* $A199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1A8;
label_A1A3:;
    /* $A1A3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1B2;
label_A1AD:;
    /* $A1AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1BC;
label_A1B7:;
    /* $A1B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1C6;
label_A1C1:;
    /* $A1C1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1D0;
label_A1CB:;
    /* $A1CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1DA;
label_A1D5:;
    /* $A1D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1E4;
label_A1DF:;
    /* $A1DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_AD15_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD15_b10");
#endif
label_AD15:;
    /* $AD15: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD17:;
    /* $AD17: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: DA */ maybe_trigger_vblank(2); /* NOP */
label_AD1A:;
    /* $AD1A: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD1D:;
    /* $AD1D: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_AD1E:;
    /* $AD1E: DC */ maybe_trigger_vblank(4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD21:;
    /* $AD21: DA */ maybe_trigger_vblank(2); /* NOP */
label_AD22:;
    /* $AD22: DC */ maybe_trigger_vblank(4); (void)nes_read((0x228F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD25:;
    /* $AD25: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_AD26:;
    /* $AD26: DC */ maybe_trigger_vblank(4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD29:;
    /* $AD29: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2B:;
    /* $AD2B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xDCD6); FLAG_NZ(g_cpu.A);
label_AD2E:;
    /* $AD2E: 8F */ maybe_trigger_vblank(4); nes_write(0x9624, g_cpu.A & g_cpu.X); /* SAX */
label_AD31:;
    /* $AD31: 96 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AD33:;
    /* $AD33: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AD35:;
    /* $AD35: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CE4), 10); return; }
label_AD37:;
    /* $AD37: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AD15;
    }
label_AD39:;
    /* $AD39: 8F */ maybe_trigger_vblank(4); nes_write(0x092A, g_cpu.A & g_cpu.X); /* SAX */
label_AD3C:;
    /* $AD3C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD3E:;
    /* $AD3E: 8F */ maybe_trigger_vblank(4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD41:;
    /* $AD41: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD43:;
    /* $AD43: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD45:;
    /* $AD45: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAD45; g_rti_bank = 10; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84FA_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84FA_b10");
#endif
label_84FA:;
    /* $84FA: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xE0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84FC:;
    /* $84FC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_84FE:;
    /* $84FE: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8500:;
    /* $8500: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8502:;
    /* $8502: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x9711 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8505:;
    /* $8505: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x9F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8509:;
    /* $8509: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_850B:;
    /* $850B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xFC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_850D:;
    /* $850D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_850F:;
    /* $850F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0497), 10); return; }
label_8511:;
    /* $8511: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: 95 */ maybe_trigger_vblank(4); nes_write((0xA5 + g_cpu.X) & 0xFF, g_cpu.A);
label_8515:;
    /* $8515: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8517:;
    /* $8517: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8518:;
    /* $8518: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x7D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_851A:;
    /* $851A: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4BD0 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_851D:;
    /* $851D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD020 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_8522:;
    /* $8522: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xD9D0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8525:;
    /* $8525: E2 */ maybe_trigger_vblank(2); /* NOP */
label_8527:;
    /* $8527: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04B3), 10); return; }
label_8529:;
    /* $8529: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_852B:;
    /* $852B: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x9C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_852D:;
    /* $852D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05A6), 10); return; }
label_852F:;
    /* $852F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8531:;
    /* $8531: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8532:;
    /* $8532: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8535:;
    /* $8535: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0600); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8538:;
    /* $8538: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x0DD0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_853B:;
    /* $853B: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x010D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_853E:;
    /* $853E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x853E); return;
label_853F:; return;
label_8541:; return;
label_8543:; return;
label_8546:; return;
label_8548:; return;
label_854A:; return;
label_854B:; return;
label_854E:; return;
label_8550:; return;
label_8552:; return;
label_8553:; return;
label_8556:; return;
label_8558:; return;
label_855A:; return;
label_855C:; return;
label_855E:; return;
label_8560:; return;
label_8562:; return;
label_8564:; return;
label_8566:; return;
label_8568:; return;
label_856A:; return;
label_856C:; return;
label_856D:; return;
label_856E:; return;
label_856F:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8574:; return;
label_8576:; return;
label_8577:; return;
label_857A:; return;
label_857B:; return;
label_857D:; return;
label_857F:; return;
label_8581:; return;
label_8582:; return;
label_8585:; return;
label_8587:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858F:; return;
label_8590:; return;
label_8592:; return;
label_8594:; return;
label_8595:; return;
label_8598:; return;
label_859B:; return;
label_859E:; return;
label_85A1:; return;
label_85A4:; return;
label_85A7:; return;
label_85AA:; return;
label_85AD:; return;
label_85AE:; return;
label_85B0:; return;
label_85B2:; return;
label_85B3:; return;
label_85B5:; return;
label_85B8:; return;
label_85BA:; return;
label_85BC:; return;
label_85BE:; return;
label_85C0:; return;
label_85C3:; return;
label_85C5:; return;
label_85C6:; return;
label_85C8:; return;
label_85CA:; return;
label_85CC:; return;
label_85CF:; return;
label_85D0:; return;
label_85D3:; return;
label_85D5:; return;
label_85D7:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E1:; return;
label_85E3:; return;
label_85E5:; return;
label_85E8:; return;
label_85EA:; return;
label_85EB:; return;
label_85EE:; return;
label_85F1:; return;
label_85F2:; return;
label_85F3:; return;
label_85F5:; return;
label_85F7:; return;
label_85F8:; return;
label_85F9:; return;
label_85FB:; return;
label_85FD:; return;
label_85FF:; return;
label_8601:; return;
label_8603:; return;
label_8605:; return;
label_8607:; return;
label_8609:; return;
label_860B:; return;
label_860D:; return;
label_860F:; return;
label_8612:; return;
label_8614:; return;
label_8617:; return;
label_8619:; return;
label_861C:; return;
label_861F:; return;
label_8620:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_862A:; return;
label_862D:; return;
label_862F:; return;
label_8631:; return;
label_8633:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8646:; return;
label_8649:; return;
label_864B:; return;
label_864D:; return;
label_8650:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_8659:; return;
label_865C:; return;
label_865E:; return;
label_8660:; return;
label_8663:; return;
label_8666:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8671:; return;
label_8673:; return;
label_8676:; return;
label_8679:; return;
label_867B:; return;
label_867D:; return;
label_867F:; return;
label_8682:; return;
label_8684:; return;
label_8686:; return;
label_8689:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8692:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8699:; return;
label_869B:; return;
label_869D:; return;
label_869E:; return;
label_86A1:; return;
label_86A4:; return;
label_86A6:; return;
label_86A8:; return;
label_86A9:; return;
label_86AB:; return;
label_86AC:; return;
label_86AE:; return;
label_86B1:; return;
label_86B3:; return;
label_86B4:; return;
label_86B7:; return;
label_86B9:; return;
label_86BB:; return;
label_86BC:; return;
label_86BE:; return;
label_86BF:; return;
label_86C2:; return;
label_86C5:; return;
label_86C7:; return;
label_86C9:; return;
label_86CA:; return;
label_86CB:; return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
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
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
}

void func_8630_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8630_b10");
#endif
label_8630:;
    /* $8630: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xEAD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8636:;
    /* $8636: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8638:;
    /* $8638: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0685), 10); return; }
label_863A:;
    /* $863A: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863D:;
    /* $863D: DC */ maybe_trigger_vblank(4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8642:;
    /* $8642: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8644:;
    /* $8644: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8630;
    }
label_8646:;
    /* $8646: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8649:;
    /* $8649: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0698), 10); return; }
label_864D:;
    /* $864D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8650:;
    /* $8650: DC */ maybe_trigger_vblank(4); (void)nes_read((0x788F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8653:;
    /* $8653: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8655:;
    /* $8655: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8657:;
    /* $8657: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0643), 10); return; }
label_8659:;
    /* $8659: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86AB;
label_8660:;
    /* $8660: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ maybe_trigger_vblank(4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0656), 10); return; }
label_866C:;
    /* $866C: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86BE;
label_8673:;
    /* $8673: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ maybe_trigger_vblank(4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ maybe_trigger_vblank(4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ maybe_trigger_vblank(4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ maybe_trigger_vblank(4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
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
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97A9:; return;
label_97AB:; return;
label_97AE:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97BA:; return;
label_97BD:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97CA:; return;
label_97CD:; return;
label_97CF:; return;
label_97D1:; return;
label_97D4:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E1:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EB:; return;
label_97ED:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FC:; return;
label_97FF:; return;
label_9801:; return;
label_9803:; return;
label_9806:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_9810:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9826:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982D:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9838:; return;
label_983B:; return;
label_983D:; return;
label_9840:; return;
label_9843:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986E:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989A:; return;
label_989C:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98AE:; return;
label_98B0:; return;
label_98B3:; return;
label_98B4:; return;
label_98B7:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C6:; return;
label_98C9:; return;
label_98CC:; return;
label_98CE:; return;
label_98D0:; return;
label_98D3:; return;
label_98D6:; return;
label_98D8:; return;
}

void func_8656_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8656_b10");
#endif
label_8656:;
    /* $8656: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xEAD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8659:;
    /* $8659: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86AB;
label_8660:;
    /* $8660: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ maybe_trigger_vblank(4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8656;
    }
label_866C:;
    /* $866C: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86BE;
label_8673:;
    /* $8673: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ maybe_trigger_vblank(4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ maybe_trigger_vblank(5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ maybe_trigger_vblank(4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ maybe_trigger_vblank(4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ maybe_trigger_vblank(5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ maybe_trigger_vblank(2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ maybe_trigger_vblank(4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86CC:; return;
label_86CF:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DD:; return;
label_86DF:; return;
label_86E1:; return;
label_86E2:; return;
label_86E4:; return;
label_86E6:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86F0:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8700:; return;
label_8702:; return;
label_8703:; return;
label_8705:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8711:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8722:; return;
label_8724:; return;
label_8727:; return;
label_8756:; return;
label_8757:; return;
label_8759:; return;
label_875C:; return;
label_875F:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_876F:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878D:; return;
label_878F:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A1:; return;
label_87A4:; return;
label_87A7:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B4:; return;
label_87B6:; return;
label_87B8:; return;
label_87BB:; return;
label_87BE:; return;
label_87C0:; return;
label_87C2:; return;
label_87C5:; return;
label_87C8:; return;
label_87CA:; return;
label_87CC:; return;
label_87CF:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E6:; return;
label_87E8:; return;
label_87EA:; return;
label_87ED:; return;
label_87F0:; return;
label_87F2:; return;
label_87F4:; return;
label_87F7:; return;
label_87FA:; return;
label_87FC:; return;
label_87FE:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8810:; return;
label_8811:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8816:; return;
label_8819:; return;
label_881A:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8823:; return;
label_8825:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_8840:; return;
label_8841:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_8849:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8852:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885D:; return;
label_885F:; return;
label_8862:; return;
label_8863:; return;
label_8864:; return;
label_8867:; return;
label_8868:; return;
label_886A:; return;
label_886B:; return;
label_886E:; return;
label_886F:; return;
label_8872:; return;
label_8873:; return;
label_8876:; return;
label_8877:; return;
label_887A:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889D:; return;
label_889F:; return;
label_88A1:; return;
label_88A4:; return;
label_88A7:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BC:; return;
label_88BF:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C9:; return;
label_88CC:; return;
label_88CE:; return;
label_88D0:; return;
label_88D3:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DD:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88EA:; return;
label_88EC:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F6:; return;
label_88F8:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8905:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891C:; return;
label_891E:; return;
label_8920:; return;
label_8923:; return;
label_8926:; return;
label_8928:; return;
label_892A:; return;
label_892D:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8937:; return;
label_893A:; return;
label_893C:; return;
label_893F:; return;
label_8940:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894A:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8961:; return;
label_8964:; return;
label_8967:; return;
label_896A:; return;
label_896C:; return;
label_896E:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8985:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89B0:; return;
label_89B2:; return;
label_89B4:; return;
label_89B7:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C1:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89CB:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D5:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A02:; return;
label_8A04:; return;
label_8A06:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A14:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A40:; return;
label_8A42:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4C:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5A:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A61:; return;
label_8A63:; return;
label_8A66:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A74:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A85:; return;
label_8A86:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAF:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD7:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADD:; return;
label_8AE0:; return;
label_8AEE:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF4:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B32:; return;
label_8B35:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3F:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5C:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B67:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7C:; return;
label_8B7F:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B88:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B9A:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBF:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCB:; return;
label_8BCE:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD3:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD8:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE3:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C61:; return;
label_8C62:; return;
label_8C64:; return;
label_8C67:; return;
label_8C6A:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C70:; return;
label_8C72:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C92:; return;
label_8C95:; return;
label_8CA4:; return;
label_8CA6:; return;
label_8CA8:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAE:; return;
label_8CB1:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBB:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD8:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D08:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3D:; return;
label_8D40:; return;
label_8D42:; return;
label_8D44:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9F:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E05:; return;
label_8E08:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E13:; return;
label_8E15:; return;
label_8E18:; return;
label_8E1B:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E35:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E63:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E9D:; return;
label_8E9E:; return;
label_8EA1:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EF1:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8F00:; return;
label_8F03:; return;
label_8F06:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F13:; return;
label_8F16:; return;
label_8F18:; return;
label_8F1A:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F47:; return;
label_8F4A:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6C:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F80:; return;
label_8F83:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F93:; return;
label_8F95:; return;
label_8F97:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC6:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FD0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FEC:; return;
label_8FEE:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901C:; return;
label_901E:; return;
label_9021:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903C:; return;
label_903F:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9064:; return;
label_9066:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_906E:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908B:; return;
label_908C:; return;
label_908D:; return;
label_908F:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909E:; return;
label_90A0:; return;
label_90A2:; return;
label_90A5:; return;
label_90A8:; return;
label_90AA:; return;
label_90AC:; return;
label_90AF:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D0:; return;
label_90D2:; return;
label_90D4:; return;
label_90D6:; return;
label_90D9:; return;
label_90DA:; return;
label_90DC:; return;
label_90DE:; return;
label_90E1:; return;
label_90E4:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F2:; return;
label_90F4:; return;
label_90F6:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9108:; return;
label_910A:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9112:; return;
label_9114:; return;
label_9116:; return;
label_9118:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911E:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9122:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9132:; return;
label_9135:; return;
label_9138:; return;
label_913B:; return;
label_913E:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917C:; return;
label_917F:; return;
label_9180:; return;
label_9182:; return;
label_9185:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91A8:; return;
label_91A9:; return;
label_91AB:; return;
label_91AC:; return;
label_91AE:; return;
label_91AF:; return;
label_91B0:; return;
label_91B1:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91C1:; return;
label_91C3:; return;
label_91C6:; return;
label_91C9:; return;
label_91CC:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D6:; return;
label_91D9:; return;
label_91DB:; return;
label_91DE:; return;
label_91E0:; return;
label_91E2:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F1:; return;
label_91F4:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9213:; return;
label_9215:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9222:; return;
label_9225:; return;
label_9228:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9232:; return;
label_9235:; return;
label_9238:; return;
label_923B:; return;
label_923D:; return;
label_923F:; return;
label_9240:; return;
label_9242:; return;
label_9243:; return;
label_9246:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9251:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9261:; return;
label_9262:; return;
label_9263:; return;
label_9264:; return;
label_9265:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926E:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9274:; return;
label_9276:; return;
label_9278:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927C:; return;
label_927D:; return;
label_927E:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9282:; return;
label_9283:; return;
label_9284:; return;
label_9285:; return;
label_9286:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928C:; return;
label_928D:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929A:; return;
label_929B:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AA:; return;
label_92AC:; return;
label_92AD:; return;
label_92AE:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B4:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C8:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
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
label_92E8:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_92FF:; return;
label_9302:; return;
label_9304:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9315:; return;
label_9317:; return;
label_931A:; return;
label_931D:; return;
label_9320:; return;
label_9323:; return;
label_9326:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9332:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_933A:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934E:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936C:; return;
label_936F:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_9380:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_938A:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A0:; return;
label_93A1:; return;
label_93A4:; return;
label_93A6:; return;
label_93A8:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BC:; return;
label_93BD:; return;
label_93BE:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D0:; return;
label_93D3:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93F0:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93FA:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9428:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9431:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943B:; return;
label_943D:; return;
label_943F:; return;
label_9441:; return;
label_9443:; return;
label_9446:; return;
label_9448:; return;
label_944B:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946A:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9479:; return;
label_947C:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948D:; return;
label_9490:; return;
label_9492:; return;
label_9494:; return;
label_9497:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B2:; return;
label_94B5:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C9:; return;
label_94CC:; return;
label_94CE:; return;
label_94D0:; return;
label_94D3:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94FB:; return;
label_94FE:; return;
label_9500:; return;
label_9503:; return;
label_9504:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9520:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9535:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9553:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9562:; return;
label_9564:; return;
label_9567:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957B:; return;
label_957E:; return;
label_9580:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AF:; return;
label_95B2:; return;
label_95B4:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C2:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DC:; return;
label_95DE:; return;
label_95DF:; return;
label_95F7:; return;
label_95FA:; return;
label_95FC:; return;
label_95FE:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_960B:; return;
label_960C:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963B:; return;
label_963E:; return;
label_9641:; return;
label_9644:; return;
label_9647:; return;
label_964A:; return;
label_964D:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965E:; return;
label_965F:; return;
label_9660:; return;
label_9663:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9682:; return;
label_9684:; return;
label_9686:; return;
label_9689:; return;
label_968C:; return;
label_968D:; return;
label_968F:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970D:; return;
label_9710:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9722:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
label_9743:; return;
label_9744:; return;
label_9747:; return;
label_9749:; return;
label_974A:; return;
label_974C:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975B:; return;
label_975E:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976E:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9788:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A6:; return;
label_97A8:; return;
label_97A9:; return;
label_97AB:; return;
label_97AE:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97BA:; return;
label_97BD:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97CA:; return;
label_97CD:; return;
label_97CF:; return;
label_97D1:; return;
label_97D4:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DE:; return;
label_97E1:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EB:; return;
label_97ED:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FC:; return;
label_97FF:; return;
label_9801:; return;
label_9803:; return;
label_9806:; return;
label_9809:; return;
label_980B:; return;
label_980D:; return;
label_9810:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9826:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982D:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9838:; return;
label_983B:; return;
label_983D:; return;
label_9840:; return;
label_9843:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9864:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986E:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9878:; return;
label_987A:; return;
label_987C:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989A:; return;
label_989C:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98AE:; return;
label_98B0:; return;
label_98B3:; return;
label_98B4:; return;
label_98B7:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C6:; return;
label_98C9:; return;
label_98CC:; return;
label_98CE:; return;
label_98D0:; return;
label_98D3:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DD:; return;
label_98E0:; return;
label_98E2:; return;
label_98E4:; return;
label_98E7:; return;
label_98EA:; return;
label_98EC:; return;
label_98EE:; return;
label_98F1:; return;
label_98F4:; return;
label_98F6:; return;
label_98F8:; return;
label_98FB:; return;
label_98FE:; return;
label_9900:; return;
}

void func_8006_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8006_b10");
#endif
label_8006:;
    /* $8006: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_8008:;
    /* $8008: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2EB0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_800B:;
    /* $800B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_800C:;
    /* $800C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x2E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_800E:;
    /* $800E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x2EB8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8011:;
    /* $8011: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xB6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8013:;
    /* $8013: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8015:;
    /* $8015: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x1C36 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8018:;
    /* $8018: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x07) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_801A:;
    /* $801A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_801B:;
    /* $801B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA0; FLAG_NZ(g_cpu.A);
label_801D:;
    /* $801D: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_801E:;
    /* $801E: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8020:;
    /* $8020: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8023:;
    /* $8023: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0395); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8026:;
    /* $8026: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8028:;
    /* $8028: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x28 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_802A:;
    /* $802A: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802C:;
    /* $802C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_802E:;
    /* $802E: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x9C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8030:;
    /* $8030: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA320 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8033:;
    /* $8033: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC03A + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8036:;
    /* $8036: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8036); return;
}

void func_8599_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8599_b10");
#endif
label_8599:;
    /* $8599: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_859B:;
    /* $859B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_859E:;
    /* $859E: 8D */ maybe_trigger_vblank(4); nes_write(0x0095, g_cpu.A);
label_85A1:;
    /* $85A1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: 8D */ maybe_trigger_vblank(4); nes_write(0x00B9, g_cpu.A);
label_85A7:;
    /* $85A7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_85AA:;
    /* $85AA: 8D */ maybe_trigger_vblank(4); nes_write(0x00CB, g_cpu.A);
label_85AD:;
    /* $85AD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9661_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9661_b10");
#endif
label_9661:;
    /* $9661: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1663); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9661, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9664:;
    /* $9664: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_966B;
label_9666:;
    /* $9666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9668:;
    /* $9668: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_966B:;
    /* $966B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_966E:;
    /* $966E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9675;
label_9670:;
    /* $9670: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9672:;
    /* $9672: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9675:;
    /* $9675: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1677); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9675, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9678:;
    /* $9678: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_967F;
label_967A:;
    /* $967A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_967C:;
    /* $967C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_967F:;
    /* $967F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1681); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9682:;
    /* $9682: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9689;
label_9684:;
    /* $9684: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9686:;
    /* $9686: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9689:;
    /* $9689: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_80D5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80D5_b10");
#endif
label_80D5:;
    /* $80D5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_80D7:;
    /* $80D7: 8D */ maybe_trigger_vblank(4); nes_write(0x61DD, g_cpu.A);
label_80DA:;
    /* $80DA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_80DC:;
    /* $80DC: 8D */ maybe_trigger_vblank(4); nes_write(0x05F4, g_cpu.A);
label_80DF:;
    /* $80DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_80E1:;
    /* $80E1: 8E */ maybe_trigger_vblank(4); nes_write(0x05E1, g_cpu.X);
label_80E4:;
    /* $80E4: 8E */ maybe_trigger_vblank(4); nes_write(0x05F9, g_cpu.X);
label_80E7:;
    /* $80E7: 8E */ maybe_trigger_vblank(4); nes_write(0x05FA, g_cpu.X);
label_80EA:;
    /* $80EA: 8E */ maybe_trigger_vblank(4); nes_write(0x05E5, g_cpu.X);
label_80ED:;
    /* $80ED: 8E */ maybe_trigger_vblank(4); nes_write(0x050C, g_cpu.X);
label_80F0:;
    /* $80F0: 8E */ maybe_trigger_vblank(4); nes_write(0x05F8, g_cpu.X);
label_80F3:;
    /* $80F3: 8E */ maybe_trigger_vblank(4); nes_write(0x78E7, g_cpu.X);
label_80F6:;
    /* $80F6: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_80F7:;
    /* $80F7: 8E */ maybe_trigger_vblank(4); nes_write(0x05BF, g_cpu.X);
label_80FA:;
    /* $80FA: 8E */ maybe_trigger_vblank(4); nes_write(0x05E4, g_cpu.X);
label_80FD:;
    /* $80FD: 8E */ maybe_trigger_vblank(4); nes_write(0x05E2, g_cpu.X);
label_8100:;
    /* $8100: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_8103:;
    /* $8103: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x60; FLAG_NZ(g_cpu.A);
label_8105:;
    /* $8105: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_8108:;
    /* $8108: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8108, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810B:;
    /* $810B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x810B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810E:;
    /* $810E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8110:;
    /* $8110: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8112:;
    /* $8112: 8D */ maybe_trigger_vblank(4); nes_write(0x05F7, g_cpu.A);
label_8115:;
    /* $8115: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05EA); FLAG_NZ(g_cpu.A);
label_8118:;
    /* $8118: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xEE; g_cpu.C=(g_cpu.A>=0xEE)?1:0; FLAG_NZ(r&0xFF); }
label_811A:;
    /* $811A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8138;
label_811C:;
    /* $811C: 8D */ maybe_trigger_vblank(4); nes_write(0x05E3, g_cpu.A);
label_811F:;
    /* $811F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05EB); FLAG_NZ(g_cpu.A);
label_8122:;
    /* $8122: 8D */ maybe_trigger_vblank(4); nes_write(0x05E0, g_cpu.A);
label_8125:;
    /* $8125: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05EC); FLAG_NZ(g_cpu.A);
label_8128:;
    /* $8128: 8D */ maybe_trigger_vblank(4); nes_write(0x0598, g_cpu.A);
label_812B:;
    /* $812B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_812D:;
    /* $812D: 8D */ maybe_trigger_vblank(4); nes_write(0x05EA, g_cpu.A);
label_8130:;
    /* $8130: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_8133:;
    /* $8133: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xDF; FLAG_NZ(g_cpu.A);
label_8135:;
    /* $8135: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_8138:;
    /* $8138: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x05E0); FLAG_NZ(g_cpu.X);
label_813B:;
    /* $813B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA14D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_813E:;
    /* $813E: 8D */ maybe_trigger_vblank(4); nes_write(0x05E0, g_cpu.A);
label_8141:;
    /* $8141: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8143:;
    /* $8143: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_814A;
label_8145:;
    /* $8145: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 8D */ maybe_trigger_vblank(4); nes_write(0x05E3, g_cpu.A);
label_814A:;
    /* $814A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x987D, 10); return;
}

void func_8186_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8186_b10");
#endif
label_8186:;
    /* $8186: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_8188:;
    /* $8188: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62A2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_818B:;
    /* $818B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_818D:;
    /* $818D: 9D */ maybe_trigger_vblank(5); nes_write((0x62A2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8190:;
    /* $8190: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8191:;
    /* $8191: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x12; g_cpu.C=(g_cpu.X>=0x12)?1:0; FLAG_NZ(r&0xFF); }
label_8193:;
    /* $8193: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8188;
    }
label_8195:;
    /* $8195: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8173_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8173_b10");
#endif
label_8173:;
    /* $8173: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8175:;
    /* $8175: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_8178:;
    /* $8178: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x2A; g_cpu.C=(g_cpu.A>=0x2A)?1:0; FLAG_NZ(r&0xFF); }
label_817A:;
    /* $817A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8184;
label_817C:;
    /* $817C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_817F:;
    /* $817F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8181:;
    /* $8181: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8184;
label_8183:;
    /* $8183: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8184:;
    /* $8184: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8185:;
    /* $8185: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_815C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_815C_b10");
#endif
label_815C:;
    /* $815C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05A2); FLAG_NZ(g_cpu.A);
label_815F:;
    /* $815F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8162;
label_8161:;
    /* $8161: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8162:;
    /* $8162: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8164:;
    /* $8164: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8167:;
    /* $8167: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8171;
label_8169:;
    /* $8169: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_816C:;
    /* $816C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_816E:;
    /* $816E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8171;
label_8170:;
    /* $8170: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8171:;
    /* $8171: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8172:;
    /* $8172: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8162_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8162_b10");
#endif
label_8162:;
    /* $8162: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8164:;
    /* $8164: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8167:;
    /* $8167: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8171;
label_8169:;
    /* $8169: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_816C:;
    /* $816C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_816E:;
    /* $816E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8171;
label_8170:;
    /* $8170: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8171:;
    /* $8171: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8172:;
    /* $8172: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_81AF_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81AF_b10");
#endif
label_81AF:;
    /* $81AF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_81B1:;
    /* $81B1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_81B4:;
    /* $81B4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81B6:;
    /* $81B6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_81B9;
label_81B8:;
    /* $81B8: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_81B9:;
    /* $81B9: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_81BA:;
    /* $81BA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_858A_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_858C;
    }
label_858A:;
    /* $858A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_858C:;
    /* $858C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858F:;
    /* $858F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8592:;
    /* $8592: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_858C;
    }
label_8594:;
    /* $8594: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_858A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_858A_b10");
#endif
    func_858A_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_858C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_858C_b10");
#endif
    func_858A_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8595_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8595_b10");
#endif
label_8595:;
    /* $8595: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_8598:;
    /* $8598: 8D */ maybe_trigger_vblank(4); nes_write(0x0083, g_cpu.A);
label_859B:;
    /* $859B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_859E:;
    /* $859E: 8D */ maybe_trigger_vblank(4); nes_write(0x0095, g_cpu.A);
label_85A1:;
    /* $85A1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: 8D */ maybe_trigger_vblank(4); nes_write(0x00B9, g_cpu.A);
label_85A7:;
    /* $85A7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_85AA:;
    /* $85AA: 8D */ maybe_trigger_vblank(4); nes_write(0x00CB, g_cpu.A);
label_85AD:;
    /* $85AD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8804_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8804_b10");
#endif
label_8804:;
    /* $8804: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0806); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8804, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8807:;
    /* $8807: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8808:;
    /* $8808: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8809:;
    /* $8809: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA811 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_880C:;
    /* $880C: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_880F:;
    /* $880F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8810:;
    /* $8810: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_879B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_879B_b10");
#endif
label_879B:;
    /* $879B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x079D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x879B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_879E:;
    /* $879E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x879E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A1:;
    /* $87A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A4:;
    /* $87A4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A7:;
    /* $87A7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87AA:;
    /* $87AA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87B1;
label_87AC:;
    /* $87AC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_87AE:;
    /* $87AE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87B1:;
    /* $87B1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87B4:;
    /* $87B4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87BB;
label_87B6:;
    /* $87B6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_87B8:;
    /* $87B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87BB:;
    /* $87BB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87BE:;
    /* $87BE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87C5;
label_87C0:;
    /* $87C0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_87C2:;
    /* $87C2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87C5:;
    /* $87C5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87C8:;
    /* $87C8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87CF;
label_87CA:;
    /* $87CA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_87CC:;
    /* $87CC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87CF:;
    /* $87CF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87CF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87D2:;
    /* $87D2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87D9;
label_87D4:;
    /* $87D4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_87D6:;
    /* $87D6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87D9:;
    /* $87D9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87DC:;
    /* $87DC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87E3;
label_87DE:;
    /* $87DE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_87E0:;
    /* $87E0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87E3:;
    /* $87E3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07E5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87E3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87E6:;
    /* $87E6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87ED;
label_87E8:;
    /* $87E8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_87EA:;
    /* $87EA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87ED:;
    /* $87ED: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87F0:;
    /* $87F0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87F7;
label_87F2:;
    /* $87F2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_87F4:;
    /* $87F4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_87F7:;
    /* $87F7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07F9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87F7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87FA:;
    /* $87FA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8801;
label_87FC:;
    /* $87FC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_87FE:;
    /* $87FE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8801:;
    /* $8801: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_88B9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88B9_b10");
#endif
label_88B9:;
    /* $88B9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88BC:;
    /* $88BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88BF:;
    /* $88BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88C2:;
    /* $88C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_88C9;
label_88C4:;
    /* $88C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_88C6:;
    /* $88C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_88C9:;
    /* $88C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88CC:;
    /* $88CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_88D3;
label_88CE:;
    /* $88CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_88D0:;
    /* $88D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_88D3:;
    /* $88D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88D6:;
    /* $88D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_88DD;
label_88D8:;
    /* $88D8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_88DA:;
    /* $88DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_88DD:;
    /* $88DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88E0:;
    /* $88E0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_88E7;
label_88E2:;
    /* $88E2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_88E4:;
    /* $88E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_88E7:;
    /* $88E7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88EA:;
    /* $88EA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_88F1;
label_88EC:;
    /* $88EC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_88EE:;
    /* $88EE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_88F1:;
    /* $88F1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88F4:;
    /* $88F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_88FB;
label_88F6:;
    /* $88F6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_88F8:;
    /* $88F8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_88FB:;
    /* $88FB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88FE:;
    /* $88FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8905;
label_8900:;
    /* $8900: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_8902:;
    /* $8902: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8905:;
    /* $8905: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0907); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8905, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8908:;
    /* $8908: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_890F;
label_890A:;
    /* $890A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_890C:;
    /* $890C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_890F:;
    /* $890F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x890F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8912:;
    /* $8912: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8919;
label_8914:;
    /* $8914: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8916:;
    /* $8916: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8919:;
    /* $8919: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x091B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8919, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_891C:;
    /* $891C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8923;
label_891E:;
    /* $891E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8920:;
    /* $8920: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8923:;
    /* $8923: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0925); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8923, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8926:;
    /* $8926: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_892D;
label_8928:;
    /* $8928: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_892A:;
    /* $892A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_892D:;
    /* $892D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x892D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8930:;
    /* $8930: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8937;
label_8932:;
    /* $8932: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_8934:;
    /* $8934: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8937:;
    /* $8937: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8A5C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A5C_b10");
#endif
label_8A5C:;
    /* $8A5C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A5C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A5F:;
    /* $8A5F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A66;
label_8A61:;
    /* $8A61: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_8A63:;
    /* $8A63: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A66:;
    /* $8A66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8A68:;
    /* $8A68: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6B:;
    /* $8A6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6E:;
    /* $8A6E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A71:;
    /* $8A71: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A74:;
    /* $8A74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A77:;
    /* $8A77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7A:;
    /* $8A7A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7D:;
    /* $8A7D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A80:;
    /* $8A80: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A87;
label_8A82:;
    /* $8A82: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8A84:;
    /* $8A84: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A87:;
    /* $8A87: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A8A:;
    /* $8A8A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A91;
label_8A8C:;
    /* $8A8C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A8E:;
    /* $8A8E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A91:;
    /* $8A91: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A94:;
    /* $8A94: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A9B;
label_8A96:;
    /* $8A96: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A9B:;
    /* $8A9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9E:;
    /* $8A9E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8AA5;
label_8AA0:;
    /* $8AA0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8AA2:;
    /* $8AA2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AA5:;
    /* $8AA5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AA5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AA8:;
    /* $8AA8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8AAF;
label_8AAA:;
    /* $8AAA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8AAC:;
    /* $8AAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AAF:;
    /* $8AAF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB2:;
    /* $8AB2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8AB9;
label_8AB4:;
    /* $8AB4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8AB6:;
    /* $8AB6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AB9:;
    /* $8AB9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8A66_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A66_b10");
#endif
label_8A66:;
    /* $8A66: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8A68:;
    /* $8A68: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6B:;
    /* $8A6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6E:;
    /* $8A6E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A71:;
    /* $8A71: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A74:;
    /* $8A74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A77:;
    /* $8A77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7A:;
    /* $8A7A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7D:;
    /* $8A7D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A80:;
    /* $8A80: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A87;
label_8A82:;
    /* $8A82: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8A84:;
    /* $8A84: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A87:;
    /* $8A87: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A8A:;
    /* $8A8A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A91;
label_8A8C:;
    /* $8A8C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A8E:;
    /* $8A8E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A91:;
    /* $8A91: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A94:;
    /* $8A94: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A9B;
label_8A96:;
    /* $8A96: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A9B:;
    /* $8A9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9E:;
    /* $8A9E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8AA5;
label_8AA0:;
    /* $8AA0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8AA2:;
    /* $8AA2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AA5:;
    /* $8AA5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AA5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AA8:;
    /* $8AA8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8AAF;
label_8AAA:;
    /* $8AAA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8AAC:;
    /* $8AAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AAF:;
    /* $8AAF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB2:;
    /* $8AB2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8AB9;
label_8AB4:;
    /* $8AB4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8AB6:;
    /* $8AB6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8AB9:;
    /* $8AB9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8AE2_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AE2_b10");
#endif
label_8AE2:;
    /* $8AE2: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8AE4:;
    /* $8AE4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE7:;
    /* $8AE7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AEA:;
    /* $8AEA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AED:;
    /* $8AED: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF0:;
    /* $8AF0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF3:;
    /* $8AF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF6:;
    /* $8AF6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF9:;
    /* $8AF9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AFB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AFC:;
    /* $8AFC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B03;
label_8AFE:;
    /* $8AFE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8B00:;
    /* $8B00: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B03:;
    /* $8B03: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B05); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B03, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B06:;
    /* $8B06: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B0D;
label_8B08:;
    /* $8B08: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B0A:;
    /* $8B0A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B0D:;
    /* $8B0D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B0D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B10:;
    /* $8B10: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B17;
label_8B12:;
    /* $8B12: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B14:;
    /* $8B14: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B17:;
    /* $8B17: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B19); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B17, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B1A:;
    /* $8B1A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B21;
label_8B1C:;
    /* $8B1C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8B1E:;
    /* $8B1E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B21:;
    /* $8B21: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B23); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B21, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B24:;
    /* $8B24: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B2B;
label_8B26:;
    /* $8B26: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8B28:;
    /* $8B28: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B2B:;
    /* $8B2B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B2D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B2B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B2E:;
    /* $8B2E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B35;
label_8B30:;
    /* $8B30: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8B32:;
    /* $8B32: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B35:;
    /* $8B35: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B38:;
    /* $8B38: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B3F;
label_8B3A:;
    /* $8B3A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8B3C:;
    /* $8B3C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B3F:;
    /* $8B3F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B41); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B3F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B42:;
    /* $8B42: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B49;
label_8B44:;
    /* $8B44: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8B46:;
    /* $8B46: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B49:;
    /* $8B49: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_89F0_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89F0_b10");
#endif
label_89F0:;
    /* $89F0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x879D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F3:;
    /* $89F3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F6:;
    /* $89F6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F9:;
    /* $89F9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A00;
label_89FB:;
    /* $89FB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_89FD:;
    /* $89FD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A00:;
    /* $8A00: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A03:;
    /* $8A03: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A0A;
label_8A05:;
    /* $8A05: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A07:;
    /* $8A07: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A0A:;
    /* $8A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A0D:;
    /* $8A0D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A14;
label_8A0F:;
    /* $8A0F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8A11:;
    /* $8A11: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A14:;
    /* $8A14: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A16); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A14, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A17:;
    /* $8A17: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A1E;
label_8A19:;
    /* $8A19: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_8A1B:;
    /* $8A1B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A1E:;
    /* $8A1E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A20); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A1E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A21:;
    /* $8A21: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8A28;
label_8A23:;
    /* $8A23: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8A25:;
    /* $8A25: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8A28:;
    /* $8A28: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8961_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8961_b10");
#endif
label_8961:;
    /* $8961: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0963); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8961, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8964:;
    /* $8964: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0966); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8964, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8967:;
    /* $8967: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0969); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8967, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_896A:;
    /* $896A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8971;
label_896C:;
    /* $896C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_896E:;
    /* $896E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8971:;
    /* $8971: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0973); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8971, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8974:;
    /* $8974: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_897B;
label_8976:;
    /* $8976: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8978:;
    /* $8978: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_897B:;
    /* $897B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x897B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_897E:;
    /* $897E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8985;
label_8980:;
    /* $8980: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_8982:;
    /* $8982: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8985:;
    /* $8985: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0987); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8985, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8988:;
    /* $8988: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_898F;
label_898A:;
    /* $898A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_898C:;
    /* $898C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_898F:;
    /* $898F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0991); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x898F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8992:;
    /* $8992: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8999;
label_8994:;
    /* $8994: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8996:;
    /* $8996: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8999:;
    /* $8999: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x099B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8999, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_899C:;
    /* $899C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_89A3;
label_899E:;
    /* $899E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_89A0:;
    /* $89A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_89A3:;
    /* $89A3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89A6:;
    /* $89A6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_89AD;
label_89A8:;
    /* $89A8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_89AA:;
    /* $89AA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_89AD:;
    /* $89AD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89B0:;
    /* $89B0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_89B7;
label_89B2:;
    /* $89B2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_89B4:;
    /* $89B4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_89B7:;
    /* $89B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89BA:;
    /* $89BA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_89C1;
label_89BC:;
    /* $89BC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_89BE:;
    /* $89BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_89C1:;
    /* $89C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89C4:;
    /* $89C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_89CB;
label_89C6:;
    /* $89C6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_89C8:;
    /* $89C8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_89CB:;
    /* $89CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89CE:;
    /* $89CE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_89D5;
label_89D0:;
    /* $89D0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_89D2:;
    /* $89D2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_89D5:;
    /* $89D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8CC4_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CC4_b10");
#endif
label_8CC4:;
    /* $8CC4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CC4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CC7:;
    /* $8CC7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CC7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CCA:;
    /* $8CCA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CCE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CCC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CCF:;
    /* $8CCF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CCF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD2:;
    /* $8CD2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD5:;
    /* $8CD5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD8:;
    /* $8CD8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8CDF;
label_8CDA:;
    /* $8CDA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8CDC:;
    /* $8CDC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8CDF:;
    /* $8CDF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CE1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ADE, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CDF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CE2:;
    /* $8CE2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8CE9;
label_8CE4:;
    /* $8CE4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x10; FLAG_NZ(g_cpu.X);
label_8CE6:;
    /* $8CE6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8CE9:;
    /* $8CE9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8980, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CEC:;
    /* $8CEC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8CF3;
label_8CEE:;
    /* $8CEE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0E; FLAG_NZ(g_cpu.X);
label_8CF0:;
    /* $8CF0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8CF3:;
    /* $8CF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A36, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8CFD;
label_8CF8:;
    /* $8CF8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8CFA:;
    /* $8CFA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8CFD:;
    /* $8CFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD03, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D00:;
    /* $8D00: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8D29_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D29_b10");
#endif
label_8D29:;
    /* $8D29: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D2C:;
    /* $8D2C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D2E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D2C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D2F:;
    /* $8D2F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D33); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D31, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D34:;
    /* $8D34: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D36); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D34, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D37:;
    /* $8D37: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD5E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3A:;
    /* $8D3A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3D:;
    /* $8D3D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D40:;
    /* $8D40: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8D47;
label_8D42:;
    /* $8D42: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8D44:;
    /* $8D44: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8D47:;
    /* $8D47: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D4A:;
    /* $8D4A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8D51;
label_8D4C:;
    /* $8D4C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8D4E:;
    /* $8D4E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8D51:;
    /* $8D51: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D53); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A23, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D51, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D54:;
    /* $8D54: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8D5B;
label_8D56:;
    /* $8D56: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8D58:;
    /* $8D58: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8D5B:;
    /* $8D5B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8E60_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E60_b10");
#endif
label_8E60:;
    /* $8E60: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E63:;
    /* $8E63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E66:;
    /* $8E66: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E69:;
    /* $8E69: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E6C:;
    /* $8E6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E6F:;
    /* $8E6F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E72:;
    /* $8E72: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E75:;
    /* $8E75: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7B:;
    /* $8E7B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7E:;
    /* $8E7E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8E85;
label_8E80:;
    /* $8E80: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8E82:;
    /* $8E82: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8E85:;
    /* $8E85: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8E9C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E9C_b10");
#endif
label_8E9C:;
    /* $8E9C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_8E9E:;
    /* $8E9E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA1:;
    /* $8EA1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA4:;
    /* $8EA4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA7:;
    /* $8EA7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EAA:;
    /* $8EAA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EAD:;
    /* $8EAD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB0:;
    /* $8EB0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB3:;
    /* $8EB3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB6:;
    /* $8EB6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB9:;
    /* $8EB9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EBB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EBC:;
    /* $8EBC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8EC3;
label_8EBE:;
    /* $8EBE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_8EC0:;
    /* $8EC0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8ECD;
label_8EC8:;
    /* $8EC8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x14; FLAG_NZ(g_cpu.X);
label_8ECA:;
    /* $8ECA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8ECD:;
    /* $8ECD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ECD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ED0:;
    /* $8ED0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8ED7;
label_8ED2:;
    /* $8ED2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8ED4:;
    /* $8ED4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8ED7:;
    /* $8ED7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8EEC_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EEC_b10");
#endif
label_8EEC:;
    /* $8EEC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8EEE:;
    /* $8EEE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EEE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EF1:;
    /* $8EF1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EF1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EF4:;
    /* $8EF4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EF7:;
    /* $8EF7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EF7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EFA:;
    /* $8EFA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EFD:;
    /* $8EFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F00:;
    /* $8F00: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F03:;
    /* $8F03: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F05); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F03, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F06:;
    /* $8F06: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F08); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F06, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F09:;
    /* $8F09: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F0B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F09, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F0C:;
    /* $8F0C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8F13;
label_8F0E:;
    /* $8F0E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x13; FLAG_NZ(g_cpu.X);
label_8F10:;
    /* $8F10: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8F13:;
    /* $8F13: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F16:;
    /* $8F16: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8F1D;
label_8F18:;
    /* $8F18: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_8F1A:;
    /* $8F1A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8F1D:;
    /* $8F1D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F20:;
    /* $8F20: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8F27;
label_8F22:;
    /* $8F22: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x14; FLAG_NZ(g_cpu.X);
label_8F24:;
    /* $8F24: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8F27:;
    /* $8F27: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F29); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F27, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2A:;
    /* $8F2A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8F31;
label_8F2C:;
    /* $8F2C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8F2E:;
    /* $8F2E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8F31:;
    /* $8F31: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8FA9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FA9_b10");
#endif
label_8FA9:;
    /* $8FA9: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8FAB:;
    /* $8FAB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FAE:;
    /* $8FAE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB1:;
    /* $8FB1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB4:;
    /* $8FB4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB7:;
    /* $8FB7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FBA:;
    /* $8FBA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FBD:;
    /* $8FBD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FBD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC0:;
    /* $8FC0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC3:;
    /* $8FC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC6:;
    /* $8FC6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC9:;
    /* $8FC9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8FD0;
label_8FCB:;
    /* $8FCB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8FCD:;
    /* $8FCD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8FD0:;
    /* $8FD0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8B5A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B5A_b10");
#endif
label_8B5A:;
    /* $8B5A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B5D:;
    /* $8B5D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B60:;
    /* $8B60: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B63:;
    /* $8B63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B66:;
    /* $8B66: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B69:;
    /* $8B69: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABC5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B6C:;
    /* $8B6C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B6F:;
    /* $8B6F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B72:;
    /* $8B72: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B75:;
    /* $8B75: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B7C;
label_8B77:;
    /* $8B77: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0D; FLAG_NZ(g_cpu.X);
label_8B79:;
    /* $8B79: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B7C:;
    /* $8B7C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B7F:;
    /* $8B7F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B86;
label_8B81:;
    /* $8B81: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B83:;
    /* $8B83: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B86:;
    /* $8B86: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B88); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B89:;
    /* $8B89: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B90;
label_8B8B:;
    /* $8B8B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0C; FLAG_NZ(g_cpu.X);
label_8B8D:;
    /* $8B8D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B90:;
    /* $8B90: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B92); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B90, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B93:;
    /* $8B93: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8B9A;
label_8B95:;
    /* $8B95: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8B97:;
    /* $8B97: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8B9A:;
    /* $8B9A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B9D:;
    /* $8B9D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8BA4;
label_8B9F:;
    /* $8B9F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8BA1:;
    /* $8BA1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BA4:;
    /* $8BA4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BA7:;
    /* $8BA7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8BAE;
label_8BA9:;
    /* $8BA9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8BAB:;
    /* $8BAB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BAE:;
    /* $8BAE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BB1:;
    /* $8BB1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8BB8;
label_8BB3:;
    /* $8BB3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8BB5:;
    /* $8BB5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BB8:;
    /* $8BB8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BBB:;
    /* $8BBB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8BC2;
label_8BBD:;
    /* $8BBD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8BBF:;
    /* $8BBF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8BC2:;
    /* $8BC2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_8BC5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BC5_b10");
#endif
label_8BC5:;
    /* $8BC5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xCE; FLAG_NZ(g_cpu.A);
label_8BC7:;
    /* $8BC7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_8BC9:;
    /* $8BC9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8BCB:;
    /* $8BCB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9C72, 10); return;
}

void func_8C6C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C6C_b10");
#endif
label_8C6C:;
    /* $8C6C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_8C6E:;
    /* $8C6E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C71:;
    /* $8C71: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C74:;
    /* $8C74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C77:;
    /* $8C77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C7A:;
    /* $8C7A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8C81;
label_8C7C:;
    /* $8C7C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8C7E:;
    /* $8C7E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8C81:;
    /* $8C81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C84:;
    /* $8C84: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8C8B;
label_8C86:;
    /* $8C86: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8C88:;
    /* $8C88: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8C8B:;
    /* $8C8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C8E:;
    /* $8C8E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8C95;
label_8C90:;
    /* $8C90: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8C92:;
    /* $8C92: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8C95:;
    /* $8C95: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_931A_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9330;
    }
label_931A:;
    /* $931A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_931D:;
    /* $931D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9320:;
    /* $9320: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1322); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9320, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9323:;
    /* $9323: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1325); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9323, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9326:;
    /* $9326: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1328); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9326, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9329:;
    /* $9329: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9330;
label_932B:;
    /* $932B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_932D:;
    /* $932D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9330:;
    /* $9330: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1332); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9330, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9333:;
    /* $9333: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_933A;
label_9335:;
    /* $9335: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9337:;
    /* $9337: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_933A:;
    /* $933A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x133C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x933A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_933D:;
    /* $933D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9344;
label_933F:;
    /* $933F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_9341:;
    /* $9341: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9344:;
    /* $9344: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1346); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9344, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9347:;
    /* $9347: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_934E;
label_9349:;
    /* $9349: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_934B:;
    /* $934B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_934E:;
    /* $934E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x934E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9351:;
    /* $9351: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9358;
label_9353:;
    /* $9353: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_9355:;
    /* $9355: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9358:;
    /* $9358: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x135A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9358, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_935B:;
    /* $935B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9362;
label_935D:;
    /* $935D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_935F:;
    /* $935F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9362:;
    /* $9362: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1364); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9362, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9365:;
    /* $9365: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_936C;
label_9367:;
    /* $9367: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9369:;
    /* $9369: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_936C:;
    /* $936C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x136E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x936C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_936F:;
    /* $936F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9376;
label_9371:;
    /* $9371: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9373:;
    /* $9373: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9376:;
    /* $9376: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1378); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9376, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9379:;
    /* $9379: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9380;
label_937B:;
    /* $937B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_937D:;
    /* $937D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9380:;
    /* $9380: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1382); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9380, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9383:;
    /* $9383: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_938A;
label_9385:;
    /* $9385: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9387:;
    /* $9387: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_938A:;
    /* $938A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_931A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_931A_b10");
#endif
    func_931A_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9330_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9330_b10");
#endif
    func_931A_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_93BE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93BE_b10");
#endif
label_93BE:;
    /* $93BE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93C1:;
    /* $93C1: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_93C2:;
    /* $93C2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_93C3:;
    /* $93C3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB3CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C6:;
    /* $93C6: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_93C9:;
    /* $93C9: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_93CA:;
    /* $93CA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9473_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9473_b10");
#endif
label_9473:;
    /* $9473: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1475); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9473, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9476:;
    /* $9476: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1478); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9476, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9479:;
    /* $9479: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9479, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_947C:;
    /* $947C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9483;
label_947E:;
    /* $947E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9480:;
    /* $9480: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9483:;
    /* $9483: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1485); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9483, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9486:;
    /* $9486: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_948D;
label_9488:;
    /* $9488: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_948A:;
    /* $948A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_948D:;
    /* $948D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x148F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x948D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9490:;
    /* $9490: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9497;
label_9492:;
    /* $9492: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9494:;
    /* $9494: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9497:;
    /* $9497: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1499); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9497, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949A:;
    /* $949A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94A1;
label_949C:;
    /* $949C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_949E:;
    /* $949E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94A1:;
    /* $94A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94A4:;
    /* $94A4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94AB;
label_94A6:;
    /* $94A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x24; FLAG_NZ(g_cpu.X);
label_94A8:;
    /* $94A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94AB:;
    /* $94AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94AE:;
    /* $94AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94B5;
label_94B0:;
    /* $94B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x22; FLAG_NZ(g_cpu.X);
label_94B2:;
    /* $94B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94B5:;
    /* $94B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B8:;
    /* $94B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94BF;
label_94BA:;
    /* $94BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_94BC:;
    /* $94BC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94BF:;
    /* $94BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94C2:;
    /* $94C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94C9;
label_94C4:;
    /* $94C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_94C6:;
    /* $94C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94C9:;
    /* $94C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94CC:;
    /* $94CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94D3;
label_94CE:;
    /* $94CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_94D0:;
    /* $94D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94D3:;
    /* $94D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94D6:;
    /* $94D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94DD;
label_94D8:;
    /* $94D8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x21; FLAG_NZ(g_cpu.X);
label_94DA:;
    /* $94DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94DD:;
    /* $94DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94E0:;
    /* $94E0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94E7;
label_94E2:;
    /* $94E2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_94E4:;
    /* $94E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94E7:;
    /* $94E7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94EA:;
    /* $94EA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94F1;
label_94EC:;
    /* $94EC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_94EE:;
    /* $94EE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94F1:;
    /* $94F1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94F4:;
    /* $94F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_94FB;
label_94F6:;
    /* $94F6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_94F8:;
    /* $94F8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_94FB:;
    /* $94FB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_962C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_962C_b10");
#endif
label_962C:;
    /* $962C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x162E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x962C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_962F:;
    /* $962F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9636;
label_9631:;
    /* $9631: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x26; FLAG_NZ(g_cpu.X);
label_9633:;
    /* $9633: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9636:;
    /* $9636: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9638:;
    /* $9638: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9638, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963B:;
    /* $963B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963E:;
    /* $963E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1640); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9641:;
    /* $9641: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9644:;
    /* $9644: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1646); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9644, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9647:;
    /* $9647: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1649); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9647, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964A:;
    /* $964A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964D:;
    /* $964D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9650:;
    /* $9650: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9657;
label_9652:;
    /* $9652: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9654:;
    /* $9654: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9657:;
    /* $9657: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_965A:;
    /* $965A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9661;
label_965C:;
    /* $965C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_965E:;
    /* $965E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9661:;
    /* $9661: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1663); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9661, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9664:;
    /* $9664: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_966B;
label_9666:;
    /* $9666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9668:;
    /* $9668: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_966B:;
    /* $966B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_966E:;
    /* $966E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9675;
label_9670:;
    /* $9670: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9672:;
    /* $9672: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9675:;
    /* $9675: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1677); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9675, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9678:;
    /* $9678: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_967F;
label_967A:;
    /* $967A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_967C:;
    /* $967C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_967F:;
    /* $967F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1681); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9682:;
    /* $9682: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9689;
label_9684:;
    /* $9684: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9686:;
    /* $9686: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9689:;
    /* $9689: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9636_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9636_b10");
#endif
label_9636:;
    /* $9636: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9638:;
    /* $9638: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9638, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963B:;
    /* $963B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963E:;
    /* $963E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1640); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9641:;
    /* $9641: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9644:;
    /* $9644: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1646); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9644, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9647:;
    /* $9647: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1649); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9647, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964A:;
    /* $964A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964D:;
    /* $964D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9650:;
    /* $9650: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9657;
label_9652:;
    /* $9652: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9654:;
    /* $9654: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9657:;
    /* $9657: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_965A:;
    /* $965A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9661;
label_965C:;
    /* $965C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_965E:;
    /* $965E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9661:;
    /* $9661: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1663); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9661, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9664:;
    /* $9664: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_966B;
label_9666:;
    /* $9666: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9668:;
    /* $9668: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_966B:;
    /* $966B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_966E:;
    /* $966E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9675;
label_9670:;
    /* $9670: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9672:;
    /* $9672: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9675:;
    /* $9675: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1677); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9675, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9678:;
    /* $9678: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_967F;
label_967A:;
    /* $967A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_967C:;
    /* $967C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_967F:;
    /* $967F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1681); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9682:;
    /* $9682: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9689;
label_9684:;
    /* $9684: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9686:;
    /* $9686: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9689:;
    /* $9689: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_97A9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97A9_b10");
#endif
label_97A9:;
    /* $97A9: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_97AB:;
    /* $97AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AE:;
    /* $97AE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B1:;
    /* $97B1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B4:;
    /* $97B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B7:;
    /* $97B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BA:;
    /* $97BA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BD:;
    /* $97BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97C0:;
    /* $97C0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97C3:;
    /* $97C3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_97CA;
label_97C5:;
    /* $97C5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_97C7:;
    /* $97C7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97CA:;
    /* $97CA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97CD:;
    /* $97CD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_97D4;
label_97CF:;
    /* $97CF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_97D1:;
    /* $97D1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97D4:;
    /* $97D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97D7:;
    /* $97D7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_97DE;
label_97D9:;
    /* $97D9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_97DB:;
    /* $97DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97DE:;
    /* $97DE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97E1:;
    /* $97E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_97E8;
label_97E3:;
    /* $97E3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_97E5:;
    /* $97E5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97E8:;
    /* $97E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97EB:;
    /* $97EB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_97F2;
label_97ED:;
    /* $97ED: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_97EF:;
    /* $97EF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97F2:;
    /* $97F2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97F5:;
    /* $97F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_97FC;
label_97F7:;
    /* $97F7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_97F9:;
    /* $97F9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_97FC:;
    /* $97FC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97FF:;
    /* $97FF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9806;
label_9801:;
    /* $9801: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9803:;
    /* $9803: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9806:;
    /* $9806: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1808); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9806, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9809:;
    /* $9809: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9810;
label_980B:;
    /* $980B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_980D:;
    /* $980D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9810:;
    /* $9810: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1812); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9810, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9813:;
    /* $9813: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_981A;
label_9815:;
    /* $9815: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9817:;
    /* $9817: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_981A:;
    /* $981A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A03A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A03A_b10");
#endif
label_A03A:;
    /* $A03A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA03A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A03D:;
    /* $A03D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA03D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A040:;
    /* $A040: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0042); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA040, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A043:;
    /* $A043: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0045); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA043, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A046:;
    /* $A046: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0048); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA046, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A049:;
    /* $A049: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A050;
label_A04B:;
    /* $A04B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A04D:;
    /* $A04D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A050:;
    /* $A050: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0052); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA050, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A053:;
    /* $A053: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A05A;
label_A055:;
    /* $A055: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_A057:;
    /* $A057: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A05A:;
    /* $A05A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x005C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA05A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A05D:;
    /* $A05D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A064;
label_A05F:;
    /* $A05F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A061:;
    /* $A061: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A064:;
    /* $A064: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0066); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA064, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A067:;
    /* $A067: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A06E;
label_A069:;
    /* $A069: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A06B:;
    /* $A06B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A06E:;
    /* $A06E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA06E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A071:;
    /* $A071: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A078;
label_A073:;
    /* $A073: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A075:;
    /* $A075: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A078:;
    /* $A078: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA078, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07B:;
    /* $A07B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A082;
label_A07D:;
    /* $A07D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A07F:;
    /* $A07F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A082:;
    /* $A082: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0084); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA082, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A085:;
    /* $A085: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A08C;
label_A087:;
    /* $A087: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A089:;
    /* $A089: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A08C:;
    /* $A08C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x008E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA08C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08F:;
    /* $A08F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A096;
label_A091:;
    /* $A091: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A093:;
    /* $A093: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A096:;
    /* $A096: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0098); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA096, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A099:;
    /* $A099: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0A0;
label_A09B:;
    /* $A09B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A09D:;
    /* $A09D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A0A0:;
    /* $A0A0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0A3:;
    /* $A0A3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0AA;
label_A0A5:;
    /* $A0A5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A0A7:;
    /* $A0A7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A0AA:;
    /* $A0AA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A0AD_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AD_b10");
#endif
label_A0AD:;
    /* $A0AD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B0:;
    /* $A0B0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A0B1:;
    /* $A0B1: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0B2:;
    /* $A0B2: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A0B4:;
    /* $A0B4: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_A0B7:;
    /* $A0B7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0B8:;
    /* $A0B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A15C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A15C_b10");
#endif
label_A15C:;
    /* $A15C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x015E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A15F:;
    /* $A15F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A16C;
label_A167:;
    /* $A167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A176;
label_A171:;
    /* $A171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A180;
label_A17B:;
    /* $A17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A18A;
label_A185:;
    /* $A185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A194;
label_A18F:;
    /* $A18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A19E;
label_A199:;
    /* $A199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1A8;
label_A1A3:;
    /* $A1A3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1B2;
label_A1AD:;
    /* $A1AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1BC;
label_A1B7:;
    /* $A1B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1C6;
label_A1C1:;
    /* $A1C1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1D0;
label_A1CB:;
    /* $A1CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1DA;
label_A1D5:;
    /* $A1D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1E4;
label_A1DF:;
    /* $A1DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A20E_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A261;
        case 2: goto label_A25F;
    }
label_A20E:;
    /* $A20E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0210); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA20E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A211:;
    /* $A211: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0213); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA211, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A214:;
    /* $A214: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0216); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA214, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A217:;
    /* $A217: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A21E;
label_A219:;
    /* $A219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A21B:;
    /* $A21B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A21E:;
    /* $A21E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0220); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA21E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A221:;
    /* $A221: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A228;
label_A223:;
    /* $A223: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A225:;
    /* $A225: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A228:;
    /* $A228: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x022A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA228, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A22B:;
    /* $A22B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A232;
label_A22D:;
    /* $A22D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A22F:;
    /* $A22F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A232:;
    /* $A232: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0234); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA232, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A235:;
    /* $A235: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A23C;
label_A237:;
    /* $A237: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_A239:;
    /* $A239: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A23C:;
    /* $A23C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x023E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA23C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A23F:;
    /* $A23F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A246;
label_A241:;
    /* $A241: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A243:;
    /* $A243: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A246:;
    /* $A246: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0248); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA246, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A249:;
    /* $A249: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A250;
label_A24B:;
    /* $A24B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A24D:;
    /* $A24D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A250:;
    /* $A250: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0252); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA250, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A253:;
    /* $A253: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A25A;
label_A255:;
    /* $A255: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A257:;
    /* $A257: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A25A:;
    /* $A25A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA25A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A25D:;
    /* $A25D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A264;
label_A25F:;
    /* $A25F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A261:;
    /* $A261: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A264:;
    /* $A264: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0266); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA264, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A267:;
    /* $A267: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A26E;
label_A269:;
    /* $A269: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x65; FLAG_NZ(g_cpu.X);
label_A26B:;
    /* $A26B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A26E:;
    /* $A26E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0270); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA26E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A271:;
    /* $A271: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A278;
label_A273:;
    /* $A273: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A275:;
    /* $A275: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A278:;
    /* $A278: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA278, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A27B:;
    /* $A27B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A282;
label_A27D:;
    /* $A27D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A27F:;
    /* $A27F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A282:;
    /* $A282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A285:;
    /* $A285: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A28C;
label_A287:;
    /* $A287: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A289:;
    /* $A289: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A28C:;
    /* $A28C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A20E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A20E_b10");
#endif
    func_A20E_b10_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A261_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b10");
#endif
    func_A20E_b10_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A25F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A25F_b10");
#endif
    func_A20E_b10_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A30B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A30B_b10");
#endif
label_A30B:;
    /* $A30B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x030D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA30B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A30E:;
    /* $A30E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A315;
label_A310:;
    /* $A310: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x68; FLAG_NZ(g_cpu.X);
label_A312:;
    /* $A312: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A315:;
    /* $A315: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A317:;
    /* $A317: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0319); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA317, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A31A:;
    /* $A31A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x031C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA31A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A31D:;
    /* $A31D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x031F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA31D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A320:;
    /* $A320: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0322); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA320, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A323:;
    /* $A323: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0325); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA323, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A326:;
    /* $A326: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0328); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA326, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A329:;
    /* $A329: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x032B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA329, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A32C:;
    /* $A32C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x032E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA32C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A32F:;
    /* $A32F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A336;
label_A331:;
    /* $A331: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A333:;
    /* $A333: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A336:;
    /* $A336: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0338); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA336, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A339:;
    /* $A339: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A340;
label_A33B:;
    /* $A33B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A33D:;
    /* $A33D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A340:;
    /* $A340: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0342); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA340, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A343:;
    /* $A343: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A34A;
label_A345:;
    /* $A345: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A347:;
    /* $A347: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A34A:;
    /* $A34A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x034C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A34D:;
    /* $A34D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A354;
label_A34F:;
    /* $A34F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A351:;
    /* $A351: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A354:;
    /* $A354: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0356); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA354, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A357:;
    /* $A357: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A35E;
label_A359:;
    /* $A359: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x71; FLAG_NZ(g_cpu.X);
label_A35B:;
    /* $A35B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A35E:;
    /* $A35E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0360); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA35E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A361:;
    /* $A361: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A368;
label_A363:;
    /* $A363: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A365:;
    /* $A365: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A368:;
    /* $A368: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A391_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A391_b10");
#endif
label_A391:;
    /* $A391: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A393:;
    /* $A393: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA399, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39C:;
    /* $A39C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39F:;
    /* $A39F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A2:;
    /* $A3A2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A5:;
    /* $A3A5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A8:;
    /* $A3A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AB:;
    /* $A3AB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3B2;
label_A3AD:;
    /* $A3AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A3AF:;
    /* $A3AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3B2:;
    /* $A3B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3B5:;
    /* $A3B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3BC;
label_A3B7:;
    /* $A3B7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A3B9:;
    /* $A3B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3BC:;
    /* $A3BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3BF:;
    /* $A3BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3C6;
label_A3C1:;
    /* $A3C1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A3C3:;
    /* $A3C3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3C6:;
    /* $A3C6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3C9:;
    /* $A3C9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3D0;
label_A3CB:;
    /* $A3CB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A3CD:;
    /* $A3CD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3D0:;
    /* $A3D0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3D3:;
    /* $A3D3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3DA;
label_A3D5:;
    /* $A3D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x71; FLAG_NZ(g_cpu.X);
label_A3D7:;
    /* $A3D7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3DA:;
    /* $A3DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3DD:;
    /* $A3DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3E4;
label_A3DF:;
    /* $A3DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A3E1:;
    /* $A3E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3E4:;
    /* $A3E4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E7:;
    /* $A3E7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3EE;
label_A3E9:;
    /* $A3E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A3EB:;
    /* $A3EB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3EE:;
    /* $A3EE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3F1:;
    /* $A3F1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3F8;
label_A3F3:;
    /* $A3F3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A3F5:;
    /* $A3F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A3F8:;
    /* $A3F8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3FB:;
    /* $A3FB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A402;
label_A3FD:;
    /* $A3FD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A3FF:;
    /* $A3FF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A402:;
    /* $A402: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A749_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A749_b10");
#endif
label_A749:;
    /* $A749: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x074B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA749, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A74C:;
    /* $A74C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A753;
label_A74E:;
    /* $A74E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A750:;
    /* $A750: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A753:;
    /* $A753: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0755); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA753, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A756:;
    /* $A756: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0758); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA756, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A759:;
    /* $A759: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A760;
label_A75B:;
    /* $A75B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A75D:;
    /* $A75D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A760:;
    /* $A760: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A763:;
    /* $A763: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A76A;
label_A765:;
    /* $A765: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A767:;
    /* $A767: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A76A:;
    /* $A76A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA773, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76D:;
    /* $A76D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A770:;
    /* $A770: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A753_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A753_b10");
#endif
label_A753:;
    /* $A753: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0755); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA753, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A756:;
    /* $A756: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0758); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA756, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A759:;
    /* $A759: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A760;
label_A75B:;
    /* $A75B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A75D:;
    /* $A75D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A760:;
    /* $A760: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A763:;
    /* $A763: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A76A;
label_A765:;
    /* $A765: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A767:;
    /* $A767: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A76A:;
    /* $A76A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA773, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76D:;
    /* $A76D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A770:;
    /* $A770: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A820_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A820_b10");
#endif
label_A820:;
    /* $A820: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0822); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8874, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA820, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A823:;
    /* $A823: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0825); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA823, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A826:;
    /* $A826: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0828); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA826, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A829:;
    /* $A829: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA829, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82C:;
    /* $A82C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA82C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82F:;
    /* $A82F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0831); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA82F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A832:;
    /* $A832: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0834); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA832, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A835:;
    /* $A835: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0837); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA835, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A838:;
    /* $A838: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A83F;
label_A83A:;
    /* $A83A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A83C:;
    /* $A83C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A83F:;
    /* $A83F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0841); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA83F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A842:;
    /* $A842: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0844); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA842, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A845:;
    /* $A845: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A84C;
label_A847:;
    /* $A847: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A849:;
    /* $A849: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A84C:;
    /* $A84C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA84C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A84F:;
    /* $A84F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A856;
label_A851:;
    /* $A851: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A853:;
    /* $A853: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A856:;
    /* $A856: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0858); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA85F, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA856, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A859:;
    /* $A859: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x085B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA859, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A85C:;
    /* $A85C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_AC43_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC43_b10");
#endif
label_AC43:;
    /* $AC43: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C45); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC43, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC46:;
    /* $AC46: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C48); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC46, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC49:;
    /* $AC49: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC49, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC4C:;
    /* $AC4C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC4C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC4F:;
    /* $AC4F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C51); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC4F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC52:;
    /* $AC52: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC59;
label_AC54:;
    /* $AC54: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AC56:;
    /* $AC56: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC59:;
    /* $AC59: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC5C:;
    /* $AC5C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC63;
label_AC5E:;
    /* $AC5E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB5; FLAG_NZ(g_cpu.X);
label_AC60:;
    /* $AC60: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC63:;
    /* $AC63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC66:;
    /* $AC66: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC6D;
label_AC68:;
    /* $AC68: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AC6A:;
    /* $AC6A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC6D:;
    /* $AC6D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC70:;
    /* $AC70: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC77;
label_AC72:;
    /* $AC72: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC2; FLAG_NZ(g_cpu.X);
label_AC74:;
    /* $AC74: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC77:;
    /* $AC77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC7A:;
    /* $AC7A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC81;
label_AC7C:;
    /* $AC7C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBA; FLAG_NZ(g_cpu.X);
label_AC7E:;
    /* $AC7E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC81:;
    /* $AC81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC84:;
    /* $AC84: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC8B;
label_AC86:;
    /* $AC86: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AC88:;
    /* $AC88: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC8B:;
    /* $AC8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC8E:;
    /* $AC8E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC95;
label_AC90:;
    /* $AC90: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AC92:;
    /* $AC92: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC95:;
    /* $AC95: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC98:;
    /* $AC98: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AC9F;
label_AC9A:;
    /* $AC9A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_AC9C:;
    /* $AC9C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AC9F:;
    /* $AC9F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC9F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACA2:;
    /* $ACA2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ACA9;
label_ACA4:;
    /* $ACA4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_ACA6:;
    /* $ACA6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ACA9:;
    /* $ACA9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CAB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACA9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACAC:;
    /* $ACAC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ACB3;
label_ACAE:;
    /* $ACAE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_ACB0:;
    /* $ACB0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ACB3:;
    /* $ACB3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACB6:;
    /* $ACB6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_ACB9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACB9_b10");
#endif
label_ACB9:;
    /* $ACB9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CBB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACBC:;
    /* $ACBC: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_ACBD:;
    /* $ACBD: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ACBE:;
    /* $ACBE: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_ACC0:;
    /* $ACC0: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_ACC3:;
    /* $ACC3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_ACC4:;
    /* $ACC4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AD68_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD68_b10");
#endif
label_AD68:;
    /* $AD68: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD6B:;
    /* $AD6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD6E:;
    /* $AD6E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD71:;
    /* $AD71: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AD78;
label_AD73:;
    /* $AD73: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_AD75:;
    /* $AD75: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AD78:;
    /* $AD78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD7B:;
    /* $AD7B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AD82;
label_AD7D:;
    /* $AD7D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AD7F:;
    /* $AD7F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AD82:;
    /* $AD82: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD85:;
    /* $AD85: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AD8C;
label_AD87:;
    /* $AD87: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_AD89:;
    /* $AD89: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AD8C:;
    /* $AD8C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD8F:;
    /* $AD8F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AD96;
label_AD91:;
    /* $AD91: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB9; FLAG_NZ(g_cpu.X);
label_AD93:;
    /* $AD93: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AD96:;
    /* $AD96: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD99:;
    /* $AD99: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADA0;
label_AD9B:;
    /* $AD9B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB7; FLAG_NZ(g_cpu.X);
label_AD9D:;
    /* $AD9D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADA0:;
    /* $ADA0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DA2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADA0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADA3:;
    /* $ADA3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADAA;
label_ADA5:;
    /* $ADA5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_ADA7:;
    /* $ADA7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADAA:;
    /* $ADAA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADAD:;
    /* $ADAD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADB4;
label_ADAF:;
    /* $ADAF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC2; FLAG_NZ(g_cpu.X);
label_ADB1:;
    /* $ADB1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADB4:;
    /* $ADB4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DB6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADB4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADB7:;
    /* $ADB7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADBE;
label_ADB9:;
    /* $ADB9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBA; FLAG_NZ(g_cpu.X);
label_ADBB:;
    /* $ADBB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADBE:;
    /* $ADBE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DC0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADBE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADC1:;
    /* $ADC1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADC8;
label_ADC3:;
    /* $ADC3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_ADC5:;
    /* $ADC5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADC8:;
    /* $ADC8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DCA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADCB:;
    /* $ADCB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADD2;
label_ADCD:;
    /* $ADCD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB6; FLAG_NZ(g_cpu.X);
label_ADCF:;
    /* $ADCF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADD2:;
    /* $ADD2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADD5:;
    /* $ADD5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADDC;
label_ADD7:;
    /* $ADD7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_ADD9:;
    /* $ADD9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADDC:;
    /* $ADDC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DDE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADDC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADDF:;
    /* $ADDF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADE6;
label_ADE1:;
    /* $ADE1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_ADE3:;
    /* $ADE3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADE6:;
    /* $ADE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADE9:;
    /* $ADE9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_ADF0;
label_ADEB:;
    /* $ADEB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_ADED:;
    /* $ADED: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_ADF0:;
    /* $ADF0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADF3:;
    /* $ADF3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_AF38_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF38_b10");
#endif
label_AF38:;
    /* $AF38: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF3B:;
    /* $AF3B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF42;
label_AF3D:;
    /* $AF3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBB; FLAG_NZ(g_cpu.X);
label_AF3F:;
    /* $AF3F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF42:;
    /* $AF42: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF44:;
    /* $AF44: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF47:;
    /* $AF47: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4A:;
    /* $AF4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4D:;
    /* $AF4D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF50:;
    /* $AF50: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F52); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF50, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF53:;
    /* $AF53: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF56:;
    /* $AF56: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF59:;
    /* $AF59: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF5C:;
    /* $AF5C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF63;
label_AF5E:;
    /* $AF5E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_AF60:;
    /* $AF60: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF63:;
    /* $AF63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF66:;
    /* $AF66: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF6D;
label_AF68:;
    /* $AF68: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF6A:;
    /* $AF6A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF6D:;
    /* $AF6D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF70:;
    /* $AF70: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF77;
label_AF72:;
    /* $AF72: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF74:;
    /* $AF74: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF77:;
    /* $AF77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF7A:;
    /* $AF7A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF81;
label_AF7C:;
    /* $AF7C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AF7E:;
    /* $AF7E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF81:;
    /* $AF81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF84:;
    /* $AF84: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF8B;
label_AF86:;
    /* $AF86: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AF88:;
    /* $AF88: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF8B:;
    /* $AF8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF8E:;
    /* $AF8E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_AF42_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF42_b10");
#endif
label_AF42:;
    /* $AF42: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF44:;
    /* $AF44: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF47:;
    /* $AF47: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4A:;
    /* $AF4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4D:;
    /* $AF4D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF50:;
    /* $AF50: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F52); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF50, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF53:;
    /* $AF53: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF56:;
    /* $AF56: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF59:;
    /* $AF59: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF5C:;
    /* $AF5C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF63;
label_AF5E:;
    /* $AF5E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_AF60:;
    /* $AF60: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF63:;
    /* $AF63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF66:;
    /* $AF66: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF6D;
label_AF68:;
    /* $AF68: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF6A:;
    /* $AF6A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF6D:;
    /* $AF6D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF70:;
    /* $AF70: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF77;
label_AF72:;
    /* $AF72: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF74:;
    /* $AF74: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF77:;
    /* $AF77: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF7A:;
    /* $AF7A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF81;
label_AF7C:;
    /* $AF7C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AF7E:;
    /* $AF7E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF81:;
    /* $AF81: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF84:;
    /* $AF84: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AF8B;
label_AF86:;
    /* $AF86: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AF88:;
    /* $AF88: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AF8B:;
    /* $AF8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF8E:;
    /* $AF8E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_AFAA_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFAA_b10");
#endif
label_AFAA:;
    /* $AFAA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AFAC:;
    /* $AFAC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAF:;
    /* $AFAF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB2:;
    /* $AFB2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB5:;
    /* $AFB5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB8:;
    /* $AFB8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBB:;
    /* $AFBB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFBB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBE:;
    /* $AFBE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFBE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC1:;
    /* $AFC1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFC1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC4:;
    /* $AFC4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AFCB;
label_AFC6:;
    /* $AFC6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_AFC8:;
    /* $AFC8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFCB:;
    /* $AFCB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FCD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFCB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFCE:;
    /* $AFCE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AFD5;
label_AFD0:;
    /* $AFD0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AFD2:;
    /* $AFD2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFD5:;
    /* $AFD5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFD8:;
    /* $AFD8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AFDF;
label_AFDA:;
    /* $AFDA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AFDC:;
    /* $AFDC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFDF:;
    /* $AFDF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB02B, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFDF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE2:;
    /* $AFE2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AFE9;
label_AFE4:;
    /* $AFE4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBD; FLAG_NZ(g_cpu.X);
label_AFE6:;
    /* $AFE6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFE9:;
    /* $AFE9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFEC:;
    /* $AFEC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AFF3;
label_AFEE:;
    /* $AFEE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AFF0:;
    /* $AFF0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFF3:;
    /* $AFF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF6:;
    /* $AFF6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AFFD;
label_AFF8:;
    /* $AFF8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AFFA:;
    /* $AFFA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_AFFD:;
    /* $AFFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B000:;
    /* $B000: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B007;
label_B002:;
    /* $B002: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B004:;
    /* $B004: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B007:;
    /* $B007: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1009); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB007, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B00A:;
    /* $B00A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B011;
label_B00C:;
    /* $B00C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B00E:;
    /* $B00E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B011:;
    /* $B011: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1013); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB011, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B014:;
    /* $B014: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B01B;
label_B016:;
    /* $B016: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B018:;
    /* $B018: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B01B:;
    /* $B01B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB01B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B01E:;
    /* $B01E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B025;
label_B020:;
    /* $B020: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B022:;
    /* $B022: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B025:;
    /* $B025: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1027); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB025, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B028:;
    /* $B028: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B068_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B068_b10");
#endif
label_B068:;
    /* $B068: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x106A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB068, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B06B:;
    /* $B06B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x106D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB06B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B06E:;
    /* $B06E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB06E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B071:;
    /* $B071: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1073); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB071, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B074:;
    /* $B074: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1076); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856F, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB074, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B077:;
    /* $B077: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1079); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x813A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB077, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07A:;
    /* $B07A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB0D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07D:;
    /* $B07D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95D3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B080:;
    /* $B080: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1082); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB080, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B083:;
    /* $B083: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1085); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB083, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B086:;
    /* $B086: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B08D;
label_B088:;
    /* $B088: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_B08A:;
    /* $B08A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B08D:;
    /* $B08D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x108F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB119, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB08D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B090:;
    /* $B090: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B097;
label_B092:;
    /* $B092: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBE; FLAG_NZ(g_cpu.X);
label_B094:;
    /* $B094: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B097:;
    /* $B097: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1099); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB097, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B09A:;
    /* $B09A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0A1;
label_B09C:;
    /* $B09C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_B09E:;
    /* $B09E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0A1:;
    /* $B0A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0A4:;
    /* $B0A4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0AB;
label_B0A6:;
    /* $B0A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0AB:;
    /* $B0AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0B5;
label_B0B0:;
    /* $B0B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0B5:;
    /* $B0B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0BF;
label_B0BA:;
    /* $B0BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0BF:;
    /* $B0BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0C9;
label_B0C4:;
    /* $B0C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0C9:;
    /* $B0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0D3;
label_B0CE:;
    /* $B0CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B0D3:;
    /* $B0D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B0D9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D9_b10");
#endif
label_B0D9:;
    /* $B0D9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61CB); FLAG_NZ(g_cpu.A);
label_B0DC:;
    /* $B0DC: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0DD:;
    /* $B0DD: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0DE:;
    /* $B0DE: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0DF:;
    /* $B0DF: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B0E0:;
    /* $B0E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB101 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0E3:;
    /* $B0E3: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B0E4:;
    /* $B0E4: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x60E1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B0E7:;
    /* $B0E7: 8D */ maybe_trigger_vblank(4); nes_write(0x60E1, g_cpu.A);
label_B0EA:;
    /* $B0EA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB10D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0ED:;
    /* $B0ED: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x60F3); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B0F0:;
    /* $B0F0: 8D */ maybe_trigger_vblank(4); nes_write(0x60F3, g_cpu.A);
label_B0F3:;
    /* $B0F3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x61CB); FLAG_NZ(g_cpu.X);
label_B0F6:;
    /* $B0F6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B0F7:;
    /* $B0F7: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B0F9:;
    /* $B0F9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B0FD;
label_B0FB:;
    /* $B0FB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0FD:;
    /* $B0FD: 8E */ maybe_trigger_vblank(4); nes_write(0x61CB, g_cpu.X);
label_B100:;
    /* $B100: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B131_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B131_b10");
#endif
label_B131:;
    /* $B131: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B133:;
    /* $B133: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1135); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB133, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B136:;
    /* $B136: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1138); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB136, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B139:;
    /* $B139: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB139, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B13C:;
    /* $B13C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB13C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B13F:;
    /* $B13F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1141); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB13F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B142:;
    /* $B142: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1144); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB142, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B145:;
    /* $B145: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1147); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1A1, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB145, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B148:;
    /* $B148: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB148, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B14B:;
    /* $B14B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB14B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B14E:;
    /* $B14E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1150); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB14E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B151:;
    /* $B151: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B158;
label_B153:;
    /* $B153: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_B155:;
    /* $B155: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B158:;
    /* $B158: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x115A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB158, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B15B:;
    /* $B15B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B162;
label_B15D:;
    /* $B15D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_B15F:;
    /* $B15F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B162:;
    /* $B162: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B165:;
    /* $B165: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B16C;
label_B167:;
    /* $B167: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_B169:;
    /* $B169: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B16C:;
    /* $B16C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x116E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B16F:;
    /* $B16F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B176;
label_B171:;
    /* $B171: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B173:;
    /* $B173: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B176:;
    /* $B176: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B179:;
    /* $B179: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B180;
label_B17B:;
    /* $B17B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B17D:;
    /* $B17D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B180:;
    /* $B180: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B183:;
    /* $B183: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B18A;
label_B185:;
    /* $B185: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B187:;
    /* $B187: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B18A:;
    /* $B18A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x118C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B18D:;
    /* $B18D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B194;
label_B18F:;
    /* $B18F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B191:;
    /* $B191: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B194:;
    /* $B194: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B197:;
    /* $B197: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B19E;
label_B199:;
    /* $B199: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B19B:;
    /* $B19B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B19E:;
    /* $B19E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B24D_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B24D_b10");
#endif
label_B24D:;
    /* $B24D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_B24F:;
    /* $B24F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1251); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB24F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B252:;
    /* $B252: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1254); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB252, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B255:;
    /* $B255: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1257); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB255, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B258:;
    /* $B258: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x125A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB258, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B25B:;
    /* $B25B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B262;
label_B25D:;
    /* $B25D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_B25F:;
    /* $B25F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B262:;
    /* $B262: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1264); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB262, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B265:;
    /* $B265: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B26C;
label_B267:;
    /* $B267: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B269:;
    /* $B269: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B26C:;
    /* $B26C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x126E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB26C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B26F:;
    /* $B26F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B276;
label_B271:;
    /* $B271: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B273:;
    /* $B273: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B276:;
    /* $B276: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B46E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B46E_b10");
#endif
label_B46E:;
    /* $B46E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1470); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB46E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B471:;
    /* $B471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B474:;
    /* $B474: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1476); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB474, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B477:;
    /* $B477: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1479); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB477, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47A:;
    /* $B47A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47D:;
    /* $B47D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B480:;
    /* $B480: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1482); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB480, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B483:;
    /* $B483: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1485); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB483, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B486:;
    /* $B486: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1488); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB486, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B489:;
    /* $B489: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x148B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB489, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B48C:;
    /* $B48C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B493;
label_B48E:;
    /* $B48E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B490:;
    /* $B490: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B493:;
    /* $B493: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1495); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB493, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B496:;
    /* $B496: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B4AD_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4AD_b10");
#endif
label_B4AD:;
    /* $B4AD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_B4AF:;
    /* $B4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B2:;
    /* $B4B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B5:;
    /* $B4B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B8:;
    /* $B4B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BB:;
    /* $B4BB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BE:;
    /* $B4BE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C1:;
    /* $B4C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C4:;
    /* $B4C4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C7:;
    /* $B4C7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CA:;
    /* $B4CA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CD:;
    /* $B4CD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B4D4;
label_B4CF:;
    /* $B4CF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCA; FLAG_NZ(g_cpu.X);
label_B4D1:;
    /* $B4D1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B4D4:;
    /* $B4D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4D7:;
    /* $B4D7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B4DE;
label_B4D9:;
    /* $B4D9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_B4DB:;
    /* $B4DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B4DE:;
    /* $B4DE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4E1:;
    /* $B4E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B4E8;
label_B4E3:;
    /* $B4E3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B4E5:;
    /* $B4E5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B4E8:;
    /* $B4E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4EB:;
    /* $B4EB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B500_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B500_b10");
#endif
label_B500:;
    /* $B500: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B502:;
    /* $B502: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1504); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB502, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B505:;
    /* $B505: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1507); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB505, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B508:;
    /* $B508: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB508, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50B:;
    /* $B50B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50E:;
    /* $B50E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1510); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B511:;
    /* $B511: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1513); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB511, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B514:;
    /* $B514: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B517:;
    /* $B517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B51A:;
    /* $B51A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x151C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B51D:;
    /* $B51D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x151F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB51D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B520:;
    /* $B520: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B527;
label_B522:;
    /* $B522: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC7; FLAG_NZ(g_cpu.X);
label_B524:;
    /* $B524: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B527:;
    /* $B527: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1529); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB527, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B52A:;
    /* $B52A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B531;
label_B52C:;
    /* $B52C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCA; FLAG_NZ(g_cpu.X);
label_B52E:;
    /* $B52E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B531:;
    /* $B531: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1533); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB531, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B534:;
    /* $B534: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B53B;
label_B536:;
    /* $B536: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_B538:;
    /* $B538: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B53B:;
    /* $B53B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x153D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB53B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B53E:;
    /* $B53E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B545;
label_B540:;
    /* $B540: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B542:;
    /* $B542: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B545:;
    /* $B545: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1547); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB545, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B548:;
    /* $B548: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_B5C3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5C3_b10");
#endif
label_B5C3:;
    /* $B5C3: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B5C5:;
    /* $B5C5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5C8:;
    /* $B5C8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CB:;
    /* $B5CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CE:;
    /* $B5CE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D1:;
    /* $B5D1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D4:;
    /* $B5D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D7:;
    /* $B5D7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DA:;
    /* $B5DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E0:;
    /* $B5E0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E3:;
    /* $B5E3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B5EA;
label_B5E5:;
    /* $B5E5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B5E7:;
    /* $B5E7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B5EA:;
    /* $B5EA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5ED:;
    /* $B5ED: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_BC5E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC5E_b10");
#endif
label_BC5E:;
    /* $BC5E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC60:;
    /* $BC60: 8D */ maybe_trigger_vblank(4); nes_write(0x0552, g_cpu.A);
label_BC63:;
    /* $BC63: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BC65:;
    /* $BC65: 8D */ maybe_trigger_vblank(4); nes_write(0x056B, g_cpu.A);
label_BC68:;
    /* $BC68: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_BC6B:;
    /* $BC6B: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_BC6D:;
    /* $BC6D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_BC70:;
    /* $BC70: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_BC72:;
    /* $BC72: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_BC75:;
    /* $BC75: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6099); FLAG_NZ(g_cpu.Y);
label_BC78:;
    /* $BC78: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EDA2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC7B:;
    /* $BC7B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056B); FLAG_NZ(g_cpu.A);
label_BC7E:;
    /* $BC7E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_BC80:;
    /* $BC80: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_BC85;
label_BC82:;
    /* $BC82: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC84:;
    /* $BC84: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC85:;
    /* $BC85: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC87:;
    /* $BC87: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_81E8_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81E8_b10");
#endif
label_81E8:;
    /* $81E8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_81EB:;
    /* $81EB: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81ED:;
    /* $81ED: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81EF:;
    /* $81EF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61CB); FLAG_NZ(g_cpu.A);
label_81F2:;
    /* $81F2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_81F3:;
    /* $81F3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_81F5:;
    /* $81F5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_824A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_824A_b10");
#endif
label_824A:;
    /* $824A: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_824D:;
    /* $824D: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA26C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8250:;
    /* $8250: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0252); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8250, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8253:;
    /* $8253: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0255); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8253, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8256:;
    /* $8256: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0258); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8256, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8259:;
    /* $8259: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8259, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_825C:;
    /* $825C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x825C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_825F:;
    /* $825F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0261); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x825F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8262:;
    /* $8262: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8269;
label_8264:;
    /* $8264: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_8266:;
    /* $8266: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8269:;
    /* $8269: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_826E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_826E_b10");
#endif
label_826E:;
    /* $826E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8270:;
    /* $8270: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8272:;
    /* $8272: 8D */ maybe_trigger_vblank(4); nes_write(0x05BB, g_cpu.A);
label_8275:;
    /* $8275: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8276:;
    /* $8276: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8278:;
    /* $8278: 8D */ maybe_trigger_vblank(4); nes_write(0x05BC, g_cpu.A);
label_827B:;
    /* $827B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_827C:;
    /* $827C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_827D:;
    /* $827D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_827F:;
    /* $827F: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_8281:;
    /* $8281: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8285;
label_8283:;
    /* $8283: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8285:;
    /* $8285: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_8288:;
    /* $8288: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x61EF); FLAG_NZ(g_cpu.A);
label_828B:;
    /* $828B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_82A2;
label_828D:;
    /* $828D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_8290:;
    /* $8290: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8292:;
    /* $8292: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8293:;
    /* $8293: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8295:;
    /* $8295: 8D */ maybe_trigger_vblank(4); nes_write(0x05BB, g_cpu.A);
label_8298:;
    /* $8298: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_829B:;
    /* $829B: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_829D:;
    /* $829D: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_829F:;
    /* $829F: 8D */ maybe_trigger_vblank(4); nes_write(0x05BC, g_cpu.A);
label_82A2:;
    /* $82A2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x856F, 10); return;
}

void func_82A5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A5_b10");
#endif
label_82A5:;
    /* $82A5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_82A7:;
    /* $82A7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_82AA:;
    /* $82AA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_82AC:;
    /* $82AC: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_82BE;
label_82AE:;
    /* $82AE: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82AF:;
    /* $82AF: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_82B1:;
    /* $82B1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_82BE;
label_82B3:;
    /* $82B3: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82B4:;
    /* $82B4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_82B6:;
    /* $82B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_82BE;
label_82B8:;
    /* $82B8: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82B9:;
    /* $82B9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_82BB:;
    /* $82BB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_82BE;
label_82BD:;
    /* $82BD: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82BE:;
    /* $82BE: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82BF:;
    /* $82BF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_82C0:;
    /* $82C0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_82C2:;
    /* $82C2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8FE6, 10); return;
}

void func_83B2_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83B2_b10");
#endif
label_83B2:;
    /* $83B2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_83B5:;
    /* $83B5: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA3E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_83B8:;
    /* $83B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83BB:;
    /* $83BB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83BE:;
    /* $83BE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C1:;
    /* $83C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C4:;
    /* $83C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_83CB;
label_83C6:;
    /* $83C6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xE9; FLAG_NZ(g_cpu.X);
label_83C8:;
    /* $83C8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_83CB:;
    /* $83CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83CE:;
    /* $83CE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA41C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83D1:;
    /* $83D1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_83D8;
label_83D3:;
    /* $83D3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xE8; FLAG_NZ(g_cpu.X);
label_83D5:;
    /* $83D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_83D8:;
    /* $83D8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83DB:;
    /* $83DB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_83E2;
label_83DD:;
    /* $83DD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_83DF:;
    /* $83DF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_83E2:;
    /* $83E2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_83E7_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83E7_b10");
#endif
label_83E7:;
    /* $83E7: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_83EA:;
    /* $83EA: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA41A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_83ED:;
    /* $83ED: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F0:;
    /* $83F0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F3:;
    /* $83F3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F6:;
    /* $83F6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F9:;
    /* $83F9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8400;
label_83FB:;
    /* $83FB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xE8; FLAG_NZ(g_cpu.X);
label_83FD:;
    /* $83FD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8400:;
    /* $8400: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0402); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8400, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8403:;
    /* $8403: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0405); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA41C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8403, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8406:;
    /* $8406: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_840D;
label_8408:;
    /* $8408: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xE8; FLAG_NZ(g_cpu.X);
label_840A:;
    /* $840A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_840D:;
    /* $840D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x840D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8410:;
    /* $8410: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8417;
label_8412:;
    /* $8412: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_8414:;
    /* $8414: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_8417:;
    /* $8417: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_86C0_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86C0_b10");
#endif
label_86C0:;
    /* $86C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_86C2:;
    /* $86C2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_86CC_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86CC_b10");
#endif
label_86CC:;
    /* $86CC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_86CF:;
    /* $86CF: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_86D2:;
    /* $86D2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_86D4:;
    /* $86D4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86F3;
label_86D6:;
    /* $86D6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_86D8:;
    /* $86D8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_86DA:;
    /* $86DA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_86FE;
label_86DC:;
    /* $86DC: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86DD:;
    /* $86DD: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_86DF:;
    /* $86DF: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_86FE;
label_86E1:;
    /* $86E1: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86E2:;
    /* $86E2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_86E4:;
    /* $86E4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_86FE;
label_86E6:;
    /* $86E6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86E7:;
    /* $86E7: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_86E9:;
    /* $86E9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_86FE;
label_86EB:;
    /* $86EB: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86EC:;
    /* $86EC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86EE:;
    /* $86EE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_86FE;
label_86F0:;
    /* $86F0: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86F1:;
    /* $86F1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_86FE;
label_86F3:;
    /* $86F3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_86F5:;
    /* $86F5: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_86F7:;
    /* $86F7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_86FE;
label_86F9:;
    /* $86F9: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86FA:;
    /* $86FA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_86FC:;
    /* $86FC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8700;
label_86FE:;
    /* $86FE: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_86FF:;
    /* $86FF: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8700:;
    /* $8700: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8702:;
    /* $8702: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9525_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9525_b10");
#endif
label_9525:;
    /* $9525: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1527); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9525, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9528:;
    /* $9528: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9528, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952B:;
    /* $952B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952E:;
    /* $952E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9535;
label_9530:;
    /* $9530: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9532:;
    /* $9532: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9535:;
    /* $9535: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1537); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9535, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9538:;
    /* $9538: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_953F;
label_953A:;
    /* $953A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_953C:;
    /* $953C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_953F:;
    /* $953F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1541); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x953F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9542:;
    /* $9542: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9549;
label_9544:;
    /* $9544: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9546:;
    /* $9546: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9549:;
    /* $9549: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x154B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9549, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_954C:;
    /* $954C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9553;
label_954E:;
    /* $954E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x24; FLAG_NZ(g_cpu.X);
label_9550:;
    /* $9550: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9553:;
    /* $9553: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1555); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9553, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9556:;
    /* $9556: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_955D;
label_9558:;
    /* $9558: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_955A:;
    /* $955A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_955D:;
    /* $955D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x155F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x955D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9560:;
    /* $9560: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9567;
label_9562:;
    /* $9562: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_9564:;
    /* $9564: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9567:;
    /* $9567: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1569); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9567, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_956A:;
    /* $956A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9571;
label_956C:;
    /* $956C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_956E:;
    /* $956E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9571:;
    /* $9571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9571, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9574:;
    /* $9574: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_957B;
label_9576:;
    /* $9576: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_9578:;
    /* $9578: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_957B:;
    /* $957B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x157D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x957B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_957E:;
    /* $957E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9585;
label_9580:;
    /* $9580: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x23; FLAG_NZ(g_cpu.X);
label_9582:;
    /* $9582: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9585:;
    /* $9585: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_958F;
label_958A:;
    /* $958A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_958C:;
    /* $958C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_958F:;
    /* $958F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1591); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x958F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9592:;
    /* $9592: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9599;
label_9594:;
    /* $9594: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9596:;
    /* $9596: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9599:;
    /* $9599: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9599, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_959C:;
    /* $959C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_95A3;
label_959E:;
    /* $959E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_95A0:;
    /* $95A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_95A3:;
    /* $95A3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_982B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_982B_b10");
#endif
label_982B:;
    /* $982B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x182D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x982B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_982E:;
    /* $982E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1830); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x982E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9831:;
    /* $9831: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1833); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9831, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9834:;
    /* $9834: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1836); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9834, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9837:;
    /* $9837: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1839); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9837, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983A:;
    /* $983A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB896, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983D:;
    /* $983D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9840:;
    /* $9840: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1842); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9840, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9843:;
    /* $9843: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1845); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9843, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9846:;
    /* $9846: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_984D;
label_9848:;
    /* $9848: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x29; FLAG_NZ(g_cpu.X);
label_984A:;
    /* $984A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_984D:;
    /* $984D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x184F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x984D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9850:;
    /* $9850: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9857;
label_9852:;
    /* $9852: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9854:;
    /* $9854: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9857:;
    /* $9857: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1859); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9857, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_985A:;
    /* $985A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9861;
label_985C:;
    /* $985C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x28; FLAG_NZ(g_cpu.X);
label_985E:;
    /* $985E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9861:;
    /* $9861: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1863); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9861, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9864:;
    /* $9864: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_986B;
label_9866:;
    /* $9866: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9868:;
    /* $9868: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_986B:;
    /* $986B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x986B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986E:;
    /* $986E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9875;
label_9870:;
    /* $9870: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_9872:;
    /* $9872: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9875:;
    /* $9875: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1877); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9875, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9878:;
    /* $9878: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_987F;
label_987A:;
    /* $987A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_987C:;
    /* $987C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_987F:;
    /* $987F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1881); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x987F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9882:;
    /* $9882: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9889;
label_9884:;
    /* $9884: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9886:;
    /* $9886: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9889:;
    /* $9889: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9889, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988C:;
    /* $988C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9893;
label_988E:;
    /* $988E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9890:;
    /* $9890: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9893:;
    /* $9893: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9896_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9896_b10");
#endif
label_9896:;
    /* $9896: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x9F; FLAG_NZ(g_cpu.A);
label_9898:;
    /* $9898: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_989A:;
    /* $989A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_989C:;
    /* $989C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9C72, 10); return;
}

void func_9947_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9947_b10");
#endif
label_9947:;
    /* $9947: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_9949:;
    /* $9949: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994C:;
    /* $994C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994F:;
    /* $994F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1951); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9952:;
    /* $9952: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1954); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9952, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9955:;
    /* $9955: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_995C;
label_9957:;
    /* $9957: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9959:;
    /* $9959: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_995C:;
    /* $995C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x995C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995F:;
    /* $995F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9966;
label_9961:;
    /* $9961: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9963:;
    /* $9963: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9966:;
    /* $9966: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1968); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9966, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9969:;
    /* $9969: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9970;
label_996B:;
    /* $996B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_996D:;
    /* $996D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9970:;
    /* $9970: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9B3B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B3B_b10");
#endif
label_9B3B:;
    /* $9B3B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B3D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B3B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B3E:;
    /* $9B3E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B41:;
    /* $9B41: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B43); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B41, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B44:;
    /* $9B44: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B47:;
    /* $9B47: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B4A:;
    /* $9B4A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B4D:;
    /* $9B4D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B50:;
    /* $9B50: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B52); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B50, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B53:;
    /* $9B53: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B56:;
    /* $9B56: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B59:;
    /* $9B59: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9B60;
label_9B5B:;
    /* $9B5B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9B5D:;
    /* $9B5D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9B60:;
    /* $9B60: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9B77_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B77_b10");
#endif
label_9B77:;
    /* $9B77: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9B79:;
    /* $9B79: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B7B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B79, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B7C:;
    /* $9B7C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B7F:;
    /* $9B7F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B81); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B7F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B82:;
    /* $9B82: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B85:;
    /* $9B85: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B88:;
    /* $9B88: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B8A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B88, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B8B:;
    /* $9B8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B8E:;
    /* $9B8E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B91:;
    /* $9B91: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B94:;
    /* $9B94: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B96); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B94, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B97:;
    /* $9B97: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9B9E;
label_9B99:;
    /* $9B99: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_9B9B:;
    /* $9B9B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9B9E:;
    /* $9B9E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BA1:;
    /* $9BA1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9BA8;
label_9BA3:;
    /* $9BA3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x30; FLAG_NZ(g_cpu.X);
label_9BA5:;
    /* $9BA5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9BA8:;
    /* $9BA8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BA8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BAB:;
    /* $9BAB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9BB2;
label_9BAD:;
    /* $9BAD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9BAF:;
    /* $9BAF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9BB2:;
    /* $9BB2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9BC7_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BC7_b10");
#endif
label_9BC7:;
    /* $9BC7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9BC9:;
    /* $9BC9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BCB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BCC:;
    /* $9BCC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BCE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BCC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BCF:;
    /* $9BCF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BCF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD2:;
    /* $9BD2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD5:;
    /* $9BD5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD8:;
    /* $9BD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BDB:;
    /* $9BDB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BDD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BDB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BDE:;
    /* $9BDE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BDE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE1:;
    /* $9BE1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE4:;
    /* $9BE4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE7:;
    /* $9BE7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9BEE;
label_9BE9:;
    /* $9BE9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2F; FLAG_NZ(g_cpu.X);
label_9BEB:;
    /* $9BEB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9BEE:;
    /* $9BEE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BF0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BEE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BF1:;
    /* $9BF1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9BF8;
label_9BF3:;
    /* $9BF3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_9BF5:;
    /* $9BF5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9BF8:;
    /* $9BF8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BFA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BF8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BFB:;
    /* $9BFB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9C02;
label_9BFD:;
    /* $9BFD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x30; FLAG_NZ(g_cpu.X);
label_9BFF:;
    /* $9BFF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9C02:;
    /* $9C02: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C05:;
    /* $9C05: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9C0C;
label_9C07:;
    /* $9C07: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9C09:;
    /* $9C09: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9C0C:;
    /* $9C0C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_9C84_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C84_b10");
#endif
label_9C84:;
    /* $9C84: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9C86:;
    /* $9C86: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C88); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C89:;
    /* $9C89: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C8B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C89, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C8C:;
    /* $9C8C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C8F:;
    /* $9C8F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C91); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C8F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C92:;
    /* $9C92: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C94); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C92, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C95:;
    /* $9C95: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C98:;
    /* $9C98: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C9A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C98, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C9B:;
    /* $9C9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C9E:;
    /* $9C9E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9CA1:;
    /* $9CA1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9CA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9CA4:;
    /* $9CA4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9CAB;
label_9CA6:;
    /* $9CA6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_9CA8:;
    /* $9CA8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_9CAB:;
    /* $9CAB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A781_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A781_b10");
#endif
label_A781:;
    /* $A781: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA78A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A784:;
    /* $A784: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A786:;
    /* $A786: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9C72, 10); return;
}

void func_A56F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A56F_b10");
#endif
label_A56F:;
    /* $A56F: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A572:;
    /* $A572: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A575:;
    /* $A575: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A577:;
    /* $A577: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_813A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_813A_b10");
#endif
label_813A:;
    /* $813A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_813C:;
    /* $813C: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x8DA1); FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_8141:;
    /* $8141: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8143:;
    /* $8143: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_814A;
label_8145:;
    /* $8145: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 8D */ maybe_trigger_vblank(4); nes_write(0x05E3, g_cpu.A);
label_814A:;
    /* $814A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x987D, 10); return;
}

void func_95D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95D3_b10");
#endif
label_95D3:;
    /* $95D3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_95D5:;
    /* $95D5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
}

void func_B5D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5D3_b10");
#endif
label_B5D3:;
    /* $B5D3: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_B5D5:;
    /* $B5D5: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5D8:;
    /* $B5D8: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E0:;
    /* $B5E0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E3:;
    /* $B5E3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_B5EA;
label_B5E5:;
    /* $B5E5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B5E7:;
    /* $B5E7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_B5EA:;
    /* $B5EA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5ED:;
    /* $B5ED: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

void func_A832_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A832_b10");
#endif
label_A832:;
    /* $A832: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0834); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA832, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A835:;
    /* $A835: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0837); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA835, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A838:;
    /* $A838: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A83F;
label_A83A:;
    /* $A83A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A83C:;
    /* $A83C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A83F:;
    /* $A83F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0841); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA83F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A842:;
    /* $A842: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0844); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA842, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A845:;
    /* $A845: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A84C;
label_A847:;
    /* $A847: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A849:;
    /* $A849: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A84C:;
    /* $A84C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA84C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A84F:;
    /* $A84F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A856;
label_A851:;
    /* $A851: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A853:;
    /* $A853: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 10); return;
label_A856:;
    /* $A856: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0858); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA85F, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA856, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A859:;
    /* $A859: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x085B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA859, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A85C:;
    /* $A85C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 10); return;
}

