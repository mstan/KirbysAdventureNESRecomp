/* kirbys-adventure_full_bank11_part01.c — PRG bank 11 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_AA55_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA55_b11");
#endif
label_AA55:;
    /* $AA55: 90 */ nes_instruction_boundary(0xAA55, 2); if (!g_cpu.C) goto label_AA5C;
label_AA57:;
    /* $AA57: A2 */ nes_instruction_boundary(0xAA57, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AA59:;
    /* $AA59: 4C */ nes_instruction_boundary(0xAA59, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA5C:;
    /* $AA5C: 20 */ nes_instruction_boundary(0xAA5C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA5C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA5F:;
    /* $AA5F: 90 */ nes_instruction_boundary(0xAA5F, 2); if (!g_cpu.C) goto label_AA66;
label_AA61:;
    /* $AA61: A2 */ nes_instruction_boundary(0xAA61, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AA63:;
    /* $AA63: 4C */ nes_instruction_boundary(0xAA63, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA66:;
    /* $AA66: 20 */ nes_instruction_boundary(0xAA66, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA69:;
    /* $AA69: 90 */ nes_instruction_boundary(0xAA69, 2); if (!g_cpu.C) goto label_AA70;
label_AA6B:;
    /* $AA6B: A2 */ nes_instruction_boundary(0xAA6B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AA6D:;
    /* $AA6D: 4C */ nes_instruction_boundary(0xAA6D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA70:;
    /* $AA70: 20 */ nes_instruction_boundary(0xAA70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA73:;
    /* $AA73: 90 */ nes_instruction_boundary(0xAA73, 2); if (!g_cpu.C) goto label_AA7A;
label_AA75:;
    /* $AA75: A2 */ nes_instruction_boundary(0xAA75, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AA77:;
    /* $AA77: 4C */ nes_instruction_boundary(0xAA77, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AA7A:;
    /* $AA7A: 4C */ nes_instruction_boundary(0xAA7A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_BE24_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE24_b11");
#endif
label_BE24:;
    /* $BE24: CC */ nes_instruction_boundary(0xBE24, 4); { uint8_t m=nes_read(0x8641); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BE27:;
    /* $BE27: 10 */ nes_instruction_boundary(0xBE27, 2); if (!g_cpu.N) goto label_BE51;
label_BE29:;
    /* $BE29: 44 */ nes_instruction_boundary(0xBE29, 3); (void)nes_read(0x0E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE2B:;
    /* $BE2B: 45 */ nes_instruction_boundary(0xBE2B, 3); g_cpu.A ^= nes_read(0x70); FLAG_NZ(g_cpu.A);
label_BE2D:;
    /* $BE2D: 45 */ nes_instruction_boundary(0xBE2D, 3); g_cpu.A ^= nes_read(0x55); FLAG_NZ(g_cpu.A);
label_BE2F:;
    /* $BE2F: 10 */ nes_instruction_boundary(0xBE2F, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1DD5), 11); return; }
label_BE31:;
    /* $BE31: 05 */ nes_instruction_boundary(0xBE31, 3); g_cpu.A |= nes_read(0xF7); FLAG_NZ(g_cpu.A);
label_BE33:;
    /* $BE33: 40 */ nes_instruction_boundary(0xBE33, 6); /* RTI */ g_rti_source = 0xBE33; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BE34:;
    /* $BE34: 5B */ nes_instruction_boundary(0xBE34, 7); { uint16_t a=(0x3D50 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BE37:;
    /* $BE37: 54 */ nes_instruction_boundary(0xBE37, 4); (void)nes_read((0x49 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE39:;
    /* $BE39: 14 */ nes_instruction_boundary(0xBE39, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE3B:;
    /* $BE3B: 15 */ nes_instruction_boundary(0xBE3B, 4); g_cpu.A |= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE3D:;
    /* $BE3D: 4D */ nes_instruction_boundary(0xBE3D, 4); g_cpu.A ^= nes_read(0x455F); FLAG_NZ(g_cpu.A);
label_BE40:;
    /* $BE40: 9D */ nes_instruction_boundary(0xBE40, 5); nes_write((0xF701 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE43:;
    /* $BE43: 51 */ nes_instruction_boundary(0xBE43, 5); g_cpu.A ^= nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE45:;
    /* $BE45: 05 */ nes_instruction_boundary(0xBE45, 3); g_cpu.A |= nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_BE47:;
    /* $BE47: 15 */ nes_instruction_boundary(0xBE47, 4); g_cpu.A |= nes_read((0x64 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE49:;
    /* $BE49: 11 */ nes_instruction_boundary(0xBE49, 5); g_cpu.A |= nes_read((nes_read16zp(0x73) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE4B:;
    /* $BE4B: 55 */ nes_instruction_boundary(0xBE4B, 4); g_cpu.A ^= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE4D:;
    /* $BE4D: 00 */ nes_instruction_boundary(0xBE4D, 7); nes_brk_executed(0xBE4D); return;
label_BE4E:;
    /* $BE4E: 7F */ nes_instruction_boundary(0xBE4E, 7); { uint16_t a=(0xD755 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BE51:;
    /* $BE51: 31 */ nes_instruction_boundary(0xBE51, 5); g_cpu.A &= nes_read((nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE53:;
    /* $BE53: 55 */ nes_instruction_boundary(0xBE53, 4); g_cpu.A ^= nes_read((0xFA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE55:;
    /* $BE55: 51 */ nes_instruction_boundary(0xBE55, 5); g_cpu.A ^= nes_read((nes_read16zp(0x7A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE57:;
    /* $BE57: 51 */ nes_instruction_boundary(0xBE57, 5); g_cpu.A ^= nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE59:;
    /* $BE59: 52 */ nes_instruction_boundary(0xBE59, 2); /* ILLEGAL $52 — skip 1 */
label_BE5A:;
    /* $BE5A: BF */ nes_instruction_boundary(0xBE5A, 4); g_cpu.A = g_cpu.X = nes_read((0xDF55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE5D:;
    /* $BE5D: 55 */ nes_instruction_boundary(0xBE5D, 4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE5F:;
    /* $BE5F: 55 */ nes_instruction_boundary(0xBE5F, 4); g_cpu.A ^= nes_read((0xCD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE61:;
    /* $BE61: 55 */ nes_instruction_boundary(0xBE61, 4); g_cpu.A ^= nes_read((0xC6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE63:;
    /* $BE63: 51 */ nes_instruction_boundary(0xBE63, 5); g_cpu.A ^= nes_read((nes_read16zp(0x56) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE65:;
    /* $BE65: 44 */ nes_instruction_boundary(0xBE65, 3); (void)nes_read(0xA6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE67:;
    /* $BE67: 50 */ nes_instruction_boundary(0xBE67, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1E56), 11); return; }
label_BE69:;
    /* $BE69: 10 */ nes_instruction_boundary(0xBE69, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBE24, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE24;
    }
label_BE6B:;
    /* $BE6B: 35 */ nes_instruction_boundary(0xBE6B, 4); g_cpu.A &= nes_read((0x6F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BE6D:;
    /* $BE6D: 00 */ nes_instruction_boundary(0xBE6D, 7); nes_brk_executed(0xBE6D); return;
}

void func_AA96_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA96_b11");
#endif
label_AA96:;
    /* $AA96: B8 */ nes_instruction_boundary(0xAA96, 2); g_cpu.V = 0;
label_AA97:;
    /* $AA97: AA */ nes_instruction_boundary(0xAA97, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA98:;
    /* $AA98: A2 */ nes_instruction_boundary(0xAA98, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9A:;
    /* $AA9A: A2 */ nes_instruction_boundary(0xAA9A, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9C:;
    /* $AA9C: A2 */ nes_instruction_boundary(0xAA9C, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9E:;
    /* $AA9E: AD */ nes_instruction_boundary(0xAA9E, 4); g_cpu.A = nes_read(0xB8AA); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: AA */ nes_instruction_boundary(0xAAA1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAA2:;
    /* $AAA2: DA */ nes_instruction_boundary(0xAAA2, 2); /* NOP */
label_AAA3:;
    /* $AAA3: DC */ nes_instruction_boundary(0xAAA3, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA6:;
    /* $AAA6: 98 */ nes_instruction_boundary(0xAAA6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAA7:;
    /* $AAA7: 9A */ nes_instruction_boundary(0xAAA7, 2); g_cpu.S = g_cpu.X;
label_AAA8:;
    /* $AAA8: A8 */ nes_instruction_boundary(0xAAA8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AAA9:;
    /* $AAA9: AA */ nes_instruction_boundary(0xAAA9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAA:;
    /* $AAAA: 17 */ nes_instruction_boundary(0xAAAA, 6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAAC:;
    /* $AAAC: AA */ nes_instruction_boundary(0xAAAC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAD:;
    /* $AAAD: D6 */ nes_instruction_boundary(0xAAAD, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 8F */ nes_instruction_boundary(0xAAAF, 4); nes_write(0x9616, g_cpu.A & g_cpu.X); /* SAX */
label_AAB2:;
    /* $AAB2: 96 */ nes_instruction_boundary(0xAAB2, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AAB4:;
    /* $AAB4: A6 */ nes_instruction_boundary(0xAAB4, 3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AAB6:;
    /* $AAB6: B1 */ nes_instruction_boundary(0xAAB6, 5); g_cpu.A = nes_read((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAB8:;
    /* $AAB8: D0 */ nes_instruction_boundary(0xAAB8, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAA96, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA96;
    }
label_AABA:;
    /* $AABA: 8F */ nes_instruction_boundary(0xAABA, 4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_AABD:;
    /* $AABD: 20 */ nes_instruction_boundary(0xAABD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAABD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC0:;
    /* $AAC0: 20 */ nes_instruction_boundary(0xAAC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC3:;
    /* $AAC3: 20 */ nes_instruction_boundary(0xAAC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC6:;
    /* $AAC6: 98 */ nes_instruction_boundary(0xAAC6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC7:;
    /* $AAC7: 18 */ nes_instruction_boundary(0xAAC7, 2); g_cpu.C = 0;
label_AAC8:;
    /* $AAC8: 69 */ nes_instruction_boundary(0xAAC8, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ nes_instruction_boundary(0xAACA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ nes_instruction_boundary(0xAACB, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ nes_instruction_boundary(0xAACD, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ nes_instruction_boundary(0xAAD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ nes_instruction_boundary(0xAAD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ nes_instruction_boundary(0xAAD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ nes_instruction_boundary(0xAAD9, 2); if (!g_cpu.C) goto label_AAE0;
label_AADB:;
    /* $AADB: A2 */ nes_instruction_boundary(0xAADB, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ nes_instruction_boundary(0xAADD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ nes_instruction_boundary(0xAAE0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) goto label_AAEA;
label_AAE5:;
    /* $AAE5: A2 */ nes_instruction_boundary(0xAAE5, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ nes_instruction_boundary(0xAAE7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ nes_instruction_boundary(0xAAEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ nes_instruction_boundary(0xAAED, 2); if (!g_cpu.C) goto label_AAF4;
label_AAEF:;
    /* $AAEF: A2 */ nes_instruction_boundary(0xAAEF, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ nes_instruction_boundary(0xAAF1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ nes_instruction_boundary(0xAAF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ nes_instruction_boundary(0xAAF7, 2); if (!g_cpu.C) goto label_AAFE;
label_AAF9:;
    /* $AAF9: A2 */ nes_instruction_boundary(0xAAF9, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ nes_instruction_boundary(0xAAFB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ nes_instruction_boundary(0xAAFE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ nes_instruction_boundary(0xAB01, 2); if (!g_cpu.C) goto label_AB08;
label_AB03:;
    /* $AB03: A2 */ nes_instruction_boundary(0xAB03, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ nes_instruction_boundary(0xAB05, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ nes_instruction_boundary(0xAB08, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ nes_instruction_boundary(0xAB0B, 2); if (!g_cpu.C) goto label_AB12;
label_AB0D:;
    /* $AB0D: A2 */ nes_instruction_boundary(0xAB0D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ nes_instruction_boundary(0xAB0F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ nes_instruction_boundary(0xAB12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ nes_instruction_boundary(0xAB15, 2); if (!g_cpu.C) goto label_AB1C;
label_AB17:;
    /* $AB17: A2 */ nes_instruction_boundary(0xAB17, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ nes_instruction_boundary(0xAB19, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ nes_instruction_boundary(0xAB1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ nes_instruction_boundary(0xAB1F, 2); if (!g_cpu.C) goto label_AB26;
label_AB21:;
    /* $AB21: A2 */ nes_instruction_boundary(0xAB21, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ nes_instruction_boundary(0xAB23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ nes_instruction_boundary(0xAB26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ nes_instruction_boundary(0xAB29, 2); if (!g_cpu.C) goto label_AB30;
label_AB2B:;
    /* $AB2B: A2 */ nes_instruction_boundary(0xAB2B, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ nes_instruction_boundary(0xAB2D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ nes_instruction_boundary(0xAB30, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_A5DE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5DE_b11");
#endif
label_A5DE:;
    /* $A5DE: 4C */ nes_instruction_boundary(0xA5DE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_A10E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A10E_b11");
#endif
label_A10E:;
    /* $A10E: 1A */ nes_instruction_boundary(0xA10E, 2); /* NOP */
label_A10F:;
    /* $A10F: A1 */ nes_instruction_boundary(0xA10F, 6); g_cpu.A = nes_read(nes_read16zp((0x1E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A111:;
    /* $A111: A1 */ nes_instruction_boundary(0xA111, 6); g_cpu.A = nes_read(nes_read16zp((0xDA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A113:;
    /* $A113: DC */ nes_instruction_boundary(0xA113, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A116:;
    /* $A116: D8 */ nes_instruction_boundary(0xA116, 2); g_cpu.D = 0;
label_A117:;
    /* $A117: DC */ nes_instruction_boundary(0xA117, 4); (void)nes_read((0x128F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A11A:;
    /* $A11A: DA */ nes_instruction_boundary(0xA11A, 2); /* NOP */
label_A11B:;
    /* $A11B: DC */ nes_instruction_boundary(0xA11B, 4); (void)nes_read((0x148F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A11E:;
    /* $A11E: D8 */ nes_instruction_boundary(0xA11E, 2); g_cpu.D = 0;
label_A11F:;
    /* $A11F: DC */ nes_instruction_boundary(0xA11F, 4); (void)nes_read((0x128F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A122:;
    /* $A122: 17 */ nes_instruction_boundary(0xA122, 6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A124:;
    /* $A124: A1 */ nes_instruction_boundary(0xA124, 6); g_cpu.A = nes_read(nes_read16zp((0xD6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A126:;
    /* $A126: DC */ nes_instruction_boundary(0xA126, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A129:;
    /* $A129: 96 */ nes_instruction_boundary(0xA129, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A12B:;
    /* $A12B: A6 */ nes_instruction_boundary(0xA12B, 3); g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.X);
label_A12D:;
    /* $A12D: 17 */ nes_instruction_boundary(0xA12D, 6); { uint16_t a=(0x29 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A12F:;
    /* $A12F: A1 */ nes_instruction_boundary(0xA12F, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A131:;
    /* $A131: DC */ nes_instruction_boundary(0xA131, 4); (void)nes_read((0x1C8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A134:;
    /* $A134: 09 */ nes_instruction_boundary(0xA134, 2); g_cpu.A |= 0xD4; FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: DC */ nes_instruction_boundary(0xA136, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A139:;
    /* $A139: 93 */ nes_instruction_boundary(0xA139, 6); /* ILLEGAL $93 — skip 2 */
label_A13B:;
    /* $A13B: A3 */ nes_instruction_boundary(0xA13B, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A13D:;
    /* $A13D: 17 */ nes_instruction_boundary(0xA13D, 6); { uint16_t a=(0x39 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A13F:;
    /* $A13F: A1 */ nes_instruction_boundary(0xA13F, 6); g_cpu.A = nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: DC */ nes_instruction_boundary(0xA141, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A144:;
    /* $A144: 94 */ nes_instruction_boundary(0xA144, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A146:;
    /* $A146: A4 */ nes_instruction_boundary(0xA146, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A148:;
    /* $A148: 17 */ nes_instruction_boundary(0xA148, 6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A14A:;
    /* $A14A: A1 */ nes_instruction_boundary(0xA14A, 6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14C:;
    /* $A14C: DC */ nes_instruction_boundary(0xA14C, 4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14F:;
    /* $A14F: 92 */ nes_instruction_boundary(0xA14F, 2); /* ILLEGAL $92 — skip 1 */
label_A150:;
    /* $A150: 93 */ nes_instruction_boundary(0xA150, 6); /* ILLEGAL $93 — skip 2 */
label_A152:;
    /* $A152: A3 */ nes_instruction_boundary(0xA152, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A154:;
    /* $A154: 4F */ nes_instruction_boundary(0xA154, 6); { uint16_t a=0xD3A1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A157:;
    /* $A157: DC */ nes_instruction_boundary(0xA157, 4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A15A:;
    /* $A15A: 93 */ nes_instruction_boundary(0xA15A, 6); /* ILLEGAL $93 — skip 2 */
label_A15C:;
    /* $A15C: A3 */ nes_instruction_boundary(0xA15C, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 17 */ nes_instruction_boundary(0xA15E, 6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A160:;
    /* $A160: A1 */ nes_instruction_boundary(0xA160, 6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 65 */ nes_instruction_boundary(0xA162, 3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A164:;
    /* $A164: 20 */ nes_instruction_boundary(0xA164, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A167:;
    /* $A167: 20 */ nes_instruction_boundary(0xA167, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0169); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA167, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16A:;
    /* $A16A: 90 */ nes_instruction_boundary(0xA16A, 2); if (!g_cpu.C) goto label_A171;
label_A16C:;
    /* $A16C: A2 */ nes_instruction_boundary(0xA16C, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A16E:;
    /* $A16E: 4C */ nes_instruction_boundary(0xA16E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A171:;
    /* $A171: 20 */ nes_instruction_boundary(0xA171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A174:;
    /* $A174: 90 */ nes_instruction_boundary(0xA174, 2); if (!g_cpu.C) goto label_A17B;
label_A176:;
    /* $A176: A2 */ nes_instruction_boundary(0xA176, 2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A178:;
    /* $A178: 4C */ nes_instruction_boundary(0xA178, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A17B:;
    /* $A17B: 20 */ nes_instruction_boundary(0xA17B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA17B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17E:;
    /* $A17E: 90 */ nes_instruction_boundary(0xA17E, 2); if (!g_cpu.C) goto label_A185;
label_A180:;
    /* $A180: A2 */ nes_instruction_boundary(0xA180, 2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A182:;
    /* $A182: 4C */ nes_instruction_boundary(0xA182, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A185:;
    /* $A185: 20 */ nes_instruction_boundary(0xA185, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: 90 */ nes_instruction_boundary(0xA188, 2); if (!g_cpu.C) goto label_A18F;
label_A18A:;
    /* $A18A: A2 */ nes_instruction_boundary(0xA18A, 2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_A18C:;
    /* $A18C: 4C */ nes_instruction_boundary(0xA18C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A18F:;
    /* $A18F: 20 */ nes_instruction_boundary(0xA18F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: 90 */ nes_instruction_boundary(0xA192, 2); if (!g_cpu.C) goto label_A199;
label_A194:;
    /* $A194: A2 */ nes_instruction_boundary(0xA194, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_A196:;
    /* $A196: 4C */ nes_instruction_boundary(0xA196, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A199:;
    /* $A199: 20 */ nes_instruction_boundary(0xA199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: 90 */ nes_instruction_boundary(0xA19C, 2); if (!g_cpu.C) goto label_A1A3;
label_A19E:;
    /* $A19E: A2 */ nes_instruction_boundary(0xA19E, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A1A0:;
    /* $A1A0: 4C */ nes_instruction_boundary(0xA1A0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1A3:;
    /* $A1A3: 20 */ nes_instruction_boundary(0xA1A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A6:;
    /* $A1A6: 90 */ nes_instruction_boundary(0xA1A6, 2); if (!g_cpu.C) goto label_A1AD;
label_A1A8:;
    /* $A1A8: A2 */ nes_instruction_boundary(0xA1A8, 2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A1AA:;
    /* $A1AA: 4C */ nes_instruction_boundary(0xA1AA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1AD:;
    /* $A1AD: 20 */ nes_instruction_boundary(0xA1AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B0:;
    /* $A1B0: 90 */ nes_instruction_boundary(0xA1B0, 2); if (!g_cpu.C) goto label_A1B7;
label_A1B2:;
    /* $A1B2: A2 */ nes_instruction_boundary(0xA1B2, 2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A1B4:;
    /* $A1B4: 4C */ nes_instruction_boundary(0xA1B4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1B7:;
    /* $A1B7: 20 */ nes_instruction_boundary(0xA1B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BA:;
    /* $A1BA: 90 */ nes_instruction_boundary(0xA1BA, 2); if (!g_cpu.C) goto label_A1C1;
label_A1BC:;
    /* $A1BC: A2 */ nes_instruction_boundary(0xA1BC, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A1BE:;
    /* $A1BE: 4C */ nes_instruction_boundary(0xA1BE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1C1:;
    /* $A1C1: 20 */ nes_instruction_boundary(0xA1C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C4:;
    /* $A1C4: 90 */ nes_instruction_boundary(0xA1C4, 2); if (!g_cpu.C) goto label_A1CB;
label_A1C6:;
    /* $A1C6: A2 */ nes_instruction_boundary(0xA1C6, 2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_A1C8:;
    /* $A1C8: 4C */ nes_instruction_boundary(0xA1C8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: 90 */ nes_instruction_boundary(0xA1CE, 2); if (!g_cpu.C) goto label_A1D5;
label_A1D0:;
    /* $A1D0: A2 */ nes_instruction_boundary(0xA1D0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: 4C */ nes_instruction_boundary(0xA1D2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1D5:;
    /* $A1D5: 20 */ nes_instruction_boundary(0xA1D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D8:;
    /* $A1D8: 90 */ nes_instruction_boundary(0xA1D8, 2); if (!g_cpu.C) goto label_A1DF;
label_A1DA:;
    /* $A1DA: A2 */ nes_instruction_boundary(0xA1DA, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A1DC:;
    /* $A1DC: 4C */ nes_instruction_boundary(0xA1DC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1DF:;
    /* $A1DF: 20 */ nes_instruction_boundary(0xA1DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 90 */ nes_instruction_boundary(0xA1E2, 2); if (!g_cpu.C) goto label_A1E9;
label_A1E4:;
    /* $A1E4: A2 */ nes_instruction_boundary(0xA1E4, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E6:;
    /* $A1E6: 4C */ nes_instruction_boundary(0xA1E6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A1E9:;
    /* $A1E9: 4C */ nes_instruction_boundary(0xA1E9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_ACD9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACD9_b11");
#endif
label_ACD9:;
    /* $ACD9: AC */ nes_instruction_boundary(0xACD9, 4); g_cpu.Y = nes_read(0xACE8); FLAG_NZ(g_cpu.Y);
label_ACDC:;
    /* $ACDC: DA */ nes_instruction_boundary(0xACDC, 2); /* NOP */
label_ACDD:;
    /* $ACDD: DC */ nes_instruction_boundary(0xACDD, 4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE0:;
    /* $ACE0: D8 */ nes_instruction_boundary(0xACE0, 2); g_cpu.D = 0;
label_ACE1:;
    /* $ACE1: DC */ nes_instruction_boundary(0xACE1, 4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE4:;
    /* $ACE4: DA */ nes_instruction_boundary(0xACE4, 2); /* NOP */
label_ACE5:;
    /* $ACE5: DC */ nes_instruction_boundary(0xACE5, 4); (void)nes_read((0x228F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE8:;
    /* $ACE8: D8 */ nes_instruction_boundary(0xACE8, 2); g_cpu.D = 0;
label_ACE9:;
    /* $ACE9: DC */ nes_instruction_boundary(0xACE9, 4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACEC:;
    /* $ACEC: 17 */ nes_instruction_boundary(0xACEC, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACEE:;
    /* $ACEE: AC */ nes_instruction_boundary(0xACEE, 4); g_cpu.Y = nes_read(0xDCD6); FLAG_NZ(g_cpu.Y);
label_ACF1:;
    /* $ACF1: 8F */ nes_instruction_boundary(0xACF1, 4); nes_write(0x9624, g_cpu.A & g_cpu.X); /* SAX */
label_ACF4:;
    /* $ACF4: 96 */ nes_instruction_boundary(0xACF4, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_ACF6:;
    /* $ACF6: 66 */ nes_instruction_boundary(0xACF6, 5); { uint16_t a=0xFA; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACF8:;
    /* $ACF8: 17 */ nes_instruction_boundary(0xACF8, 6); { uint16_t a=(0xF3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACFA:;
    /* $ACFA: AC */ nes_instruction_boundary(0xACFA, 4); g_cpu.Y = nes_read(0xDCD0); FLAG_NZ(g_cpu.Y);
label_ACFD:;
    /* $ACFD: 8F */ nes_instruction_boundary(0xACFD, 4); nes_write(0x092C, g_cpu.A & g_cpu.X); /* SAX */
label_AD00:;
    /* $AD00: D4 */ nes_instruction_boundary(0xAD00, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD02:;
    /* $AD02: 8F */ nes_instruction_boundary(0xAD02, 4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD05:;
    /* $AD05: 94 */ nes_instruction_boundary(0xAD05, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD07:;
    /* $AD07: A4 */ nes_instruction_boundary(0xAD07, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD09:;
    /* $AD09: 04 */ nes_instruction_boundary(0xAD09, 3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0B:;
    /* $AD0B: D4 */ nes_instruction_boundary(0xAD0B, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0D:;
    /* $AD0D: 8F */ nes_instruction_boundary(0xAD0D, 4); nes_write(0x9424, g_cpu.A & g_cpu.X); /* SAX */
label_AD10:;
    /* $AD10: 94 */ nes_instruction_boundary(0xAD10, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD12:;
    /* $AD12: 64 */ nes_instruction_boundary(0xAD12, 3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD14:;
    /* $AD14: 17 */ nes_instruction_boundary(0xAD14, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD16:;
    /* $AD16: AD */ nes_instruction_boundary(0xAD16, 4); g_cpu.A = nes_read(0xDCD3); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: 8F */ nes_instruction_boundary(0xAD19, 4); nes_write(0x921E, g_cpu.A & g_cpu.X); /* SAX */
label_AD1C:;
    /* $AD1C: 93 */ nes_instruction_boundary(0xAD1C, 6); /* ILLEGAL $93 — skip 2 */
label_AD1E:;
    /* $AD1E: A3 */ nes_instruction_boundary(0xAD1E, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD20:;
    /* $AD20: 1B */ nes_instruction_boundary(0xAD20, 7); { uint16_t a=(0xD3AD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: DC */ nes_instruction_boundary(0xAD23, 4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD26:;
    /* $AD26: 93 */ nes_instruction_boundary(0xAD26, 6); /* ILLEGAL $93 — skip 2 */
label_AD28:;
    /* $AD28: 93 */ nes_instruction_boundary(0xAD28, 6); /* ILLEGAL $93 — skip 2 */
label_AD2A:;
    /* $AD2A: FA */ nes_instruction_boundary(0xAD2A, 2); /* NOP */
label_AD2B:;
    /* $AD2B: 17 */ nes_instruction_boundary(0xAD2B, 6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2D:;
    /* $AD2D: AD */ nes_instruction_boundary(0xAD2D, 4); g_cpu.A = nes_read(0x6520); FLAG_NZ(g_cpu.A);
label_AD30:;
    /* $AD30: 87 */ nes_instruction_boundary(0xAD30, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_AD32:;
    /* $AD32: CD */ nes_instruction_boundary(0xAD32, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: FA */ nes_instruction_boundary(0xAD35, 2); /* NOP */
label_AD36:;
    /* $AD36: 8B */ nes_instruction_boundary(0xAD36, 2); /* ILLEGAL $8B — skip 2 */
label_AD38:;
    /* $AD38: 05 */ nes_instruction_boundary(0xAD38, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AD3A:;
    /* $AD3A: 98 */ nes_instruction_boundary(0xAD3A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD3B:;
    /* $AD3B: 4C */ nes_instruction_boundary(0xAD3B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
}

void func_A5A0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A0_b11");
#endif
label_A5A0:;
    /* $A5A0: 89 */ nes_instruction_boundary(0xA5A0, 2); /* NOP */
label_A5A2:;
    /* $A5A2: 05 */ nes_instruction_boundary(0xA5A2, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A5A4:;
    /* $A5A4: 01 */ nes_instruction_boundary(0xA5A4, 6); g_cpu.A |= nes_read(nes_read16zp((0x4C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A5A6:;
    /* $A5A6: E8 */ nes_instruction_boundary(0xA5A6, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A5A7:;
    /* $A5A7: 8C */ nes_instruction_boundary(0xA5A7, 4); nes_write(0x5B4C, g_cpu.Y);
label_A5AA:;
    /* $A5AA: 80 */ nes_instruction_boundary(0xA5AA, 2); /* NOP */
label_A5AC:;
    /* $A5AC: E1 */ nes_instruction_boundary(0xA5AC, 6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5AE:;
    /* $A5AE: 05 */ nes_instruction_boundary(0xA5AE, 3); g_cpu.A |= nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A5B0:;
    /* $A5B0: E4 */ nes_instruction_boundary(0xA5B0, 3); { uint8_t m=nes_read(0x05); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A5B2:;
    /* $A5B2: FF */ nes_instruction_boundary(0xA5B2, 7); { uint16_t a=(0xCC08 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A5B5:;
    /* $A5B5: A5 */ nes_instruction_boundary(0xA5B5, 3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_A5B7:;
    /* $A5B7: D0 */ nes_instruction_boundary(0xA5B7, 2); if (!g_cpu.Z) goto label_A604;
label_A5B9:;
    /* $A5B9: DE */ nes_instruction_boundary(0xA5B9, 7); { uint16_t a=(0xD055 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5BC:;
    /* $A5BC: 52 */ nes_instruction_boundary(0xA5BC, 2); /* ILLEGAL $52 — skip 1 */
label_A5BD:;
    /* $A5BD: 99 */ nes_instruction_boundary(0xA5BD, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5C0:;
    /* $A5C0: 00 */ nes_instruction_boundary(0xA5C0, 7); nes_brk_executed(0xA5C0); return;
label_A5C1:;
    /* $A5C1: 00 */ nes_instruction_boundary(0xA5C1, 7); nes_brk_executed(0xA5C1); return;
label_A5C2:;
    /* $A5C2: D0 */ nes_instruction_boundary(0xA5C2, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA5A0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A5A0;
    }
label_A5C4:;
    /* $A5C4: 8F */ nes_instruction_boundary(0xA5C4, 4); nes_write(0xD022, g_cpu.A & g_cpu.X); /* SAX */
label_A5C7:;
    /* $A5C7: 5C */ nes_instruction_boundary(0xA5C7, 4); (void)nes_read((0x4088 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A5CA:;
    /* $A5CA: FD */ nes_instruction_boundary(0xA5CA, 4); { uint8_t m=nes_read((0xA009 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5CD:;
    /* $A5CD: 10 */ nes_instruction_boundary(0xA5CD, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05EF), 11); return; }
label_A5CF:;
    /* $A5CF: BA */ nes_instruction_boundary(0xA5CF, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A5D0:;
    /* $A5D0: 87 */ nes_instruction_boundary(0xA5D0, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A5D2:;
    /* $A5D2: CD */ nes_instruction_boundary(0xA5D2, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A5D5:;
    /* $A5D5: 21 */ nes_instruction_boundary(0xA5D5, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A5D7:;
    /* $A5D7: 20 */ nes_instruction_boundary(0xA5D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5DA:;
    /* $A5DA: 90 */ nes_instruction_boundary(0xA5DA, 2); if (!g_cpu.C) goto label_A5E1;
label_A5DC:;
    /* $A5DC: A2 */ nes_instruction_boundary(0xA5DC, 2); g_cpu.X = 0x7C; FLAG_NZ(g_cpu.X);
label_A5DE:;
    /* $A5DE: 4C */ nes_instruction_boundary(0xA5DE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5E1:;
    /* $A5E1: 20 */ nes_instruction_boundary(0xA5E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5E4:;
    /* $A5E4: 90 */ nes_instruction_boundary(0xA5E4, 2); if (!g_cpu.C) goto label_A5EB;
label_A5E6:;
    /* $A5E6: A2 */ nes_instruction_boundary(0xA5E6, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A5E8:;
    /* $A5E8: 4C */ nes_instruction_boundary(0xA5E8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5EB:;
    /* $A5EB: 20 */ nes_instruction_boundary(0xA5EB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5EE:;
    /* $A5EE: 90 */ nes_instruction_boundary(0xA5EE, 2); if (!g_cpu.C) goto label_A5F5;
label_A5F0:;
    /* $A5F0: A2 */ nes_instruction_boundary(0xA5F0, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_A5F2:;
    /* $A5F2: 4C */ nes_instruction_boundary(0xA5F2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_A5F5:;
    /* $A5F5: 4C */ nes_instruction_boundary(0xA5F5, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_A604:;
    /* $A604: 06 */ nes_instruction_boundary(0xA604, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A606:;
    /* $A606: 17 */ nes_instruction_boundary(0xA606, 6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A608:;
    /* $A608: A0 */ nes_instruction_boundary(0xA608, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A60A:;
    /* $A60A: 0F */ nes_instruction_boundary(0xA60A, 6); { uint16_t a=0xBA20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A60D:;
    /* $A60D: 87 */ nes_instruction_boundary(0xA60D, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A60F:;
    /* $A60F: CD */ nes_instruction_boundary(0xA60F, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A612:;
    /* $A612: 21 */ nes_instruction_boundary(0xA612, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A614:;
    /* $A614: 4C */ nes_instruction_boundary(0xA614, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF50:; return;
label_AF52:; return;
label_AF54:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF81:; return;
label_AF84:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF98:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFE0:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE8:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF7:; return;
label_AFFA:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B007:; return;
label_B00A:; return;
label_B00C:; return;
label_B00E:; return;
label_B011:; return;
label_B014:; return;
label_B016:; return;
label_B018:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02A:; return;
label_B02C:; return;
label_B02F:; return;
label_B032:; return;
label_B034:; return;
label_B036:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B050:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B063:; return;
label_B064:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B080:; return;
label_B083:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B097:; return;
label_B09A:; return;
label_B09C:; return;
label_B09E:; return;
label_B09F:; return;
label_B0A0:; return;
label_B0A3:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B5:; return;
label_B0B8:; return;
label_B0BA:; return;
label_B0BC:; return;
label_B0BE:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D3:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F2:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FF:; return;
label_B102:; return;
label_B104:; return;
label_B105:; return;
label_B107:; return;
label_B10A:; return;
label_B10C:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B116:; return;
label_B119:; return;
label_B11B:; return;
label_B11D:; return;
label_B120:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12D:; return;
label_B12F:; return;
label_B131:; return;
label_B132:; return;
label_B135:; return;
label_B137:; return;
label_B13A:; return;
label_B13C:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B143:; return;
label_B146:; return;
label_B149:; return;
label_B153:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15B:; return;
label_B15D:; return;
label_B160:; return;
label_B161:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B177:; return;
label_B179:; return;
label_B17B:; return;
label_B17E:; return;
label_B181:; return;
label_B183:; return;
label_B185:; return;
label_B188:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B192:; return;
label_B195:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B8:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BD:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D6:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EE:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F7:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FB:; return;
label_B1FE:; return;
label_B201:; return;
label_B203:; return;
label_B206:; return;
label_B209:; return;
label_B20B:; return;
label_B20C:; return;
label_B20D:; return;
label_B20E:; return;
label_B210:; return;
label_B213:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B21F:; return;
label_B221:; return;
label_B223:; return;
label_B225:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B236:; return;
label_B237:; return;
label_B238:; return;
label_B23B:; return;
label_B23D:; return;
label_B23F:; return;
label_B241:; return;
label_B242:; return;
label_B244:; return;
label_B247:; return;
label_B24A:; return;
label_B24C:; return;
label_B24F:; return;
label_B250:; return;
label_B252:; return;
label_B253:; return;
label_B256:; return;
label_B258:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B273:; return;
label_B276:; return;
label_B279:; return;
label_B27C:; return;
label_B27F:; return;
label_B281:; return;
label_B283:; return;
label_B285:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28D:; return;
label_B28F:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B297:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AC:; return;
label_B2AD:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C8:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CE:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2DA:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2EC:; return;
label_B2EE:; return;
label_B2F1:; return;
label_B2F4:; return;
label_B2F6:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FC:; return;
label_B2FE:; return;
label_B301:; return;
label_B304:; return;
label_B305:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30E:; return;
label_B310:; return;
label_B312:; return;
label_B315:; return;
label_B317:; return;
label_B318:; return;
label_B31A:; return;
label_B31C:; return;
label_B31F:; return;
label_B321:; return;
label_B323:; return;
label_B326:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B330:; return;
label_B333:; return;
label_B336:; return;
label_B349:; return;
label_B34A:; return;
label_B34D:; return;
label_B34E:; return;
label_B34F:; return;
label_B350:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B35A:; return;
label_B35C:; return;
label_B35E:; return;
label_B35F:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B378:; return;
label_B37B:; return;
label_B37D:; return;
label_B37E:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B390:; return;
label_B392:; return;
label_B393:; return;
label_B396:; return;
label_B398:; return;
label_B39A:; return;
label_B39B:; return;
label_B39D:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3A9:; return;
label_B3AC:; return;
label_B3AE:; return;
label_B3B1:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B7:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BD:; return;
label_B3C0:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C5:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CB:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D4:; return;
label_B3D6:; return;
label_B3D9:; return;
label_B3DB:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EE:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3FA:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B407:; return;
label_B40A:; return;
label_B40C:; return;
label_B40E:; return;
label_B411:; return;
label_B414:; return;
label_B416:; return;
label_B418:; return;
label_B41B:; return;
label_B41E:; return;
label_B421:; return;
label_B424:; return;
label_B427:; return;
label_B428:; return;
label_B42A:; return;
label_B42B:; return;
label_B42E:; return;
label_B430:; return;
label_B433:; return;
label_B435:; return;
label_B438:; return;
label_B439:; return;
label_B43C:; return;
label_B43F:; return;
label_B441:; return;
label_B442:; return;
label_B444:; return;
label_B445:; return;
label_B448:; return;
label_B44A:; return;
label_B44C:; return;
label_B44E:; return;
label_B450:; return;
label_B452:; return;
label_B454:; return;
label_B456:; return;
label_B458:; return;
label_B45A:; return;
label_B45C:; return;
label_B45E:; return;
label_B460:; return;
label_B462:; return;
label_B465:; return;
label_B467:; return;
label_B469:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B476:; return;
label_B479:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B486:; return;
label_B489:; return;
label_B48B:; return;
label_B48C:; return;
label_B48F:; return;
label_B491:; return;
label_B493:; return;
label_B496:; return;
label_B498:; return;
label_B49A:; return;
label_B49B:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AD:; return;
label_B4AF:; return;
label_B4B2:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BB:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C2:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CE:; return;
label_B4D1:; return;
label_B4D4:; return;
label_B4D7:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E4:; return;
label_B4FA:; return;
label_B4FC:; return;
label_B4FD:; return;
label_B500:; return;
label_B503:; return;
label_B506:; return;
label_B509:; return;
label_B50C:; return;
label_B50F:; return;
label_B512:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B522:; return;
label_B525:; return;
label_B527:; return;
label_B529:; return;
label_B52C:; return;
label_B52F:; return;
label_B531:; return;
label_B533:; return;
label_B536:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53E:; return;
label_B540:; return;
label_B542:; return;
label_B545:; return;
label_B547:; return;
label_B549:; return;
label_B54B:; return;
label_B54D:; return;
label_B550:; return;
label_B553:; return;
label_B556:; return;
label_B559:; return;
label_B55C:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B568:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B572:; return;
label_B575:; return;
label_B577:; return;
label_B579:; return;
label_B57C:; return;
label_B57F:; return;
label_B581:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58B:; return;
label_B58D:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B599:; return;
label_B59A:; return;
label_B59B:; return;
label_B59D:; return;
label_B59F:; return;
label_B5A2:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AB:; return;
label_B5AD:; return;
label_B5AE:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BE:; return;
label_B5C1:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DB:; return;
label_B5DD:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EF:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F9:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B600:; return;
label_B601:; return;
label_B604:; return;
label_B606:; return;
label_B607:; return;
label_B609:; return;
label_B60B:; return;
label_B60C:; return;
label_B60E:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B61A:; return;
label_B61D:; return;
label_B61F:; return;
label_B622:; return;
label_B625:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62F:; return;
label_B641:; return;
label_B643:; return;
label_B645:; return;
label_B647:; return;
label_B648:; return;
label_B64B:; return;
label_B64D:; return;
label_B650:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B659:; return;
label_B65B:; return;
label_B65E:; return;
label_B660:; return;
label_B662:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66C:; return;
label_B66F:; return;
label_B672:; return;
label_B674:; return;
label_B676:; return;
label_B679:; return;
label_B67C:; return;
label_B67E:; return;
label_B680:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B68A:; return;
label_B68D:; return;
label_B690:; return;
label_B692:; return;
label_B694:; return;
label_B697:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D2:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D7:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E5:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F4:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FE:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70D:; return;
label_B70F:; return;
label_B712:; return;
label_B715:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71F:; return;
label_B721:; return;
label_B723:; return;
label_B726:; return;
label_B729:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B73A:; return;
label_B73D:; return;
label_B73F:; return;
label_B741:; return;
label_B744:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B753:; return;
label_B755:; return;
label_B757:; return;
label_B759:; return;
label_B75A:; return;
label_B75C:; return;
label_B75E:; return;
label_B760:; return;
label_B763:; return;
label_B765:; return;
label_B767:; return;
label_B769:; return;
label_B76B:; return;
label_B76D:; return;
label_B76E:; return;
label_B770:; return;
label_B772:; return;
label_B773:; return;
label_B774:; return;
label_B777:; return;
label_B779:; return;
label_B77B:; return;
label_B77C:; return;
label_B77E:; return;
label_B780:; return;
label_B781:; return;
label_B782:; return;
label_B784:; return;
label_B785:; return;
label_B786:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B792:; return;
label_B795:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AB:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B5:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CC:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DD:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E8:; return;
label_B7EA:; return;
label_B7EC:; return;
label_B7EF:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F7:; return;
label_B7F9:; return;
label_B7FC:; return;
label_B7FE:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80B:; return;
label_B80C:; return;
label_B80E:; return;
label_B810:; return;
label_B811:; return;
label_B814:; return;
label_B816:; return;
label_B817:; return;
label_B818:; return;
label_B819:; return;
label_B81A:; return;
label_B81D:; return;
label_B81E:; return;
label_B820:; return;
label_B822:; return;
label_B825:; return;
label_B827:; return;
label_B828:; return;
label_B829:; return;
label_B82B:; return;
label_B82D:; return;
label_B830:; return;
label_B831:; return;
label_B832:; return;
label_B833:; return;
label_B835:; return;
label_B836:; return;
label_B839:; return;
label_B83C:; return;
label_B83F:; return;
label_B842:; return;
label_B845:; return;
label_B848:; return;
label_B84A:; return;
label_B84C:; return;
label_B84F:; return;
label_B852:; return;
label_B854:; return;
label_B856:; return;
label_B859:; return;
label_B85C:; return;
label_B85E:; return;
label_B860:; return;
label_B863:; return;
label_B866:; return;
label_B868:; return;
label_B86A:; return;
label_B86D:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A9:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B6:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C5:; return;
label_B8C6:; return;
label_B8C7:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D3:; return;
label_B8D5:; return;
label_B8D6:; return;
label_B8D7:; return;
label_B8DA:; return;
label_B8DB:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E1:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E5:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F1:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B901:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B912:; return;
label_B915:; return;
label_B918:; return;
label_B91A:; return;
label_B91C:; return;
label_B91F:; return;
label_B922:; return;
label_B925:; return;
label_B928:; return;
label_B92A:; return;
label_B92B:; return;
label_B92C:; return;
label_B92D:; return;
label_B92E:; return;
label_B930:; return;
label_B932:; return;
label_B934:; return;
label_B935:; return;
label_B936:; return;
label_B937:; return;
label_B938:; return;
label_B93A:; return;
label_B93C:; return;
}

void func_80B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80B4_b11");
#endif
label_80B4:;
    /* $80B4: 20 */ nes_instruction_boundary(0x80B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80B7:;
    /* $80B7: 20 */ nes_instruction_boundary(0x80B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80BA:;
    /* $80BA: 90 */ nes_instruction_boundary(0x80BA, 2); if (!g_cpu.C) goto label_80C1;
label_80BC:;
    /* $80BC: A2 */ nes_instruction_boundary(0x80BC, 2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_80BE:;
    /* $80BE: 4C */ nes_instruction_boundary(0x80BE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_80C1:;
    /* $80C1: 4C */ nes_instruction_boundary(0x80C1, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_80C4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C4_b11");
#endif
label_80C4:;
    /* $80C4: A2 */ nes_instruction_boundary(0x80C4, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_80C6:;
    /* $80C6: A5 */ nes_instruction_boundary(0x80C6, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_80C8:;
    /* $80C8: 29 */ nes_instruction_boundary(0x80C8, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_80CA:;
    /* $80CA: D0 */ nes_instruction_boundary(0x80CA, 2); if (!g_cpu.Z) goto label_80CD;
label_80CC:;
    /* $80CC: E8 */ nes_instruction_boundary(0x80CC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_80CD:;
    /* $80CD: 8A */ nes_instruction_boundary(0x80CD, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_80CE:;
    /* $80CE: 60 */ nes_instruction_boundary(0x80CE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_817E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_817E_b11");
#endif
label_817E:;
    /* $817E: 20 */ nes_instruction_boundary(0x817E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0180); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x817E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8181:;
    /* $8181: 20 */ nes_instruction_boundary(0x8181, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0183); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA1AD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8181, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8184:;
    /* $8184: 20 */ nes_instruction_boundary(0x8184, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0186); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8184, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8187:;
    /* $8187: 20 */ nes_instruction_boundary(0x8187, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0189); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA19E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8187, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_818A:;
    /* $818A: 90 */ nes_instruction_boundary(0x818A, 2); if (!g_cpu.C) goto label_8191;
label_818C:;
    /* $818C: A2 */ nes_instruction_boundary(0x818C, 2); g_cpu.X = 0x42; FLAG_NZ(g_cpu.X);
label_818E:;
    /* $818E: 4C */ nes_instruction_boundary(0x818E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_8191:;
    /* $8191: 20 */ nes_instruction_boundary(0x8191, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8194:;
    /* $8194: 90 */ nes_instruction_boundary(0x8194, 2); if (!g_cpu.C) goto label_819B;
label_8196:;
    /* $8196: A2 */ nes_instruction_boundary(0x8196, 2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_8198:;
    /* $8198: 4C */ nes_instruction_boundary(0x8198, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 11); return;
label_819B:;
    /* $819B: 4C */ nes_instruction_boundary(0x819B, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 11); return;
}

void func_8385_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8385_b11");
#endif
label_8385:;
    /* $8385: 20 */ nes_instruction_boundary(0x8385, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA38E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8388:;
    /* $8388: 20 */ nes_instruction_boundary(0x8388, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x038A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8388, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_838B:;
    /* $838B: 4C */ nes_instruction_boundary(0x838B, 3); nes_cpu_instruction_boundary(0xA0B4, 2); call_by_address_tail(0xA0B4, 11); return;
}

void func_838E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_838E_b11");
#endif
label_838E:;
    /* $838E: 20 */ nes_instruction_boundary(0x838E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0390); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x838E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8391:;
    /* $8391: BD */ nes_instruction_boundary(0x8391, 4); g_cpu.A = nes_read((0xA39C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8394:;
    /* $8394: BC */ nes_instruction_boundary(0x8394, 4); g_cpu.Y = nes_read((0xA39E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8397:;
    /* $8397: A2 */ nes_instruction_boundary(0x8397, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_8399:;
    /* $8399: 4C */ nes_instruction_boundary(0x8399, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 11); return;
}

void func_83AE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83AE_b11");
#endif
label_83AE:;
    /* $83AE: A2 */ nes_instruction_boundary(0x83AE, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_83B0:;
    /* $83B0: A5 */ nes_instruction_boundary(0x83B0, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_83B2:;
    /* $83B2: 29 */ nes_instruction_boundary(0x83B2, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_83B4:;
    /* $83B4: D0 */ nes_instruction_boundary(0x83B4, 2); if (!g_cpu.Z) goto label_83B7;
label_83B6:;
    /* $83B6: E8 */ nes_instruction_boundary(0x83B6, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_83B7:;
    /* $83B7: 8A */ nes_instruction_boundary(0x83B7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_83B8:;
    /* $83B8: 60 */ nes_instruction_boundary(0x83B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A31_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A31_b11");
#endif
label_8A31:;
    /* $8A31: AD */ nes_instruction_boundary(0x8A31, 4); g_cpu.A = nes_read(0x78F0); FLAG_NZ(g_cpu.A);
label_8A34:;
    /* $8A34: 8D */ nes_instruction_boundary(0x8A34, 4); nes_write(0x0501, g_cpu.A);
label_8A37:;
    /* $8A37: 4C */ nes_instruction_boundary(0x8A37, 3); nes_cpu_instruction_boundary(0xD8D5, 2); call_by_address_tail(0xD8D5, -1); return;
}

void func_8A96_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A96_b11");
#endif
label_8A96:;
    /* $8A96: A6 */ nes_instruction_boundary(0x8A96, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: A9 */ nes_instruction_boundary(0x8A98, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A9A:;
    /* $8A9A: 20 */ nes_instruction_boundary(0x8A9A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9D:;
    /* $8A9D: 29 */ nes_instruction_boundary(0x8A9D, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_8A9F:;
    /* $8A9F: 9D */ nes_instruction_boundary(0x8A9F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AA2:;
    /* $8AA2: 60 */ nes_instruction_boundary(0x8AA2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8AA3_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AA3_b11");
#endif
label_8AA3:;
    /* $8AA3: A6 */ nes_instruction_boundary(0x8AA3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AA5:;
    /* $8AA5: BC */ nes_instruction_boundary(0x8AA5, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8AA8:;
    /* $8AA8: BE */ nes_instruction_boundary(0x8AA8, 4); g_cpu.X = nes_read((0xAAB4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8AAB:;
    /* $8AAB: B9 */ nes_instruction_boundary(0x8AAB, 4); g_cpu.A = nes_read((0xAAB2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AAE:;
    /* $8AAE: A8 */ nes_instruction_boundary(0x8AAE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8AAF:;
    /* $8AAF: 4C */ nes_instruction_boundary(0x8AAF, 3); nes_cpu_instruction_boundary(0xAABC, 2); call_by_address_tail(0xAABC, 11); return;
}

void func_8AE9_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8B06;
    }
label_8AE9:;
    /* $8AE9: A6 */ nes_instruction_boundary(0x8AE9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AEB:;
    /* $8AEB: BC */ nes_instruction_boundary(0x8AEB, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8AEE:;
    /* $8AEE: B9 */ nes_instruction_boundary(0x8AEE, 4); g_cpu.A = nes_read((0xAB10 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AF1:;
    /* $8AF1: 9D */ nes_instruction_boundary(0x8AF1, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AF4:;
    /* $8AF4: B9 */ nes_instruction_boundary(0x8AF4, 4); g_cpu.A = nes_read((0xAB24 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AF7:;
    /* $8AF7: 9D */ nes_instruction_boundary(0x8AF7, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AFA:;
    /* $8AFA: B9 */ nes_instruction_boundary(0x8AFA, 4); g_cpu.A = nes_read((0xAB0E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AFD:;
    /* $8AFD: 9D */ nes_instruction_boundary(0x8AFD, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B00:;
    /* $8B00: B9 */ nes_instruction_boundary(0x8B00, 4); g_cpu.A = nes_read((0xAB22 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B03:;
    /* $8B03: 9D */ nes_instruction_boundary(0x8B03, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: 98 */ nes_instruction_boundary(0x8B06, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B07:;
    /* $8B07: 18 */ nes_instruction_boundary(0x8B07, 2); g_cpu.C = 0;
label_8B08:;
    /* $8B08: 69 */ nes_instruction_boundary(0x8B08, 2); { uint16_t r = g_cpu.A + 0x0A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0A); g_cpu.A=r&0xFF; }
label_8B0A:;
    /* $8B0A: 9D */ nes_instruction_boundary(0x8B0A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B0D:;
    /* $8B0D: 60 */ nes_instruction_boundary(0x8B0D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8AE9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AE9_b11");
#endif
    func_8AE9_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B06_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B06_b11");
#endif
    func_8AE9_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B49_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B49_b11");
#endif
label_8B49:;
    /* $8B49: A6 */ nes_instruction_boundary(0x8B49, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B4B:;
    /* $8B4B: A0 */ nes_instruction_boundary(0x8B4B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8B4D:;
    /* $8B4D: BD */ nes_instruction_boundary(0x8B4D, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B50:;
    /* $8B50: 10 */ nes_instruction_boundary(0x8B50, 2); if (!g_cpu.N) goto label_8B53;
label_8B52:;
    /* $8B52: C8 */ nes_instruction_boundary(0x8B52, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B53:;
    /* $8B53: 98 */ nes_instruction_boundary(0x8B53, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B54:;
    /* $8B54: 48 */ nes_instruction_boundary(0x8B54, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8B55:;
    /* $8B55: BE */ nes_instruction_boundary(0x8B55, 4); g_cpu.X = nes_read((0xAB72 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8B58:;
    /* $8B58: A0 */ nes_instruction_boundary(0x8B58, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_8B5A:;
    /* $8B5A: 20 */ nes_instruction_boundary(0x8B5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B5D:;
    /* $8B5D: 68 */ nes_instruction_boundary(0x8B5D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8B5E:;
    /* $8B5E: A8 */ nes_instruction_boundary(0x8B5E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8B5F:;
    /* $8B5F: A6 */ nes_instruction_boundary(0x8B5F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B61:;
    /* $8B61: B9 */ nes_instruction_boundary(0x8B61, 4); g_cpu.A = nes_read((0xAB74 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B64:;
    /* $8B64: 9D */ nes_instruction_boundary(0x8B64, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B67:;
    /* $8B67: A9 */ nes_instruction_boundary(0x8B67, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8B69:;
    /* $8B69: 9D */ nes_instruction_boundary(0x8B69, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B6C:;
    /* $8B6C: A9 */ nes_instruction_boundary(0x8B6C, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8B6E:;
    /* $8B6E: 9D */ nes_instruction_boundary(0x8B6E, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B71:;
    /* $8B71: 60 */ nes_instruction_boundary(0x8B71, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8B76_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B76_b11");
#endif
label_8B76:;
    /* $8B76: A0 */ nes_instruction_boundary(0x8B76, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B78:;
    /* $8B78: AD */ nes_instruction_boundary(0x8B78, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_8B7B:;
    /* $8B7B: C9 */ nes_instruction_boundary(0x8B7B, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8B7D:;
    /* $8B7D: D0 */ nes_instruction_boundary(0x8B7D, 2); if (!g_cpu.Z) goto label_8B88;
label_8B7F:;
    /* $8B7F: A6 */ nes_instruction_boundary(0x8B7F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B81:;
    /* $8B81: DE */ nes_instruction_boundary(0x8B81, 7); { uint16_t a=(0x61CA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B84:;
    /* $8B84: D0 */ nes_instruction_boundary(0x8B84, 2); if (!g_cpu.Z) goto label_8B91;
label_8B86:;
    /* $8B86: F0 */ nes_instruction_boundary(0x8B86, 2); if (g_cpu.Z) goto label_8B90;
label_8B88:;
    /* $8B88: C9 */ nes_instruction_boundary(0x8B88, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_8B8A:;
    /* $8B8A: F0 */ nes_instruction_boundary(0x8B8A, 2); if (g_cpu.Z) goto label_8B91;
label_8B8C:;
    /* $8B8C: C9 */ nes_instruction_boundary(0x8B8C, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8B8E:;
    /* $8B8E: F0 */ nes_instruction_boundary(0x8B8E, 2); if (g_cpu.Z) goto label_8B91;
label_8B90:;
    /* $8B90: 88 */ nes_instruction_boundary(0x8B90, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B91:;
    /* $8B91: 98 */ nes_instruction_boundary(0x8B91, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B92:;
    /* $8B92: 60 */ nes_instruction_boundary(0x8B92, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C15_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C15_b11");
#endif
label_8C15:;
    /* $8C15: A6 */ nes_instruction_boundary(0x8C15, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C17:;
    /* $8C17: AD */ nes_instruction_boundary(0x8C17, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8C1A:;
    /* $8C1A: 29 */ nes_instruction_boundary(0x8C1A, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8C1C:;
    /* $8C1C: 18 */ nes_instruction_boundary(0x8C1C, 2); g_cpu.C = 0;
label_8C1D:;
    /* $8C1D: 69 */ nes_instruction_boundary(0x8C1D, 2); { uint16_t r = g_cpu.A + 0x58 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x58); g_cpu.A=r&0xFF; }
label_8C1F:;
    /* $8C1F: 9D */ nes_instruction_boundary(0x8C1F, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C22:;
    /* $8C22: 60 */ nes_instruction_boundary(0x8C22, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C30_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C30_b11");
#endif
label_8C30:;
    /* $8C30: A6 */ nes_instruction_boundary(0x8C30, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C32:;
    /* $8C32: BC */ nes_instruction_boundary(0x8C32, 4); g_cpu.Y = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8C35:;
    /* $8C35: A9 */ nes_instruction_boundary(0x8C35, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_8C37:;
    /* $8C37: 20 */ nes_instruction_boundary(0x8C37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C3A:;
    /* $8C3A: 18 */ nes_instruction_boundary(0x8C3A, 2); g_cpu.C = 0;
label_8C3B:;
    /* $8C3B: 79 */ nes_instruction_boundary(0x8C3B, 4); { uint8_t m=nes_read((0x6074 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C3E:;
    /* $8C3E: 48 */ nes_instruction_boundary(0x8C3E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C3F:;
    /* $8C3F: B9 */ nes_instruction_boundary(0x8C3F, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C42:;
    /* $8C42: 69 */ nes_instruction_boundary(0x8C42, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C44:;
    /* $8C44: 9D */ nes_instruction_boundary(0x8C44, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C47:;
    /* $8C47: 68 */ nes_instruction_boundary(0x8C47, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C48:;
    /* $8C48: 38 */ nes_instruction_boundary(0x8C48, 2); g_cpu.C = 1;
label_8C49:;
    /* $8C49: E9 */ nes_instruction_boundary(0x8C49, 2); { uint8_t m=0x0C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C4B:;
    /* $8C4B: 9D */ nes_instruction_boundary(0x8C4B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C4E:;
    /* $8C4E: B0 */ nes_instruction_boundary(0x8C4E, 2); if (g_cpu.C) goto label_8C53;
label_8C50:;
    /* $8C50: DE */ nes_instruction_boundary(0x8C50, 7); { uint16_t a=(0x0094 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C53:;
    /* $8C53: A9 */ nes_instruction_boundary(0x8C53, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_8C55:;
    /* $8C55: 20 */ nes_instruction_boundary(0x8C55, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C57); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C55, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C58:;
    /* $8C58: 18 */ nes_instruction_boundary(0x8C58, 2); g_cpu.C = 0;
label_8C59:;
    /* $8C59: 79 */ nes_instruction_boundary(0x8C59, 4); { uint8_t m=nes_read((0x6098 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C5C:;
    /* $8C5C: 48 */ nes_instruction_boundary(0x8C5C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C5D:;
    /* $8C5D: B9 */ nes_instruction_boundary(0x8C5D, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C60:;
    /* $8C60: 69 */ nes_instruction_boundary(0x8C60, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C62:;
    /* $8C62: 9D */ nes_instruction_boundary(0x8C62, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C65:;
    /* $8C65: 68 */ nes_instruction_boundary(0x8C65, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C66:;
    /* $8C66: 38 */ nes_instruction_boundary(0x8C66, 2); g_cpu.C = 1;
label_8C67:;
    /* $8C67: E9 */ nes_instruction_boundary(0x8C67, 2); { uint8_t m=0x0C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C69:;
    /* $8C69: 9D */ nes_instruction_boundary(0x8C69, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C6C:;
    /* $8C6C: B0 */ nes_instruction_boundary(0x8C6C, 2); if (g_cpu.C) goto label_8C71;
label_8C6E:;
    /* $8C6E: DE */ nes_instruction_boundary(0x8C6E, 7); { uint16_t a=(0x00CA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C71:;
    /* $8C71: 60 */ nes_instruction_boundary(0x8C71, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9083_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9083_b11");
#endif
label_9083:;
    /* $9083: A9 */ nes_instruction_boundary(0x9083, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9085:;
    /* $9085: 20 */ nes_instruction_boundary(0x9085, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1087); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9085, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9088:;
    /* $9088: AE */ nes_instruction_boundary(0x9088, 4); g_cpu.X = nes_read(0x6117); FLAG_NZ(g_cpu.X);
label_908B:;
    /* $908B: 30 */ nes_instruction_boundary(0x908B, 2); if (g_cpu.N) goto label_9090;
label_908D:;
    /* $908D: 18 */ nes_instruction_boundary(0x908D, 2); g_cpu.C = 0;
label_908E:;
    /* $908E: 69 */ nes_instruction_boundary(0x908E, 2); { uint16_t r = g_cpu.A + 0x03 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x03); g_cpu.A=r&0xFF; }
label_9090:;
    /* $9090: AA */ nes_instruction_boundary(0x9090, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9091:;
    /* $9091: BD */ nes_instruction_boundary(0x9091, 4); g_cpu.A = nes_read((0xB09A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9094:;
    /* $9094: A6 */ nes_instruction_boundary(0x9094, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9096:;
    /* $9096: 9D */ nes_instruction_boundary(0x9096, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9099:;
    /* $9099: 60 */ nes_instruction_boundary(0x9099, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9304_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9304_b11");
#endif
label_9304:;
    /* $9304: A6 */ nes_instruction_boundary(0x9304, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9306:;
    /* $9306: BD */ nes_instruction_boundary(0x9306, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9309:;
    /* $9309: 85 */ nes_instruction_boundary(0x9309, 3); nes_write(0x00, g_cpu.A);
label_930B:;
    /* $930B: BD */ nes_instruction_boundary(0x930B, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_930E:;
    /* $930E: 85 */ nes_instruction_boundary(0x930E, 3); nes_write(0x01, g_cpu.A);
label_9310:;
    /* $9310: A9 */ nes_instruction_boundary(0x9310, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_9312:;
    /* $9312: 20 */ nes_instruction_boundary(0x9312, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1314); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9312, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9315:;
    /* $9315: A0 */ nes_instruction_boundary(0x9315, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9317:;
    /* $9317: 38 */ nes_instruction_boundary(0x9317, 2); g_cpu.C = 1;
label_9318:;
    /* $9318: E9 */ nes_instruction_boundary(0x9318, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_931A:;
    /* $931A: B0 */ nes_instruction_boundary(0x931A, 2); if (g_cpu.C) goto label_931D;
label_931C:;
    /* $931C: 88 */ nes_instruction_boundary(0x931C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_931D:;
    /* $931D: 18 */ nes_instruction_boundary(0x931D, 2); g_cpu.C = 0;
label_931E:;
    /* $931E: 65 */ nes_instruction_boundary(0x931E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9320:;
    /* $9320: 85 */ nes_instruction_boundary(0x9320, 3); nes_write(0x04, g_cpu.A);
label_9322:;
    /* $9322: 9D */ nes_instruction_boundary(0x9322, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9325:;
    /* $9325: 98 */ nes_instruction_boundary(0x9325, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9326:;
    /* $9326: 65 */ nes_instruction_boundary(0x9326, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9328:;
    /* $9328: 85 */ nes_instruction_boundary(0x9328, 3); nes_write(0x05, g_cpu.A);
label_932A:;
    /* $932A: 9D */ nes_instruction_boundary(0x932A, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_932D:;
    /* $932D: BD */ nes_instruction_boundary(0x932D, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9330:;
    /* $9330: 85 */ nes_instruction_boundary(0x9330, 3); nes_write(0x02, g_cpu.A);
label_9332:;
    /* $9332: BD */ nes_instruction_boundary(0x9332, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9335:;
    /* $9335: 85 */ nes_instruction_boundary(0x9335, 3); nes_write(0x03, g_cpu.A);
label_9337:;
    /* $9337: A9 */ nes_instruction_boundary(0x9337, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_9339:;
    /* $9339: 20 */ nes_instruction_boundary(0x9339, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x133B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9339, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_933C:;
    /* $933C: A0 */ nes_instruction_boundary(0x933C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_933E:;
    /* $933E: 38 */ nes_instruction_boundary(0x933E, 2); g_cpu.C = 1;
label_933F:;
    /* $933F: E9 */ nes_instruction_boundary(0x933F, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9341:;
    /* $9341: B0 */ nes_instruction_boundary(0x9341, 2); if (g_cpu.C) goto label_9344;
label_9343:;
    /* $9343: 88 */ nes_instruction_boundary(0x9343, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9344:;
    /* $9344: 18 */ nes_instruction_boundary(0x9344, 2); g_cpu.C = 0;
label_9345:;
    /* $9345: 65 */ nes_instruction_boundary(0x9345, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9347:;
    /* $9347: 85 */ nes_instruction_boundary(0x9347, 3); nes_write(0x06, g_cpu.A);
label_9349:;
    /* $9349: 9D */ nes_instruction_boundary(0x9349, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_934C:;
    /* $934C: 98 */ nes_instruction_boundary(0x934C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_934D:;
    /* $934D: 65 */ nes_instruction_boundary(0x934D, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_934F:;
    /* $934F: 85 */ nes_instruction_boundary(0x934F, 3); nes_write(0x07, g_cpu.A);
label_9351:;
    /* $9351: 9D */ nes_instruction_boundary(0x9351, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9354:;
    /* $9354: 20 */ nes_instruction_boundary(0x9354, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1356); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9354, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9357:;
    /* $9357: 9D */ nes_instruction_boundary(0x9357, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_935A:;
    /* $935A: 60 */ nes_instruction_boundary(0x935A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_940A_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_940A_b11");
#endif
label_940A:;
    /* $940A: 20 */ nes_instruction_boundary(0x940A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_940D:;
    /* $940D: 20 */ nes_instruction_boundary(0x940D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9410:;
    /* $9410: 90 */ nes_instruction_boundary(0x9410, 2); if (!g_cpu.C) goto label_9420;
label_9412:;
    /* $9412: A6 */ nes_instruction_boundary(0x9412, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9414:;
    /* $9414: A9 */ nes_instruction_boundary(0x9414, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9416:;
    /* $9416: 8D */ nes_instruction_boundary(0x9416, 4); nes_write(0x6031, g_cpu.A);
label_9419:;
    /* $9419: A9 */ nes_instruction_boundary(0x9419, 2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_941B:;
    /* $941B: A0 */ nes_instruction_boundary(0x941B, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_941D:;
    /* $941D: 4C */ nes_instruction_boundary(0x941D, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_9420:;
    /* $9420: 20 */ nes_instruction_boundary(0x9420, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1422); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9420, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9423:;
    /* $9423: 90 */ nes_instruction_boundary(0x9423, 2); if (!g_cpu.C) goto label_942A;
label_9425:;
    /* $9425: A6 */ nes_instruction_boundary(0x9425, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9427:;
    /* $9427: 4C */ nes_instruction_boundary(0x9427, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_942A:;
    /* $942A: 20 */ nes_instruction_boundary(0x942A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x142C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x942A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_942D:;
    /* $942D: 90 */ nes_instruction_boundary(0x942D, 2); if (!g_cpu.C) goto label_943D;
label_942F:;
    /* $942F: A6 */ nes_instruction_boundary(0x942F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9431:;
    /* $9431: A9 */ nes_instruction_boundary(0x9431, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9433:;
    /* $9433: 8D */ nes_instruction_boundary(0x9433, 4); nes_write(0x6031, g_cpu.A);
label_9436:;
    /* $9436: A9 */ nes_instruction_boundary(0x9436, 2); g_cpu.A = 0xF6; FLAG_NZ(g_cpu.A);
label_9438:;
    /* $9438: A0 */ nes_instruction_boundary(0x9438, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_943A:;
    /* $943A: 4C */ nes_instruction_boundary(0x943A, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_943D:;
    /* $943D: 60 */ nes_instruction_boundary(0x943D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_959F_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_959F_b11");
#endif
label_959F:;
    /* $959F: 20 */ nes_instruction_boundary(0x959F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x959F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95A2:;
    /* $95A2: 90 */ nes_instruction_boundary(0x95A2, 2); if (!g_cpu.C) goto label_95A9;
label_95A4:;
    /* $95A4: A6 */ nes_instruction_boundary(0x95A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95A6:;
    /* $95A6: 4C */ nes_instruction_boundary(0x95A6, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_95A9:;
    /* $95A9: 20 */ nes_instruction_boundary(0x95A9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95AC:;
    /* $95AC: 90 */ nes_instruction_boundary(0x95AC, 2); if (!g_cpu.C) goto label_95BC;
label_95AE:;
    /* $95AE: A6 */ nes_instruction_boundary(0x95AE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95B0:;
    /* $95B0: A9 */ nes_instruction_boundary(0x95B0, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 8D */ nes_instruction_boundary(0x95B2, 4); nes_write(0x6031, g_cpu.A);
label_95B5:;
    /* $95B5: A9 */ nes_instruction_boundary(0x95B5, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_95B7:;
    /* $95B7: A0 */ nes_instruction_boundary(0x95B7, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_95B9:;
    /* $95B9: 4C */ nes_instruction_boundary(0x95B9, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_95BC:;
    /* $95BC: 60 */ nes_instruction_boundary(0x95BC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95BD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95BD_b11");
#endif
label_95BD:;
    /* $95BD: AD */ nes_instruction_boundary(0x95BD, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_95C0:;
    /* $95C0: 29 */ nes_instruction_boundary(0x95C0, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_95C2:;
    /* $95C2: 4A */ nes_instruction_boundary(0x95C2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_95C3:;
    /* $95C3: 69 */ nes_instruction_boundary(0x95C3, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_95C5:;
    /* $95C5: 4C */ nes_instruction_boundary(0x95C5, 3); nes_cpu_instruction_boundary(0x8FE6, 2); call_by_address_tail(0x8FE6, 11); return;
}

void func_95C8_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_95CD;
    }
label_95C8:;
    /* $95C8: A6 */ nes_instruction_boundary(0x95C8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95CA:;
    /* $95CA: BD */ nes_instruction_boundary(0x95CA, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95CD:;
    /* $95CD: 18 */ nes_instruction_boundary(0x95CD, 2); g_cpu.C = 0;
label_95CE:;
    /* $95CE: 69 */ nes_instruction_boundary(0x95CE, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_95D0:;
    /* $95D0: C9 */ nes_instruction_boundary(0x95D0, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_95D2:;
    /* $95D2: 90 */ nes_instruction_boundary(0x95D2, 2); if (!g_cpu.C) goto label_95D6;
label_95D4:;
    /* $95D4: E9 */ nes_instruction_boundary(0x95D4, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95D6:;
    /* $95D6: 9D */ nes_instruction_boundary(0x95D6, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95D9:;
    /* $95D9: 60 */ nes_instruction_boundary(0x95D9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95C8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95C8_b11");
#endif
    func_95C8_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95CD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95CD_b11");
#endif
    func_95C8_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_988C_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9899;
    }
label_988C:;
    /* $988C: 20 */ nes_instruction_boundary(0x988C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x988C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988F:;
    /* $988F: 90 */ nes_instruction_boundary(0x988F, 2); if (!g_cpu.C) goto label_9896;
label_9891:;
    /* $9891: A6 */ nes_instruction_boundary(0x9891, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: 4C */ nes_instruction_boundary(0x9893, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_9896:;
    /* $9896: 20 */ nes_instruction_boundary(0x9896, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1898); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9896, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9899:;
    /* $9899: 90 */ nes_instruction_boundary(0x9899, 2); if (!g_cpu.C) goto label_98A9;
label_989B:;
    /* $989B: A6 */ nes_instruction_boundary(0x989B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_989D:;
    /* $989D: A9 */ nes_instruction_boundary(0x989D, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_989F:;
    /* $989F: 8D */ nes_instruction_boundary(0x989F, 4); nes_write(0x6031, g_cpu.A);
label_98A2:;
    /* $98A2: A9 */ nes_instruction_boundary(0x98A2, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_98A4:;
    /* $98A4: A0 */ nes_instruction_boundary(0x98A4, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_98A6:;
    /* $98A6: 4C */ nes_instruction_boundary(0x98A6, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_98A9:;
    /* $98A9: 60 */ nes_instruction_boundary(0x98A9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_988C_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_988C_b11");
#endif
    func_988C_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9899_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9899_b11");
#endif
    func_988C_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8F54_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F54_b11");
#endif
label_8F54:;
    /* $8F54: A9 */ nes_instruction_boundary(0x8F54, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_8F56:;
    /* $8F56: 20 */ nes_instruction_boundary(0x8F56, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F59:;
    /* $8F59: 38 */ nes_instruction_boundary(0x8F59, 2); g_cpu.C = 1;
label_8F5A:;
    /* $8F5A: E9 */ nes_instruction_boundary(0x8F5A, 2); { uint8_t m=0x03; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F5C:;
    /* $8F5C: AA */ nes_instruction_boundary(0x8F5C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8F5D:;
    /* $8F5D: A9 */ nes_instruction_boundary(0x8F5D, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_8F5F:;
    /* $8F5F: 20 */ nes_instruction_boundary(0x8F5F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F61); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F5F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F62:;
    /* $8F62: 38 */ nes_instruction_boundary(0x8F62, 2); g_cpu.C = 1;
label_8F63:;
    /* $8F63: E9 */ nes_instruction_boundary(0x8F63, 2); { uint8_t m=0x03; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F65:;
    /* $8F65: A8 */ nes_instruction_boundary(0x8F65, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F66:;
    /* $8F66: 4C */ nes_instruction_boundary(0x8F66, 3); nes_cpu_instruction_boundary(0xAABC, 2); call_by_address_tail(0xAABC, 11); return;
}

void func_9499_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_94AF;
    }
label_9499:;
    /* $9499: 20 */ nes_instruction_boundary(0x9499, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x149B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9499, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949C:;
    /* $949C: 20 */ nes_instruction_boundary(0x949C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x149E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x949C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949F:;
    /* $949F: 90 */ nes_instruction_boundary(0x949F, 2); if (!g_cpu.C) goto label_94AF;
label_94A1:;
    /* $94A1: A6 */ nes_instruction_boundary(0x94A1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94A3:;
    /* $94A3: A9 */ nes_instruction_boundary(0x94A3, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_94A5:;
    /* $94A5: 8D */ nes_instruction_boundary(0x94A5, 4); nes_write(0x6031, g_cpu.A);
label_94A8:;
    /* $94A8: A9 */ nes_instruction_boundary(0x94A8, 2); g_cpu.A = 0x92; FLAG_NZ(g_cpu.A);
label_94AA:;
    /* $94AA: A0 */ nes_instruction_boundary(0x94AA, 2); g_cpu.Y = 0xB4; FLAG_NZ(g_cpu.Y);
label_94AC:;
    /* $94AC: 4C */ nes_instruction_boundary(0x94AC, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_94AF:;
    /* $94AF: 20 */ nes_instruction_boundary(0x94AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93FE, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B2:;
    /* $94B2: 20 */ nes_instruction_boundary(0x94B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB506, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B5:;
    /* $94B5: 90 */ nes_instruction_boundary(0x94B5, 2); if (!g_cpu.C) goto label_94C5;
label_94B7:;
    /* $94B7: A6 */ nes_instruction_boundary(0x94B7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94B9:;
    /* $94B9: A9 */ nes_instruction_boundary(0x94B9, 2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_94BB:;
    /* $94BB: 8D */ nes_instruction_boundary(0x94BB, 4); nes_write(0x6031, g_cpu.A);
label_94BE:;
    /* $94BE: A9 */ nes_instruction_boundary(0x94BE, 2); g_cpu.A = 0xF6; FLAG_NZ(g_cpu.A);
label_94C0:;
    /* $94C0: A0 */ nes_instruction_boundary(0x94C0, 2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_94C2:;
    /* $94C2: 4C */ nes_instruction_boundary(0x94C2, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_94C5:;
    /* $94C5: 60 */ nes_instruction_boundary(0x94C5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9499_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9499_b11");
#endif
    func_9499_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_94AF_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94AF_b11");
#endif
    func_9499_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_98D4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98D4_b11");
#endif
label_98D4:;
    /* $98D4: 20 */ nes_instruction_boundary(0x98D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98D7:;
    /* $98D7: 90 */ nes_instruction_boundary(0x98D7, 2); if (!g_cpu.C) goto label_98DE;
label_98D9:;
    /* $98D9: A6 */ nes_instruction_boundary(0x98D9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_98DB:;
    /* $98DB: 4C */ nes_instruction_boundary(0x98DB, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_98DE:;
    /* $98DE: 60 */ nes_instruction_boundary(0x98DE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C8D_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C8D_b11");
#endif
label_8C8D:;
    /* $8C8D: A6 */ nes_instruction_boundary(0x8C8D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C8F:;
    /* $8C8F: BD */ nes_instruction_boundary(0x8C8F, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C92:;
    /* $8C92: 29 */ nes_instruction_boundary(0x8C92, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8C94:;
    /* $8C94: 09 */ nes_instruction_boundary(0x8C94, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_8C96:;
    /* $8C96: 9D */ nes_instruction_boundary(0x8C96, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C99:;
    /* $8C99: 60 */ nes_instruction_boundary(0x8C99, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_923C_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_923C_b11");
#endif
label_923C:;
    /* $923C: A2 */ nes_instruction_boundary(0x923C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_923E:;
    /* $923E: AD */ nes_instruction_boundary(0x923E, 4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_9241:;
    /* $9241: 18 */ nes_instruction_boundary(0x9241, 2); g_cpu.C = 0;
label_9242:;
    /* $9242: 69 */ nes_instruction_boundary(0x9242, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_9244:;
    /* $9244: CD */ nes_instruction_boundary(0x9244, 4); { uint8_t m=nes_read(0x0596); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9247:;
    /* $9247: 90 */ nes_instruction_boundary(0x9247, 2); if (!g_cpu.C) goto label_924D;
label_9249:;
    /* $9249: AD */ nes_instruction_boundary(0x9249, 4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_924C:;
    /* $924C: E8 */ nes_instruction_boundary(0x924C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_924D:;
    /* $924D: 8D */ nes_instruction_boundary(0x924D, 4); nes_write(0x0597, g_cpu.A);
label_9250:;
    /* $9250: 8A */ nes_instruction_boundary(0x9250, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9251:;
    /* $9251: 60 */ nes_instruction_boundary(0x9251, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8FBD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FBD_b11");
#endif
label_8FBD:;
    /* $8FBD: A6 */ nes_instruction_boundary(0x8FBD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8FBF:;
    /* $8FBF: AD */ nes_instruction_boundary(0x8FBF, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_8FC2:;
    /* $8FC2: 38 */ nes_instruction_boundary(0x8FC2, 2); g_cpu.C = 1;
label_8FC3:;
    /* $8FC3: E9 */ nes_instruction_boundary(0x8FC3, 2); { uint8_t m=0x04; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FC5:;
    /* $8FC5: 9D */ nes_instruction_boundary(0x8FC5, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FC8:;
    /* $8FC8: AD */ nes_instruction_boundary(0x8FC8, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_8FCB:;
    /* $8FCB: E9 */ nes_instruction_boundary(0x8FCB, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FCD:;
    /* $8FCD: 9D */ nes_instruction_boundary(0x8FCD, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FD0:;
    /* $8FD0: A9 */ nes_instruction_boundary(0x8FD0, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_8FD2:;
    /* $8FD2: 20 */ nes_instruction_boundary(0x8FD2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FD5:;
    /* $8FD5: A0 */ nes_instruction_boundary(0x8FD5, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8FD7:;
    /* $8FD7: 38 */ nes_instruction_boundary(0x8FD7, 2); g_cpu.C = 1;
label_8FD8:;
    /* $8FD8: E9 */ nes_instruction_boundary(0x8FD8, 2); { uint8_t m=0x0C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FDA:;
    /* $8FDA: B0 */ nes_instruction_boundary(0x8FDA, 2); if (g_cpu.C) goto label_8FDD;
label_8FDC:;
    /* $8FDC: 88 */ nes_instruction_boundary(0x8FDC, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8FDD:;
    /* $8FDD: 18 */ nes_instruction_boundary(0x8FDD, 2); g_cpu.C = 0;
label_8FDE:;
    /* $8FDE: 6D */ nes_instruction_boundary(0x8FDE, 4); { uint8_t m=nes_read(0x6075); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FE1:;
    /* $8FE1: 9D */ nes_instruction_boundary(0x8FE1, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FE4:;
    /* $8FE4: 98 */ nes_instruction_boundary(0x8FE4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8FE5:;
    /* $8FE5: 6D */ nes_instruction_boundary(0x8FE5, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FE8:;
    /* $8FE8: 9D */ nes_instruction_boundary(0x8FE8, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FEB:;
    /* $8FEB: A9 */ nes_instruction_boundary(0x8FEB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8FED:;
    /* $8FED: 20 */ nes_instruction_boundary(0x8FED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FEF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FF0:;
    /* $8FF0: A8 */ nes_instruction_boundary(0x8FF0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8FF1:;
    /* $8FF1: 29 */ nes_instruction_boundary(0x8FF1, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8FF3:;
    /* $8FF3: 9D */ nes_instruction_boundary(0x8FF3, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FF6:;
    /* $8FF6: A9 */ nes_instruction_boundary(0x8FF6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8FF8:;
    /* $8FF8: 9D */ nes_instruction_boundary(0x8FF8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8FFB:;
    /* $8FFB: 60 */ nes_instruction_boundary(0x8FFB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8F82_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F82_b11");
#endif
label_8F82:;
    /* $8F82: 20 */ nes_instruction_boundary(0x8F82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F85:;
    /* $8F85: 20 */ nes_instruction_boundary(0x8F85, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F88:;
    /* $8F88: 90 */ nes_instruction_boundary(0x8F88, 2); if (!g_cpu.C) goto label_8F8D;
label_8F8A:;
    /* $8F8A: 4C */ nes_instruction_boundary(0x8F8A, 3); nes_cpu_instruction_boundary(0xAF92, 2); call_by_address_tail(0xAF92, 11); return;
label_8F8D:;
    /* $8F8D: A6 */ nes_instruction_boundary(0x8F8D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8F8F:;
    /* $8F8F: 4C */ nes_instruction_boundary(0x8F8F, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A38E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38E_b11");
#endif
label_A38E:;
    /* $A38E: 4C */ nes_instruction_boundary(0xA38E, 3); nes_cpu_instruction_boundary(0x8FCF, 2); call_by_address_tail(0x8FCF, 11); return;
}

void func_A0B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0B4_b11");
#endif
label_A0B4:;
    /* $A0B4: 8F */ nes_instruction_boundary(0xA0B4, 4); nes_write(0x0A48, g_cpu.A & g_cpu.X); /* SAX */
label_A0B7:;
    /* $A0B7: 69 */ nes_instruction_boundary(0xA0B7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A0B9:;
    /* $A0B9: 8D */ nes_instruction_boundary(0xA0B9, 4); nes_write(0x62C7, g_cpu.A);
label_A0BC:;
    /* $A0BC: 68 */ nes_instruction_boundary(0xA0BC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: 60 */ nes_instruction_boundary(0xA0BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

