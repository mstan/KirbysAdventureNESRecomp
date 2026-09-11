/* kirbys-adventure_full_bank19_part02.c — PRG bank 19 function bodies (sub-part 2).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_80B7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80B7_b19");
#endif
label_80B7:;
    /* $80B7: 26 */ nes_instruction_boundary(0x80B7, 5); { uint16_t a=0x5A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80B9:;
    /* $80B9: 04 */ nes_instruction_boundary(0x80B9, 3); (void)nes_read(0x17); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_80BB:;
    /* $80BB: 2A */ nes_instruction_boundary(0x80BB, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_80BC:;
    /* $80BC: A0 */ nes_instruction_boundary(0x80BC, 2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_80BE:;
    /* $80BE: 9D */ nes_instruction_boundary(0x80BE, 5); nes_write((0x20A1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_80C1:;
    /* $80C1: 98 */ nes_instruction_boundary(0x80C1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 97 */ nes_instruction_boundary(0x80C2, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_80C4:;
    /* $80C4: 6E */ nes_instruction_boundary(0x80C4, 6); { uint16_t a=0x00A0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80C7:;
    /* $80C7: 90 */ nes_instruction_boundary(0x80C7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_80F1; }
label_80C9:;
    /* $80C9: 4A */ nes_instruction_boundary(0x80C9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_80CA:;
    /* $80CA: 90 */ nes_instruction_boundary(0x80CA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_80CF; }
label_80CC:;
    /* $80CC: 20 */ nes_instruction_boundary(0x80CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80CF:;
    /* $80CF: DE */ nes_instruction_boundary(0x80CF, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80D2:;
    /* $80D2: F0 */ nes_instruction_boundary(0x80D2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_80EF; }
label_80D4:;
    /* $80D4: BD */ nes_instruction_boundary(0x80D4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80D7:;
    /* $80D7: C9 */ nes_instruction_boundary(0x80D7, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_80D9:;
    /* $80D9: F0 */ nes_instruction_boundary(0x80D9, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_80E7; }
label_80DB:;
    /* $80DB: C9 */ nes_instruction_boundary(0x80DB, 2); { int r=g_cpu.A-0x3C; g_cpu.C=(g_cpu.A>=0x3C)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: F0 */ nes_instruction_boundary(0x80DD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_80E7; }
label_80DF:;
    /* $80DF: C9 */ nes_instruction_boundary(0x80DF, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_80E1:;
    /* $80E1: F0 */ nes_instruction_boundary(0x80E1, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_80E7; }
label_80E3:;
    /* $80E3: C9 */ nes_instruction_boundary(0x80E3, 2); { int r=g_cpu.A-0x14; g_cpu.C=(g_cpu.A>=0x14)?1:0; FLAG_NZ(r&0xFF); }
label_80E5:;
    /* $80E5: D0 */ nes_instruction_boundary(0x80E5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_80EE; }
label_80E7:;
    /* $80E7: A9 */ nes_instruction_boundary(0x80E7, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 20 */ nes_instruction_boundary(0x80E9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00EB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80EC:;
    /* $80EC: F0 */ nes_instruction_boundary(0x80EC, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_80EF; }
label_80EE:;
    /* $80EE: 60 */ nes_instruction_boundary(0x80EE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_80EF:;
    /* $80EF: A0 */ nes_instruction_boundary(0x80EF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_80F1:;
    /* $80F1: 4C */ nes_instruction_boundary(0x80F1, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_8170_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b19");
#endif
label_8170:;
    /* $8170: 20 */ nes_instruction_boundary(0x8170, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0172); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8170, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8173:;
    /* $8173: 20 */ nes_instruction_boundary(0x8173, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0175); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8173, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8176:;
    /* $8176: A6 */ nes_instruction_boundary(0x8176, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8178:;
    /* $8178: B0 */ nes_instruction_boundary(0x8178, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8188; }
label_817A:;
    /* $817A: 4A */ nes_instruction_boundary(0x817A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_817B:;
    /* $817B: 90 */ nes_instruction_boundary(0x817B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8182; }
label_817D:;
    /* $817D: 08 */ nes_instruction_boundary(0x817D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_817E:;
    /* $817E: 20 */ nes_instruction_boundary(0x817E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0180); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x817E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8181:;
    /* $8181: 28 */ nes_instruction_boundary(0x8181, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8182:;
    /* $8182: F0 */ nes_instruction_boundary(0x8182, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8187; }
label_8184:;
    /* $8184: 20 */ nes_instruction_boundary(0x8184, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0186); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8503, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8184, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8187:;
    /* $8187: 60 */ nes_instruction_boundary(0x8187, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8188:;
    /* $8188: A9 */ nes_instruction_boundary(0x8188, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_818A:;
    /* $818A: 20 */ nes_instruction_boundary(0x818A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x818A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_818D:;
    /* $818D: A0 */ nes_instruction_boundary(0x818D, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_818F:;
    /* $818F: 4C */ nes_instruction_boundary(0x818F, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_B5B9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5B9_b19");
#endif
label_B5B9:;
    /* $B5B9: 9D */ nes_instruction_boundary(0xB5B9, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5BC:;
    /* $B5BC: BD */ nes_instruction_boundary(0xB5BC, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5BF:;
    /* $B5BF: 9D */ nes_instruction_boundary(0xB5BF, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5C2:;
    /* $B5C2: A9 */ nes_instruction_boundary(0xB5C2, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B5C4:;
    /* $B5C4: 9D */ nes_instruction_boundary(0xB5C4, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5C7:;
    /* $B5C7: 9D */ nes_instruction_boundary(0xB5C7, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5CA:;
    /* $B5CA: A9 */ nes_instruction_boundary(0xB5CA, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_B5CC:;
    /* $B5CC: 9D */ nes_instruction_boundary(0xB5CC, 5); nes_write((0x630E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5CF:;
    /* $B5CF: BA */ nes_instruction_boundary(0xB5CF, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B5D0:;
    /* $B5D0: 9D */ nes_instruction_boundary(0xB5D0, 5); nes_write((0x0103 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B5D3:;
    /* $B5D3: 98 */ nes_instruction_boundary(0xB5D3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B5D4:;
    /* $B5D4: 60 */ nes_instruction_boundary(0xB5D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D3A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D3A_b19");
#endif
label_8D3A:;
    /* $8D3A: 05 */ nes_instruction_boundary(0x8D3A, 3); g_cpu.A |= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: DC */ nes_instruction_boundary(0x8D3C, 4); (void)nes_read((0x9892 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D3F:;
    /* $8D3F: 48 */ nes_instruction_boundary(0x8D3F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D40:;
    /* $8D40: A6 */ nes_instruction_boundary(0x8D40, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D42:;
    /* $8D42: B9 */ nes_instruction_boundary(0x8D42, 4); g_cpu.A = nes_read((0xAD5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D45:;
    /* $8D45: 9D */ nes_instruction_boundary(0x8D45, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D48:;
    /* $8D48: B9 */ nes_instruction_boundary(0x8D48, 4); g_cpu.A = nes_read((0xAD63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 9D */ nes_instruction_boundary(0x8D4B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D4E:;
    /* $8D4E: B9 */ nes_instruction_boundary(0x8D4E, 4); g_cpu.A = nes_read((0xAD67 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D51:;
    /* $8D51: 9D */ nes_instruction_boundary(0x8D51, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D54:;
    /* $8D54: B9 */ nes_instruction_boundary(0x8D54, 4); g_cpu.A = nes_read((0xAD6B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D57:;
    /* $8D57: 9D */ nes_instruction_boundary(0x8D57, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5A:;
    /* $8D5A: 68 */ nes_instruction_boundary(0x8D5A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D5B:;
    /* $8D5B: 9D */ nes_instruction_boundary(0x8D5B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5E:;
    /* $8D5E: 60 */ nes_instruction_boundary(0x8D5E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9C20_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C20_b19");
#endif
label_9C20:;
    /* $9C20: 1C */ nes_instruction_boundary(0x9C20, 4); (void)nes_read((0x38BC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C23:;
    /* $9C23: 19 */ nes_instruction_boundary(0x9C23, 4); g_cpu.A |= nes_read((0x6EA6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C26:;
    /* $9C26: 20 */ nes_instruction_boundary(0x9C26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92B5, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C29:;
    /* $9C29: E0 */ nes_instruction_boundary(0x9C29, 2); { int r=g_cpu.X-0x7C; g_cpu.C=(g_cpu.X>=0x7C)?1:0; FLAG_NZ(r&0xFF); }
label_9C2B:;
    /* $9C2B: 90 */ nes_instruction_boundary(0x9C2B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C2D:;
    /* $9C2D: E0 */ nes_instruction_boundary(0x9C2D, 2); { int r=g_cpu.X-0x85; g_cpu.C=(g_cpu.X>=0x85)?1:0; FLAG_NZ(r&0xFF); }
label_9C2F:;
    /* $9C2F: B0 */ nes_instruction_boundary(0x9C2F, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C31:;
    /* $9C31: A9 */ nes_instruction_boundary(0x9C31, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9C33:;
    /* $9C33: 60 */ nes_instruction_boundary(0x9C33, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9C34:;
    /* $9C34: A9 */ nes_instruction_boundary(0x9C34, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C36:;
    /* $9C36: 60 */ nes_instruction_boundary(0x9C36, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC20_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC20_b19");
#endif
label_BC20:;
    /* $BC20: 01 */ nes_instruction_boundary(0xBC20, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BC22:;
    /* $BC22: 98 */ nes_instruction_boundary(0xBC22, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BC23:;
    /* $BC23: 9D */ nes_instruction_boundary(0xBC23, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BC26:;
    /* $BC26: 60 */ nes_instruction_boundary(0xBC26, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AD61_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b19");
#endif
label_AD61:;
    /* $AD61: 20 */ nes_instruction_boundary(0xAD61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD64:;
    /* $AD64: F0 */ nes_instruction_boundary(0xAD64, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D43), 19); return; }
label_AD66:;
    /* $AD66: 20 */ nes_instruction_boundary(0xAD66, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD69:;
    /* $AD69: C9 */ nes_instruction_boundary(0xAD69, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_AD6B:;
    /* $AD6B: B0 */ nes_instruction_boundary(0xAD6B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AD79; }
label_AD6D:;
    /* $AD6D: A9 */ nes_instruction_boundary(0xAD6D, 2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_AD6F:;
    /* $AD6F: 9D */ nes_instruction_boundary(0xAD6F, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD72:;
    /* $AD72: A9 */ nes_instruction_boundary(0xAD72, 2); g_cpu.A = 0xE6; FLAG_NZ(g_cpu.A);
label_AD74:;
    /* $AD74: A0 */ nes_instruction_boundary(0xAD74, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AD76:;
    /* $AD76: 4C */ nes_instruction_boundary(0xAD76, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AD79:;
    /* $AD79: A9 */ nes_instruction_boundary(0xAD79, 2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_AD7B:;
    /* $AD7B: 9D */ nes_instruction_boundary(0xAD7B, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD7E:;
    /* $AD7E: A9 */ nes_instruction_boundary(0xAD7E, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_AD80:;
    /* $AD80: A0 */ nes_instruction_boundary(0xAD80, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AD82:;
    /* $AD82: 4C */ nes_instruction_boundary(0xAD82, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_A961_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b19");
#endif
label_A961:;
    /* $A961: 38 */ nes_instruction_boundary(0xA961, 2); g_cpu.C = 1;
label_A962:;
    /* $A962: 60 */ nes_instruction_boundary(0xA962, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A778_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b19");
#endif
label_A778:;
    /* $A778: 20 */ nes_instruction_boundary(0xA778, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x077A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA778, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A77B:;
    /* $A77B: A9 */ nes_instruction_boundary(0xA77B, 2); g_cpu.A = 0x42; FLAG_NZ(g_cpu.A);
label_A77D:;
    /* $A77D: A0 */ nes_instruction_boundary(0xA77D, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A77F:;
    /* $A77F: 4C */ nes_instruction_boundary(0xA77F, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_9C29_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C29_b19");
#endif
label_9C29:;
    /* $9C29: E0 */ nes_instruction_boundary(0x9C29, 2); { int r=g_cpu.X-0x7C; g_cpu.C=(g_cpu.X>=0x7C)?1:0; FLAG_NZ(r&0xFF); }
label_9C2B:;
    /* $9C2B: 90 */ nes_instruction_boundary(0x9C2B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C2D:;
    /* $9C2D: E0 */ nes_instruction_boundary(0x9C2D, 2); { int r=g_cpu.X-0x85; g_cpu.C=(g_cpu.X>=0x85)?1:0; FLAG_NZ(r&0xFF); }
label_9C2F:;
    /* $9C2F: B0 */ nes_instruction_boundary(0x9C2F, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C31:;
    /* $9C31: A9 */ nes_instruction_boundary(0x9C31, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9C33:;
    /* $9C33: 60 */ nes_instruction_boundary(0x9C33, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9C34:;
    /* $9C34: A9 */ nes_instruction_boundary(0x9C34, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C36:;
    /* $9C36: 60 */ nes_instruction_boundary(0x9C36, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A408_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A408_b19");
#endif
label_A408:;
    /* $A408: 20 */ nes_instruction_boundary(0xA408, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA408, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A40B:;
    /* $A40B: AD */ nes_instruction_boundary(0xA40B, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A40E:;
    /* $A40E: F0 */ nes_instruction_boundary(0xA40E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A43A; }
label_A410:;
    /* $A410: C9 */ nes_instruction_boundary(0xA410, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A412:;
    /* $A412: F0 */ nes_instruction_boundary(0xA412, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A43A; }
label_A414:;
    /* $A414: CE */ nes_instruction_boundary(0xA414, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A417:;
    /* $A417: AD */ nes_instruction_boundary(0xA417, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A41A:;
    /* $A41A: C9 */ nes_instruction_boundary(0xA41A, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A41C:;
    /* $A41C: B0 */ nes_instruction_boundary(0xA41C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A43A; }
label_A41E:;
    /* $A41E: A6 */ nes_instruction_boundary(0xA41E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A420:;
    /* $A420: BC */ nes_instruction_boundary(0xA420, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A423:;
    /* $A423: B1 */ nes_instruction_boundary(0xA423, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A425:;
    /* $A425: 8D */ nes_instruction_boundary(0xA425, 4); nes_write(0x0789, g_cpu.A);
label_A428:;
    /* $A428: C9 */ nes_instruction_boundary(0xA428, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A42A:;
    /* $A42A: F0 */ nes_instruction_boundary(0xA42A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A43A; }
label_A42C:;
    /* $A42C: 85 */ nes_instruction_boundary(0xA42C, 3); nes_write(0x00, g_cpu.A);
label_A42E:;
    /* $A42E: 98 */ nes_instruction_boundary(0xA42E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A42F:;
    /* $A42F: 18 */ nes_instruction_boundary(0xA42F, 2); g_cpu.C = 0;
label_A430:;
    /* $A430: 69 */ nes_instruction_boundary(0xA430, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A432:;
    /* $A432: 9D */ nes_instruction_boundary(0xA432, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: A2 */ nes_instruction_boundary(0xA435, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A437:;
    /* $A437: 20 */ nes_instruction_boundary(0xA437, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0439); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA437, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A43A:;
    /* $A43A: AD */ nes_instruction_boundary(0xA43A, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_A43D:;
    /* $A43D: F0 */ nes_instruction_boundary(0xA43D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A469; }
label_A43F:;
    /* $A43F: C9 */ nes_instruction_boundary(0xA43F, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A441:;
    /* $A441: F0 */ nes_instruction_boundary(0xA441, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A469; }
label_A443:;
    /* $A443: CE */ nes_instruction_boundary(0xA443, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A446:;
    /* $A446: AD */ nes_instruction_boundary(0xA446, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_A449:;
    /* $A449: C9 */ nes_instruction_boundary(0xA449, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A44B:;
    /* $A44B: B0 */ nes_instruction_boundary(0xA44B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A469; }
label_A44D:;
    /* $A44D: A6 */ nes_instruction_boundary(0xA44D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A44F:;
    /* $A44F: BC */ nes_instruction_boundary(0xA44F, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A452:;
    /* $A452: B1 */ nes_instruction_boundary(0xA452, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A454:;
    /* $A454: 8D */ nes_instruction_boundary(0xA454, 4); nes_write(0x078A, g_cpu.A);
label_A457:;
    /* $A457: C9 */ nes_instruction_boundary(0xA457, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A459:;
    /* $A459: F0 */ nes_instruction_boundary(0xA459, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A469; }
label_A45B:;
    /* $A45B: 85 */ nes_instruction_boundary(0xA45B, 3); nes_write(0x00, g_cpu.A);
label_A45D:;
    /* $A45D: 98 */ nes_instruction_boundary(0xA45D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A45E:;
    /* $A45E: 18 */ nes_instruction_boundary(0xA45E, 2); g_cpu.C = 0;
label_A45F:;
    /* $A45F: 69 */ nes_instruction_boundary(0xA45F, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A461:;
    /* $A461: 9D */ nes_instruction_boundary(0xA461, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A464:;
    /* $A464: A2 */ nes_instruction_boundary(0xA464, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_A466:;
    /* $A466: 20 */ nes_instruction_boundary(0xA466, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0468); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA466, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A469:;
    /* $A469: AD */ nes_instruction_boundary(0xA469, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A46C:;
    /* $A46C: F0 */ nes_instruction_boundary(0xA46C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A498; }
label_A46E:;
    /* $A46E: C9 */ nes_instruction_boundary(0xA46E, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A470:;
    /* $A470: F0 */ nes_instruction_boundary(0xA470, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A498; }
label_A472:;
    /* $A472: CE */ nes_instruction_boundary(0xA472, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A475:;
    /* $A475: AD */ nes_instruction_boundary(0xA475, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A478:;
    /* $A478: C9 */ nes_instruction_boundary(0xA478, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A47A:;
    /* $A47A: B0 */ nes_instruction_boundary(0xA47A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A498; }
label_A47C:;
    /* $A47C: A6 */ nes_instruction_boundary(0xA47C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A47E:;
    /* $A47E: BC */ nes_instruction_boundary(0xA47E, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A481:;
    /* $A481: B1 */ nes_instruction_boundary(0xA481, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A483:;
    /* $A483: 8D */ nes_instruction_boundary(0xA483, 4); nes_write(0x078B, g_cpu.A);
label_A486:;
    /* $A486: C9 */ nes_instruction_boundary(0xA486, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A488:;
    /* $A488: F0 */ nes_instruction_boundary(0xA488, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A498; }
label_A48A:;
    /* $A48A: 85 */ nes_instruction_boundary(0xA48A, 3); nes_write(0x00, g_cpu.A);
label_A48C:;
    /* $A48C: 98 */ nes_instruction_boundary(0xA48C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A48D:;
    /* $A48D: 18 */ nes_instruction_boundary(0xA48D, 2); g_cpu.C = 0;
label_A48E:;
    /* $A48E: 69 */ nes_instruction_boundary(0xA48E, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A490:;
    /* $A490: 9D */ nes_instruction_boundary(0xA490, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A493:;
    /* $A493: A2 */ nes_instruction_boundary(0xA493, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A495:;
    /* $A495: 20 */ nes_instruction_boundary(0xA495, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0497); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA495, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A498:;
    /* $A498: A9 */ nes_instruction_boundary(0xA498, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A49A:;
    /* $A49A: CD */ nes_instruction_boundary(0xA49A, 4); { uint8_t m=nes_read(0x0788); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A49D:;
    /* $A49D: D0 */ nes_instruction_boundary(0xA49D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A49F:;
    /* $A49F: CD */ nes_instruction_boundary(0xA49F, 4); { uint8_t m=nes_read(0x0789); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A2:;
    /* $A4A2: D0 */ nes_instruction_boundary(0xA4A2, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A4A4:;
    /* $A4A4: CD */ nes_instruction_boundary(0xA4A4, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A7:;
    /* $A4A7: D0 */ nes_instruction_boundary(0xA4A7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A4A9:;
    /* $A4A9: CD */ nes_instruction_boundary(0xA4A9, 4); { uint8_t m=nes_read(0x078B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4AC:;
    /* $A4AC: D0 */ nes_instruction_boundary(0xA4AC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A4AE:;
    /* $A4AE: A9 */ nes_instruction_boundary(0xA4AE, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4B0:;
    /* $A4B0: 8D */ nes_instruction_boundary(0xA4B0, 4); nes_write(0x0796, g_cpu.A);
label_A4B3:;
    /* $A4B3: 60 */ nes_instruction_boundary(0xA4B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9963_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b19");
#endif
label_9963:;
    /* $9963: 20 */ nes_instruction_boundary(0x9963, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1965); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9963, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9966:;
    /* $9966: 85 */ nes_instruction_boundary(0x9966, 3); nes_write(0x00, g_cpu.A);
label_9968:;
    /* $9968: 08 */ nes_instruction_boundary(0x9968, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9969:;
    /* $9969: 29 */ nes_instruction_boundary(0x9969, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_996B:;
    /* $996B: F0 */ nes_instruction_boundary(0x996B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9970; }
label_996D:;
    /* $996D: 20 */ nes_instruction_boundary(0x996D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x196F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8501, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x996D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9970:;
    /* $9970: 28 */ nes_instruction_boundary(0x9970, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9971:;
    /* $9971: 90 */ nes_instruction_boundary(0x9971, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_997E; }
label_9973:;
    /* $9973: A9 */ nes_instruction_boundary(0x9973, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_9975:;
    /* $9975: 20 */ nes_instruction_boundary(0x9975, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1977); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9975, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9978:;
    /* $9978: 20 */ nes_instruction_boundary(0x9978, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x197A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9978, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_997B:;
    /* $997B: 9D */ nes_instruction_boundary(0x997B, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_997E:;
    /* $997E: A5 */ nes_instruction_boundary(0x997E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9980:;
    /* $9980: 29 */ nes_instruction_boundary(0x9980, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_9982:;
    /* $9982: F0 */ nes_instruction_boundary(0x9982, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9987; }
label_9984:;
    /* $9984: A9 */ nes_instruction_boundary(0x9984, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9986:;
    /* $9986: 60 */ nes_instruction_boundary(0x9986, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9987:;
    /* $9987: A9 */ nes_instruction_boundary(0x9987, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9989:;
    /* $9989: 60 */ nes_instruction_boundary(0x9989, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9863_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b19");
#endif
label_9863:;
    /* $9863: A9 */ nes_instruction_boundary(0x9863, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9865:;
    /* $9865: 9D */ nes_instruction_boundary(0x9865, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9868:;
    /* $9868: 4C */ nes_instruction_boundary(0x9868, 3); nes_cpu_instruction_boundary(0xB935, 2); call_by_address_tail(0xB935, 19); return;
}

void func_AD43_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD43_b19");
#endif
label_AD43:;
    /* $AD43: 60 */ nes_instruction_boundary(0xAD43, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98F8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98F8_b19");
#endif
label_98F8:;
    /* $98F8: 20 */ nes_instruction_boundary(0x98F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98FB:;
    /* $98FB: 4C */ nes_instruction_boundary(0x98FB, 3); nes_cpu_instruction_boundary(0x8829, 2); call_by_address_tail(0x8829, 19); return;
}

void func_B892_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b19");
#endif
label_B892:;
    /* $B892: D0 */ nes_instruction_boundary(0xB892, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18E5), 19); return; }
label_B894:;
    /* $B894: 88 */ nes_instruction_boundary(0xB894, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B895:;
    /* $B895: 08 */ nes_instruction_boundary(0xB895, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B896:;
    /* $B896: 4E */ nes_instruction_boundary(0xB896, 6); { uint16_t a=0x27BA; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B899:;
    /* $B899: 0D */ nes_instruction_boundary(0xB899, 4); g_cpu.A |= nes_read(0x0A03); FLAG_NZ(g_cpu.A);
label_B89C:;
    /* $B89C: D0 */ nes_instruction_boundary(0xB89C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B908; }
label_B89E:;
    /* $B89E: E2 */ nes_instruction_boundary(0xB89E, 2); /* NOP */
label_B8A0:;
    /* $B8A0: 01 */ nes_instruction_boundary(0xB8A0, 6); g_cpu.A |= nes_read(nes_read16zp((0xC0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B8A2:;
    /* $B8A2: C0 */ nes_instruction_boundary(0xB8A2, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_B8A4:;
    /* $B8A4: 17 */ nes_instruction_boundary(0xB8A4, 6); { uint16_t a=(0xF3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8A6:;
    /* $B8A6: B8 */ nes_instruction_boundary(0xB8A6, 2); g_cpu.V = 0;
label_B8A7:;
    /* $B8A7: 08 */ nes_instruction_boundary(0xB8A7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B8A8:;
    /* $B8A8: 70 */ nes_instruction_boundary(0xB8A8, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1864), 19); return; }
label_B8AA:;
    /* $B8AA: 27 */ nes_instruction_boundary(0xB8AA, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8AC:;
    /* $B8AC: 03 */ nes_instruction_boundary(0xB8AC, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8AE:;
    /* $B8AE: D0 */ nes_instruction_boundary(0xB8AE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x185A), 19); return; }
label_B8B0:;
    /* $B8B0: 8C */ nes_instruction_boundary(0xB8B0, 4); nes_write(0xFEC0, g_cpu.Y);
label_B8B3:;
    /* $B8B3: C0 */ nes_instruction_boundary(0xB8B3, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B8B5:;
    /* $B8B5: FE */ nes_instruction_boundary(0xB8B5, 7); { uint16_t a=(0x0117 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8B8:;
    /* $B8B8: B9 */ nes_instruction_boundary(0xB8B8, 4); g_cpu.A = nes_read((0x9008 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B8BB:;
    /* $B8BB: BA */ nes_instruction_boundary(0xB8BB, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B8BC:;
    /* $B8BC: 27 */ nes_instruction_boundary(0xB8BC, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8BE:;
    /* $B8BE: 03 */ nes_instruction_boundary(0xB8BE, 8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8C0:;
    /* $B8C0: D0 */ nes_instruction_boundary(0xB8C0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B92C; }
label_B8C2:;
    /* $B8C2: E2 */ nes_instruction_boundary(0xB8C2, 2); /* NOP */
label_B8C4:;
    /* $B8C4: 02 */ nes_instruction_boundary(0xB8C4, 2); /* ILLEGAL $02 — skip 1 */
label_B8C5:;
    /* $B8C5: C0 */ nes_instruction_boundary(0xB8C5, 2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_B8C7:;
    /* $B8C7: FE */ nes_instruction_boundary(0xB8C7, 7); { uint16_t a=(0xF317 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8CA:;
    /* $B8CA: B8 */ nes_instruction_boundary(0xB8CA, 2); g_cpu.V = 0;
label_B8CB:;
    /* $B8CB: 08 */ nes_instruction_boundary(0xB8CB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B8CC:;
    /* $B8CC: C5 */ nes_instruction_boundary(0xB8CC, 3); { uint8_t m=nes_read(0xBA); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B8CE:;
    /* $B8CE: 27 */ nes_instruction_boundary(0xB8CE, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8D0:;
    /* $B8D0: 03 */ nes_instruction_boundary(0xB8D0, 8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8D2:;
    /* $B8D2: D0 */ nes_instruction_boundary(0xB8D2, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x187E), 19); return; }
label_B8D4:;
    /* $B8D4: 8C */ nes_instruction_boundary(0xB8D4, 4); nes_write(0xFD80, g_cpu.Y);
label_B8D7:;
    /* $B8D7: C0 */ nes_instruction_boundary(0xB8D7, 2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_B8D9:;
    /* $B8D9: FE */ nes_instruction_boundary(0xB8D9, 7); { uint16_t a=(0x0117 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8DC:;
    /* $B8DC: B9 */ nes_instruction_boundary(0xB8DC, 4); g_cpu.A = nes_read((0xC508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B8DF:;
    /* $B8DF: BA */ nes_instruction_boundary(0xB8DF, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B8E0:;
    /* $B8E0: 27 */ nes_instruction_boundary(0xB8E0, 5); { uint16_t a=0x38; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8E2:;
    /* $B8E2: C0 */ nes_instruction_boundary(0xB8E2, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B8E4:;
    /* $B8E4: FE */ nes_instruction_boundary(0xB8E4, 7); { uint16_t a=(0x53D0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8E7:;
    /* $B8E7: 8C */ nes_instruction_boundary(0xB8E7, 4); nes_write(0x0606, g_cpu.Y);
label_B8EA:;
    /* $B8EA: 14 */ nes_instruction_boundary(0xB8EA, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8EC:;
    /* $B8EC: 06 */ nes_instruction_boundary(0xB8EC, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8EE:;
    /* $B8EE: 90 */ nes_instruction_boundary(0xB8EE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B8F6; }
label_B8F0:;
    /* $B8F0: 14 */ nes_instruction_boundary(0xB8F0, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8F2:;
    /* $B8F2: 09 */ nes_instruction_boundary(0xB8F2, 2); g_cpu.A |= 0xD0; FLAG_NZ(g_cpu.A);
label_B8F4:;
    /* $B8F4: 53 */ nes_instruction_boundary(0xB8F4, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B8F6:;
    /* $B8F6: 0C */ nes_instruction_boundary(0xB8F6, 4); (void)nes_read(0x031F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8F9:;
    /* $B8F9: A0 */ nes_instruction_boundary(0xB8F9, 2); g_cpu.Y = 0x1F; FLAG_NZ(g_cpu.Y);
label_B8FB:;
    /* $B8FB: 03 */ nes_instruction_boundary(0xB8FB, 8); { uint16_t a=nes_read16zp((0xA0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8FD:;
    /* $B8FD: 1F */ nes_instruction_boundary(0xB8FD, 7); { uint16_t a=(0xA003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B900:;
    /* $B900: 09 */ nes_instruction_boundary(0xB900, 2); g_cpu.A |= 0xD0; FLAG_NZ(g_cpu.A);
label_B902:;
    /* $B902: 53 */ nes_instruction_boundary(0xB902, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B904:;
    /* $B904: 06 */ nes_instruction_boundary(0xB904, 5); { uint16_t a=0x1F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B906:;
    /* $B906: 03 */ nes_instruction_boundary(0xB906, 8); { uint16_t a=nes_read16zp((0x90 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B908:;
    /* $B908: 1F */ nes_instruction_boundary(0xB908, 7); { uint16_t a=(0x9003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B90B:;
    /* $B90B: 1F */ nes_instruction_boundary(0xB90B, 7); { uint16_t a=(0x9003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B90E:;
    /* $B90E: 09 */ nes_instruction_boundary(0xB90E, 2); g_cpu.A |= 0xD0; FLAG_NZ(g_cpu.A);
label_B910:;
    /* $B910: E8 */ nes_instruction_boundary(0xB910, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B911:;
    /* $B911: E6 */ nes_instruction_boundary(0xB911, 5); { uint16_t a=0xD0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B913:;
    /* $B913: AF */ nes_instruction_boundary(0xB913, 4); g_cpu.A = g_cpu.X = nes_read(0x0B8F); FLAG_NZ(g_cpu.A);
label_B916:;
    /* $B916: D0 */ nes_instruction_boundary(0xB916, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x18B7), 19); return; }
label_B918:;
    /* $B918: 85 */ nes_instruction_boundary(0xB918, 3); nes_write(0x18, g_cpu.A);
label_B91A:;
    /* $B91A: 00 */ nes_instruction_boundary(0xB91A, 7); nes_brk_executed(0xB91A); return;
label_B91B:;
    /* $B91B: D0 */ nes_instruction_boundary(0xB91B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1901), 19); return; }
label_B91D:;
    /* $B91D: 8E */ nes_instruction_boundary(0xB91D, 4); nes_write(0x2040, g_cpu.X);
label_B920:;
    /* $B920: 89 */ nes_instruction_boundary(0xB920, 2); /* NOP */
label_B922:;
    /* $B922: 0D */ nes_instruction_boundary(0xB922, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_B925:;
    /* $B925: 08 */ nes_instruction_boundary(0xB925, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B926:;
    /* $B926: E0 */ nes_instruction_boundary(0xB926, 2); { int r=g_cpu.X-0xBA; g_cpu.C=(g_cpu.X>=0xBA)?1:0; FLAG_NZ(r&0xFF); }
label_B928:;
    /* $B928: 27 */ nes_instruction_boundary(0xB928, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B92A:;
    /* $B92A: 51 */ nes_instruction_boundary(0xB92A, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B92C:;
    /* $B92C: D0 */ nes_instruction_boundary(0xB92C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x18D8), 19); return; }
label_B92E:;
    /* $B92E: 8C */ nes_instruction_boundary(0xB92E, 4); nes_write(0xFF00, g_cpu.Y);
label_B931:;
    /* $B931: C0 */ nes_instruction_boundary(0xB931, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B933:;
    /* $B933: FD */ nes_instruction_boundary(0xB933, 4); { uint8_t m=nes_read((0x53D0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B936:;
    /* $B936: 8C */ nes_instruction_boundary(0xB936, 4); nes_write(0x0924, g_cpu.Y);
label_B939:;
    /* $B939: D0 */ nes_instruction_boundary(0xB939, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x19B5), 19); return; }
label_B93B:;
    /* $B93B: 95 */ nes_instruction_boundary(0xB93B, 4); nes_write((0x01 + g_cpu.X) & 0xFF, g_cpu.A);
label_B93D:;
    /* $B93D: 00 */ nes_instruction_boundary(0xB93D, 7); nes_brk_executed(0xB93D); return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB24:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2A:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB51:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB61:; return;
label_BB63:; return;
label_BB66:; return;
label_BB68:; return;
label_BB6A:; return;
label_BB6C:; return;
label_BB6F:; return;
label_BB72:; return;
label_BB75:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7A:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB81:; return;
label_BB84:; return;
label_BB85:; return;
label_BB86:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB94:; return;
label_BB95:; return;
label_BB98:; return;
label_BB9B:; return;
label_BB9E:; return;
label_BBA0:; return;
label_BBA2:; return;
label_BBA4:; return;
label_BBA7:; return;
label_BBA8:; return;
label_BBAA:; return;
label_BBAB:; return;
label_BBAE:; return;
label_BBAF:; return;
label_BBB2:; return;
label_BBB4:; return;
label_BBB7:; return;
label_BBB9:; return;
label_BBBC:; return;
label_BBBD:; return;
label_BBBF:; return;
label_BBC0:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC4:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCF:; return;
label_BBD1:; return;
label_BBD2:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD7:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDC:; return;
label_BBDE:; return;
label_BBE1:; return;
label_BBE4:; return;
label_BBE6:; return;
label_BBE9:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEF:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF6:; return;
label_BBF8:; return;
label_BBFB:; return;
label_BBFE:; return;
label_BBFF:; return;
label_BC01:; return;
label_BC02:; return;
label_BC03:; return;
label_BC05:; return;
label_BC07:; return;
label_BC08:; return;
label_BC0B:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC12:; return;
label_BC14:; return;
label_BC16:; return;
label_BC19:; return;
label_BC1B:; return;
label_BC1D:; return;
label_BC1F:; return;
label_BC21:; return;
label_BC22:; return;
label_BC23:; return;
label_BC26:; return;
label_BC27:; return;
label_BC29:; return;
label_BC2B:; return;
label_BC2E:; return;
label_BC30:; return;
label_BC32:; return;
label_BC33:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3D:; return;
label_BC3F:; return;
label_BC41:; return;
label_BC44:; return;
label_BC46:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC51:; return;
label_BC52:; return;
label_BC55:; return;
label_BC56:; return;
label_BC58:; return;
label_BC5A:; return;
label_BC5D:; return;
label_BC5E:; return;
label_BC60:; return;
label_BC62:; return;
label_BC65:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6C:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC71:; return;
label_BC72:; return;
label_BC73:; return;
label_BC75:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7C:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC82:; return;
label_BC85:; return;
label_BC87:; return;
label_BC88:; return;
label_BC89:; return;
label_BC8C:; return;
label_BC8F:; return;
label_BC92:; return;
label_BC95:; return;
label_BC96:; return;
label_BC97:; return;
label_BC99:; return;
label_BC9C:; return;
label_BC9F:; return;
label_BCA2:; return;
label_BCA5:; return;
label_BCA6:; return;
label_BCA8:; return;
label_BCAA:; return;
label_BCAD:; return;
label_BCB0:; return;
label_BCB1:; return;
label_BCB3:; return;
label_BCB5:; return;
label_BCB8:; return;
label_BCBB:; return;
label_BCBE:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC6:; return;
label_BCC9:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCE:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD4:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCDB:; return;
label_BCDC:; return;
label_BCDE:; return;
label_BCE0:; return;
label_BCE2:; return;
label_BCE5:; return;
label_BCE8:; return;
label_BCEB:; return;
label_BCED:; return;
label_BCEF:; return;
label_BCF1:; return;
label_BCF4:; return;
label_BCF7:; return;
label_BCF9:; return;
label_BCFB:; return;
label_BCFE:; return;
label_BD00:; return;
label_BD01:; return;
label_BD04:; return;
label_BD07:; return;
label_BD0A:; return;
label_BD0D:; return;
label_BD10:; return;
label_BD13:; return;
label_BD16:; return;
label_BD19:; return;
label_BD1C:; return;
label_BD1E:; return;
label_BD20:; return;
label_BD21:; return;
label_BD24:; return;
label_BD26:; return;
label_BD29:; return;
label_BD2C:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD30:; return;
label_BD33:; return;
label_BD35:; return;
label_BD38:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3C:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD43:; return;
label_BD45:; return;
label_BD47:; return;
label_BD4A:; return;
label_BD4B:; return;
label_BD4D:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD54:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5E:; return;
label_BD61:; return;
label_BD62:; return;
label_BD63:; return;
label_BD64:; return;
label_BD66:; return;
label_BD67:; return;
label_BD6A:; return;
label_BD6D:; return;
label_BD70:; return;
label_BD73:; return;
label_BD76:; return;
label_BD79:; return;
label_BD7C:; return;
label_BD7F:; return;
label_BD82:; return;
label_BD84:; return;
label_BD87:; return;
label_BD89:; return;
label_BD8C:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD94:; return;
label_BD97:; return;
label_BD99:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA4:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAB:; return;
label_BDAC:; return;
label_BDAE:; return;
label_BDB0:; return;
label_BDB1:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB5:; return;
label_BDB7:; return;
label_BDB8:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBC:; return;
label_BDBD:; return;
label_BDBE:; return;
label_BDC0:; return;
label_BDC2:; return;
label_BDC3:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC9:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCF:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDDA:; return;
label_BDDD:; return;
label_BDDE:; return;
label_BDDF:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE7:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDED:; return;
label_BDEE:; return;
label_BDEF:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF3:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFC:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BDFF:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE05:; return;
label_BE07:; return;
label_BE09:; return;
label_BE0A:; return;
label_BE0B:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0E:; return;
label_BE0F:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE16:; return;
label_BE17:; return;
label_BE18:; return;
label_BE19:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1E:; return;
label_BE1F:; return;
label_BE21:; return;
label_BE22:; return;
label_BE23:; return;
label_BE24:; return;
label_BE25:; return;
label_BE27:; return;
label_BE28:; return;
label_BE2A:; return;
label_BE2B:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE31:; return;
label_BE33:; return;
label_BE35:; return;
label_BE36:; return;
label_BE37:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE42:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE48:; return;
label_BE49:; return;
label_BE4B:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE54:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5F:; return;
label_BE60:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE65:; return;
label_BE67:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6D:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE71:; return;
label_BE73:; return;
label_BE75:; return;
label_BE77:; return;
label_BE79:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE81:; return;
label_BE82:; return;
label_BE84:; return;
label_BE85:; return;
label_BE86:; return;
label_BE88:; return;
label_BE8A:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8F:; return;
label_BE90:; return;
label_BE92:; return;
label_BE94:; return;
label_BE95:; return;
label_BE96:; return;
label_BE97:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA0:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAA:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB7:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBF:; return;
label_BEC0:; return;
label_BEC1:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BEC9:; return;
label_BECA:; return;
label_BECC:; return;
label_BECD:; return;
label_BECF:; return;
label_BED0:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED6:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDD:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE4:; return;
label_BEE6:; return;
label_BEE7:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEED:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF7:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFD:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF07:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0E:; return;
label_BF0F:; return;
label_BF11:; return;
label_BF12:; return;
label_BF13:; return;
label_BF14:; return;
label_BF15:; return;
label_BF16:; return;
label_BF17:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1D:; return;
label_BF1E:; return;
label_BF20:; return;
label_BF21:; return;
label_BF23:; return;
label_BF24:; return;
label_BF25:; return;
label_BF26:; return;
label_BF27:; return;
label_BF28:; return;
label_BF29:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF30:; return;
label_BF31:; return;
label_BF32:; return;
label_BF34:; return;
label_BF35:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3B:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF3F:; return;
label_BF41:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF45:; return;
label_BF46:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4B:; return;
label_BF4D:; return;
label_BF4F:; return;
label_BF51:; return;
label_BF52:; return;
label_BF54:; return;
label_BF56:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5B:; return;
label_BF5C:; return;
label_BF5E:; return;
label_BF60:; return;
label_BF62:; return;
label_BF65:; return;
label_BF67:; return;
label_BF68:; return;
label_BF6A:; return;
label_BF6C:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF75:; return;
label_BF76:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7F:; return;
label_BF80:; return;
label_BF81:; return;
label_BF82:; return;
label_BF84:; return;
label_BF86:; return;
label_BF87:; return;
label_BF89:; return;
label_BF8A:; return;
label_BF8C:; return;
label_BF8E:; return;
label_BF90:; return;
label_BF91:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA1:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA6:; return;
label_BFA9:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB1:; return;
label_BFB3:; return;
label_BFB5:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBA:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBE:; return;
label_BFC0:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFCA:; return;
label_BFCC:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD0:; return;
label_BFD2:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFE0:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE6:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF1:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF7:; return;
label_BFF9:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFF:; return;
label_C001:; return;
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
}

void func_AAC8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b19");
#endif
label_AAC8:;
    /* $AAC8: 06 */ nes_instruction_boundary(0xAAC8, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AACA:;
    /* $AACA: 0D */ nes_instruction_boundary(0xAACA, 4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 1E */ nes_instruction_boundary(0xAACD, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD0:;
    /* $AAD0: 04 */ nes_instruction_boundary(0xAAD0, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD2:;
    /* $AAD2: 08 */ nes_instruction_boundary(0xAAD2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAD3:;
    /* $AAD3: 3C */ nes_instruction_boundary(0xAAD3, 4); (void)nes_read((0x9417 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD6:;
    /* $AAD6: AB */ nes_instruction_boundary(0xAAD6, 2); g_cpu.A = g_cpu.X = 0x0D; FLAG_NZ(g_cpu.A);
label_AAD8:;
    /* $AAD8: 03 */ nes_instruction_boundary(0xAAD8, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AADA:;
    /* $AADA: D0 */ nes_instruction_boundary(0xAADA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ACC), 19); return; }
label_AADC:;
    /* $AADC: B5 */ nes_instruction_boundary(0xAADC, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AADE:;
    /* $AADE: 04 */ nes_instruction_boundary(0xAADE, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAE0:;
    /* $AAE0: 08 */ nes_instruction_boundary(0xAAE0, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAE1:;
    /* $AAE1: D0 */ nes_instruction_boundary(0xAAE1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B50), 19); return; }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE5; }
label_AAE5:;
    /* $AAE5: 02 */ nes_instruction_boundary(0xAAE5, 2); /* ILLEGAL $02 — skip 1 */
label_AAE6:;
    /* $AAE6: D6 */ nes_instruction_boundary(0xAAE6, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE8:;
    /* $AAE8: 90 */ nes_instruction_boundary(0xAAE8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A7E), 19); return; }
label_AAEA:;
    /* $AAEA: 94 */ nes_instruction_boundary(0xAAEA, 4); nes_write((0x92 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAEC:;
    /* $AAEC: D0 */ nes_instruction_boundary(0xAAEC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B5B), 19); return; }
label_AAEE:;
    /* $AAEE: 90 */ nes_instruction_boundary(0xAAEE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF0; }
label_AAF0:;
    /* $AAF0: 01 */ nes_instruction_boundary(0xAAF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 08 */ nes_instruction_boundary(0xAAF2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAF3:;
    /* $AAF3: 92 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $92 — skip 1 */
label_AAF4:;
    /* $AAF4: D0 */ nes_instruction_boundary(0xAAF4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B63), 19); return; }
label_AAF6:;
    /* $AAF6: 90 */ nes_instruction_boundary(0xAAF6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A78), 19); return; }
label_AAF8:;
    /* $AAF8: 00 */ nes_instruction_boundary(0xAAF8, 7); nes_brk_executed(0xAAF8); return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB24:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2A:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB51:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB61:; return;
label_BB63:; return;
label_BB66:; return;
label_BB68:; return;
label_BB6A:; return;
label_BB6C:; return;
label_BB6F:; return;
label_BB72:; return;
label_BB75:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7A:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB81:; return;
label_BB84:; return;
label_BB85:; return;
label_BB86:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB92:; return;
}

void func_8105_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b19");
#endif
label_8105:;
    /* $8105: B9 */ nes_instruction_boundary(0x8105, 4); g_cpu.A = nes_read((0x6084 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4C */ nes_instruction_boundary(0x8108, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_8C61_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b19");
#endif
label_8C61:;
    /* $8C61: 86 */ nes_instruction_boundary(0x8C61, 3); nes_write(0x60, g_cpu.X);
label_8C63:;
    /* $8C63: 9D */ nes_instruction_boundary(0x8C63, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C66:;
    /* $8C66: A6 */ nes_instruction_boundary(0x8C66, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C68:;
    /* $8C68: AD */ nes_instruction_boundary(0x8C68, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_8C6B:;
    /* $8C6B: 9D */ nes_instruction_boundary(0x8C6B, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C6E:;
    /* $8C6E: 9D */ nes_instruction_boundary(0x8C6E, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C71:;
    /* $8C71: AD */ nes_instruction_boundary(0x8C71, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_8C74:;
    /* $8C74: 69 */ nes_instruction_boundary(0x8C74, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C76:;
    /* $8C76: 9D */ nes_instruction_boundary(0x8C76, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C79:;
    /* $8C79: 9D */ nes_instruction_boundary(0x8C79, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C7C:;
    /* $8C7C: 60 */ nes_instruction_boundary(0x8C7C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC61_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC61_b19");
#endif
label_AC61:;
    /* $AC61: 20 */ nes_instruction_boundary(0xAC61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC64:;
    /* $AC64: 20 */ nes_instruction_boundary(0xAC64, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C66); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90B1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC64, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC67:;
    /* $AC67: BD */ nes_instruction_boundary(0xAC67, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC6A:;
    /* $AC6A: 5D */ nes_instruction_boundary(0xAC6A, 4); g_cpu.A ^= nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC6D:;
    /* $AC6D: 0A */ nes_instruction_boundary(0xAC6D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AC6E:;
    /* $AC6E: A9 */ nes_instruction_boundary(0xAC6E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AC70:;
    /* $AC70: 2A */ nes_instruction_boundary(0xAC70, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AC71:;
    /* $AC71: 9D */ nes_instruction_boundary(0xAC71, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AC74:;
    /* $AC74: 60 */ nes_instruction_boundary(0xAC74, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98C8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b19");
#endif
label_98C8:;
    /* $98C8: EE */ nes_instruction_boundary(0x98C8, 6); { uint16_t a=0xC961; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98CB:;
    /* $98CB: FA */ nes_instruction_boundary(0x98CB, 2); /* NOP */
label_98CC:;
    /* $98CC: D0 */ nes_instruction_boundary(0x98CC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_98E9; }
label_98CE:;
    /* $98CE: A9 */ nes_instruction_boundary(0x98CE, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_98D0:;
    /* $98D0: 9D */ nes_instruction_boundary(0x98D0, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_98D3:;
    /* $98D3: C0 */ nes_instruction_boundary(0x98D3, 2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_98D5:;
    /* $98D5: D0 */ nes_instruction_boundary(0x98D5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_98E0; }
label_98D7:;
    /* $98D7: 20 */ nes_instruction_boundary(0x98D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98DA:;
    /* $98DA: 20 */ nes_instruction_boundary(0x98DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98DD:;
    /* $98DD: 20 */ nes_instruction_boundary(0x98DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84DB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98E0:;
    /* $98E0: BD */ nes_instruction_boundary(0x98E0, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: D0 */ nes_instruction_boundary(0x98E3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_98E8; }
label_98E5:;
    /* $98E5: 20 */ nes_instruction_boundary(0x98E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98E8:;
    /* $98E8: 60 */ nes_instruction_boundary(0x98E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98E9:;
    /* $98E9: A6 */ nes_instruction_boundary(0x98E9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_98EB:;
    /* $98EB: BD */ nes_instruction_boundary(0x98EB, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98EE:;
    /* $98EE: F0 */ nes_instruction_boundary(0x98EE, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_98FE; }
label_98F0:;
    /* $98F0: DE */ nes_instruction_boundary(0x98F0, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98F3:;
    /* $98F3: D0 */ nes_instruction_boundary(0x98F3, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x98E8, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98E8;
    }
label_98F5:;
    /* $98F5: 20 */ nes_instruction_boundary(0x98F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98F8:;
    /* $98F8: 20 */ nes_instruction_boundary(0x98F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98FB:;
    /* $98FB: 4C */ nes_instruction_boundary(0x98FB, 3); nes_cpu_instruction_boundary(0x8829, 2); call_by_address_tail(0x8829, 19); return;
label_98FE:;
    /* $98FE: A6 */ nes_instruction_boundary(0x98FE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9900:;
    /* $9900: 98 */ nes_instruction_boundary(0x9900, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9901:;
    /* $9901: C9 */ nes_instruction_boundary(0x9901, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_9903:;
    /* $9903: B0 */ nes_instruction_boundary(0x9903, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9903, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9903;
    }
label_9905:;
    /* $9905: 0A */ nes_instruction_boundary(0x9905, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9906:;
    /* $9906: A8 */ nes_instruction_boundary(0x9906, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9907:;
    /* $9907: B9 */ nes_instruction_boundary(0x9907, 4); g_cpu.A = nes_read((0xB916 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_990A:;
    /* $990A: 8D */ nes_instruction_boundary(0x990A, 4); nes_write(0x6038, g_cpu.A);
label_990D:;
    /* $990D: B9 */ nes_instruction_boundary(0x990D, 4); g_cpu.A = nes_read((0xB917 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9910:;
    /* $9910: 8D */ nes_instruction_boundary(0x9910, 4); nes_write(0x6039, g_cpu.A);
label_9913:;
    /* $9913: 6C */ nes_instruction_boundary(0x9913, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B0CA_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0CA_b19");
#endif
label_B0CA:;
    /* $B0CA: B3 */ nes_instruction_boundary(0xB0CA, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xEC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0CC:;
    /* $B0CC: B3 */ nes_instruction_boundary(0xB0CC, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x59) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0CE:;
    /* $B0CE: B4 */ nes_instruction_boundary(0xB0CE, 4); g_cpu.Y = nes_read((0xBE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_B0D0:;
    /* $B0D0: B4 */ nes_instruction_boundary(0xB0D0, 4); g_cpu.Y = nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_B0D2:;
    /* $B0D2: B0 */ nes_instruction_boundary(0xB0D2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10D1), 19); return; }
label_B0D4:;
    /* $B0D4: B0 */ nes_instruction_boundary(0xB0D4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10D1), 19); return; }
label_B0D6:;
    /* $B0D6: B0 */ nes_instruction_boundary(0xB0D6, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10D1), 19); return; }
label_B0D8:;
    /* $B0D8: B0 */ nes_instruction_boundary(0xB0D8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10D1), 19); return; }
label_B0DA:;
    /* $B0DA: B0 */ nes_instruction_boundary(0xB0DA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x10BA), 19); return; }
label_B0DC:;
    /* $B0DC: B0 */ nes_instruction_boundary(0xB0DC, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B0DE; }
label_B0DE:;
    /* $B0DE: 1B */ nes_instruction_boundary(0xB0DE, 7); { uint16_t a=(0x26FF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B0E1:;
    /* $B0E1: B4 */ nes_instruction_boundary(0xB0E1, 4); g_cpu.Y = nes_read((0xB5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_B0E3:;
    /* $B0E3: 27 */ nes_instruction_boundary(0xB0E3, 5); { uint16_t a=0x1A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B0E5:;
    /* $B0E5: D9 */ nes_instruction_boundary(0xB0E5, 4); { uint8_t m=nes_read((0x3799 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B0E8:;
    /* $B0E8: 52 */ nes_instruction_boundary(0xB0E8, 2); /* ILLEGAL $52 — skip 1 */
label_B0E9:;
    /* $B0E9: 00 */ nes_instruction_boundary(0xB0E9, 7); nes_brk_executed(0xB0E9); return;
}

void func_8461_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b19");
#endif
label_8461:;
    /* $8461: 97 */ nes_instruction_boundary(0x8461, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8463:;
    /* $8463: 6E */ nes_instruction_boundary(0x8463, 6); { uint16_t a=0x00A0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8466:;
    /* $8466: B0 */ nes_instruction_boundary(0x8466, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8469; }
label_8468:;
    /* $8468: 60 */ nes_instruction_boundary(0x8468, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8469:;
    /* $8469: A9 */ nes_instruction_boundary(0x8469, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: 8D */ nes_instruction_boundary(0x846B, 4); nes_write(0x6031, g_cpu.A);
label_846E:;
    /* $846E: B9 */ nes_instruction_boundary(0x846E, 4); g_cpu.A = nes_read((0xA47C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8471:;
    /* $8471: 48 */ nes_instruction_boundary(0x8471, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8472:;
    /* $8472: B9 */ nes_instruction_boundary(0x8472, 4); g_cpu.A = nes_read((0xA482 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8475:;
    /* $8475: A8 */ nes_instruction_boundary(0x8475, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8476:;
    /* $8476: 68 */ nes_instruction_boundary(0x8476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8477:;
    /* $8477: A6 */ nes_instruction_boundary(0x8477, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8479:;
    /* $8479: 4C */ nes_instruction_boundary(0x8479, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8561_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b19");
#endif
label_8561:;
    /* $8561: A9 */ nes_instruction_boundary(0x8561, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_8563:;
    /* $8563: 20 */ nes_instruction_boundary(0x8563, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0565); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8563, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8566:;
    /* $8566: A6 */ nes_instruction_boundary(0x8566, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8568:;
    /* $8568: BD */ nes_instruction_boundary(0x8568, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_856B:;
    /* $856B: 48 */ nes_instruction_boundary(0x856B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_856C:;
    /* $856C: BD */ nes_instruction_boundary(0x856C, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_856F:;
    /* $856F: 9D */ nes_instruction_boundary(0x856F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8572:;
    /* $8572: 20 */ nes_instruction_boundary(0x8572, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0574); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8572, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8575:;
    /* $8575: A6 */ nes_instruction_boundary(0x8575, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8577:;
    /* $8577: 85 */ nes_instruction_boundary(0x8577, 3); nes_write(0x10, g_cpu.A);
label_8579:;
    /* $8579: 68 */ nes_instruction_boundary(0x8579, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_857A:;
    /* $857A: 9D */ nes_instruction_boundary(0x857A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_857D:;
    /* $857D: A5 */ nes_instruction_boundary(0x857D, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_857F:;
    /* $857F: A0 */ nes_instruction_boundary(0x857F, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8581:;
    /* $8581: B0 */ nes_instruction_boundary(0x8581, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8592; }
label_8583:;
    /* $8583: 4A */ nes_instruction_boundary(0x8583, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8584:;
    /* $8584: 90 */ nes_instruction_boundary(0x8584, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8591; }
label_8586:;
    /* $8586: 20 */ nes_instruction_boundary(0x8586, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0588); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8586, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8589:;
    /* $8589: BD */ nes_instruction_boundary(0x8589, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_858C:;
    /* $858C: 49 */ nes_instruction_boundary(0x858C, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_858E:;
    /* $858E: 9D */ nes_instruction_boundary(0x858E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8591:;
    /* $8591: 60 */ nes_instruction_boundary(0x8591, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8592:;
    /* $8592: A9 */ nes_instruction_boundary(0x8592, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_8594:;
    /* $8594: 20 */ nes_instruction_boundary(0x8594, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0596); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8594, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8597:;
    /* $8597: 4C */ nes_instruction_boundary(0x8597, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_9887_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9887_b19");
#endif
label_9887:;
    /* $9887: 60 */ nes_instruction_boundary(0x9887, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1FA_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1FA_b19");
#endif
label_B1FA:;
    /* $B1FA: 9D */ nes_instruction_boundary(0xB1FA, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1FD:;
    /* $B1FD: 30 */ nes_instruction_boundary(0xB1FD, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_B23D; }
label_B1FF:;
    /* $B1FF: C9 */ nes_instruction_boundary(0xB1FF, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B201:;
    /* $B201: 90 */ nes_instruction_boundary(0xB201, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B23D; }
label_B203:;
    /* $B203: A9 */ nes_instruction_boundary(0xB203, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B205:;
    /* $B205: 9D */ nes_instruction_boundary(0xB205, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B208:;
    /* $B208: A9 */ nes_instruction_boundary(0xB208, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 9D */ nes_instruction_boundary(0xB20A, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B20D:;
    /* $B20D: FE */ nes_instruction_boundary(0xB20D, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B210:;
    /* $B210: 60 */ nes_instruction_boundary(0xB210, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B211:;
    /* $B211: BD */ nes_instruction_boundary(0xB211, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B214:;
    /* $B214: 38 */ nes_instruction_boundary(0xB214, 2); g_cpu.C = 1;
label_B215:;
    /* $B215: E9 */ nes_instruction_boundary(0xB215, 2); { uint8_t m=0x25; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B217:;
    /* $B217: 9D */ nes_instruction_boundary(0xB217, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B21A:;
    /* $B21A: BD */ nes_instruction_boundary(0xB21A, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: E9 */ nes_instruction_boundary(0xB21D, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B21F:;
    /* $B21F: 9D */ nes_instruction_boundary(0xB21F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B222:;
    /* $B222: 10 */ nes_instruction_boundary(0xB222, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B23D; }
label_B224:;
    /* $B224: 49 */ nes_instruction_boundary(0xB224, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B226:;
    /* $B226: 85 */ nes_instruction_boundary(0xB226, 3); nes_write(0x00, g_cpu.A);
label_B228:;
    /* $B228: E6 */ nes_instruction_boundary(0xB228, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B22A:;
    /* $B22A: A5 */ nes_instruction_boundary(0xB22A, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B22C:;
    /* $B22C: C9 */ nes_instruction_boundary(0xB22C, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B22E:;
    /* $B22E: 90 */ nes_instruction_boundary(0xB22E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B23D; }
label_B230:;
    /* $B230: A9 */ nes_instruction_boundary(0xB230, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B232:;
    /* $B232: 9D */ nes_instruction_boundary(0xB232, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B235:;
    /* $B235: A9 */ nes_instruction_boundary(0xB235, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B237:;
    /* $B237: 9D */ nes_instruction_boundary(0xB237, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B23A:;
    /* $B23A: FE */ nes_instruction_boundary(0xB23A, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B23D:;
    /* $B23D: 60 */ nes_instruction_boundary(0xB23D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4C8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4C8_b19");
#endif
label_A4C8:;
    /* $A4C8: A9 */ nes_instruction_boundary(0xA4C8, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A4CA:;
    /* $A4CA: 8D */ nes_instruction_boundary(0xA4CA, 4); nes_write(0x602F, g_cpu.A);
label_A4CD:;
    /* $A4CD: A9 */ nes_instruction_boundary(0xA4CD, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_A4CF:;
    /* $A4CF: 8D */ nes_instruction_boundary(0xA4CF, 4); nes_write(0x6030, g_cpu.A);
label_A4D2:;
    /* $A4D2: C8 */ nes_instruction_boundary(0xA4D2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4D3:;
    /* $A4D3: B1 */ nes_instruction_boundary(0xA4D3, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4D5:;
    /* $A4D5: 8D */ nes_instruction_boundary(0xA4D5, 4); nes_write(0x6023, g_cpu.A);
label_A4D8:;
    /* $A4D8: C8 */ nes_instruction_boundary(0xA4D8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4D9:;
    /* $A4D9: B1 */ nes_instruction_boundary(0xA4D9, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4DB:;
    /* $A4DB: AA */ nes_instruction_boundary(0xA4DB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A4DC:;
    /* $A4DC: C8 */ nes_instruction_boundary(0xA4DC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4DD:;
    /* $A4DD: B1 */ nes_instruction_boundary(0xA4DD, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4DF:;
    /* $A4DF: A8 */ nes_instruction_boundary(0xA4DF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A4E0:;
    /* $A4E0: A5 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 4C */ nes_instruction_boundary(0xA4E2, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_A4D7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4D7_b19");
#endif
label_A4D7:;
    /* $A4D7: 60 */ nes_instruction_boundary(0xA4D7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4E0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4E0_b19");
#endif
label_A4E0:;
    /* $A4E0: A5 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 4C */ nes_instruction_boundary(0xA4E2, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_AF83_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF83_b19");
#endif
label_AF83:;
    /* $AF83: 9D */ nes_instruction_boundary(0xAF83, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF86:;
    /* $AF86: 60 */ nes_instruction_boundary(0xAF86, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF95_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF95_b19");
#endif
label_AF95:;
    /* $AF95: A9 */ nes_instruction_boundary(0xAF95, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_AF97:;
    /* $AF97: 20 */ nes_instruction_boundary(0xAF97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF9A:;
    /* $AF9A: 20 */ nes_instruction_boundary(0xAF9A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF9D:;
    /* $AF9D: 90 */ nes_instruction_boundary(0xAF9D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFB5; }
label_AF9F:;
    /* $AF9F: A9 */ nes_instruction_boundary(0xAF9F, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_AFA1:;
    /* $AFA1: 20 */ nes_instruction_boundary(0xAFA1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFA4:;
    /* $AFA4: A9 */ nes_instruction_boundary(0xAFA4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AFA6:;
    /* $AFA6: A6 */ nes_instruction_boundary(0xAFA6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFA8:;
    /* $AFA8: 9D */ nes_instruction_boundary(0xAFA8, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFAB:;
    /* $AFAB: 20 */ nes_instruction_boundary(0xAFAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAE:;
    /* $AFAE: A9 */ nes_instruction_boundary(0xAFAE, 2); g_cpu.A = 0xCA; FLAG_NZ(g_cpu.A);
label_AFB0:;
    /* $AFB0: A0 */ nes_instruction_boundary(0xAFB0, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_AFB2:;
    /* $AFB2: 4C */ nes_instruction_boundary(0xAFB2, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AFB5:;
    /* $AFB5: 60 */ nes_instruction_boundary(0xAFB5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFA1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFA1_b19");
#endif
label_AFA1:;
    /* $AFA1: 20 */ nes_instruction_boundary(0xAFA1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFA4:;
    /* $AFA4: A9 */ nes_instruction_boundary(0xAFA4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AFA6:;
    /* $AFA6: A6 */ nes_instruction_boundary(0xAFA6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFA8:;
    /* $AFA8: 9D */ nes_instruction_boundary(0xAFA8, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFAB:;
    /* $AFAB: 20 */ nes_instruction_boundary(0xAFAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAE:;
    /* $AFAE: A9 */ nes_instruction_boundary(0xAFAE, 2); g_cpu.A = 0xCA; FLAG_NZ(g_cpu.A);
label_AFB0:;
    /* $AFB0: A0 */ nes_instruction_boundary(0xAFB0, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_AFB2:;
    /* $AFB2: 4C */ nes_instruction_boundary(0xAFB2, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AF8C_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF8C_b19");
#endif
label_AF8C:;
    /* $AF8C: A6 */ nes_instruction_boundary(0xAF8C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AF8E:;
    /* $AF8E: BD */ nes_instruction_boundary(0xAF8E, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF91:;
    /* $AF91: C9 */ nes_instruction_boundary(0xAF91, 2); { int r=g_cpu.A-0xFA; g_cpu.C=(g_cpu.A>=0xFA)?1:0; FLAG_NZ(r&0xFF); }
label_AF93:;
    /* $AF93: D0 */ nes_instruction_boundary(0xAF93, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFB5; }
label_AF95:;
    /* $AF95: A9 */ nes_instruction_boundary(0xAF95, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_AF97:;
    /* $AF97: 20 */ nes_instruction_boundary(0xAF97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF9A:;
    /* $AF9A: 20 */ nes_instruction_boundary(0xAF9A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF9D:;
    /* $AF9D: 90 */ nes_instruction_boundary(0xAF9D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AFB5; }
label_AF9F:;
    /* $AF9F: A9 */ nes_instruction_boundary(0xAF9F, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_AFA1:;
    /* $AFA1: 20 */ nes_instruction_boundary(0xAFA1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFA4:;
    /* $AFA4: A9 */ nes_instruction_boundary(0xAFA4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AFA6:;
    /* $AFA6: A6 */ nes_instruction_boundary(0xAFA6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFA8:;
    /* $AFA8: 9D */ nes_instruction_boundary(0xAFA8, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFAB:;
    /* $AFAB: 20 */ nes_instruction_boundary(0xAFAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAE:;
    /* $AFAE: A9 */ nes_instruction_boundary(0xAFAE, 2); g_cpu.A = 0xCA; FLAG_NZ(g_cpu.A);
label_AFB0:;
    /* $AFB0: A0 */ nes_instruction_boundary(0xAFB0, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_AFB2:;
    /* $AFB2: 4C */ nes_instruction_boundary(0xAFB2, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AFB5:;
    /* $AFB5: 60 */ nes_instruction_boundary(0xAFB5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFAD_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFAD_b19");
#endif
label_AFAD:;
    /* $AFAD: 94 */ nes_instruction_boundary(0xAFAD, 4); nes_write((0xA9 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AFAF:;
    /* $AFAF: CA */ nes_instruction_boundary(0xAFAF, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AFB0:;
    /* $AFB0: A0 */ nes_instruction_boundary(0xAFB0, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_AFB2:;
    /* $AFB2: 4C */ nes_instruction_boundary(0xAFB2, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFB0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFB0_b19");
#endif
label_AFB0:;
    /* $AFB0: A0 */ nes_instruction_boundary(0xAFB0, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_AFB2:;
    /* $AFB2: 4C */ nes_instruction_boundary(0xAFB2, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFB6_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFB6_b19");
#endif
label_AFB6:;
    /* $AFB6: A9 */ nes_instruction_boundary(0xAFB6, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AFB8:;
    /* $AFB8: 20 */ nes_instruction_boundary(0xAFB8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBB:;
    /* $AFBB: 20 */ nes_instruction_boundary(0xAFBB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFBB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBE:;
    /* $AFBE: B0 */ nes_instruction_boundary(0xAFBE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AFC1; }
label_AFC0:;
    /* $AFC0: 60 */ nes_instruction_boundary(0xAFC0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AFC1:;
    /* $AFC1: A9 */ nes_instruction_boundary(0xAFC1, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_AFC3:;
    /* $AFC3: 20 */ nes_instruction_boundary(0xAFC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC6:;
    /* $AFC6: A9 */ nes_instruction_boundary(0xAFC6, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFC8:;
    /* $AFC8: A0 */ nes_instruction_boundary(0xAFC8, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFCA:;
    /* $AFCA: 4C */ nes_instruction_boundary(0xAFCA, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFBC_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFBC_b19");
#endif
label_AFBC:;
    /* $AFBC: D8 */ nes_instruction_boundary(0xAFBC, 2); g_cpu.D = 0;
label_AFBD:;
    /* $AFBD: 97 */ nes_instruction_boundary(0xAFBD, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_AFBF:;
    /* $AFBF: 01 */ nes_instruction_boundary(0xAFBF, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFC1:;
    /* $AFC1: A9 */ nes_instruction_boundary(0xAFC1, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_AFC3:;
    /* $AFC3: 20 */ nes_instruction_boundary(0xAFC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC6:;
    /* $AFC6: A9 */ nes_instruction_boundary(0xAFC6, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFC8:;
    /* $AFC8: A0 */ nes_instruction_boundary(0xAFC8, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFCA:;
    /* $AFCA: 4C */ nes_instruction_boundary(0xAFCA, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFC2_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFC2_b19");
#endif
label_AFC2:;
    /* $AFC2: 0E */ nes_instruction_boundary(0xAFC2, 6); { uint16_t a=0x2620; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC5:;
    /* $AFC5: F8 */ nes_instruction_boundary(0xAFC5, 2); g_cpu.D = 1;
label_AFC6:;
    /* $AFC6: A9 */ nes_instruction_boundary(0xAFC6, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFC8:;
    /* $AFC8: A0 */ nes_instruction_boundary(0xAFC8, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFCA:;
    /* $AFCA: 4C */ nes_instruction_boundary(0xAFCA, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFCB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFCB_b19");
#endif
label_AFCB:;
    /* $AFCB: 71 */ nes_instruction_boundary(0xAFCB, 5); { uint8_t m=nes_read((nes_read16zp(0xB7) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AFCD:;
    /* $AFCD: A6 */ nes_instruction_boundary(0xAFCD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFCF:;
    /* $AFCF: BD */ nes_instruction_boundary(0xAFCF, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD2:;
    /* $AFD2: C9 */ nes_instruction_boundary(0xAFD2, 2); { int r=g_cpu.A-0xFA; g_cpu.C=(g_cpu.A>=0xFA)?1:0; FLAG_NZ(r&0xFF); }
label_AFD4:;
    /* $AFD4: F0 */ nes_instruction_boundary(0xAFD4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFF1; }
label_AFD6:;
    /* $AFD6: BD */ nes_instruction_boundary(0xAFD6, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD9:;
    /* $AFD9: F0 */ nes_instruction_boundary(0xAFD9, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFE2; }
label_AFDB:;
    /* $AFDB: A9 */ nes_instruction_boundary(0xAFDB, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFDD:;
    /* $AFDD: A0 */ nes_instruction_boundary(0xAFDD, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFDF:;
    /* $AFDF: 4C */ nes_instruction_boundary(0xAFDF, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AFE2:;
    /* $AFE2: 20 */ nes_instruction_boundary(0xAFE2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE5:;
    /* $AFE5: D0 */ nes_instruction_boundary(0xAFE5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B010; }
label_AFE7:;
    /* $AFE7: A9 */ nes_instruction_boundary(0xAFE7, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AFE9:;
    /* $AFE9: A0 */ nes_instruction_boundary(0xAFE9, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AFEB:;
    /* $AFEB: 20 */ nes_instruction_boundary(0xAFEB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFEB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFEE:;
    /* $AFEE: B0 */ nes_instruction_boundary(0xAFEE, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_B010; }
label_AFF0:;
    /* $AFF0: 60 */ nes_instruction_boundary(0xAFF0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AFF1:;
    /* $AFF1: A9 */ nes_instruction_boundary(0xAFF1, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AFF3:;
    /* $AFF3: 20 */ nes_instruction_boundary(0xAFF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF6:;
    /* $AFF6: 20 */ nes_instruction_boundary(0xAFF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF9:;
    /* $AFF9: D0 */ nes_instruction_boundary(0xAFF9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B010; }
label_AFFB:;
    /* $AFFB: 20 */ nes_instruction_boundary(0xAFFB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FFD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFFB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFFE:;
    /* $AFFE: B0 */ nes_instruction_boundary(0xAFFE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B004; }
label_B000:;
    /* $B000: 4A */ nes_instruction_boundary(0xB000, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B001:;
    /* $B001: B0 */ nes_instruction_boundary(0xB001, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B010; }
label_B003:;
    /* $B003: 60 */ nes_instruction_boundary(0xB003, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B004:;
    /* $B004: A9 */ nes_instruction_boundary(0xB004, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_B006:;
    /* $B006: 20 */ nes_instruction_boundary(0xB006, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1008); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB006, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B009:;
    /* $B009: 20 */ nes_instruction_boundary(0xB009, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x100B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB009, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B00C:;
    /* $B00C: 9D */ nes_instruction_boundary(0xB00C, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B00F:;
    /* $B00F: 60 */ nes_instruction_boundary(0xB00F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B010:;
    /* $B010: 4C */ nes_instruction_boundary(0xB010, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 19); return;
}

void func_AFD4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFD4_b19");
#endif
label_AFD4:;
    /* $AFD4: F0 */ nes_instruction_boundary(0xAFD4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFF1; }
label_AFD6:;
    /* $AFD6: BD */ nes_instruction_boundary(0xAFD6, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD9:;
    /* $AFD9: F0 */ nes_instruction_boundary(0xAFD9, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFE2; }
label_AFDB:;
    /* $AFDB: A9 */ nes_instruction_boundary(0xAFDB, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFDD:;
    /* $AFDD: A0 */ nes_instruction_boundary(0xAFDD, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFDF:;
    /* $AFDF: 4C */ nes_instruction_boundary(0xAFDF, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AFE2:;
    /* $AFE2: 20 */ nes_instruction_boundary(0xAFE2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE5:;
    /* $AFE5: D0 */ nes_instruction_boundary(0xAFE5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B010; }
label_AFE7:;
    /* $AFE7: A9 */ nes_instruction_boundary(0xAFE7, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AFE9:;
    /* $AFE9: A0 */ nes_instruction_boundary(0xAFE9, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AFEB:;
    /* $AFEB: 20 */ nes_instruction_boundary(0xAFEB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFEB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFEE:;
    /* $AFEE: B0 */ nes_instruction_boundary(0xAFEE, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_B010; }
label_AFF0:;
    /* $AFF0: 60 */ nes_instruction_boundary(0xAFF0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AFF1:;
    /* $AFF1: A9 */ nes_instruction_boundary(0xAFF1, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AFF3:;
    /* $AFF3: 20 */ nes_instruction_boundary(0xAFF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF6:;
    /* $AFF6: 20 */ nes_instruction_boundary(0xAFF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF9:;
    /* $AFF9: D0 */ nes_instruction_boundary(0xAFF9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B010; }
label_AFFB:;
    /* $AFFB: 20 */ nes_instruction_boundary(0xAFFB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FFD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFFB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFFE:;
    /* $AFFE: B0 */ nes_instruction_boundary(0xAFFE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B004; }
label_B000:;
    /* $B000: 4A */ nes_instruction_boundary(0xB000, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B001:;
    /* $B001: B0 */ nes_instruction_boundary(0xB001, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B010; }
label_B003:;
    /* $B003: 60 */ nes_instruction_boundary(0xB003, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B004:;
    /* $B004: A9 */ nes_instruction_boundary(0xB004, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_B006:;
    /* $B006: 20 */ nes_instruction_boundary(0xB006, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1008); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB006, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B009:;
    /* $B009: 20 */ nes_instruction_boundary(0xB009, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x100B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB009, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B00C:;
    /* $B00C: 9D */ nes_instruction_boundary(0xB00C, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B00F:;
    /* $B00F: 60 */ nes_instruction_boundary(0xB00F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B010:;
    /* $B010: 4C */ nes_instruction_boundary(0xB010, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 19); return;
}

void func_B643_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B643_b19");
#endif
label_B643:;
    /* $B643: 60 */ nes_instruction_boundary(0xB643, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B63D_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B63D_b19");
#endif
label_B63D:;
    /* $B63D: E0 */ nes_instruction_boundary(0xB63D, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B63F:;
    /* $B63F: 49 */ nes_instruction_boundary(0xB63F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B641:;
    /* $B641: 9D */ nes_instruction_boundary(0xB641, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B644:;
    /* $B644: FE */ nes_instruction_boundary(0xB644, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B647:;
    /* $B647: D0 */ nes_instruction_boundary(0xB647, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B64C; }
label_B649:;
    /* $B649: FE */ nes_instruction_boundary(0xB649, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B64C:;
    /* $B64C: BD */ nes_instruction_boundary(0xB64C, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B64F:;
    /* $B64F: 49 */ nes_instruction_boundary(0xB64F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B651:;
    /* $B651: 9D */ nes_instruction_boundary(0xB651, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B654:;
    /* $B654: FE */ nes_instruction_boundary(0xB654, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B657:;
    /* $B657: 20 */ nes_instruction_boundary(0xB657, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B65A:;
    /* $B65A: D0 */ nes_instruction_boundary(0xB65A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B665; }
label_B65C:;
    /* $B65C: BD */ nes_instruction_boundary(0xB65C, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B65F:;
    /* $B65F: 09 */ nes_instruction_boundary(0xB65F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_B661:;
    /* $B661: 9D */ nes_instruction_boundary(0xB661, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B664:;
    /* $B664: 60 */ nes_instruction_boundary(0xB664, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B665:;
    /* $B665: BD */ nes_instruction_boundary(0xB665, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B668:;
    /* $B668: 29 */ nes_instruction_boundary(0xB668, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_B66A:;
    /* $B66A: 9D */ nes_instruction_boundary(0xB66A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B66D:;
    /* $B66D: 60 */ nes_instruction_boundary(0xB66D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B627_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B627_b19");
#endif
label_B627:;
    /* $B627: B9 */ nes_instruction_boundary(0xB627, 4); g_cpu.A = nes_read((0xB630 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B62A:;
    /* $B62A: 9D */ nes_instruction_boundary(0xB62A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B62D:;
    /* $B62D: 60 */ nes_instruction_boundary(0xB62D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B725_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B725_b19");
#endif
label_B725:;
    /* $B725: B1 */ nes_instruction_boundary(0xB725, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B727:;
    /* $B727: 48 */ nes_instruction_boundary(0xB727, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B728:;
    /* $B728: C8 */ nes_instruction_boundary(0xB728, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B729:;
    /* $B729: B1 */ nes_instruction_boundary(0xB729, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B72B:;
    /* $B72B: 8D */ nes_instruction_boundary(0xB72B, 4); nes_write(0x6023, g_cpu.A);
label_B72E:;
    /* $B72E: C8 */ nes_instruction_boundary(0xB72E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B72F:;
    /* $B72F: B1 */ nes_instruction_boundary(0xB72F, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B731:;
    /* $B731: 18 */ nes_instruction_boundary(0xB731, 2); g_cpu.C = 0;
label_B732:;
    /* $B732: 7D */ nes_instruction_boundary(0xB732, 4); { uint8_t m=nes_read((0x6212 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 8D */ nes_instruction_boundary(0xB735, 4); nes_write(0x6024, g_cpu.A);
label_B738:;
    /* $B738: 8D */ nes_instruction_boundary(0xB738, 4); nes_write(0x6027, g_cpu.A);
label_B73B:;
    /* $B73B: C8 */ nes_instruction_boundary(0xB73B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B73C:;
    /* $B73C: B1 */ nes_instruction_boundary(0xB73C, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B73E:;
    /* $B73E: 8D */ nes_instruction_boundary(0xB73E, 4); nes_write(0x6026, g_cpu.A);
label_B741:;
    /* $B741: 98 */ nes_instruction_boundary(0xB741, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B742:;
    /* $B742: 18 */ nes_instruction_boundary(0xB742, 2); g_cpu.C = 0;
label_B743:;
    /* $B743: 65 */ nes_instruction_boundary(0xB743, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 85 */ nes_instruction_boundary(0xB745, 3); nes_write(0x1E, g_cpu.A);
label_B747:;
    /* $B747: 90 */ nes_instruction_boundary(0xB747, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B74B; }
label_B749:;
    /* $B749: E6 */ nes_instruction_boundary(0xB749, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B74B:;
    /* $B74B: 8E */ nes_instruction_boundary(0xB74B, 4); nes_write(0x6025, g_cpu.X);
label_B74E:;
    /* $B74E: BD */ nes_instruction_boundary(0xB74E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B751:;
    /* $B751: 8D */ nes_instruction_boundary(0xB751, 4); nes_write(0x602B, g_cpu.A);
label_B754:;
    /* $B754: BD */ nes_instruction_boundary(0xB754, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B757:;
    /* $B757: 8D */ nes_instruction_boundary(0xB757, 4); nes_write(0x602C, g_cpu.A);
label_B75A:;
    /* $B75A: BD */ nes_instruction_boundary(0xB75A, 4); g_cpu.A = nes_read((0x60BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75D:;
    /* $B75D: 8D */ nes_instruction_boundary(0xB75D, 4); nes_write(0x602D, g_cpu.A);
label_B760:;
    /* $B760: BD */ nes_instruction_boundary(0xB760, 4); g_cpu.A = nes_read((0x60CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 8D */ nes_instruction_boundary(0xB763, 4); nes_write(0x602E, g_cpu.A);
label_B766:;
    /* $B766: BC */ nes_instruction_boundary(0xB766, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B769:;
    /* $B769: BD */ nes_instruction_boundary(0xB769, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76C:;
    /* $B76C: AA */ nes_instruction_boundary(0xB76C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B76D:;
    /* $B76D: 68 */ nes_instruction_boundary(0xB76D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76E:;
    /* $B76E: 4C */ nes_instruction_boundary(0xB76E, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B762_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B762_b19");
#endif
label_B762:;
    /* $B762: 60 */ nes_instruction_boundary(0xB762, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B73A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B73A_b19");
#endif
label_B73A:;
    /* $B73A: 60 */ nes_instruction_boundary(0xB73A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B741_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B741_b19");
#endif
label_B741:;
    /* $B741: 98 */ nes_instruction_boundary(0xB741, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B742:;
    /* $B742: 18 */ nes_instruction_boundary(0xB742, 2); g_cpu.C = 0;
label_B743:;
    /* $B743: 65 */ nes_instruction_boundary(0xB743, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 85 */ nes_instruction_boundary(0xB745, 3); nes_write(0x1E, g_cpu.A);
label_B747:;
    /* $B747: 90 */ nes_instruction_boundary(0xB747, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B74B; }
label_B749:;
    /* $B749: E6 */ nes_instruction_boundary(0xB749, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B74B:;
    /* $B74B: 8E */ nes_instruction_boundary(0xB74B, 4); nes_write(0x6025, g_cpu.X);
label_B74E:;
    /* $B74E: BD */ nes_instruction_boundary(0xB74E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B751:;
    /* $B751: 8D */ nes_instruction_boundary(0xB751, 4); nes_write(0x602B, g_cpu.A);
label_B754:;
    /* $B754: BD */ nes_instruction_boundary(0xB754, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B757:;
    /* $B757: 8D */ nes_instruction_boundary(0xB757, 4); nes_write(0x602C, g_cpu.A);
label_B75A:;
    /* $B75A: BD */ nes_instruction_boundary(0xB75A, 4); g_cpu.A = nes_read((0x60BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75D:;
    /* $B75D: 8D */ nes_instruction_boundary(0xB75D, 4); nes_write(0x602D, g_cpu.A);
label_B760:;
    /* $B760: BD */ nes_instruction_boundary(0xB760, 4); g_cpu.A = nes_read((0x60CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 8D */ nes_instruction_boundary(0xB763, 4); nes_write(0x602E, g_cpu.A);
label_B766:;
    /* $B766: BC */ nes_instruction_boundary(0xB766, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B769:;
    /* $B769: BD */ nes_instruction_boundary(0xB769, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76C:;
    /* $B76C: AA */ nes_instruction_boundary(0xB76C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B76D:;
    /* $B76D: 68 */ nes_instruction_boundary(0xB76D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76E:;
    /* $B76E: 4C */ nes_instruction_boundary(0xB76E, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B74B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B74B_b19");
#endif
label_B74B:;
    /* $B74B: 8E */ nes_instruction_boundary(0xB74B, 4); nes_write(0x6025, g_cpu.X);
label_B74E:;
    /* $B74E: BD */ nes_instruction_boundary(0xB74E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B751:;
    /* $B751: 8D */ nes_instruction_boundary(0xB751, 4); nes_write(0x602B, g_cpu.A);
label_B754:;
    /* $B754: BD */ nes_instruction_boundary(0xB754, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B757:;
    /* $B757: 8D */ nes_instruction_boundary(0xB757, 4); nes_write(0x602C, g_cpu.A);
label_B75A:;
    /* $B75A: BD */ nes_instruction_boundary(0xB75A, 4); g_cpu.A = nes_read((0x60BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75D:;
    /* $B75D: 8D */ nes_instruction_boundary(0xB75D, 4); nes_write(0x602D, g_cpu.A);
label_B760:;
    /* $B760: BD */ nes_instruction_boundary(0xB760, 4); g_cpu.A = nes_read((0x60CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 8D */ nes_instruction_boundary(0xB763, 4); nes_write(0x602E, g_cpu.A);
label_B766:;
    /* $B766: BC */ nes_instruction_boundary(0xB766, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B769:;
    /* $B769: BD */ nes_instruction_boundary(0xB769, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76C:;
    /* $B76C: AA */ nes_instruction_boundary(0xB76C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B76D:;
    /* $B76D: 68 */ nes_instruction_boundary(0xB76D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76E:;
    /* $B76E: 4C */ nes_instruction_boundary(0xB76E, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_87D0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87D0_b19");
#endif
label_87D0:;
    /* $87D0: A2 */ nes_instruction_boundary(0x87D0, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_87D2:;
    /* $87D2: 20 */ nes_instruction_boundary(0x87D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87D5:;
    /* $87D5: B0 */ nes_instruction_boundary(0x87D5, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_87E3; }
label_87D7:;
    /* $87D7: A0 */ nes_instruction_boundary(0x87D7, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_87D9:;
    /* $87D9: 20 */ nes_instruction_boundary(0x87D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87DC:;
    /* $87DC: B0 */ nes_instruction_boundary(0x87DC, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_87E4; }
label_87DE:;
    /* $87DE: 4A */ nes_instruction_boundary(0x87DE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_87DF:;
    /* $87DF: B0 */ nes_instruction_boundary(0x87DF, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_87E4; }
label_87E1:;
    /* $87E1: D0 */ nes_instruction_boundary(0x87E1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_87E4; }
label_87E3:;
    /* $87E3: 60 */ nes_instruction_boundary(0x87E3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_87E4:;
    /* $87E4: A6 */ nes_instruction_boundary(0x87E4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_87E6:;
    /* $87E6: 4C */ nes_instruction_boundary(0x87E6, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_BD0B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD0B_b19");
#endif
label_BD0B:;
    /* $BD0B: 51 */ nes_instruction_boundary(0xBD0B, 5); g_cpu.A ^= nes_read((nes_read16zp(0xBD) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD0D:;
    /* $BD0D: 9D */ nes_instruction_boundary(0xBD0D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD10:;
    /* $BD10: B9 */ nes_instruction_boundary(0xBD10, 4); g_cpu.A = nes_read((0xBD4B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD13:;
    /* $BD13: 9D */ nes_instruction_boundary(0xBD13, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD16:;
    /* $BD16: B9 */ nes_instruction_boundary(0xBD16, 4); g_cpu.A = nes_read((0xBD4D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD19:;
    /* $BD19: BC */ nes_instruction_boundary(0xBD19, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD1C:;
    /* $BD1C: 10 */ nes_instruction_boundary(0xBD1C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD30; }
label_BD1E:;
    /* $BD1E: 49 */ nes_instruction_boundary(0xBD1E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD20:;
    /* $BD20: A8 */ nes_instruction_boundary(0xBD20, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BD21:;
    /* $BD21: BD */ nes_instruction_boundary(0xBD21, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD24:;
    /* $BD24: 49 */ nes_instruction_boundary(0xBD24, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD26:;
    /* $BD26: 9D */ nes_instruction_boundary(0xBD26, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD29:;
    /* $BD29: FE */ nes_instruction_boundary(0xBD29, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD2C:;
    /* $BD2C: D0 */ nes_instruction_boundary(0xBD2C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD2F; }
label_BD2E:;
    /* $BD2E: C8 */ nes_instruction_boundary(0xBD2E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD2F:;
    /* $BD2F: 98 */ nes_instruction_boundary(0xBD2F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: 9D */ nes_instruction_boundary(0xBD30, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD33:;
    /* $BD33: A9 */ nes_instruction_boundary(0xBD33, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_BD35:;
    /* $BD35: 20 */ nes_instruction_boundary(0xBD35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD38:;
    /* $BD38: 68 */ nes_instruction_boundary(0xBD38, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BD39:;
    /* $BD39: 4A */ nes_instruction_boundary(0xBD39, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BD3A:;
    /* $BD3A: D0 */ nes_instruction_boundary(0xBD3A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD3E; }
label_BD3C:;
    /* $BD3C: 90 */ nes_instruction_boundary(0xBD3C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BD4A; }
label_BD3E:;
    /* $BD3E: A9 */ nes_instruction_boundary(0xBD3E, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_BD40:;
    /* $BD40: 8D */ nes_instruction_boundary(0xBD40, 4); nes_write(0x6031, g_cpu.A);
label_BD43:;
    /* $BD43: A9 */ nes_instruction_boundary(0xBD43, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_BD45:;
    /* $BD45: A0 */ nes_instruction_boundary(0xBD45, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_BD47:;
    /* $BD47: 4C */ nes_instruction_boundary(0xBD47, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD4A:;
    /* $BD4A: 60 */ nes_instruction_boundary(0xBD4A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A9_b19");
#endif
label_A4A9:;
    /* $A4A9: CD */ nes_instruction_boundary(0xA4A9, 4); { uint8_t m=nes_read(0x078B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4AC:;
    /* $A4AC: D0 */ nes_instruction_boundary(0xA4AC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A4AE:;
    /* $A4AE: A9 */ nes_instruction_boundary(0xA4AE, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4B0:;
    /* $A4B0: 8D */ nes_instruction_boundary(0xA4B0, 4); nes_write(0x0796, g_cpu.A);
label_A4B3:;
    /* $A4B3: 60 */ nes_instruction_boundary(0xA4B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90A2_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90A2_b19");
#endif
label_90A2:;
    /* $90A2: 6D */ nes_instruction_boundary(0x90A2, 4); { uint8_t m=nes_read(0x1AB1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90A5:;
    /* $90A5: 50 */ nes_instruction_boundary(0x90A5, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1043), 19); return; }
label_90A7:;
    /* $90A7: 30 */ nes_instruction_boundary(0x90A7, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1079), 19); return; }
label_90A9:;
    /* $90A9: 51 */ nes_instruction_boundary(0x90A9, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90AB:;
    /* $90AB: 1E */ nes_instruction_boundary(0x90AB, 7); { uint16_t a=(0x0F02 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90AE:;
    /* $90AE: 04 */ nes_instruction_boundary(0x90AE, 3); (void)nes_read(0x1A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90B0:;
    /* $90B0: B1 */ nes_instruction_boundary(0x90B0, 5); g_cpu.A = nes_read((nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90B2:;
    /* $90B2: B0 */ nes_instruction_boundary(0x90B2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1096), 19); return; }
label_90B4:;
    /* $90B4: B0 */ nes_instruction_boundary(0x90B4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x106D), 19); return; }
label_90B6:;
    /* $90B6: B0 */ nes_instruction_boundary(0x90B6, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_90C0; }
label_90B8:;
    /* $90B8: 5B */ nes_instruction_boundary(0x90B8, 7); { uint16_t a=(0x26B1 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_90BB:;
    /* $90BB: C0 */ nes_instruction_boundary(0x90BB, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_90BD:;
    /* $90BD: FF */ nes_instruction_boundary(0x90BD, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90C0:;
    /* $90C0: C0 */ nes_instruction_boundary(0x90C0, 2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_90C2:;
    /* $90C2: FF */ nes_instruction_boundary(0x90C2, 7); { uint16_t a=(0x6006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90C5:;
    /* $90C5: C0 */ nes_instruction_boundary(0x90C5, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_90C7:;
    /* $90C7: FF */ nes_instruction_boundary(0x90C7, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90CA:;
    /* $90CA: 38 */ nes_instruction_boundary(0x90CA, 2); g_cpu.C = 1;
label_90CB:;
    /* $90CB: 06 */ nes_instruction_boundary(0x90CB, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90CD:;
    /* $90CD: C0 */ nes_instruction_boundary(0x90CD, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_90CF:;
    /* $90CF: 00 */ nes_instruction_boundary(0x90CF, 7); nes_brk_executed(0x90CF); return;
}

void func_848D_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_848D_b19");
#endif
label_848D:;
    /* $848D: A2 */ nes_instruction_boundary(0x848D, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_848F:;
    /* $848F: 20 */ nes_instruction_boundary(0x848F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0491); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x848F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8492:;
    /* $8492: 60 */ nes_instruction_boundary(0x8492, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8507_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8507_b19");
#endif
label_8507:;
    /* $8507: 94 */ nes_instruction_boundary(0x8507, 4); nes_write((0x17 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8509:;
    /* $8509: 04 */ nes_instruction_boundary(0x8509, 3); (void)nes_read(0xA5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_850B:;
    /* $850B: 20 */ nes_instruction_boundary(0x850B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x850B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850E:;
    /* $850E: B0 */ nes_instruction_boundary(0x850E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8552; }
label_8510:;
    /* $8510: 20 */ nes_instruction_boundary(0x8510, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0512); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8510, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8513:;
    /* $8513: A0 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8515:;
    /* $8515: 90 */ nes_instruction_boundary(0x8515, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8555; }
label_8517:;
    /* $8517: A6 */ nes_instruction_boundary(0x8517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8552; }
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8553; }
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A052_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A052_b19");
#endif
label_A052:;
    /* $A052: A3 */ nes_instruction_boundary(0xA052, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x93 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A054:;
    /* $A054: A2 */ nes_instruction_boundary(0xA054, 2); g_cpu.X = 0x30; FLAG_NZ(g_cpu.X);
label_A056:;
    /* $A056: A2 */ nes_instruction_boundary(0xA056, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A058:;
    /* $A058: A2 */ nes_instruction_boundary(0xA058, 2); g_cpu.X = 0xBE; FLAG_NZ(g_cpu.X);
label_A05A:;
    /* $A05A: A1 */ nes_instruction_boundary(0xA05A, 6); g_cpu.A = nes_read(nes_read16zp((0x53 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A05C:;
    /* $A05C: A1 */ nes_instruction_boundary(0xA05C, 6); g_cpu.A = nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A05E:;
    /* $A05E: A1 */ nes_instruction_boundary(0xA05E, 6); g_cpu.A = nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A060:;
    /* $A060: A0 */ nes_instruction_boundary(0xA060, 2); g_cpu.Y = 0x7E; FLAG_NZ(g_cpu.Y);
label_A062:;
    /* $A062: A0 */ nes_instruction_boundary(0xA062, 2); g_cpu.Y = 0x77; FLAG_NZ(g_cpu.Y);
label_A064:;
    /* $A064: A0 */ nes_instruction_boundary(0xA064, 2); g_cpu.Y = 0x70; FLAG_NZ(g_cpu.Y);
label_A066:;
    /* $A066: A0 */ nes_instruction_boundary(0xA066, 2); g_cpu.Y = 0x69; FLAG_NZ(g_cpu.Y);
label_A068:;
    /* $A068: A0 */ nes_instruction_boundary(0xA068, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_A06A:;
    /* $A06A: 3C */ nes_instruction_boundary(0xA06A, 4); (void)nes_read((0x0705 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A06D:;
    /* $A06D: 07 */ nes_instruction_boundary(0xA06D, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A06F:;
    /* $A06F: 07 */ nes_instruction_boundary(0xA06F, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A071:;
    /* $A071: 3C */ nes_instruction_boundary(0xA071, 4); (void)nes_read((0x0705 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A074:;
    /* $A074: 07 */ nes_instruction_boundary(0xA074, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A076:;
    /* $A076: 07 */ nes_instruction_boundary(0xA076, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A078:;
    /* $A078: 3C */ nes_instruction_boundary(0xA078, 4); (void)nes_read((0x0705 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A07B:;
    /* $A07B: 07 */ nes_instruction_boundary(0xA07B, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A07D:;
    /* $A07D: 07 */ nes_instruction_boundary(0xA07D, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A07F:;
    /* $A07F: 3C */ nes_instruction_boundary(0xA07F, 4); (void)nes_read((0x0705 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A082:;
    /* $A082: 07 */ nes_instruction_boundary(0xA082, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A084:;
    /* $A084: 07 */ nes_instruction_boundary(0xA084, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A086:;
    /* $A086: 40 */ nes_instruction_boundary(0xA086, 6); /* RTI */ g_rti_source = 0xA086; g_rti_bank = 19; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA16_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA16_b19");
#endif
label_AA16:;
    /* $AA16: A8 */ nes_instruction_boundary(0xAA16, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA17:;
    /* $AA17: A8 */ nes_instruction_boundary(0xAA17, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA18:;
    /* $AA18: A8 */ nes_instruction_boundary(0xAA18, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA19:;
    /* $AA19: A8 */ nes_instruction_boundary(0xAA19, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA1A:;
    /* $AA1A: A8 */ nes_instruction_boundary(0xAA1A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA1B:;
    /* $AA1B: A8 */ nes_instruction_boundary(0xAA1B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA1C:;
    /* $AA1C: 20 */ nes_instruction_boundary(0xAA1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA1F:;
    /* $AA1F: D0 */ nes_instruction_boundary(0xAA1F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA2B; }
label_AA21:;
    /* $AA21: A9 */ nes_instruction_boundary(0xAA21, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: A0 */ nes_instruction_boundary(0xAA23, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AA25:;
    /* $AA25: 20 */ nes_instruction_boundary(0xAA25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA28:;
    /* $AA28: 90 */ nes_instruction_boundary(0xAA28, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA2B; }
label_AA2A:;
    /* $AA2A: 60 */ nes_instruction_boundary(0xAA2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA2B:;
    /* $AA2B: 4C */ nes_instruction_boundary(0xAA2B, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_A816_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A816_b19");
#endif
label_A816:;
    /* $A816: D0 */ nes_instruction_boundary(0xA816, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A825; }
label_A818:;
    /* $A818: A5 */ nes_instruction_boundary(0xA818, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A81A:;
    /* $A81A: C9 */ nes_instruction_boundary(0xA81A, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A81C:;
    /* $A81C: D0 */ nes_instruction_boundary(0xA81C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A825; }
label_A81E:;
    /* $A81E: A9 */ nes_instruction_boundary(0xA81E, 2); g_cpu.A = 0xB7; FLAG_NZ(g_cpu.A);
label_A820:;
    /* $A820: A0 */ nes_instruction_boundary(0xA820, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A822:;
    /* $A822: 4C */ nes_instruction_boundary(0xA822, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_A825:;
    /* $A825: A5 */ nes_instruction_boundary(0xA825, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A827:;
    /* $A827: C9 */ nes_instruction_boundary(0xA827, 2); { int r=g_cpu.A-0x30; g_cpu.C=(g_cpu.A>=0x30)?1:0; FLAG_NZ(r&0xFF); }
label_A829:;
    /* $A829: B0 */ nes_instruction_boundary(0xA829, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A846; }
label_A82B:;
    /* $A82B: 20 */ nes_instruction_boundary(0xA82B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA82B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82E:;
    /* $A82E: C9 */ nes_instruction_boundary(0xA82E, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A830:;
    /* $A830: B0 */ nes_instruction_boundary(0xA830, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A83F; }
label_A832:;
    /* $A832: A5 */ nes_instruction_boundary(0xA832, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A834:;
    /* $A834: C9 */ nes_instruction_boundary(0xA834, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A836:;
    /* $A836: D0 */ nes_instruction_boundary(0xA836, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A83F; }
label_A838:;
    /* $A838: A9 */ nes_instruction_boundary(0xA838, 2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_A83A:;
    /* $A83A: A0 */ nes_instruction_boundary(0xA83A, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A83C:;
    /* $A83C: 4C */ nes_instruction_boundary(0xA83C, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_A83F:;
    /* $A83F: A9 */ nes_instruction_boundary(0xA83F, 2); g_cpu.A = 0x99; FLAG_NZ(g_cpu.A);
label_A841:;
    /* $A841: A0 */ nes_instruction_boundary(0xA841, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A843:;
    /* $A843: 4C */ nes_instruction_boundary(0xA843, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_A846:;
    /* $A846: A6 */ nes_instruction_boundary(0xA846, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A848:;
    /* $A848: A9 */ nes_instruction_boundary(0xA848, 2); g_cpu.A = 0x5A; FLAG_NZ(g_cpu.A);
label_A84A:;
    /* $A84A: 9D */ nes_instruction_boundary(0xA84A, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A84D:;
    /* $A84D: A9 */ nes_instruction_boundary(0xA84D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A84F:;
    /* $A84F: 9D */ nes_instruction_boundary(0xA84F, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A852:;
    /* $A852: 60 */ nes_instruction_boundary(0xA852, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7C3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7C3_b19");
#endif
label_A7C3:;
    /* $A7C3: 20 */ nes_instruction_boundary(0xA7C3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7C3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7C6:;
    /* $A7C6: D0 */ nes_instruction_boundary(0xA7C6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A7D1; }
label_A7C8:;
    /* $A7C8: A9 */ nes_instruction_boundary(0xA7C8, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A7CA:;
    /* $A7CA: A0 */ nes_instruction_boundary(0xA7CA, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A7CC:;
    /* $A7CC: 20 */ nes_instruction_boundary(0xA7CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7CF:;
    /* $A7CF: B0 */ nes_instruction_boundary(0xA7CF, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A7D4; }
label_A7D1:;
    /* $A7D1: 20 */ nes_instruction_boundary(0xA7D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB632, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7D4:;
    /* $A7D4: A6 */ nes_instruction_boundary(0xA7D4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7D6:;
    /* $A7D6: BD */ nes_instruction_boundary(0xA7D6, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7D9:;
    /* $A7D9: F0 */ nes_instruction_boundary(0xA7D9, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A7DF; }
label_A7DB:;
    /* $A7DB: DE */ nes_instruction_boundary(0xA7DB, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7DE:;
    /* $A7DE: 60 */ nes_instruction_boundary(0xA7DE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A7DF:;
    /* $A7DF: A9 */ nes_instruction_boundary(0xA7DF, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A7E1:;
    /* $A7E1: A2 */ nes_instruction_boundary(0xA7E1, 2); g_cpu.X = 0x28; FLAG_NZ(g_cpu.X);
label_A7E3:;
    /* $A7E3: A0 */ nes_instruction_boundary(0xA7E3, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A7E5:;
    /* $A7E5: 20 */ nes_instruction_boundary(0xA7E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB6C2, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7E8:;
    /* $A7E8: F0 */ nes_instruction_boundary(0xA7E8, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A7F8; }
label_A7EA:;
    /* $A7EA: A6 */ nes_instruction_boundary(0xA7EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7EC:;
    /* $A7EC: A9 */ nes_instruction_boundary(0xA7EC, 2); g_cpu.A = 0x5A; FLAG_NZ(g_cpu.A);
label_A7EE:;
    /* $A7EE: 9D */ nes_instruction_boundary(0xA7EE, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7F1:;
    /* $A7F1: A9 */ nes_instruction_boundary(0xA7F1, 2); g_cpu.A = 0x63; FLAG_NZ(g_cpu.A);
label_A7F3:;
    /* $A7F3: A0 */ nes_instruction_boundary(0xA7F3, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A7F5:;
    /* $A7F5: 4C */ nes_instruction_boundary(0xA7F5, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_A7F8:;
    /* $A7F8: A6 */ nes_instruction_boundary(0xA7F8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7FA:;
    /* $A7FA: DE */ nes_instruction_boundary(0xA7FA, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7FD:;
    /* $A7FD: F0 */ nes_instruction_boundary(0xA7FD, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A800; }
label_A7FF:;
    /* $A7FF: 60 */ nes_instruction_boundary(0xA7FF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A800:;
    /* $A800: A9 */ nes_instruction_boundary(0xA800, 2); g_cpu.A = 0x5A; FLAG_NZ(g_cpu.A);
label_A802:;
    /* $A802: 9D */ nes_instruction_boundary(0xA802, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A805:;
    /* $A805: A9 */ nes_instruction_boundary(0xA805, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A807:;
    /* $A807: 20 */ nes_instruction_boundary(0xA807, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0809); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA807, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A80A:;
    /* $A80A: 85 */ nes_instruction_boundary(0xA80A, 3); nes_write(0x01, g_cpu.A);
label_A80C:;
    /* $A80C: 20 */ nes_instruction_boundary(0xA80C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x080E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB698, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA80C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A80F:;
    /* $A80F: 85 */ nes_instruction_boundary(0xA80F, 3); nes_write(0x00, g_cpu.A);
label_A811:;
    /* $A811: C9 */ nes_instruction_boundary(0xA811, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A813:;
    /* $A813: F0 */ nes_instruction_boundary(0xA813, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A825; }
label_A815:;
    /* $A815: 98 */ nes_instruction_boundary(0xA815, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A816:;
    /* $A816: D0 */ nes_instruction_boundary(0xA816, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A825; }
label_A818:;
    /* $A818: A5 */ nes_instruction_boundary(0xA818, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A81A:;
    /* $A81A: C9 */ nes_instruction_boundary(0xA81A, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A81C:;
    /* $A81C: D0 */ nes_instruction_boundary(0xA81C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A825; }
label_A81E:;
    /* $A81E: A9 */ nes_instruction_boundary(0xA81E, 2); g_cpu.A = 0xB7; FLAG_NZ(g_cpu.A);
label_A820:;
    /* $A820: A0 */ nes_instruction_boundary(0xA820, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A822:;
    /* $A822: 4C */ nes_instruction_boundary(0xA822, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_A825:;
    /* $A825: A5 */ nes_instruction_boundary(0xA825, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A827:;
    /* $A827: C9 */ nes_instruction_boundary(0xA827, 2); { int r=g_cpu.A-0x30; g_cpu.C=(g_cpu.A>=0x30)?1:0; FLAG_NZ(r&0xFF); }
label_A829:;
    /* $A829: B0 */ nes_instruction_boundary(0xA829, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A846; }
label_A82B:;
    /* $A82B: 20 */ nes_instruction_boundary(0xA82B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA82B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82E:;
    /* $A82E: C9 */ nes_instruction_boundary(0xA82E, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A830:;
    /* $A830: B0 */ nes_instruction_boundary(0xA830, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A83F; }
label_A832:;
    /* $A832: A5 */ nes_instruction_boundary(0xA832, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A834:;
    /* $A834: C9 */ nes_instruction_boundary(0xA834, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A836:;
    /* $A836: D0 */ nes_instruction_boundary(0xA836, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A83F; }
label_A838:;
    /* $A838: A9 */ nes_instruction_boundary(0xA838, 2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_A83A:;
    /* $A83A: A0 */ nes_instruction_boundary(0xA83A, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A83C:;
    /* $A83C: 4C */ nes_instruction_boundary(0xA83C, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_A83F:;
    /* $A83F: A9 */ nes_instruction_boundary(0xA83F, 2); g_cpu.A = 0x99; FLAG_NZ(g_cpu.A);
label_A841:;
    /* $A841: A0 */ nes_instruction_boundary(0xA841, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A843:;
    /* $A843: 4C */ nes_instruction_boundary(0xA843, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_A846:;
    /* $A846: A6 */ nes_instruction_boundary(0xA846, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A848:;
    /* $A848: A9 */ nes_instruction_boundary(0xA848, 2); g_cpu.A = 0x5A; FLAG_NZ(g_cpu.A);
label_A84A:;
    /* $A84A: 9D */ nes_instruction_boundary(0xA84A, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A84D:;
    /* $A84D: A9 */ nes_instruction_boundary(0xA84D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A84F:;
    /* $A84F: 9D */ nes_instruction_boundary(0xA84F, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A852:;
    /* $A852: 60 */ nes_instruction_boundary(0xA852, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A782_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A782_b19");
#endif
label_A782:;
    /* $A782: 20 */ nes_instruction_boundary(0xA782, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0784); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA782, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A785:;
    /* $A785: D0 */ nes_instruction_boundary(0xA785, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A790; }
label_A787:;
    /* $A787: A9 */ nes_instruction_boundary(0xA787, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A789:;
    /* $A789: A0 */ nes_instruction_boundary(0xA789, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A78B:;
    /* $A78B: 20 */ nes_instruction_boundary(0xA78B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x078D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA78B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A78E:;
    /* $A78E: B0 */ nes_instruction_boundary(0xA78E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A7C2; }
label_A790:;
    /* $A790: A0 */ nes_instruction_boundary(0xA790, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A792:;
    /* $A792: A6 */ nes_instruction_boundary(0xA792, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A794:;
    /* $A794: BD */ nes_instruction_boundary(0xA794, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A797:;
    /* $A797: 49 */ nes_instruction_boundary(0xA797, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A799:;
    /* $A799: 85 */ nes_instruction_boundary(0xA799, 3); nes_write(0x00, g_cpu.A);
label_A79B:;
    /* $A79B: E6 */ nes_instruction_boundary(0xA79B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A79D:;
    /* $A79D: 10 */ nes_instruction_boundary(0xA79D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A7A1; }
label_A79F:;
    /* $A79F: A0 */ nes_instruction_boundary(0xA79F, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_A7A1:;
    /* $A7A1: 84 */ nes_instruction_boundary(0xA7A1, 3); nes_write(0x01, g_cpu.Y);
label_A7A3:;
    /* $A7A3: BD */ nes_instruction_boundary(0xA7A3, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7A6:;
    /* $A7A6: 18 */ nes_instruction_boundary(0xA7A6, 2); g_cpu.C = 0;
label_A7A7:;
    /* $A7A7: 65 */ nes_instruction_boundary(0xA7A7, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7A9:;
    /* $A7A9: 9D */ nes_instruction_boundary(0xA7A9, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7AC:;
    /* $A7AC: 9D */ nes_instruction_boundary(0xA7AC, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7AF:;
    /* $A7AF: BD */ nes_instruction_boundary(0xA7AF, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7B2:;
    /* $A7B2: 65 */ nes_instruction_boundary(0xA7B2, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7B4:;
    /* $A7B4: 9D */ nes_instruction_boundary(0xA7B4, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7B7:;
    /* $A7B7: 9D */ nes_instruction_boundary(0xA7B7, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BA:;
    /* $A7BA: A9 */ nes_instruction_boundary(0xA7BA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A7BC:;
    /* $A7BC: 9D */ nes_instruction_boundary(0xA7BC, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BF:;
    /* $A7BF: 9D */ nes_instruction_boundary(0xA7BF, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7C2:;
    /* $A7C2: 60 */ nes_instruction_boundary(0xA7C2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A769_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A769_b19");
#endif
label_A769:;
    /* $A769: 60 */ nes_instruction_boundary(0xA769, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A76A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A76A_b19");
#endif
label_A76A:;
    /* $A76A: 20 */ nes_instruction_boundary(0xA76A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76D:;
    /* $A76D: 20 */ nes_instruction_boundary(0xA76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A770:;
    /* $A770: B0 */ nes_instruction_boundary(0xA770, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A773; }
label_A772:;
    /* $A772: 60 */ nes_instruction_boundary(0xA772, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A773:;
    /* $A773: 20 */ nes_instruction_boundary(0xA773, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0775); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA773, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A776:;
    /* $A776: A9 */ nes_instruction_boundary(0xA776, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A778:;
    /* $A778: 20 */ nes_instruction_boundary(0xA778, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x077A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA778, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A77B:;
    /* $A77B: A9 */ nes_instruction_boundary(0xA77B, 2); g_cpu.A = 0x42; FLAG_NZ(g_cpu.A);
label_A77D:;
    /* $A77D: A0 */ nes_instruction_boundary(0xA77D, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A77F:;
    /* $A77F: 4C */ nes_instruction_boundary(0xA77F, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_A734_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A734_b19");
#endif
label_A734:;
    /* $A734: 20 */ nes_instruction_boundary(0xA734, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0736); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA734, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A737:;
    /* $A737: D0 */ nes_instruction_boundary(0xA737, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A743; }
label_A739:;
    /* $A739: A9 */ nes_instruction_boundary(0xA739, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A73B:;
    /* $A73B: A0 */ nes_instruction_boundary(0xA73B, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A73D:;
    /* $A73D: 20 */ nes_instruction_boundary(0xA73D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x073F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA73D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A740:;
    /* $A740: 90 */ nes_instruction_boundary(0xA740, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A743; }
label_A742:;
    /* $A742: 60 */ nes_instruction_boundary(0xA742, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A743:;
    /* $A743: 4C */ nes_instruction_boundary(0xA743, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_A746_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A746_b19");
#endif
label_A746:;
    /* $A746: 20 */ nes_instruction_boundary(0xA746, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0748); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA746, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A749:;
    /* $A749: D0 */ nes_instruction_boundary(0xA749, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A74C; }
label_A74B:;
    /* $A74B: 60 */ nes_instruction_boundary(0xA74B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A74C:;
    /* $A74C: B9 */ nes_instruction_boundary(0xA74C, 4); g_cpu.A = nes_read((0xA766 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A74F:;
    /* $A74F: 9D */ nes_instruction_boundary(0xA74F, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A752:;
    /* $A752: 9D */ nes_instruction_boundary(0xA752, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A755:;
    /* $A755: A9 */ nes_instruction_boundary(0xA755, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A757:;
    /* $A757: 9D */ nes_instruction_boundary(0xA757, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A75A:;
    /* $A75A: 9D */ nes_instruction_boundary(0xA75A, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A75D:;
    /* $A75D: 20 */ nes_instruction_boundary(0xA75D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x075F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90B1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA75D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A760:;
    /* $A760: 20 */ nes_instruction_boundary(0xA760, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84DB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A763:;
    /* $A763: 4C */ nes_instruction_boundary(0xA763, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 19); return;
}

void func_AA2F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA2F_b19");
#endif
label_AA2F:;
    /* $AA2F: A9 */ nes_instruction_boundary(0xAA2F, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_AA31:;
    /* $AA31: A0 */ nes_instruction_boundary(0xAA31, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AA33:;
    /* $AA33: 20 */ nes_instruction_boundary(0xAA33, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A35); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA33, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA36:;
    /* $AA36: B0 */ nes_instruction_boundary(0xAA36, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AA3F; }
label_AA38:;
    /* $AA38: A6 */ nes_instruction_boundary(0xAA38, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA3A:;
    /* $AA3A: A9 */ nes_instruction_boundary(0xAA3A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA3C:;
    /* $AA3C: 9D */ nes_instruction_boundary(0xAA3C, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3F:;
    /* $AA3F: 60 */ nes_instruction_boundary(0xAA3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA2E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA2E_b19");
#endif
label_AA2E:;
    /* $AA2E: 60 */ nes_instruction_boundary(0xAA2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1C_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1C_b19");
#endif
label_AA1C:;
    /* $AA1C: 20 */ nes_instruction_boundary(0xAA1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA1F:;
    /* $AA1F: D0 */ nes_instruction_boundary(0xAA1F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA2B; }
label_AA21:;
    /* $AA21: A9 */ nes_instruction_boundary(0xAA21, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: A0 */ nes_instruction_boundary(0xAA23, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AA25:;
    /* $AA25: 20 */ nes_instruction_boundary(0xAA25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA28:;
    /* $AA28: 90 */ nes_instruction_boundary(0xAA28, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA2B; }
label_AA2A:;
    /* $AA2A: 60 */ nes_instruction_boundary(0xAA2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA2B:;
    /* $AA2B: 4C */ nes_instruction_boundary(0xAA2B, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_A98F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A98F_b19");
#endif
label_A98F:;
    /* $A98F: 20 */ nes_instruction_boundary(0xA98F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0991); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A992:;
    /* $A992: 20 */ nes_instruction_boundary(0xA992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: D0 */ nes_instruction_boundary(0xA995, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AE; }
label_A997:;
    /* $A997: 20 */ nes_instruction_boundary(0xA997, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0999); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA997, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A99A:;
    /* $A99A: B0 */ nes_instruction_boundary(0xA99A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9A0; }
label_A99C:;
    /* $A99C: 4A */ nes_instruction_boundary(0xA99C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A99D:;
    /* $A99D: B0 */ nes_instruction_boundary(0xA99D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9AE; }
label_A99F:;
    /* $A99F: 60 */ nes_instruction_boundary(0xA99F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9A0:;
    /* $A9A0: 20 */ nes_instruction_boundary(0xA9A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9A3:;
    /* $A9A3: A9 */ nes_instruction_boundary(0xA9A3, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A9A5:;
    /* $A9A5: 9D */ nes_instruction_boundary(0xA9A5, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9A8:;
    /* $A9A8: A9 */ nes_instruction_boundary(0xA9A8, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A9AA:;
    /* $A9AA: 20 */ nes_instruction_boundary(0xA9AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9AD:;
    /* $A9AD: 60 */ nes_instruction_boundary(0xA9AD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9AE:;
    /* $A9AE: 20 */ nes_instruction_boundary(0xA9AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84DB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B1:;
    /* $A9B1: A6 */ nes_instruction_boundary(0xA9B1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A9B3:;
    /* $A9B3: A0 */ nes_instruction_boundary(0xA9B3, 2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_A9B5:;
    /* $A9B5: BD */ nes_instruction_boundary(0xA9B5, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9B8:;
    /* $A9B8: 8D */ nes_instruction_boundary(0xA9B8, 4); nes_write(0x0593, g_cpu.A);
label_A9BB:;
    /* $A9BB: C9 */ nes_instruction_boundary(0xA9BB, 2); { int r=g_cpu.A-0x14; g_cpu.C=(g_cpu.A>=0x14)?1:0; FLAG_NZ(r&0xFF); }
label_A9BD:;
    /* $A9BD: 90 */ nes_instruction_boundary(0xA9BD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9C1; }
label_A9BF:;
    /* $A9BF: A0 */ nes_instruction_boundary(0xA9BF, 2); g_cpu.Y = 0xEC; FLAG_NZ(g_cpu.Y);
label_A9C1:;
    /* $A9C1: 98 */ nes_instruction_boundary(0xA9C1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9C2:;
    /* $A9C2: 18 */ nes_instruction_boundary(0xA9C2, 2); g_cpu.C = 0;
label_A9C3:;
    /* $A9C3: 7D */ nes_instruction_boundary(0xA9C3, 4); { uint8_t m=nes_read((0x62C6 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9C6:;
    /* $A9C6: 9D */ nes_instruction_boundary(0xA9C6, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9C9:;
    /* $A9C9: 4A */ nes_instruction_boundary(0xA9C9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A9CA:;
    /* $A9CA: AA */ nes_instruction_boundary(0xA9CA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A9CB:;
    /* $A9CB: E8 */ nes_instruction_boundary(0xA9CB, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9CC:;
    /* $A9CC: BD */ nes_instruction_boundary(0xA9CC, 4); g_cpu.A = nes_read((0xA9EA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9CF:;
    /* $A9CF: BC */ nes_instruction_boundary(0xA9CF, 4); g_cpu.Y = nes_read((0xAA03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A9D2:;
    /* $A9D2: 20 */ nes_instruction_boundary(0xA9D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB771, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D5:;
    /* $A9D5: 20 */ nes_instruction_boundary(0xA9D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90B1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D8:;
    /* $A9D8: 4C */ nes_instruction_boundary(0xA9D8, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 19); return;
}

void func_A9DB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9DB_b19");
#endif
label_A9DB:;
    /* $A9DB: A6 */ nes_instruction_boundary(0xA9DB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A9DD:;
    /* $A9DD: BD */ nes_instruction_boundary(0xA9DD, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9E0:;
    /* $A9E0: C9 */ nes_instruction_boundary(0xA9E0, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_A9E2:;
    /* $A9E2: B0 */ nes_instruction_boundary(0xA9E2, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA9DB, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A9DB;
    }
label_A9E4:;
    /* $A9E4: 20 */ nes_instruction_boundary(0xA9E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9E7:;
    /* $A9E7: D0 */ nes_instruction_boundary(0xA9E7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09AE), 19); return; }
label_A9E9:;
    /* $A9E9: 60 */ nes_instruction_boundary(0xA9E9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9998_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9998_b19");
#endif
label_9998:;
    /* $9998: A9 */ nes_instruction_boundary(0x9998, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_999A:;
    /* $999A: 60 */ nes_instruction_boundary(0x999A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9B9A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B9A_b19");
#endif
label_9B9A:;
    /* $9B9A: 38 */ nes_instruction_boundary(0x9B9A, 2); g_cpu.C = 1;
label_9B9B:;
    /* $9B9B: 0D */ nes_instruction_boundary(0x9B9B, 4); g_cpu.A |= nes_read(0x0203); FLAG_NZ(g_cpu.A);
label_9B9E:;
    /* $9B9E: D0 */ nes_instruction_boundary(0x9B9E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9BF1; }
label_9BA0:;
    /* $9BA0: 88 */ nes_instruction_boundary(0x9BA0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9BA1:;
    /* $9BA1: 09 */ nes_instruction_boundary(0x9BA1, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_9BA3:;
    /* $9BA3: 0D */ nes_instruction_boundary(0x9BA3, 4); g_cpu.A |= nes_read(0x0403); FLAG_NZ(g_cpu.A);
label_9BA6:;
    /* $9BA6: 08 */ nes_instruction_boundary(0x9BA6, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9BA7:;
    /* $9BA7: 85 */ nes_instruction_boundary(0x9BA7, 3); nes_write(0xBC, g_cpu.A);
label_9BA9:;
    /* $9BA9: 26 */ nes_instruction_boundary(0x9BA9, 5); { uint16_t a=0x1B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BAB:;
    /* $9BAB: 10 */ nes_instruction_boundary(0x9BAB, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B7D), 19); return; }
label_9BAD:;
    /* $9BAD: A2 */ nes_instruction_boundary(0x9BAD, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_9BAF:;
    /* $9BAF: 3B */ nes_instruction_boundary(0x9BAF, 7); { uint16_t a=(0x01BD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9BB2:;
    /* $9BB2: 06 */ nes_instruction_boundary(0x9BB2, 5); { uint16_t a=0xB2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BB4:;
    /* $9BB4: 00 */ nes_instruction_boundary(0x9BB4, 7); nes_brk_executed(0x9BB4); return;
label_9BB5:;
    /* $9BB5: 02 */ nes_instruction_boundary(0x9BB5, 2); /* ILLEGAL $02 — skip 1 */
label_9BB6:;
    /* $9BB6: B2 */ nes_instruction_boundary(0x9BB6, 2); /* ILLEGAL $B2 — skip 1 */
label_9BB7:;
    /* $9BB7: 00 */ nes_instruction_boundary(0x9BB7, 7); nes_brk_executed(0x9BB7); return;
label_9BB8:;
    /* $9BB8: FE */ nes_instruction_boundary(0x9BB8, 7); { uint16_t a=(0x0302 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BBB:;
    /* $9BBB: 80 */ nes_instruction_boundary(0x9BBB, 2); /* NOP */
label_9BBD:;
    /* $9BBD: 22 */ nes_instruction_boundary(0x9BBD, 2); /* ILLEGAL $22 — skip 1 */
label_9BBE:;
    /* $9BBE: 0D */ nes_instruction_boundary(0x9BBE, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_9BC1:;
    /* $9BC1: 0D */ nes_instruction_boundary(0x9BC1, 4); g_cpu.A |= nes_read(0x0305); FLAG_NZ(g_cpu.A);
label_9BC4:;
    /* $9BC4: 0D */ nes_instruction_boundary(0x9BC4, 4); g_cpu.A |= nes_read(0x4006); FLAG_NZ(g_cpu.A);
label_9BC7:;
    /* $9BC7: 0D */ nes_instruction_boundary(0x9BC7, 4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_9BCA:;
    /* $9BCA: 18 */ nes_instruction_boundary(0x9BCA, 2); g_cpu.C = 0;
label_9BCB:;
    /* $9BCB: 06 */ nes_instruction_boundary(0x9BCB, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BCD:;
    /* $9BCD: 17 */ nes_instruction_boundary(0x9BCD, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BCF:;
    /* $9BCF: BB */ nes_instruction_boundary(0x9BCF, 4); /* ILLEGAL $BB — skip 3 */
label_9BD2:;
    /* $9BD2: 00 */ nes_instruction_boundary(0x9BD2, 7); nes_brk_executed(0x9BD2); return;
label_9BD3:;
    /* $9BD3: 0D */ nes_instruction_boundary(0x9BD3, 4); g_cpu.A |= nes_read(0x0305); FLAG_NZ(g_cpu.A);
label_9BD6:;
    /* $9BD6: 0D */ nes_instruction_boundary(0x9BD6, 4); g_cpu.A |= nes_read(0xD006); FLAG_NZ(g_cpu.A);
label_9BD9:;
    /* $9BD9: 0D */ nes_instruction_boundary(0x9BD9, 4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_9BDC:;
    /* $9BDC: 18 */ nes_instruction_boundary(0x9BDC, 2); g_cpu.C = 0;
label_9BDD:;
    /* $9BDD: 06 */ nes_instruction_boundary(0x9BDD, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BDF:;
    /* $9BDF: 17 */ nes_instruction_boundary(0x9BDF, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BE1:;
    /* $9BE1: BB */ nes_instruction_boundary(0x9BE1, 4); /* ILLEGAL $BB — skip 3 */
label_9BE4:;
    /* $9BE4: 00 */ nes_instruction_boundary(0x9BE4, 7); nes_brk_executed(0x9BE4); return;
label_9BE5:;
    /* $9BE5: 0D */ nes_instruction_boundary(0x9BE5, 4); g_cpu.A |= nes_read(0xFD05); FLAG_NZ(g_cpu.A);
label_9BE8:;
    /* $9BE8: 0D */ nes_instruction_boundary(0x9BE8, 4); g_cpu.A |= nes_read(0x4006); FLAG_NZ(g_cpu.A);
label_9BEB:;
    /* $9BEB: 0D */ nes_instruction_boundary(0x9BEB, 4); g_cpu.A |= nes_read(0xC007); FLAG_NZ(g_cpu.A);
label_9BEE:;
    /* $9BEE: 18 */ nes_instruction_boundary(0x9BEE, 2); g_cpu.C = 0;
label_9BEF:;
    /* $9BEF: 06 */ nes_instruction_boundary(0x9BEF, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BF1:;
    /* $9BF1: 17 */ nes_instruction_boundary(0x9BF1, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BF3:;
    /* $9BF3: BA */ nes_instruction_boundary(0x9BF3, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9BF4:;
    /* $9BF4: 0D */ nes_instruction_boundary(0x9BF4, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_9BF7:;
    /* $9BF7: 0D */ nes_instruction_boundary(0x9BF7, 4); g_cpu.A |= nes_read(0xFD05); FLAG_NZ(g_cpu.A);
label_9BFA:;
    /* $9BFA: 0D */ nes_instruction_boundary(0x9BFA, 4); g_cpu.A |= nes_read(0xD006); FLAG_NZ(g_cpu.A);
label_9BFD:;
    /* $9BFD: 0D */ nes_instruction_boundary(0x9BFD, 4); g_cpu.A |= nes_read(0xC007); FLAG_NZ(g_cpu.A);
label_9C00:;
    /* $9C00: 18 */ nes_instruction_boundary(0x9C00, 2); g_cpu.C = 0;
label_9C01:;
    /* $9C01: 06 */ nes_instruction_boundary(0x9C01, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C03:;
    /* $9C03: 17 */ nes_instruction_boundary(0x9C03, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9C05:;
    /* $9C05: BA */ nes_instruction_boundary(0x9C05, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9C06:;
    /* $9C06: 50 */ nes_instruction_boundary(0x9C06, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C07), 19); return; }
label_9C08:;
    /* $9C08: D1 */ nes_instruction_boundary(0x9C08, 5); { uint8_t m=nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C0A:;
    /* $9C0A: BC */ nes_instruction_boundary(0x9C0A, 4); g_cpu.Y = nes_read((0x080A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C0D:;
    /* $9C0D: BC */ nes_instruction_boundary(0x9C0D, 4); g_cpu.Y = nes_read((0x001B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C10:;
    /* $9C10: D0 */ nes_instruction_boundary(0x9C10, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9BB4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9BB4;
    }
label_9C12:;
    /* $9C12: 96 */ nes_instruction_boundary(0x9C12, 4); nes_write((0x3B + g_cpu.Y) & 0xFF, g_cpu.X);
label_9C14:;
    /* $9C14: BD */ nes_instruction_boundary(0x9C14, 4); g_cpu.A = nes_read((0x8508 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C17:;
    /* $9C17: BC */ nes_instruction_boundary(0x9C17, 4); g_cpu.Y = nes_read((0xD026 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C1A:;
    /* $9C1A: 46 */ nes_instruction_boundary(0x9C1A, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9C1C:;
    /* $9C1C: D1 */ nes_instruction_boundary(0x9C1C, 5); { uint8_t m=nes_read((nes_read16zp(0x37) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C1E:;
    /* $9C1E: BC */ nes_instruction_boundary(0x9C1E, 4); g_cpu.Y = nes_read((0x1C0A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C21:;
    /* $9C21: BC */ nes_instruction_boundary(0x9C21, 4); g_cpu.Y = nes_read((0x1938 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C24:;
    /* $9C24: A6 */ nes_instruction_boundary(0x9C24, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9C26:;
    /* $9C26: 20 */ nes_instruction_boundary(0x9C26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92B5, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C29:;
    /* $9C29: E0 */ nes_instruction_boundary(0x9C29, 2); { int r=g_cpu.X-0x7C; g_cpu.C=(g_cpu.X>=0x7C)?1:0; FLAG_NZ(r&0xFF); }
label_9C2B:;
    /* $9C2B: 90 */ nes_instruction_boundary(0x9C2B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C2D:;
    /* $9C2D: E0 */ nes_instruction_boundary(0x9C2D, 2); { int r=g_cpu.X-0x85; g_cpu.C=(g_cpu.X>=0x85)?1:0; FLAG_NZ(r&0xFF); }
label_9C2F:;
    /* $9C2F: B0 */ nes_instruction_boundary(0x9C2F, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C31:;
    /* $9C31: A9 */ nes_instruction_boundary(0x9C31, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9C33:;
    /* $9C33: 60 */ nes_instruction_boundary(0x9C33, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9C34:;
    /* $9C34: A9 */ nes_instruction_boundary(0x9C34, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C36:;
    /* $9C36: 60 */ nes_instruction_boundary(0x9C36, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9C37:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C42:; return;
label_9C44:; return;
label_9C46:; return;
label_9C48:; return;
label_9C4B:; return;
label_9C4E:; return;
label_9C51:; return;
label_9C54:; return;
label_9C57:; return;
label_9C58:; return;
label_9C5B:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C64:; return;
label_9C66:; return;
label_9C69:; return;
label_9C6C:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C73:; return;
label_9C76:; return;
label_9C79:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C81:; return;
label_9C84:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C91:; return;
label_9C93:; return;
label_9C95:; return;
label_9C96:; return;
label_9C97:; return;
label_9C9A:; return;
label_9C9D:; return;
label_9CA0:; return;
label_9CA3:; return;
label_9CA6:; return;
label_9CA7:; return;
label_9CAA:; return;
label_9CAC:; return;
label_9CAE:; return;
label_9CB0:; return;
label_9CB2:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC5:; return;
label_9CC7:; return;
label_9CCA:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD1:; return;
label_9CD4:; return;
label_9CD6:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDD:; return;
label_9CE0:; return;
label_9CE2:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF2:; return;
label_9CF5:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D02:; return;
label_9D04:; return;
label_9D06:; return;
label_9D08:; return;
label_9D0B:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D13:; return;
label_9D15:; return;
label_9D17:; return;
label_9D1A:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D24:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D33:; return;
label_9D35:; return;
label_9D37:; return;
label_9D39:; return;
label_9D3B:; return;
label_9D3D:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4B:; return;
label_9D4D:; return;
label_9D4F:; return;
label_9D51:; return;
label_9D53:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D63:; return;
label_9D65:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6F:; return;
label_9D71:; return;
label_9D73:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D96:; return;
label_9D98:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD4:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEC:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF0:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E08:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1A:; return;
label_9E1C:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E27:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4D:; return;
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
label_9E5B:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E67:; return;
label_9E68:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E74:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7B:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E81:; return;
label_9E82:; return;
label_9E83:; return;
label_9E84:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E8F:; return;
label_9E90:; return;
label_9E92:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E9A:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAD:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB4:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC2:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EEA:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EF0:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF6:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F03:; return;
label_9F05:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F12:; return;
label_9F14:; return;
label_9F15:; return;
label_9F17:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1C:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F22:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F31:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5C:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F63:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6C:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F7A:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F80:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F88:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F94:; return;
label_9F97:; return;
label_9F98:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCE:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE6:; return;
label_9FE8:; return;
label_9FEA:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A013:; return;
label_A016:; return;
label_A017:; return;
label_A018:; return;
label_A01B:; return;
label_A01E:; return;
label_A020:; return;
label_A023:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02F:; return;
label_A030:; return;
label_A032:; return;
label_A033:; return;
label_A035:; return;
label_A038:; return;
label_A039:; return;
label_A03B:; return;
label_A03E:; return;
label_A03F:; return;
label_A041:; return;
label_A044:; return;
label_A045:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04D:; return;
label_A050:; return;
label_A051:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A068:; return;
label_A06A:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A074:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A082:; return;
label_A084:; return;
label_A086:; return;
label_A087:; return;
label_A089:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A090:; return;
label_A091:; return;
label_A092:; return;
label_A094:; return;
label_A096:; return;
label_A097:; return;
label_A09A:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A4:; return;
label_A0A6:; return;
label_A0A7:; return;
label_A0AA:; return;
label_A0AB:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C0:; return;
label_A0C2:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D2:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E8:; return;
label_A0EA:; return;
label_A0EC:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A101:; return;
label_A103:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A114:; return;
label_A116:; return;
label_A119:; return;
label_A11C:; return;
label_A11E:; return;
label_A121:; return;
label_A122:; return;
label_A124:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12E:; return;
label_A131:; return;
label_A133:; return;
label_A135:; return;
label_A137:; return;
label_A139:; return;
label_A13B:; return;
label_A13C:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A144:; return;
label_A147:; return;
label_A148:; return;
label_A14B:; return;
label_A14C:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A151:; return;
label_A154:; return;
label_A156:; return;
label_A158:; return;
label_A15A:; return;
label_A15C:; return;
label_A15F:; return;
label_A161:; return;
label_A163:; return;
label_A166:; return;
label_A168:; return;
label_A169:; return;
label_A16C:; return;
label_A16E:; return;
label_A170:; return;
label_A171:; return;
label_A174:; return;
label_A175:; return;
label_A178:; return;
label_A17A:; return;
label_A17C:; return;
label_A17E:; return;
label_A180:; return;
label_A183:; return;
label_A185:; return;
label_A186:; return;
label_A188:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A18E:; return;
label_A190:; return;
label_A191:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A198:; return;
label_A19A:; return;
label_A19D:; return;
label_A19F:; return;
label_A1A1:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A7:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B3:; return;
label_A1B6:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C2:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CC:; return;
label_A1CF:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D6:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1E0:; return;
label_A1E1:; return;
label_A1E4:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A200:; return;
label_A201:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20A:; return;
label_A20C:; return;
label_A20E:; return;
label_A211:; return;
label_A212:; return;
label_A215:; return;
label_A218:; return;
label_A219:; return;
label_A21A:; return;
label_A21B:; return;
label_A21E:; return;
label_A21F:; return;
label_A220:; return;
label_A222:; return;
label_A223:; return;
label_A224:; return;
label_A227:; return;
label_A228:; return;
label_A22B:; return;
label_A22C:; return;
label_A22F:; return;
label_A232:; return;
label_A234:; return;
label_A236:; return;
label_A237:; return;
label_A239:; return;
label_A23A:; return;
label_A23C:; return;
label_A23D:; return;
label_A23E:; return;
label_A240:; return;
label_A241:; return;
label_A243:; return;
label_A245:; return;
label_A246:; return;
label_A249:; return;
label_A24A:; return;
label_A24D:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A254:; return;
label_A255:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25D:; return;
label_A25F:; return;
label_A262:; return;
label_A263:; return;
label_A265:; return;
label_A267:; return;
label_A269:; return;
label_A26A:; return;
label_A26B:; return;
label_A26E:; return;
label_A271:; return;
label_A274:; return;
label_A276:; return;
label_A277:; return;
label_A27A:; return;
label_A27D:; return;
label_A27E:; return;
label_A280:; return;
label_A282:; return;
label_A283:; return;
label_A286:; return;
label_A287:; return;
label_A288:; return;
label_A28A:; return;
label_A28D:; return;
label_A28F:; return;
label_A290:; return;
label_A292:; return;
label_A295:; return;
label_A297:; return;
label_A29A:; return;
label_A29C:; return;
label_A29D:; return;
label_A29F:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A8:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B4:; return;
label_A2B5:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BE:; return;
label_A2C1:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CA:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D6:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F1:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FB:; return;
label_A2FC:; return;
label_A2FE:; return;
label_A300:; return;
label_A302:; return;
label_A304:; return;
label_A306:; return;
label_A309:; return;
label_A30B:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A320:; return;
label_A323:; return;
label_A324:; return;
label_A325:; return;
label_A327:; return;
label_A328:; return;
label_A32A:; return;
label_A32B:; return;
label_A32C:; return;
label_A32F:; return;
label_A330:; return;
label_A331:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A339:; return;
label_A33A:; return;
label_A33D:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A34A:; return;
label_A34C:; return;
label_A34E:; return;
label_A350:; return;
label_A353:; return;
label_A355:; return;
label_A358:; return;
label_A35B:; return;
label_A35C:; return;
label_A35F:; return;
label_A362:; return;
label_A363:; return;
label_A365:; return;
label_A367:; return;
label_A36A:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A372:; return;
label_A375:; return;
label_A378:; return;
label_A379:; return;
label_A37A:; return;
label_A37D:; return;
label_A37F:; return;
label_A382:; return;
label_A384:; return;
label_A386:; return;
label_A388:; return;
label_A389:; return;
label_A38A:; return;
label_A38C:; return;
label_A38D:; return;
label_A38F:; return;
label_A392:; return;
label_A393:; return;
label_A394:; return;
label_A395:; return;
label_A396:; return;
label_A398:; return;
label_A39A:; return;
label_A39C:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A5:; return;
label_A3A7:; return;
label_A3A8:; return;
label_A3A9:; return;
label_A3AC:; return;
label_A3AD:; return;
label_A3B0:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BB:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CA:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D2:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DC:; return;
label_A3DF:; return;
label_A3E1:; return;
label_A3E3:; return;
label_A3E5:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F1:; return;
label_A3F4:; return;
label_A3F6:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40B:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A417:; return;
label_A41A:; return;
label_A41C:; return;
label_A41E:; return;
label_A420:; return;
label_A423:; return;
label_A425:; return;
label_A428:; return;
label_A42A:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A443:; return;
label_A446:; return;
label_A449:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A454:; return;
label_A457:; return;
label_A459:; return;
label_A45B:; return;
label_A45D:; return;
label_A45E:; return;
label_A45F:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A469:; return;
label_A46C:; return;
label_A46E:; return;
label_A470:; return;
label_A472:; return;
label_A475:; return;
label_A478:; return;
label_A47A:; return;
label_A47C:; return;
label_A47E:; return;
label_A481:; return;
label_A483:; return;
label_A486:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48D:; return;
label_A48E:; return;
label_A490:; return;
label_A493:; return;
label_A495:; return;
label_A498:; return;
label_A49A:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B0:; return;
label_A4B3:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BC:; return;
label_A4BF:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CD:; return;
label_A4CF:; return;
label_A4D2:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DC:; return;
label_A4DD:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A504:; return;
label_A506:; return;
label_A508:; return;
label_A50A:; return;
label_A50C:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A514:; return;
label_A516:; return;
label_A518:; return;
label_A51A:; return;
label_A51C:; return;
label_A51E:; return;
label_A51F:; return;
label_A521:; return;
label_A523:; return;
label_A525:; return;
label_A526:; return;
label_A527:; return;
label_A529:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A530:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53E:; return;
label_A540:; return;
label_A543:; return;
label_A545:; return;
label_A548:; return;
label_A54A:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55A:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A561:; return;
label_A563:; return;
label_A565:; return;
label_A568:; return;
label_A56A:; return;
label_A56C:; return;
label_A56E:; return;
label_A570:; return;
label_A572:; return;
label_A574:; return;
label_A576:; return;
label_A578:; return;
label_A57A:; return;
label_A57C:; return;
label_A57F:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A589:; return;
label_A58B:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A600:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A61F:; return;
label_A620:; return;
label_A621:; return;
label_A624:; return;
label_A625:; return;
label_A628:; return;
label_A62A:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A642:; return;
label_A645:; return;
label_A648:; return;
label_A649:; return;
label_A64B:; return;
label_A64D:; return;
label_A650:; return;
label_A652:; return;
label_A654:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65A:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65E:; return;
label_A65F:; return;
label_A661:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A674:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67C:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BB:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C8:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70E:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A717:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A723:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A740:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A749:; return;
label_A74B:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A763:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76C:; return;
label_A76E:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A77D:; return;
label_A77F:; return;
label_A782:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A792:; return;
label_A794:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F1:; return;
label_A7F3:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A802:; return;
label_A805:; return;
label_A807:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A830:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A838:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A841:; return;
label_A843:; return;
label_A846:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A863:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A877:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A88A:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A901:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A909:; return;
label_A90A:; return;
label_A90B:; return;
label_A90D:; return;
label_A910:; return;
label_A912:; return;
label_A915:; return;
label_A918:; return;
label_A91A:; return;
label_A91D:; return;
label_A91F:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A932:; return;
label_A935:; return;
label_A937:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A948:; return;
label_A94A:; return;
label_A94D:; return;
label_A94F:; return;
label_A952:; return;
label_A954:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95C:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A976:; return;
label_A979:; return;
label_A97C:; return;
label_A97E:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A989:; return;
label_A98B:; return;
label_A98E:; return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
}

void func_9B9B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B9B_b19");
#endif
label_9B9B:;
    /* $9B9B: 0D */ nes_instruction_boundary(0x9B9B, 4); g_cpu.A |= nes_read(0x0203); FLAG_NZ(g_cpu.A);
label_9B9E:;
    /* $9B9E: D0 */ nes_instruction_boundary(0x9B9E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9BF1; }
label_9BA0:;
    /* $9BA0: 88 */ nes_instruction_boundary(0x9BA0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9BA1:;
    /* $9BA1: 09 */ nes_instruction_boundary(0x9BA1, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_9BA3:;
    /* $9BA3: 0D */ nes_instruction_boundary(0x9BA3, 4); g_cpu.A |= nes_read(0x0403); FLAG_NZ(g_cpu.A);
label_9BA6:;
    /* $9BA6: 08 */ nes_instruction_boundary(0x9BA6, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9BA7:;
    /* $9BA7: 85 */ nes_instruction_boundary(0x9BA7, 3); nes_write(0xBC, g_cpu.A);
label_9BA9:;
    /* $9BA9: 26 */ nes_instruction_boundary(0x9BA9, 5); { uint16_t a=0x1B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BAB:;
    /* $9BAB: 10 */ nes_instruction_boundary(0x9BAB, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B7D), 19); return; }
label_9BAD:;
    /* $9BAD: A2 */ nes_instruction_boundary(0x9BAD, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_9BAF:;
    /* $9BAF: 3B */ nes_instruction_boundary(0x9BAF, 7); { uint16_t a=(0x01BD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9BB2:;
    /* $9BB2: 06 */ nes_instruction_boundary(0x9BB2, 5); { uint16_t a=0xB2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BB4:;
    /* $9BB4: 00 */ nes_instruction_boundary(0x9BB4, 7); nes_brk_executed(0x9BB4); return;
label_9BB5:;
    /* $9BB5: 02 */ nes_instruction_boundary(0x9BB5, 2); /* ILLEGAL $02 — skip 1 */
label_9BB6:;
    /* $9BB6: B2 */ nes_instruction_boundary(0x9BB6, 2); /* ILLEGAL $B2 — skip 1 */
label_9BB7:;
    /* $9BB7: 00 */ nes_instruction_boundary(0x9BB7, 7); nes_brk_executed(0x9BB7); return;
label_9BB8:;
    /* $9BB8: FE */ nes_instruction_boundary(0x9BB8, 7); { uint16_t a=(0x0302 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BBB:;
    /* $9BBB: 80 */ nes_instruction_boundary(0x9BBB, 2); /* NOP */
label_9BBD:;
    /* $9BBD: 22 */ nes_instruction_boundary(0x9BBD, 2); /* ILLEGAL $22 — skip 1 */
label_9BBE:;
    /* $9BBE: 0D */ nes_instruction_boundary(0x9BBE, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_9BC1:;
    /* $9BC1: 0D */ nes_instruction_boundary(0x9BC1, 4); g_cpu.A |= nes_read(0x0305); FLAG_NZ(g_cpu.A);
label_9BC4:;
    /* $9BC4: 0D */ nes_instruction_boundary(0x9BC4, 4); g_cpu.A |= nes_read(0x4006); FLAG_NZ(g_cpu.A);
label_9BC7:;
    /* $9BC7: 0D */ nes_instruction_boundary(0x9BC7, 4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_9BCA:;
    /* $9BCA: 18 */ nes_instruction_boundary(0x9BCA, 2); g_cpu.C = 0;
label_9BCB:;
    /* $9BCB: 06 */ nes_instruction_boundary(0x9BCB, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BCD:;
    /* $9BCD: 17 */ nes_instruction_boundary(0x9BCD, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BCF:;
    /* $9BCF: BB */ nes_instruction_boundary(0x9BCF, 4); /* ILLEGAL $BB — skip 3 */
label_9BD2:;
    /* $9BD2: 00 */ nes_instruction_boundary(0x9BD2, 7); nes_brk_executed(0x9BD2); return;
label_9BD3:;
    /* $9BD3: 0D */ nes_instruction_boundary(0x9BD3, 4); g_cpu.A |= nes_read(0x0305); FLAG_NZ(g_cpu.A);
label_9BD6:;
    /* $9BD6: 0D */ nes_instruction_boundary(0x9BD6, 4); g_cpu.A |= nes_read(0xD006); FLAG_NZ(g_cpu.A);
label_9BD9:;
    /* $9BD9: 0D */ nes_instruction_boundary(0x9BD9, 4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_9BDC:;
    /* $9BDC: 18 */ nes_instruction_boundary(0x9BDC, 2); g_cpu.C = 0;
label_9BDD:;
    /* $9BDD: 06 */ nes_instruction_boundary(0x9BDD, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BDF:;
    /* $9BDF: 17 */ nes_instruction_boundary(0x9BDF, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BE1:;
    /* $9BE1: BB */ nes_instruction_boundary(0x9BE1, 4); /* ILLEGAL $BB — skip 3 */
label_9BE4:;
    /* $9BE4: 00 */ nes_instruction_boundary(0x9BE4, 7); nes_brk_executed(0x9BE4); return;
label_9BE5:;
    /* $9BE5: 0D */ nes_instruction_boundary(0x9BE5, 4); g_cpu.A |= nes_read(0xFD05); FLAG_NZ(g_cpu.A);
label_9BE8:;
    /* $9BE8: 0D */ nes_instruction_boundary(0x9BE8, 4); g_cpu.A |= nes_read(0x4006); FLAG_NZ(g_cpu.A);
label_9BEB:;
    /* $9BEB: 0D */ nes_instruction_boundary(0x9BEB, 4); g_cpu.A |= nes_read(0xC007); FLAG_NZ(g_cpu.A);
label_9BEE:;
    /* $9BEE: 18 */ nes_instruction_boundary(0x9BEE, 2); g_cpu.C = 0;
label_9BEF:;
    /* $9BEF: 06 */ nes_instruction_boundary(0x9BEF, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BF1:;
    /* $9BF1: 17 */ nes_instruction_boundary(0x9BF1, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BF3:;
    /* $9BF3: BA */ nes_instruction_boundary(0x9BF3, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9BF4:;
    /* $9BF4: 0D */ nes_instruction_boundary(0x9BF4, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_9BF7:;
    /* $9BF7: 0D */ nes_instruction_boundary(0x9BF7, 4); g_cpu.A |= nes_read(0xFD05); FLAG_NZ(g_cpu.A);
label_9BFA:;
    /* $9BFA: 0D */ nes_instruction_boundary(0x9BFA, 4); g_cpu.A |= nes_read(0xD006); FLAG_NZ(g_cpu.A);
label_9BFD:;
    /* $9BFD: 0D */ nes_instruction_boundary(0x9BFD, 4); g_cpu.A |= nes_read(0xC007); FLAG_NZ(g_cpu.A);
label_9C00:;
    /* $9C00: 18 */ nes_instruction_boundary(0x9C00, 2); g_cpu.C = 0;
label_9C01:;
    /* $9C01: 06 */ nes_instruction_boundary(0x9C01, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C03:;
    /* $9C03: 17 */ nes_instruction_boundary(0x9C03, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9C05:;
    /* $9C05: BA */ nes_instruction_boundary(0x9C05, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9C06:;
    /* $9C06: 50 */ nes_instruction_boundary(0x9C06, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C07), 19); return; }
label_9C08:;
    /* $9C08: D1 */ nes_instruction_boundary(0x9C08, 5); { uint8_t m=nes_read((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C0A:;
    /* $9C0A: BC */ nes_instruction_boundary(0x9C0A, 4); g_cpu.Y = nes_read((0x080A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C0D:;
    /* $9C0D: BC */ nes_instruction_boundary(0x9C0D, 4); g_cpu.Y = nes_read((0x001B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C10:;
    /* $9C10: D0 */ nes_instruction_boundary(0x9C10, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9BB4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9BB4;
    }
label_9C12:;
    /* $9C12: 96 */ nes_instruction_boundary(0x9C12, 4); nes_write((0x3B + g_cpu.Y) & 0xFF, g_cpu.X);
label_9C14:;
    /* $9C14: BD */ nes_instruction_boundary(0x9C14, 4); g_cpu.A = nes_read((0x8508 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C17:;
    /* $9C17: BC */ nes_instruction_boundary(0x9C17, 4); g_cpu.Y = nes_read((0xD026 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C1A:;
    /* $9C1A: 46 */ nes_instruction_boundary(0x9C1A, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9C1C:;
    /* $9C1C: D1 */ nes_instruction_boundary(0x9C1C, 5); { uint8_t m=nes_read((nes_read16zp(0x37) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C1E:;
    /* $9C1E: BC */ nes_instruction_boundary(0x9C1E, 4); g_cpu.Y = nes_read((0x1C0A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C21:;
    /* $9C21: BC */ nes_instruction_boundary(0x9C21, 4); g_cpu.Y = nes_read((0x1938 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9C24:;
    /* $9C24: A6 */ nes_instruction_boundary(0x9C24, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9C26:;
    /* $9C26: 20 */ nes_instruction_boundary(0x9C26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92B5, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C29:;
    /* $9C29: E0 */ nes_instruction_boundary(0x9C29, 2); { int r=g_cpu.X-0x7C; g_cpu.C=(g_cpu.X>=0x7C)?1:0; FLAG_NZ(r&0xFF); }
label_9C2B:;
    /* $9C2B: 90 */ nes_instruction_boundary(0x9C2B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C2D:;
    /* $9C2D: E0 */ nes_instruction_boundary(0x9C2D, 2); { int r=g_cpu.X-0x85; g_cpu.C=(g_cpu.X>=0x85)?1:0; FLAG_NZ(r&0xFF); }
label_9C2F:;
    /* $9C2F: B0 */ nes_instruction_boundary(0x9C2F, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9C34; }
label_9C31:;
    /* $9C31: A9 */ nes_instruction_boundary(0x9C31, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9C33:;
    /* $9C33: 60 */ nes_instruction_boundary(0x9C33, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9C34:;
    /* $9C34: A9 */ nes_instruction_boundary(0x9C34, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C36:;
    /* $9C36: 60 */ nes_instruction_boundary(0x9C36, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9C37:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C42:; return;
label_9C44:; return;
label_9C46:; return;
label_9C48:; return;
label_9C4B:; return;
label_9C4E:; return;
label_9C51:; return;
label_9C54:; return;
label_9C57:; return;
label_9C58:; return;
label_9C5B:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C64:; return;
label_9C66:; return;
label_9C69:; return;
label_9C6C:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C73:; return;
label_9C76:; return;
label_9C79:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C81:; return;
label_9C84:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8C:; return;
label_9C8E:; return;
label_9C91:; return;
label_9C93:; return;
label_9C95:; return;
label_9C96:; return;
label_9C97:; return;
label_9C9A:; return;
label_9C9D:; return;
label_9CA0:; return;
label_9CA3:; return;
label_9CA6:; return;
label_9CA7:; return;
label_9CAA:; return;
label_9CAC:; return;
label_9CAE:; return;
label_9CB0:; return;
label_9CB2:; return;
label_9CB4:; return;
label_9CB6:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC5:; return;
label_9CC7:; return;
label_9CCA:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD1:; return;
label_9CD4:; return;
label_9CD6:; return;
label_9CD8:; return;
label_9CDB:; return;
label_9CDD:; return;
label_9CE0:; return;
label_9CE2:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEE:; return;
label_9CF0:; return;
label_9CF2:; return;
label_9CF5:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D02:; return;
label_9D04:; return;
label_9D06:; return;
label_9D08:; return;
label_9D0B:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D12:; return;
label_9D13:; return;
label_9D15:; return;
label_9D17:; return;
label_9D1A:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D24:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D33:; return;
label_9D35:; return;
label_9D37:; return;
label_9D39:; return;
label_9D3B:; return;
label_9D3D:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4B:; return;
label_9D4D:; return;
label_9D4F:; return;
label_9D51:; return;
label_9D53:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D63:; return;
label_9D65:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6F:; return;
label_9D71:; return;
label_9D73:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D93:; return;
label_9D94:; return;
label_9D96:; return;
label_9D98:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DBF:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD4:; return;
label_9DD6:; return;
label_9DD8:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEC:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF0:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E07:; return;
label_9E08:; return;
label_9E0A:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1A:; return;
label_9E1C:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E27:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E32:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4D:; return;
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
label_9E5B:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E67:; return;
label_9E68:; return;
label_9E6A:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E74:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7B:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E81:; return;
label_9E82:; return;
label_9E83:; return;
label_9E84:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E8F:; return;
label_9E90:; return;
label_9E92:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E9A:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAD:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB4:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC2:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EEA:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EF0:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF6:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F03:; return;
label_9F05:; return;
label_9F06:; return;
label_9F07:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F12:; return;
label_9F14:; return;
label_9F15:; return;
label_9F17:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1C:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F22:; return;
label_9F24:; return;
label_9F25:; return;
label_9F26:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F31:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5C:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F63:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6C:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F7A:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F80:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F88:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F94:; return;
label_9F97:; return;
label_9F98:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCE:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE6:; return;
label_9FE8:; return;
label_9FEA:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A013:; return;
label_A016:; return;
label_A017:; return;
label_A018:; return;
label_A01B:; return;
label_A01E:; return;
label_A020:; return;
label_A023:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02F:; return;
label_A030:; return;
label_A032:; return;
label_A033:; return;
label_A035:; return;
label_A038:; return;
label_A039:; return;
label_A03B:; return;
label_A03E:; return;
label_A03F:; return;
label_A041:; return;
label_A044:; return;
label_A045:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04D:; return;
label_A050:; return;
label_A051:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A068:; return;
label_A06A:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A074:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A082:; return;
label_A084:; return;
label_A086:; return;
label_A087:; return;
label_A089:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A090:; return;
label_A091:; return;
label_A092:; return;
label_A094:; return;
label_A096:; return;
label_A097:; return;
label_A09A:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A4:; return;
label_A0A6:; return;
label_A0A7:; return;
label_A0AA:; return;
label_A0AB:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C0:; return;
label_A0C2:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D2:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E8:; return;
label_A0EA:; return;
label_A0EC:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A101:; return;
label_A103:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A114:; return;
label_A116:; return;
label_A119:; return;
label_A11C:; return;
label_A11E:; return;
label_A121:; return;
label_A122:; return;
label_A124:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12E:; return;
label_A131:; return;
label_A133:; return;
label_A135:; return;
label_A137:; return;
label_A139:; return;
label_A13B:; return;
label_A13C:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A144:; return;
label_A147:; return;
label_A148:; return;
label_A14B:; return;
label_A14C:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A151:; return;
label_A154:; return;
label_A156:; return;
label_A158:; return;
label_A15A:; return;
label_A15C:; return;
label_A15F:; return;
label_A161:; return;
label_A163:; return;
label_A166:; return;
label_A168:; return;
label_A169:; return;
label_A16C:; return;
label_A16E:; return;
label_A170:; return;
label_A171:; return;
label_A174:; return;
label_A175:; return;
label_A178:; return;
label_A17A:; return;
label_A17C:; return;
label_A17E:; return;
label_A180:; return;
label_A183:; return;
label_A185:; return;
label_A186:; return;
label_A188:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A18E:; return;
label_A190:; return;
label_A191:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A198:; return;
label_A19A:; return;
label_A19D:; return;
label_A19F:; return;
label_A1A1:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A7:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B3:; return;
label_A1B6:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C2:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CC:; return;
label_A1CF:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D6:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1E0:; return;
label_A1E1:; return;
label_A1E4:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A200:; return;
label_A201:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20A:; return;
label_A20C:; return;
label_A20E:; return;
label_A211:; return;
label_A212:; return;
label_A215:; return;
label_A218:; return;
label_A219:; return;
label_A21A:; return;
label_A21B:; return;
label_A21E:; return;
label_A21F:; return;
label_A220:; return;
label_A222:; return;
label_A223:; return;
label_A224:; return;
label_A227:; return;
label_A228:; return;
label_A22B:; return;
label_A22C:; return;
label_A22F:; return;
label_A232:; return;
label_A234:; return;
label_A236:; return;
label_A237:; return;
label_A239:; return;
label_A23A:; return;
label_A23C:; return;
label_A23D:; return;
label_A23E:; return;
label_A240:; return;
label_A241:; return;
label_A243:; return;
label_A245:; return;
label_A246:; return;
label_A249:; return;
label_A24A:; return;
label_A24D:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A254:; return;
label_A255:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25D:; return;
label_A25F:; return;
label_A262:; return;
label_A263:; return;
label_A265:; return;
label_A267:; return;
label_A269:; return;
label_A26A:; return;
label_A26B:; return;
label_A26E:; return;
label_A271:; return;
label_A274:; return;
label_A276:; return;
label_A277:; return;
label_A27A:; return;
label_A27D:; return;
label_A27E:; return;
label_A280:; return;
label_A282:; return;
label_A283:; return;
label_A286:; return;
label_A287:; return;
label_A288:; return;
label_A28A:; return;
label_A28D:; return;
label_A28F:; return;
label_A290:; return;
label_A292:; return;
label_A295:; return;
label_A297:; return;
label_A29A:; return;
label_A29C:; return;
label_A29D:; return;
label_A29F:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A8:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B4:; return;
label_A2B5:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BE:; return;
label_A2C1:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CA:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D6:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F1:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FB:; return;
label_A2FC:; return;
label_A2FE:; return;
label_A300:; return;
label_A302:; return;
label_A304:; return;
label_A306:; return;
label_A309:; return;
label_A30B:; return;
label_A30E:; return;
label_A310:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A320:; return;
label_A323:; return;
label_A324:; return;
label_A325:; return;
label_A327:; return;
label_A328:; return;
label_A32A:; return;
label_A32B:; return;
label_A32C:; return;
label_A32F:; return;
label_A330:; return;
label_A331:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A339:; return;
label_A33A:; return;
label_A33D:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A34A:; return;
label_A34C:; return;
label_A34E:; return;
label_A350:; return;
label_A353:; return;
label_A355:; return;
label_A358:; return;
label_A35B:; return;
label_A35C:; return;
label_A35F:; return;
label_A362:; return;
label_A363:; return;
label_A365:; return;
label_A367:; return;
label_A36A:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A372:; return;
label_A375:; return;
label_A378:; return;
label_A379:; return;
label_A37A:; return;
label_A37D:; return;
label_A37F:; return;
label_A382:; return;
label_A384:; return;
label_A386:; return;
label_A388:; return;
label_A389:; return;
label_A38A:; return;
label_A38C:; return;
label_A38D:; return;
label_A38F:; return;
label_A392:; return;
label_A393:; return;
label_A394:; return;
label_A395:; return;
label_A396:; return;
label_A398:; return;
label_A39A:; return;
label_A39C:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A5:; return;
label_A3A7:; return;
label_A3A8:; return;
label_A3A9:; return;
label_A3AC:; return;
label_A3AD:; return;
label_A3B0:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BB:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CA:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D2:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DC:; return;
label_A3DF:; return;
label_A3E1:; return;
label_A3E3:; return;
label_A3E5:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F1:; return;
label_A3F4:; return;
label_A3F6:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40B:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A417:; return;
label_A41A:; return;
label_A41C:; return;
label_A41E:; return;
label_A420:; return;
label_A423:; return;
label_A425:; return;
label_A428:; return;
label_A42A:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A443:; return;
label_A446:; return;
label_A449:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A454:; return;
label_A457:; return;
label_A459:; return;
label_A45B:; return;
label_A45D:; return;
label_A45E:; return;
label_A45F:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A469:; return;
label_A46C:; return;
label_A46E:; return;
label_A470:; return;
label_A472:; return;
label_A475:; return;
label_A478:; return;
label_A47A:; return;
label_A47C:; return;
label_A47E:; return;
label_A481:; return;
label_A483:; return;
label_A486:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48D:; return;
label_A48E:; return;
label_A490:; return;
label_A493:; return;
label_A495:; return;
label_A498:; return;
label_A49A:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B0:; return;
label_A4B3:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BC:; return;
label_A4BF:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CD:; return;
label_A4CF:; return;
label_A4D2:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DC:; return;
label_A4DD:; return;
label_A4DF:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A504:; return;
label_A506:; return;
label_A508:; return;
label_A50A:; return;
label_A50C:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A514:; return;
label_A516:; return;
label_A518:; return;
label_A51A:; return;
label_A51C:; return;
label_A51E:; return;
label_A51F:; return;
label_A521:; return;
label_A523:; return;
label_A525:; return;
label_A526:; return;
label_A527:; return;
label_A529:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A530:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53E:; return;
label_A540:; return;
label_A543:; return;
label_A545:; return;
label_A548:; return;
label_A54A:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55A:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A561:; return;
label_A563:; return;
label_A565:; return;
label_A568:; return;
label_A56A:; return;
label_A56C:; return;
label_A56E:; return;
label_A570:; return;
label_A572:; return;
label_A574:; return;
label_A576:; return;
label_A578:; return;
label_A57A:; return;
label_A57C:; return;
label_A57F:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A589:; return;
label_A58B:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A600:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A61F:; return;
label_A620:; return;
label_A621:; return;
label_A624:; return;
label_A625:; return;
label_A628:; return;
label_A62A:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A642:; return;
label_A645:; return;
label_A648:; return;
label_A649:; return;
label_A64B:; return;
label_A64D:; return;
label_A650:; return;
label_A652:; return;
label_A654:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65A:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65E:; return;
label_A65F:; return;
label_A661:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A674:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67C:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BB:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C8:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70E:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A717:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A723:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A740:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A749:; return;
label_A74B:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A763:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76C:; return;
label_A76E:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A77D:; return;
label_A77F:; return;
label_A782:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A792:; return;
label_A794:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F1:; return;
label_A7F3:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A802:; return;
label_A805:; return;
label_A807:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A830:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A838:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A841:; return;
label_A843:; return;
label_A846:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A863:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A877:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A88A:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A901:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A909:; return;
label_A90A:; return;
label_A90B:; return;
label_A90D:; return;
label_A910:; return;
label_A912:; return;
label_A915:; return;
label_A918:; return;
label_A91A:; return;
label_A91D:; return;
label_A91F:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A932:; return;
label_A935:; return;
label_A937:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A948:; return;
label_A94A:; return;
label_A94D:; return;
label_A94F:; return;
label_A952:; return;
label_A954:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95C:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A976:; return;
label_A979:; return;
label_A97C:; return;
label_A97E:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A989:; return;
label_A98B:; return;
label_A98E:; return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
}

void func_AA9B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA9B_b19");
#endif
label_AA9B:;
    /* $AA9B: 0D */ nes_instruction_boundary(0xAA9B, 4); g_cpu.A |= nes_read(0x0603); FLAG_NZ(g_cpu.A);
label_AA9E:;
    /* $AA9E: 0D */ nes_instruction_boundary(0xAA9E, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: D0 */ nes_instruction_boundary(0xAAA1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A93), 19); return; }
label_AAA3:;
    /* $AAA3: B5 */ nes_instruction_boundary(0xAAA3, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AAA5:;
    /* $AAA5: 04 */ nes_instruction_boundary(0xAAA5, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA7:;
    /* $AAA7: 08 */ nes_instruction_boundary(0xAAA7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAA8:;
    /* $AAA8: D0 */ nes_instruction_boundary(0xAAA8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_AB17; }
label_AAAA:;
    /* $AAAA: 90 */ nes_instruction_boundary(0xAAAA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAAC; }
label_AAAC:;
    /* $AAAC: 02 */ nes_instruction_boundary(0xAAAC, 2); /* ILLEGAL $02 — skip 1 */
label_AAAD:;
    /* $AAAD: D6 */ nes_instruction_boundary(0xAAAD, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 90 */ nes_instruction_boundary(0xAAAF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A45), 19); return; }
label_AAB1:;
    /* $AAB1: 94 */ nes_instruction_boundary(0xAAB1, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAB3:;
    /* $AAB3: 94 */ nes_instruction_boundary(0xAAB3, 4); nes_write((0xD0 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAB5:;
    /* $AAB5: 6D */ nes_instruction_boundary(0xAAB5, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAB8:;
    /* $AAB8: 01 */ nes_instruction_boundary(0xAAB8, 6); g_cpu.A |= nes_read(nes_read16zp((0x98 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AABA:;
    /* $AABA: 62 */ nes_instruction_boundary(0xAABA, 2); /* ILLEGAL $62 — skip 1 */
label_AABB:;
    /* $AABB: F6 */ nes_instruction_boundary(0xAABB, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AABD:;
    /* $AABD: 6D */ nes_instruction_boundary(0xAABD, 4); { uint8_t m=nes_read(0x8090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAC0:;
    /* $AAC0: 00 */ nes_instruction_boundary(0xAAC0, 7); nes_brk_executed(0xAAC0); return;
label_AAC1:;
    /* $AAC1: 06 */ nes_instruction_boundary(0xAAC1, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAC3:;
    /* $AAC3: D0 */ nes_instruction_boundary(0xAAC3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_AB32; }
label_AAC5:;
    /* $AAC5: 90 */ nes_instruction_boundary(0xAAC5, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B07), 19); return; }
label_AAC7:;
    /* $AAC7: 00 */ nes_instruction_boundary(0xAAC7, 7); nes_brk_executed(0xAAC7); return;
label_AAC8:;
    /* $AAC8: 06 */ nes_instruction_boundary(0xAAC8, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AACA:;
    /* $AACA: 0D */ nes_instruction_boundary(0xAACA, 4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 1E */ nes_instruction_boundary(0xAACD, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD0:;
    /* $AAD0: 04 */ nes_instruction_boundary(0xAAD0, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD2:;
    /* $AAD2: 08 */ nes_instruction_boundary(0xAAD2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAD3:;
    /* $AAD3: 3C */ nes_instruction_boundary(0xAAD3, 4); (void)nes_read((0x9417 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD6:;
    /* $AAD6: AB */ nes_instruction_boundary(0xAAD6, 2); g_cpu.A = g_cpu.X = 0x0D; FLAG_NZ(g_cpu.A);
label_AAD8:;
    /* $AAD8: 03 */ nes_instruction_boundary(0xAAD8, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AADA:;
    /* $AADA: D0 */ nes_instruction_boundary(0xAADA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ACC), 19); return; }
label_AADC:;
    /* $AADC: B5 */ nes_instruction_boundary(0xAADC, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AADE:;
    /* $AADE: 04 */ nes_instruction_boundary(0xAADE, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAE0:;
    /* $AAE0: 08 */ nes_instruction_boundary(0xAAE0, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAE1:;
    /* $AAE1: D0 */ nes_instruction_boundary(0xAAE1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B50), 19); return; }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE5; }
label_AAE5:;
    /* $AAE5: 02 */ nes_instruction_boundary(0xAAE5, 2); /* ILLEGAL $02 — skip 1 */
label_AAE6:;
    /* $AAE6: D6 */ nes_instruction_boundary(0xAAE6, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE8:;
    /* $AAE8: 90 */ nes_instruction_boundary(0xAAE8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A7E), 19); return; }
label_AAEA:;
    /* $AAEA: 94 */ nes_instruction_boundary(0xAAEA, 4); nes_write((0x92 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAEC:;
    /* $AAEC: D0 */ nes_instruction_boundary(0xAAEC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B5B), 19); return; }
label_AAEE:;
    /* $AAEE: 90 */ nes_instruction_boundary(0xAAEE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF0; }
label_AAF0:;
    /* $AAF0: 01 */ nes_instruction_boundary(0xAAF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 08 */ nes_instruction_boundary(0xAAF2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAF3:;
    /* $AAF3: 92 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $92 — skip 1 */
label_AAF4:;
    /* $AAF4: D0 */ nes_instruction_boundary(0xAAF4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B63), 19); return; }
label_AAF6:;
    /* $AAF6: 90 */ nes_instruction_boundary(0xAAF6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A78), 19); return; }
label_AAF8:;
    /* $AAF8: 00 */ nes_instruction_boundary(0xAAF8, 7); nes_brk_executed(0xAAF8); return;
label_AAF9:;
    /* $AAF9: 06 */ nes_instruction_boundary(0xAAF9, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAFB:;
    /* $AAFB: D0 */ nes_instruction_boundary(0xAAFB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_AB6A; }
label_AAFD:;
    /* $AAFD: 90 */ nes_instruction_boundary(0xAAFD, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_AB3F; }
label_AAFF:;
    /* $AAFF: 00 */ nes_instruction_boundary(0xAAFF, 7); nes_brk_executed(0xAAFF); return;
label_AB00:;
    /* $AB00: 06 */ nes_instruction_boundary(0xAB00, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB02:;
    /* $AB02: 38 */ nes_instruction_boundary(0xAB02, 2); g_cpu.C = 1;
label_AB03:;
    /* $AB03: 1E */ nes_instruction_boundary(0xAB03, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB06:;
    /* $AB06: 04 */ nes_instruction_boundary(0xAB06, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB08:;
    /* $AB08: 08 */ nes_instruction_boundary(0xAB08, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB09:;
    /* $AB09: 78 */ nes_instruction_boundary(0xAB09, 2); g_cpu.I = 1;
label_AB0A:;
    /* $AB0A: 0D */ nes_instruction_boundary(0xAB0A, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_AB0D:;
    /* $AB0D: 1A */ nes_instruction_boundary(0xAB0D, 2); /* NOP */
label_AB0E:;
    /* $AB0E: 7B */ nes_instruction_boundary(0xAB0E, 7); { uint16_t a=(0x3098 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB11:;
    /* $AB11: D0 */ nes_instruction_boundary(0xAB11, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B71), 19); return; }
label_AB13:;
    /* $AB13: 90 */ nes_instruction_boundary(0xAB13, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B16), 19); return; }
label_AB15:;
    /* $AB15: 03 */ nes_instruction_boundary(0xAB15, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB17:;
    /* $AB17: 08 */ nes_instruction_boundary(0xAB17, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB18:;
    /* $AB18: 96 */ nes_instruction_boundary(0xAB18, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AB1A:;
    /* $AB1A: 98 */ nes_instruction_boundary(0xAB1A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AB1B:;
    /* $AB1B: 96 */ nes_instruction_boundary(0xAB1B, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AB1D:;
    /* $AB1D: 60 */ nes_instruction_boundary(0xAB1D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB1E:;
    /* $AB1E: F6 */ nes_instruction_boundary(0xAB1E, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB20:;
    /* $AB20: 1A */ nes_instruction_boundary(0xAB20, 2); /* NOP */
label_AB21:;
    /* $AB21: 93 */ nes_instruction_boundary(0xAB21, 6); /* ILLEGAL $93 — skip 2 */
label_AB23:;
    /* $AB23: 30 */ nes_instruction_boundary(0xAB23, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xAAF9, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AAF9;
    }
label_AB25:;
    /* $AB25: 0C */ nes_instruction_boundary(0xAB25, 4); (void)nes_read(0x94B6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB28:;
    /* $AB28: 01 */ nes_instruction_boundary(0xAB28, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 92 */ nes_instruction_boundary(0xAB2A, 2); /* ILLEGAL $92 — skip 1 */
label_AB2B:;
    /* $AB2B: 92 */ nes_instruction_boundary(0xAB2B, 2); /* ILLEGAL $92 — skip 1 */
label_AB2C:;
    /* $AB2C: 60 */ nes_instruction_boundary(0xAB2C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB2D:;
    /* $AB2D: FC */ nes_instruction_boundary(0xAB2D, 4); (void)nes_read((0x6002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB30:;
    /* $AB30: 04 */ nes_instruction_boundary(0xAB30, 3); (void)nes_read(0x91); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB32:;
    /* $AB32: 91 */ nes_instruction_boundary(0xAB32, 6); nes_write((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB34:;
    /* $AB34: 6E */ nes_instruction_boundary(0xAB34, 6); { uint16_t a=0x10AB; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB37:;
    /* $AB37: 07 */ nes_instruction_boundary(0xAB37, 5); { uint16_t a=0x4E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB39:;
    /* $AB39: AB */ nes_instruction_boundary(0xAB39, 2); g_cpu.A = g_cpu.X = 0x56; FLAG_NZ(g_cpu.A);
label_AB3B:;
    /* $AB3B: AB */ nes_instruction_boundary(0xAB3B, 2); g_cpu.A = g_cpu.X = 0x5E; FLAG_NZ(g_cpu.A);
label_AB3D:;
    /* $AB3D: AB */ nes_instruction_boundary(0xAB3D, 2); g_cpu.A = g_cpu.X = 0x4E; FLAG_NZ(g_cpu.A);
label_AB3F:;
    /* $AB3F: AB */ nes_instruction_boundary(0xAB3F, 2); g_cpu.A = g_cpu.X = 0x56; FLAG_NZ(g_cpu.A);
label_AB41:;
    /* $AB41: AB */ nes_instruction_boundary(0xAB41, 2); g_cpu.A = g_cpu.X = 0x5E; FLAG_NZ(g_cpu.A);
label_AB43:;
    /* $AB43: AB */ nes_instruction_boundary(0xAB43, 2); g_cpu.A = g_cpu.X = 0x66; FLAG_NZ(g_cpu.A);
label_AB45:;
    /* $AB45: AB */ nes_instruction_boundary(0xAB45, 2); g_cpu.A = g_cpu.X = 0x91; FLAG_NZ(g_cpu.A);
label_AB47:;
    /* $AB47: 94 */ nes_instruction_boundary(0xAB47, 4); nes_write((0x90 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AB49:;
    /* $AB49: 06 */ nes_instruction_boundary(0xAB49, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB4B:;
    /* $AB4B: 17 */ nes_instruction_boundary(0xAB4B, 6); { uint16_t a=(0x0D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB4D:;
    /* $AB4D: AB */ nes_instruction_boundary(0xAB4D, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_AB4F:;
    /* $AB4F: 17 */ nes_instruction_boundary(0xAB4F, 6); { uint16_t a=(0xB7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB51:;
    /* $AB51: 31 */ nes_instruction_boundary(0xAB51, 5); g_cpu.A &= nes_read((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB53:;
    /* $AB53: 00 */ nes_instruction_boundary(0xAB53, 7); nes_brk_executed(0xAB53); return;
label_AB54:;
    /* $AB54: 01 */ nes_instruction_boundary(0xAB54, 6); g_cpu.A |= nes_read(nes_read16zp((0x19 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB56:;
    /* $AB56: D0 */ nes_instruction_boundary(0xAB56, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B6F), 19); return; }
label_AB58:;
    /* $AB58: B7 */ nes_instruction_boundary(0xAB58, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB5A:;
    /* $AB5A: 04 */ nes_instruction_boundary(0xAB5A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB5C:;
    /* $AB5C: 02 */ nes_instruction_boundary(0xAB5C, 2); /* ILLEGAL $02 — skip 1 */
label_AB5D:;
    /* $AB5D: 19 */ nes_instruction_boundary(0xAB5D, 4); g_cpu.A |= nes_read((0x17D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB60:;
    /* $AB60: B7 */ nes_instruction_boundary(0xAB60, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB62:;
    /* $AB62: 04 */ nes_instruction_boundary(0xAB62, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB64:;
    /* $AB64: 03 */ nes_instruction_boundary(0xAB64, 8); { uint16_t a=nes_read16zp((0x19 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB66:;
    /* $AB66: D0 */ nes_instruction_boundary(0xAB66, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B7F), 19); return; }
label_AB68:;
    /* $AB68: B7 */ nes_instruction_boundary(0xAB68, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB6A:;
    /* $AB6A: 04 */ nes_instruction_boundary(0xAB6A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB6C:;
    /* $AB6C: 04 */ nes_instruction_boundary(0xAB6C, 3); (void)nes_read(0x19); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB6E:;
    /* $AB6E: A6 */ nes_instruction_boundary(0xAB6E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AB70:;
    /* $AB70: BD */ nes_instruction_boundary(0xAB70, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB73:;
    /* $AB73: 48 */ nes_instruction_boundary(0xAB73, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AB74:;
    /* $AB74: FE */ nes_instruction_boundary(0xAB74, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB77:;
    /* $AB77: BD */ nes_instruction_boundary(0xAB77, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB7A:;
    /* $AB7A: C9 */ nes_instruction_boundary(0xAB7A, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_AB7C:;
    /* $AB7C: 90 */ nes_instruction_boundary(0xAB7C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB80; }
label_AB7E:;
    /* $AB7E: A9 */ nes_instruction_boundary(0xAB7E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AB80:;
    /* $AB80: 9D */ nes_instruction_boundary(0xAB80, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AB83:;
    /* $AB83: 68 */ nes_instruction_boundary(0xAB83, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AB84:;
    /* $AB84: 60 */ nes_instruction_boundary(0xAB84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB24:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2A:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB51:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB61:; return;
}

void func_AA5B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA5B_b19");
#endif
label_AA5B:;
    /* $AA5B: 0D */ nes_instruction_boundary(0xAA5B, 4); g_cpu.A |= nes_read(0x0603); FLAG_NZ(g_cpu.A);
label_AA5E:;
    /* $AA5E: 0D */ nes_instruction_boundary(0xAA5E, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_AA61:;
    /* $AA61: D0 */ nes_instruction_boundary(0xAA61, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A53), 19); return; }
label_AA63:;
    /* $AA63: B5 */ nes_instruction_boundary(0xAA63, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA65:;
    /* $AA65: 04 */ nes_instruction_boundary(0xAA65, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA67:;
    /* $AA67: 08 */ nes_instruction_boundary(0xAA67, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA68:;
    /* $AA68: D0 */ nes_instruction_boundary(0xAA68, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AD7), 19); return; }
label_AA6A:;
    /* $AA6A: 90 */ nes_instruction_boundary(0xAA6A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA6C; }
label_AA6C:;
    /* $AA6C: 02 */ nes_instruction_boundary(0xAA6C, 2); /* ILLEGAL $02 — skip 1 */
label_AA6D:;
    /* $AA6D: D6 */ nes_instruction_boundary(0xAA6D, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA6F:;
    /* $AA6F: 90 */ nes_instruction_boundary(0xAA6F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A05), 19); return; }
label_AA71:;
    /* $AA71: 94 */ nes_instruction_boundary(0xAA71, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AA73:;
    /* $AA73: 94 */ nes_instruction_boundary(0xAA73, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AA75:;
    /* $AA75: 62 */ nes_instruction_boundary(0xAA75, 2); /* ILLEGAL $62 — skip 1 */
label_AA76:;
    /* $AA76: F6 */ nes_instruction_boundary(0xAA76, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA78:;
    /* $AA78: 6D */ nes_instruction_boundary(0xAA78, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA7B:;
    /* $AA7B: 01 */ nes_instruction_boundary(0xAA7B, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA7D:;
    /* $AA7D: 04 */ nes_instruction_boundary(0xAA7D, 3); (void)nes_read(0x96); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA7F:;
    /* $AA7F: D0 */ nes_instruction_boundary(0xAA7F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAEE; }
label_AA81:;
    /* $AA81: 90 */ nes_instruction_boundary(0xAA81, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A03), 19); return; }
label_AA83:;
    /* $AA83: 00 */ nes_instruction_boundary(0xAA83, 7); nes_brk_executed(0xAA83); return;
label_AA84:;
    /* $AA84: 06 */ nes_instruction_boundary(0xAA84, 5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA86:;
    /* $AA86: 92 */ nes_instruction_boundary(0xAA86, 2); /* ILLEGAL $92 — skip 1 */
label_AA87:;
    /* $AA87: D0 */ nes_instruction_boundary(0xAA87, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAF6; }
label_AA89:;
    /* $AA89: 90 */ nes_instruction_boundary(0xAA89, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ACB), 19); return; }
label_AA8B:;
    /* $AA8B: 00 */ nes_instruction_boundary(0xAA8B, 7); nes_brk_executed(0xAA8B); return;
label_AA8C:;
    /* $AA8C: 06 */ nes_instruction_boundary(0xAA8C, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA8E:;
    /* $AA8E: 0D */ nes_instruction_boundary(0xAA8E, 4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_AA91:;
    /* $AA91: 1E */ nes_instruction_boundary(0xAA91, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA94:;
    /* $AA94: 04 */ nes_instruction_boundary(0xAA94, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA96:;
    /* $AA96: 08 */ nes_instruction_boundary(0xAA96, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA97:;
    /* $AA97: 3C */ nes_instruction_boundary(0xAA97, 4); (void)nes_read((0x9417 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA9A:;
    /* $AA9A: AB */ nes_instruction_boundary(0xAA9A, 2); g_cpu.A = g_cpu.X = 0x0D; FLAG_NZ(g_cpu.A);
label_AA9C:;
    /* $AA9C: 03 */ nes_instruction_boundary(0xAA9C, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA9E:;
    /* $AA9E: 0D */ nes_instruction_boundary(0xAA9E, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: D0 */ nes_instruction_boundary(0xAAA1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A93), 19); return; }
label_AAA3:;
    /* $AAA3: B5 */ nes_instruction_boundary(0xAAA3, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AAA5:;
    /* $AAA5: 04 */ nes_instruction_boundary(0xAAA5, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA7:;
    /* $AAA7: 08 */ nes_instruction_boundary(0xAAA7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAA8:;
    /* $AAA8: D0 */ nes_instruction_boundary(0xAAA8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_AB17; }
label_AAAA:;
    /* $AAAA: 90 */ nes_instruction_boundary(0xAAAA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAAC; }
label_AAAC:;
    /* $AAAC: 02 */ nes_instruction_boundary(0xAAAC, 2); /* ILLEGAL $02 — skip 1 */
label_AAAD:;
    /* $AAAD: D6 */ nes_instruction_boundary(0xAAAD, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 90 */ nes_instruction_boundary(0xAAAF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A45), 19); return; }
label_AAB1:;
    /* $AAB1: 94 */ nes_instruction_boundary(0xAAB1, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAB3:;
    /* $AAB3: 94 */ nes_instruction_boundary(0xAAB3, 4); nes_write((0xD0 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAB5:;
    /* $AAB5: 6D */ nes_instruction_boundary(0xAAB5, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAB8:;
    /* $AAB8: 01 */ nes_instruction_boundary(0xAAB8, 6); g_cpu.A |= nes_read(nes_read16zp((0x98 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AABA:;
    /* $AABA: 62 */ nes_instruction_boundary(0xAABA, 2); /* ILLEGAL $62 — skip 1 */
label_AABB:;
    /* $AABB: F6 */ nes_instruction_boundary(0xAABB, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AABD:;
    /* $AABD: 6D */ nes_instruction_boundary(0xAABD, 4); { uint8_t m=nes_read(0x8090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAC0:;
    /* $AAC0: 00 */ nes_instruction_boundary(0xAAC0, 7); nes_brk_executed(0xAAC0); return;
label_AAC1:;
    /* $AAC1: 06 */ nes_instruction_boundary(0xAAC1, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAC3:;
    /* $AAC3: D0 */ nes_instruction_boundary(0xAAC3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_AB32; }
label_AAC5:;
    /* $AAC5: 90 */ nes_instruction_boundary(0xAAC5, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B07), 19); return; }
label_AAC7:;
    /* $AAC7: 00 */ nes_instruction_boundary(0xAAC7, 7); nes_brk_executed(0xAAC7); return;
label_AAC8:;
    /* $AAC8: 06 */ nes_instruction_boundary(0xAAC8, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AACA:;
    /* $AACA: 0D */ nes_instruction_boundary(0xAACA, 4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 1E */ nes_instruction_boundary(0xAACD, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD0:;
    /* $AAD0: 04 */ nes_instruction_boundary(0xAAD0, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD2:;
    /* $AAD2: 08 */ nes_instruction_boundary(0xAAD2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAD3:;
    /* $AAD3: 3C */ nes_instruction_boundary(0xAAD3, 4); (void)nes_read((0x9417 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD6:;
    /* $AAD6: AB */ nes_instruction_boundary(0xAAD6, 2); g_cpu.A = g_cpu.X = 0x0D; FLAG_NZ(g_cpu.A);
label_AAD8:;
    /* $AAD8: 03 */ nes_instruction_boundary(0xAAD8, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AADA:;
    /* $AADA: D0 */ nes_instruction_boundary(0xAADA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ACC), 19); return; }
label_AADC:;
    /* $AADC: B5 */ nes_instruction_boundary(0xAADC, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AADE:;
    /* $AADE: 04 */ nes_instruction_boundary(0xAADE, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAE0:;
    /* $AAE0: 08 */ nes_instruction_boundary(0xAAE0, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAE1:;
    /* $AAE1: D0 */ nes_instruction_boundary(0xAAE1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B50), 19); return; }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE5; }
label_AAE5:;
    /* $AAE5: 02 */ nes_instruction_boundary(0xAAE5, 2); /* ILLEGAL $02 — skip 1 */
label_AAE6:;
    /* $AAE6: D6 */ nes_instruction_boundary(0xAAE6, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE8:;
    /* $AAE8: 90 */ nes_instruction_boundary(0xAAE8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A7E), 19); return; }
label_AAEA:;
    /* $AAEA: 94 */ nes_instruction_boundary(0xAAEA, 4); nes_write((0x92 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAEC:;
    /* $AAEC: D0 */ nes_instruction_boundary(0xAAEC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B5B), 19); return; }
label_AAEE:;
    /* $AAEE: 90 */ nes_instruction_boundary(0xAAEE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF0; }
label_AAF0:;
    /* $AAF0: 01 */ nes_instruction_boundary(0xAAF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 08 */ nes_instruction_boundary(0xAAF2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAF3:;
    /* $AAF3: 92 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $92 — skip 1 */
label_AAF4:;
    /* $AAF4: D0 */ nes_instruction_boundary(0xAAF4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B63), 19); return; }
label_AAF6:;
    /* $AAF6: 90 */ nes_instruction_boundary(0xAAF6, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xAA78, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA78;
    }
label_AAF8:;
    /* $AAF8: 00 */ nes_instruction_boundary(0xAAF8, 7); nes_brk_executed(0xAAF8); return;
label_AAF9:;
    /* $AAF9: 06 */ nes_instruction_boundary(0xAAF9, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAFB:;
    /* $AAFB: D0 */ nes_instruction_boundary(0xAAFB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_AB6A; }
label_AAFD:;
    /* $AAFD: 90 */ nes_instruction_boundary(0xAAFD, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_AB3F; }
label_AAFF:;
    /* $AAFF: 00 */ nes_instruction_boundary(0xAAFF, 7); nes_brk_executed(0xAAFF); return;
label_AB00:;
    /* $AB00: 06 */ nes_instruction_boundary(0xAB00, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB02:;
    /* $AB02: 38 */ nes_instruction_boundary(0xAB02, 2); g_cpu.C = 1;
label_AB03:;
    /* $AB03: 1E */ nes_instruction_boundary(0xAB03, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB06:;
    /* $AB06: 04 */ nes_instruction_boundary(0xAB06, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB08:;
    /* $AB08: 08 */ nes_instruction_boundary(0xAB08, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB09:;
    /* $AB09: 78 */ nes_instruction_boundary(0xAB09, 2); g_cpu.I = 1;
label_AB0A:;
    /* $AB0A: 0D */ nes_instruction_boundary(0xAB0A, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_AB0D:;
    /* $AB0D: 1A */ nes_instruction_boundary(0xAB0D, 2); /* NOP */
label_AB0E:;
    /* $AB0E: 7B */ nes_instruction_boundary(0xAB0E, 7); { uint16_t a=(0x3098 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB11:;
    /* $AB11: D0 */ nes_instruction_boundary(0xAB11, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B71), 19); return; }
label_AB13:;
    /* $AB13: 90 */ nes_instruction_boundary(0xAB13, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B16), 19); return; }
label_AB15:;
    /* $AB15: 03 */ nes_instruction_boundary(0xAB15, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB17:;
    /* $AB17: 08 */ nes_instruction_boundary(0xAB17, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB18:;
    /* $AB18: 96 */ nes_instruction_boundary(0xAB18, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AB1A:;
    /* $AB1A: 98 */ nes_instruction_boundary(0xAB1A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AB1B:;
    /* $AB1B: 96 */ nes_instruction_boundary(0xAB1B, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AB1D:;
    /* $AB1D: 60 */ nes_instruction_boundary(0xAB1D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB1E:;
    /* $AB1E: F6 */ nes_instruction_boundary(0xAB1E, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB20:;
    /* $AB20: 1A */ nes_instruction_boundary(0xAB20, 2); /* NOP */
label_AB21:;
    /* $AB21: 93 */ nes_instruction_boundary(0xAB21, 6); /* ILLEGAL $93 — skip 2 */
label_AB23:;
    /* $AB23: 30 */ nes_instruction_boundary(0xAB23, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xAAF9, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AAF9;
    }
label_AB25:;
    /* $AB25: 0C */ nes_instruction_boundary(0xAB25, 4); (void)nes_read(0x94B6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB28:;
    /* $AB28: 01 */ nes_instruction_boundary(0xAB28, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 92 */ nes_instruction_boundary(0xAB2A, 2); /* ILLEGAL $92 — skip 1 */
label_AB2B:;
    /* $AB2B: 92 */ nes_instruction_boundary(0xAB2B, 2); /* ILLEGAL $92 — skip 1 */
label_AB2C:;
    /* $AB2C: 60 */ nes_instruction_boundary(0xAB2C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB2D:;
    /* $AB2D: FC */ nes_instruction_boundary(0xAB2D, 4); (void)nes_read((0x6002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB30:;
    /* $AB30: 04 */ nes_instruction_boundary(0xAB30, 3); (void)nes_read(0x91); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB32:;
    /* $AB32: 91 */ nes_instruction_boundary(0xAB32, 6); nes_write((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB34:;
    /* $AB34: 6E */ nes_instruction_boundary(0xAB34, 6); { uint16_t a=0x10AB; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB37:;
    /* $AB37: 07 */ nes_instruction_boundary(0xAB37, 5); { uint16_t a=0x4E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB39:;
    /* $AB39: AB */ nes_instruction_boundary(0xAB39, 2); g_cpu.A = g_cpu.X = 0x56; FLAG_NZ(g_cpu.A);
label_AB3B:;
    /* $AB3B: AB */ nes_instruction_boundary(0xAB3B, 2); g_cpu.A = g_cpu.X = 0x5E; FLAG_NZ(g_cpu.A);
label_AB3D:;
    /* $AB3D: AB */ nes_instruction_boundary(0xAB3D, 2); g_cpu.A = g_cpu.X = 0x4E; FLAG_NZ(g_cpu.A);
label_AB3F:;
    /* $AB3F: AB */ nes_instruction_boundary(0xAB3F, 2); g_cpu.A = g_cpu.X = 0x56; FLAG_NZ(g_cpu.A);
label_AB41:;
    /* $AB41: AB */ nes_instruction_boundary(0xAB41, 2); g_cpu.A = g_cpu.X = 0x5E; FLAG_NZ(g_cpu.A);
label_AB43:;
    /* $AB43: AB */ nes_instruction_boundary(0xAB43, 2); g_cpu.A = g_cpu.X = 0x66; FLAG_NZ(g_cpu.A);
label_AB45:;
    /* $AB45: AB */ nes_instruction_boundary(0xAB45, 2); g_cpu.A = g_cpu.X = 0x91; FLAG_NZ(g_cpu.A);
label_AB47:;
    /* $AB47: 94 */ nes_instruction_boundary(0xAB47, 4); nes_write((0x90 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AB49:;
    /* $AB49: 06 */ nes_instruction_boundary(0xAB49, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB4B:;
    /* $AB4B: 17 */ nes_instruction_boundary(0xAB4B, 6); { uint16_t a=(0x0D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB4D:;
    /* $AB4D: AB */ nes_instruction_boundary(0xAB4D, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_AB4F:;
    /* $AB4F: 17 */ nes_instruction_boundary(0xAB4F, 6); { uint16_t a=(0xB7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB51:;
    /* $AB51: 31 */ nes_instruction_boundary(0xAB51, 5); g_cpu.A &= nes_read((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB53:;
    /* $AB53: 00 */ nes_instruction_boundary(0xAB53, 7); nes_brk_executed(0xAB53); return;
label_AB54:;
    /* $AB54: 01 */ nes_instruction_boundary(0xAB54, 6); g_cpu.A |= nes_read(nes_read16zp((0x19 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB56:;
    /* $AB56: D0 */ nes_instruction_boundary(0xAB56, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B6F), 19); return; }
label_AB58:;
    /* $AB58: B7 */ nes_instruction_boundary(0xAB58, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB5A:;
    /* $AB5A: 04 */ nes_instruction_boundary(0xAB5A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB5C:;
    /* $AB5C: 02 */ nes_instruction_boundary(0xAB5C, 2); /* ILLEGAL $02 — skip 1 */
label_AB5D:;
    /* $AB5D: 19 */ nes_instruction_boundary(0xAB5D, 4); g_cpu.A |= nes_read((0x17D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB60:;
    /* $AB60: B7 */ nes_instruction_boundary(0xAB60, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB62:;
    /* $AB62: 04 */ nes_instruction_boundary(0xAB62, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB64:;
    /* $AB64: 03 */ nes_instruction_boundary(0xAB64, 8); { uint16_t a=nes_read16zp((0x19 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB66:;
    /* $AB66: D0 */ nes_instruction_boundary(0xAB66, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B7F), 19); return; }
label_AB68:;
    /* $AB68: B7 */ nes_instruction_boundary(0xAB68, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB6A:;
    /* $AB6A: 04 */ nes_instruction_boundary(0xAB6A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB6C:;
    /* $AB6C: 04 */ nes_instruction_boundary(0xAB6C, 3); (void)nes_read(0x19); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB6E:;
    /* $AB6E: A6 */ nes_instruction_boundary(0xAB6E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AB70:;
    /* $AB70: BD */ nes_instruction_boundary(0xAB70, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB73:;
    /* $AB73: 48 */ nes_instruction_boundary(0xAB73, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AB74:;
    /* $AB74: FE */ nes_instruction_boundary(0xAB74, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB77:;
    /* $AB77: BD */ nes_instruction_boundary(0xAB77, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB7A:;
    /* $AB7A: C9 */ nes_instruction_boundary(0xAB7A, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_AB7C:;
    /* $AB7C: 90 */ nes_instruction_boundary(0xAB7C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB80; }
label_AB7E:;
    /* $AB7E: A9 */ nes_instruction_boundary(0xAB7E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AB80:;
    /* $AB80: 9D */ nes_instruction_boundary(0xAB80, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AB83:;
    /* $AB83: 68 */ nes_instruction_boundary(0xAB83, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AB84:;
    /* $AB84: 60 */ nes_instruction_boundary(0xAB84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
}

void func_ACF8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACF8_b19");
#endif
label_ACF8:;
    /* $ACF8: A6 */ nes_instruction_boundary(0xACF8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_ACFA:;
    /* $ACFA: BD */ nes_instruction_boundary(0xACFA, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ACFD:;
    /* $ACFD: C9 */ nes_instruction_boundary(0xACFD, 2); { int r=g_cpu.A-0x3D; g_cpu.C=(g_cpu.A>=0x3D)?1:0; FLAG_NZ(r&0xFF); }
label_ACFF:;
    /* $ACFF: D0 */ nes_instruction_boundary(0xACFF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AD13; }
label_AD01:;
    /* $AD01: DE */ nes_instruction_boundary(0xAD01, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD04:;
    /* $AD04: A9 */ nes_instruction_boundary(0xAD04, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AD06:;
    /* $AD06: 9D */ nes_instruction_boundary(0xAD06, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD09:;
    /* $AD09: 20 */ nes_instruction_boundary(0xAD09, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D0B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB600, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD09, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD0C:;
    /* $AD0C: A9 */ nes_instruction_boundary(0xAD0C, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_AD0E:;
    /* $AD0E: A0 */ nes_instruction_boundary(0xAD0E, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AD10:;
    /* $AD10: 4C */ nes_instruction_boundary(0xAD10, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AD13:;
    /* $AD13: 20 */ nes_instruction_boundary(0xAD13, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD16:;
    /* $AD16: D0 */ nes_instruction_boundary(0xAD16, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AD44; }
label_AD18:;
    /* $AD18: A9 */ nes_instruction_boundary(0xAD18, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AD1A:;
    /* $AD1A: A0 */ nes_instruction_boundary(0xAD1A, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AD1C:;
    /* $AD1C: 20 */ nes_instruction_boundary(0xAD1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD1F:;
    /* $AD1F: 90 */ nes_instruction_boundary(0xAD1F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AD44; }
label_AD21:;
    /* $AD21: A6 */ nes_instruction_boundary(0xAD21, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AD23:;
    /* $AD23: DE */ nes_instruction_boundary(0xAD23, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD26:;
    /* $AD26: BD */ nes_instruction_boundary(0xAD26, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD29:;
    /* $AD29: A8 */ nes_instruction_boundary(0xAD29, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AD2A:;
    /* $AD2A: C9 */ nes_instruction_boundary(0xAD2A, 2); { int r=g_cpu.A-0x3C; g_cpu.C=(g_cpu.A>=0x3C)?1:0; FLAG_NZ(r&0xFF); }
label_AD2C:;
    /* $AD2C: B0 */ nes_instruction_boundary(0xAD2C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AD43; }
label_AD2E:;
    /* $AD2E: 98 */ nes_instruction_boundary(0xAD2E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD2F:;
    /* $AD2F: F0 */ nes_instruction_boundary(0xAD2F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AD5A; }
label_AD31:;
    /* $AD31: 29 */ nes_instruction_boundary(0xAD31, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_AD33:;
    /* $AD33: C9 */ nes_instruction_boundary(0xAD33, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: D0 */ nes_instruction_boundary(0xAD35, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AD43; }
label_AD37:;
    /* $AD37: 20 */ nes_instruction_boundary(0xAD37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD3A:;
    /* $AD3A: C9 */ nes_instruction_boundary(0xAD3A, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_AD3C:;
    /* $AD3C: B0 */ nes_instruction_boundary(0xAD3C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AD43; }
label_AD3E:;
    /* $AD3E: BD */ nes_instruction_boundary(0xAD3E, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD41:;
    /* $AD41: F0 */ nes_instruction_boundary(0xAD41, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0CDE), 19); return; }
label_AD43:;
    /* $AD43: 60 */ nes_instruction_boundary(0xAD43, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AD44:;
    /* $AD44: A6 */ nes_instruction_boundary(0xAD44, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AD46:;
    /* $AD46: BD */ nes_instruction_boundary(0xAD46, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD49:;
    /* $AD49: C9 */ nes_instruction_boundary(0xAD49, 2); { int r=g_cpu.A-0x3C; g_cpu.C=(g_cpu.A>=0x3C)?1:0; FLAG_NZ(r&0xFF); }
label_AD4B:;
    /* $AD4B: B0 */ nes_instruction_boundary(0xAD4B, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0CDE), 19); return; }
label_AD4D:;
    /* $AD4D: 20 */ nes_instruction_boundary(0xAD4D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD50:;
    /* $AD50: C9 */ nes_instruction_boundary(0xAD50, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_AD52:;
    /* $AD52: B0 */ nes_instruction_boundary(0xAD52, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0CDE), 19); return; }
label_AD54:;
    /* $AD54: C9 */ nes_instruction_boundary(0xAD54, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_AD56:;
    /* $AD56: 90 */ nes_instruction_boundary(0xAD56, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AD85; }
label_AD58:;
    /* $AD58: B0 */ nes_instruction_boundary(0xAD58, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AD6D; }
label_AD5A:;
    /* $AD5A: A9 */ nes_instruction_boundary(0xAD5A, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_AD5C:;
    /* $AD5C: 9D */ nes_instruction_boundary(0xAD5C, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD5F:;
    /* $AD5F: A9 */ nes_instruction_boundary(0xAD5F, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_AD61:;
    /* $AD61: 20 */ nes_instruction_boundary(0xAD61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD64:;
    /* $AD64: F0 */ nes_instruction_boundary(0xAD64, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xAD43, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AD43;
    }
label_AD66:;
    /* $AD66: 20 */ nes_instruction_boundary(0xAD66, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD69:;
    /* $AD69: C9 */ nes_instruction_boundary(0xAD69, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_AD6B:;
    /* $AD6B: B0 */ nes_instruction_boundary(0xAD6B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AD79; }
label_AD6D:;
    /* $AD6D: A9 */ nes_instruction_boundary(0xAD6D, 2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_AD6F:;
    /* $AD6F: 9D */ nes_instruction_boundary(0xAD6F, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD72:;
    /* $AD72: A9 */ nes_instruction_boundary(0xAD72, 2); g_cpu.A = 0xE6; FLAG_NZ(g_cpu.A);
label_AD74:;
    /* $AD74: A0 */ nes_instruction_boundary(0xAD74, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AD76:;
    /* $AD76: 4C */ nes_instruction_boundary(0xAD76, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AD79:;
    /* $AD79: A9 */ nes_instruction_boundary(0xAD79, 2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_AD7B:;
    /* $AD7B: 9D */ nes_instruction_boundary(0xAD7B, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD7E:;
    /* $AD7E: A9 */ nes_instruction_boundary(0xAD7E, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_AD80:;
    /* $AD80: A0 */ nes_instruction_boundary(0xAD80, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AD82:;
    /* $AD82: 4C */ nes_instruction_boundary(0xAD82, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AD85:;
    /* $AD85: A9 */ nes_instruction_boundary(0xAD85, 2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_AD87:;
    /* $AD87: 9D */ nes_instruction_boundary(0xAD87, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD8A:;
    /* $AD8A: A9 */ nes_instruction_boundary(0xAD8A, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_AD8C:;
    /* $AD8C: A0 */ nes_instruction_boundary(0xAD8C, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AD8E:;
    /* $AD8E: 4C */ nes_instruction_boundary(0xAD8E, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_ACBF_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACBF_b19");
#endif
label_ACBF:;
    /* $ACBF: 20 */ nes_instruction_boundary(0xACBF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACBF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACC2:;
    /* $ACC2: 20 */ nes_instruction_boundary(0xACC2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACC5:;
    /* $ACC5: D0 */ nes_instruction_boundary(0xACC5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACDE; }
label_ACC7:;
    /* $ACC7: 20 */ nes_instruction_boundary(0xACC7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACC7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACCA:;
    /* $ACCA: B0 */ nes_instruction_boundary(0xACCA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ACD0; }
label_ACCC:;
    /* $ACCC: 4A */ nes_instruction_boundary(0xACCC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_ACCD:;
    /* $ACCD: B0 */ nes_instruction_boundary(0xACCD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ACDE; }
label_ACCF:;
    /* $ACCF: 60 */ nes_instruction_boundary(0xACCF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ACD0:;
    /* $ACD0: 20 */ nes_instruction_boundary(0xACD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACD3:;
    /* $ACD3: A9 */ nes_instruction_boundary(0xACD3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ACD5:;
    /* $ACD5: 9D */ nes_instruction_boundary(0xACD5, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ACD8:;
    /* $ACD8: A9 */ nes_instruction_boundary(0xACD8, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_ACDA:;
    /* $ACDA: 20 */ nes_instruction_boundary(0xACDA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CDC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACDA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACDD:;
    /* $ACDD: 60 */ nes_instruction_boundary(0xACDD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ACDE:;
    /* $ACDE: 20 */ nes_instruction_boundary(0xACDE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CE0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB60C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACDE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACE1:;
    /* $ACE1: 20 */ nes_instruction_boundary(0xACE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CE3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACE4:;
    /* $ACE4: BD */ nes_instruction_boundary(0xACE4, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ACE7:;
    /* $ACE7: 5D */ nes_instruction_boundary(0xACE7, 4); g_cpu.A ^= nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ACEA:;
    /* $ACEA: 0A */ nes_instruction_boundary(0xACEA, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ACEB:;
    /* $ACEB: A9 */ nes_instruction_boundary(0xACEB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ACED:;
    /* $ACED: 2A */ nes_instruction_boundary(0xACED, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_ACEE:;
    /* $ACEE: 9D */ nes_instruction_boundary(0xACEE, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ACF1:;
    /* $ACF1: A9 */ nes_instruction_boundary(0xACF1, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_ACF3:;
    /* $ACF3: A0 */ nes_instruction_boundary(0xACF3, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_ACF5:;
    /* $ACF5: 4C */ nes_instruction_boundary(0xACF5, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AC8F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC8F_b19");
#endif
label_AC8F:;
    /* $AC8F: 20 */ nes_instruction_boundary(0xAC8F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C91); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC8F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC92:;
    /* $AC92: 20 */ nes_instruction_boundary(0xAC92, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C94); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC92, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC95:;
    /* $AC95: D0 */ nes_instruction_boundary(0xAC95, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACA0; }
label_AC97:;
    /* $AC97: 20 */ nes_instruction_boundary(0xAC97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC9A:;
    /* $AC9A: B0 */ nes_instruction_boundary(0xAC9A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ACA3; }
label_AC9C:;
    /* $AC9C: 4A */ nes_instruction_boundary(0xAC9C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AC9D:;
    /* $AC9D: B0 */ nes_instruction_boundary(0xAC9D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ACA0; }
label_AC9F:;
    /* $AC9F: 60 */ nes_instruction_boundary(0xAC9F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ACA0:;
    /* $ACA0: 4C */ nes_instruction_boundary(0xACA0, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 19); return;
label_ACA3:;
    /* $ACA3: 20 */ nes_instruction_boundary(0xACA3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACA3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACA6:;
    /* $ACA6: A9 */ nes_instruction_boundary(0xACA6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ACA8:;
    /* $ACA8: 9D */ nes_instruction_boundary(0xACA8, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ACAB:;
    /* $ACAB: A9 */ nes_instruction_boundary(0xACAB, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_ACAD:;
    /* $ACAD: 9D */ nes_instruction_boundary(0xACAD, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ACB0:;
    /* $ACB0: 20 */ nes_instruction_boundary(0xACB0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB600, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACB3:;
    /* $ACB3: A9 */ nes_instruction_boundary(0xACB3, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_ACB5:;
    /* $ACB5: 20 */ nes_instruction_boundary(0xACB5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACB8:;
    /* $ACB8: A9 */ nes_instruction_boundary(0xACB8, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_ACBA:;
    /* $ACBA: A0 */ nes_instruction_boundary(0xACBA, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_ACBC:;
    /* $ACBC: 4C */ nes_instruction_boundary(0xACBC, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AC87_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC87_b19");
#endif
label_AC87:;
    /* $AC87: A6 */ nes_instruction_boundary(0xAC87, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AC89:;
    /* $AC89: BD */ nes_instruction_boundary(0xAC89, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC8C:;
    /* $AC8C: D0 */ nes_instruction_boundary(0xAC8C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACA6; }
label_AC8E:;
    /* $AC8E: 60 */ nes_instruction_boundary(0xAC8E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC8F:;
    /* $AC8F: 20 */ nes_instruction_boundary(0xAC8F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C91); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC8F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC92:;
    /* $AC92: 20 */ nes_instruction_boundary(0xAC92, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C94); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC92, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC95:;
    /* $AC95: D0 */ nes_instruction_boundary(0xAC95, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACA0; }
label_AC97:;
    /* $AC97: 20 */ nes_instruction_boundary(0xAC97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC9A:;
    /* $AC9A: B0 */ nes_instruction_boundary(0xAC9A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ACA3; }
label_AC9C:;
    /* $AC9C: 4A */ nes_instruction_boundary(0xAC9C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AC9D:;
    /* $AC9D: B0 */ nes_instruction_boundary(0xAC9D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ACA0; }
label_AC9F:;
    /* $AC9F: 60 */ nes_instruction_boundary(0xAC9F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ACA0:;
    /* $ACA0: 4C */ nes_instruction_boundary(0xACA0, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 19); return;
label_ACA3:;
    /* $ACA3: 20 */ nes_instruction_boundary(0xACA3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACA3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACA6:;
    /* $ACA6: A9 */ nes_instruction_boundary(0xACA6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ACA8:;
    /* $ACA8: 9D */ nes_instruction_boundary(0xACA8, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ACAB:;
    /* $ACAB: A9 */ nes_instruction_boundary(0xACAB, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_ACAD:;
    /* $ACAD: 9D */ nes_instruction_boundary(0xACAD, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ACB0:;
    /* $ACB0: 20 */ nes_instruction_boundary(0xACB0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB600, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACB3:;
    /* $ACB3: A9 */ nes_instruction_boundary(0xACB3, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_ACB5:;
    /* $ACB5: 20 */ nes_instruction_boundary(0xACB5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACB8:;
    /* $ACB8: A9 */ nes_instruction_boundary(0xACB8, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_ACBA:;
    /* $ACBA: A0 */ nes_instruction_boundary(0xACBA, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_ACBC:;
    /* $ACBC: 4C */ nes_instruction_boundary(0xACBC, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AC75_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC75_b19");
#endif
label_AC75:;
    /* $AC75: 20 */ nes_instruction_boundary(0xAC75, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC78:;
    /* $AC78: D0 */ nes_instruction_boundary(0xAC78, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC84; }
label_AC7A:;
    /* $AC7A: A9 */ nes_instruction_boundary(0xAC7A, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AC7C:;
    /* $AC7C: A0 */ nes_instruction_boundary(0xAC7C, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AC7E:;
    /* $AC7E: 20 */ nes_instruction_boundary(0xAC7E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C80); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC7E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC81:;
    /* $AC81: 90 */ nes_instruction_boundary(0xAC81, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC84; }
label_AC83:;
    /* $AC83: 60 */ nes_instruction_boundary(0xAC83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC84:;
    /* $AC84: 4C */ nes_instruction_boundary(0xAC84, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_AC52_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC52_b19");
#endif
label_AC52:;
    /* $AC52: 20 */ nes_instruction_boundary(0xAC52, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C54); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC52, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC55:;
    /* $AC55: D0 */ nes_instruction_boundary(0xAC55, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC61; }
label_AC57:;
    /* $AC57: A9 */ nes_instruction_boundary(0xAC57, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AC59:;
    /* $AC59: A0 */ nes_instruction_boundary(0xAC59, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AC5B:;
    /* $AC5B: 20 */ nes_instruction_boundary(0xAC5B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC5B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC5E:;
    /* $AC5E: 90 */ nes_instruction_boundary(0xAC5E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC61; }
label_AC60:;
    /* $AC60: 60 */ nes_instruction_boundary(0xAC60, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC61:;
    /* $AC61: 20 */ nes_instruction_boundary(0xAC61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC64:;
    /* $AC64: 20 */ nes_instruction_boundary(0xAC64, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C66); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90B1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC64, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC67:;
    /* $AC67: BD */ nes_instruction_boundary(0xAC67, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC6A:;
    /* $AC6A: 5D */ nes_instruction_boundary(0xAC6A, 4); g_cpu.A ^= nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC6D:;
    /* $AC6D: 0A */ nes_instruction_boundary(0xAC6D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AC6E:;
    /* $AC6E: A9 */ nes_instruction_boundary(0xAC6E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AC70:;
    /* $AC70: 2A */ nes_instruction_boundary(0xAC70, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AC71:;
    /* $AC71: 9D */ nes_instruction_boundary(0xAC71, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AC74:;
    /* $AC74: 60 */ nes_instruction_boundary(0xAC74, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B013_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B013_b19");
#endif
label_B013:;
    /* $B013: A9 */ nes_instruction_boundary(0xB013, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_B015:;
    /* $B015: 20 */ nes_instruction_boundary(0xB015, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1017); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB015, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B018:;
    /* $B018: 20 */ nes_instruction_boundary(0xB018, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB018, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B01B:;
    /* $B01B: D0 */ nes_instruction_boundary(0xB01B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B026; }
label_B01D:;
    /* $B01D: 20 */ nes_instruction_boundary(0xB01D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB01D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B020:;
    /* $B020: B0 */ nes_instruction_boundary(0xB020, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B029; }
label_B022:;
    /* $B022: 4A */ nes_instruction_boundary(0xB022, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B023:;
    /* $B023: B0 */ nes_instruction_boundary(0xB023, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B026; }
label_B025:;
    /* $B025: 60 */ nes_instruction_boundary(0xB025, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B026:;
    /* $B026: 4C */ nes_instruction_boundary(0xB026, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 19); return;
label_B029:;
    /* $B029: A9 */ nes_instruction_boundary(0xB029, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_B02B:;
    /* $B02B: 20 */ nes_instruction_boundary(0xB02B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x102D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB02B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B02E:;
    /* $B02E: A6 */ nes_instruction_boundary(0xB02E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B030:;
    /* $B030: DE */ nes_instruction_boundary(0xB030, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B033:;
    /* $B033: F0 */ nes_instruction_boundary(0xB033, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B03C; }
label_B035:;
    /* $B035: A9 */ nes_instruction_boundary(0xB035, 2); g_cpu.A = 0xED; FLAG_NZ(g_cpu.A);
label_B037:;
    /* $B037: A0 */ nes_instruction_boundary(0xB037, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_B039:;
    /* $B039: 4C */ nes_instruction_boundary(0xB039, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_B03C:;
    /* $B03C: A6 */ nes_instruction_boundary(0xB03C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B03E:;
    /* $B03E: BD */ nes_instruction_boundary(0xB03E, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B041:;
    /* $B041: D0 */ nes_instruction_boundary(0xB041, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B04A; }
label_B043:;
    /* $B043: AD */ nes_instruction_boundary(0xB043, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_B046:;
    /* $B046: 29 */ nes_instruction_boundary(0xB046, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_B048:;
    /* $B048: D0 */ nes_instruction_boundary(0xB048, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B064; }
label_B04A:;
    /* $B04A: A9 */ nes_instruction_boundary(0xB04A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B04C:;
    /* $B04C: 9D */ nes_instruction_boundary(0xB04C, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B04F:;
    /* $B04F: 20 */ nes_instruction_boundary(0xB04F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1051); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB04F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B052:;
    /* $B052: C9 */ nes_instruction_boundary(0xB052, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B054:;
    /* $B054: B0 */ nes_instruction_boundary(0xB054, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B05D; }
label_B056:;
    /* $B056: A9 */ nes_instruction_boundary(0xB056, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B058:;
    /* $B058: A0 */ nes_instruction_boundary(0xB058, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_B05A:;
    /* $B05A: 4C */ nes_instruction_boundary(0xB05A, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_B05D:;
    /* $B05D: A9 */ nes_instruction_boundary(0xB05D, 2); g_cpu.A = 0x4D; FLAG_NZ(g_cpu.A);
label_B05F:;
    /* $B05F: A0 */ nes_instruction_boundary(0xB05F, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_B061:;
    /* $B061: 4C */ nes_instruction_boundary(0xB061, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_B064:;
    /* $B064: A9 */ nes_instruction_boundary(0xB064, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B066:;
    /* $B066: 9D */ nes_instruction_boundary(0xB066, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B069:;
    /* $B069: A9 */ nes_instruction_boundary(0xB069, 2); g_cpu.A = 0x86; FLAG_NZ(g_cpu.A);
label_B06B:;
    /* $B06B: A0 */ nes_instruction_boundary(0xB06B, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_B06D:;
    /* $B06D: 4C */ nes_instruction_boundary(0xB06D, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFCD_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFCD_b19");
#endif
label_AFCD:;
    /* $AFCD: A6 */ nes_instruction_boundary(0xAFCD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFCF:;
    /* $AFCF: BD */ nes_instruction_boundary(0xAFCF, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD2:;
    /* $AFD2: C9 */ nes_instruction_boundary(0xAFD2, 2); { int r=g_cpu.A-0xFA; g_cpu.C=(g_cpu.A>=0xFA)?1:0; FLAG_NZ(r&0xFF); }
label_AFD4:;
    /* $AFD4: F0 */ nes_instruction_boundary(0xAFD4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFF1; }
label_AFD6:;
    /* $AFD6: BD */ nes_instruction_boundary(0xAFD6, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD9:;
    /* $AFD9: F0 */ nes_instruction_boundary(0xAFD9, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFE2; }
label_AFDB:;
    /* $AFDB: A9 */ nes_instruction_boundary(0xAFDB, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFDD:;
    /* $AFDD: A0 */ nes_instruction_boundary(0xAFDD, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFDF:;
    /* $AFDF: 4C */ nes_instruction_boundary(0xAFDF, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AFE2:;
    /* $AFE2: 20 */ nes_instruction_boundary(0xAFE2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE5:;
    /* $AFE5: D0 */ nes_instruction_boundary(0xAFE5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B010; }
label_AFE7:;
    /* $AFE7: A9 */ nes_instruction_boundary(0xAFE7, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AFE9:;
    /* $AFE9: A0 */ nes_instruction_boundary(0xAFE9, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AFEB:;
    /* $AFEB: 20 */ nes_instruction_boundary(0xAFEB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFEB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFEE:;
    /* $AFEE: B0 */ nes_instruction_boundary(0xAFEE, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_B010; }
label_AFF0:;
    /* $AFF0: 60 */ nes_instruction_boundary(0xAFF0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AFF1:;
    /* $AFF1: A9 */ nes_instruction_boundary(0xAFF1, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AFF3:;
    /* $AFF3: 20 */ nes_instruction_boundary(0xAFF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF6:;
    /* $AFF6: 20 */ nes_instruction_boundary(0xAFF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF9:;
    /* $AFF9: D0 */ nes_instruction_boundary(0xAFF9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_B010; }
label_AFFB:;
    /* $AFFB: 20 */ nes_instruction_boundary(0xAFFB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FFD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFFB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFFE:;
    /* $AFFE: B0 */ nes_instruction_boundary(0xAFFE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B004; }
label_B000:;
    /* $B000: 4A */ nes_instruction_boundary(0xB000, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B001:;
    /* $B001: B0 */ nes_instruction_boundary(0xB001, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B010; }
label_B003:;
    /* $B003: 60 */ nes_instruction_boundary(0xB003, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B004:;
    /* $B004: A9 */ nes_instruction_boundary(0xB004, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_B006:;
    /* $B006: 20 */ nes_instruction_boundary(0xB006, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1008); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB006, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B009:;
    /* $B009: 20 */ nes_instruction_boundary(0xB009, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x100B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB009, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B00C:;
    /* $B00C: 9D */ nes_instruction_boundary(0xB00C, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B00F:;
    /* $B00F: 60 */ nes_instruction_boundary(0xB00F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B010:;
    /* $B010: 4C */ nes_instruction_boundary(0xB010, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 19); return;
}

void func_AF8B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF8B_b19");
#endif
label_AF8B:;
    /* $AF8B: 60 */ nes_instruction_boundary(0xAF8B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF87_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF87_b19");
#endif
label_AF87:;
    /* $AF87: 20 */ nes_instruction_boundary(0xAF87, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F89); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF8A:;
    /* $AF8A: 60 */ nes_instruction_boundary(0xAF8A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF07_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF07_b19");
#endif
label_AF07:;
    /* $AF07: 20 */ nes_instruction_boundary(0xAF07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF0A:;
    /* $AF0A: F0 */ nes_instruction_boundary(0xAF0A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF0F; }
label_AF0C:;
    /* $AF0C: 20 */ nes_instruction_boundary(0xAF0C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF6C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF0F:;
    /* $AF0F: 20 */ nes_instruction_boundary(0xAF0F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F11); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF0F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF12:;
    /* $AF12: 8D */ nes_instruction_boundary(0xAF12, 4); nes_write(0x078C, g_cpu.A);
label_AF15:;
    /* $AF15: A6 */ nes_instruction_boundary(0xAF15, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AF17:;
    /* $AF17: 08 */ nes_instruction_boundary(0xAF17, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AF18:;
    /* $AF18: 4E */ nes_instruction_boundary(0xAF18, 6); { uint16_t a=0x078C; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AF1B:;
    /* $AF1B: 90 */ nes_instruction_boundary(0xAF1B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF20; }
label_AF1D:;
    /* $AF1D: 20 */ nes_instruction_boundary(0xAF1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF6C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF20:;
    /* $AF20: 28 */ nes_instruction_boundary(0xAF20, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_AF21:;
    /* $AF21: 90 */ nes_instruction_boundary(0xAF21, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF2B; }
label_AF23:;
    /* $AF23: 20 */ nes_instruction_boundary(0xAF23, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F25); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF23, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF26:;
    /* $AF26: BD */ nes_instruction_boundary(0xAF26, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF29:;
    /* $AF29: D0 */ nes_instruction_boundary(0xAF29, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF6B; }
label_AF2B:;
    /* $AF2B: 4E */ nes_instruction_boundary(0xAF2B, 6); { uint16_t a=0x078C; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AF2E:;
    /* $AF2E: 90 */ nes_instruction_boundary(0xAF2E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF38; }
label_AF30:;
    /* $AF30: 20 */ nes_instruction_boundary(0xAF30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF33:;
    /* $AF33: BD */ nes_instruction_boundary(0xAF33, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF36:;
    /* $AF36: F0 */ nes_instruction_boundary(0xAF36, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF6B; }
label_AF38:;
    /* $AF38: BD */ nes_instruction_boundary(0xAF38, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF3B:;
    /* $AF3B: 30 */ nes_instruction_boundary(0xAF3B, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AF44; }
label_AF3D:;
    /* $AF3D: BD */ nes_instruction_boundary(0xAF3D, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF40:;
    /* $AF40: C9 */ nes_instruction_boundary(0xAF40, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_AF42:;
    /* $AF42: B0 */ nes_instruction_boundary(0xAF42, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AF5C; }
label_AF44:;
    /* $AF44: 20 */ nes_instruction_boundary(0xAF44, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF47:;
    /* $AF47: A9 */ nes_instruction_boundary(0xAF47, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_AF49:;
    /* $AF49: 9D */ nes_instruction_boundary(0xAF49, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF4C:;
    /* $AF4C: 9D */ nes_instruction_boundary(0xAF4C, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF4F:;
    /* $AF4F: A9 */ nes_instruction_boundary(0xAF4F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AF51:;
    /* $AF51: 9D */ nes_instruction_boundary(0xAF51, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF54:;
    /* $AF54: 9D */ nes_instruction_boundary(0xAF54, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF57:;
    /* $AF57: BD */ nes_instruction_boundary(0xAF57, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF5A:;
    /* $AF5A: F0 */ nes_instruction_boundary(0xAF5A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF6B; }
label_AF5C:;
    /* $AF5C: BD */ nes_instruction_boundary(0xAF5C, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF5F:;
    /* $AF5F: D0 */ nes_instruction_boundary(0xAF5F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF66; }
label_AF61:;
    /* $AF61: A9 */ nes_instruction_boundary(0xAF61, 2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_AF63:;
    /* $AF63: 4C */ nes_instruction_boundary(0xAF63, 3); nes_cpu_instruction_boundary(0xB79C, 2); call_by_address_tail(0xB79C, 19); return;
label_AF66:;
    /* $AF66: A9 */ nes_instruction_boundary(0xAF66, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_AF68:;
    /* $AF68: 4C */ nes_instruction_boundary(0xAF68, 3); nes_cpu_instruction_boundary(0xB78A, 2); call_by_address_tail(0xB78A, 19); return;
label_AF6B:;
    /* $AF6B: 60 */ nes_instruction_boundary(0xAF6B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C53_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C53_b19");
#endif
label_8C53:;
    /* $8C53: DD */ nes_instruction_boundary(0x8C53, 4); { uint8_t m=nes_read((0x9D00 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C56:;
    /* $8C56: 74 */ nes_instruction_boundary(0x8C56, 4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C58:;
    /* $8C58: 9D */ nes_instruction_boundary(0x8C58, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C5B:;
    /* $8C5B: AD */ nes_instruction_boundary(0x8C5B, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_8C5E:;
    /* $8C5E: 69 */ nes_instruction_boundary(0x8C5E, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C60:;
    /* $8C60: 9D */ nes_instruction_boundary(0x8C60, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C63:;
    /* $8C63: 9D */ nes_instruction_boundary(0x8C63, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C66:;
    /* $8C66: A6 */ nes_instruction_boundary(0x8C66, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C68:;
    /* $8C68: AD */ nes_instruction_boundary(0x8C68, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_8C6B:;
    /* $8C6B: 9D */ nes_instruction_boundary(0x8C6B, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C6E:;
    /* $8C6E: 9D */ nes_instruction_boundary(0x8C6E, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C71:;
    /* $8C71: AD */ nes_instruction_boundary(0x8C71, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_8C74:;
    /* $8C74: 69 */ nes_instruction_boundary(0x8C74, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C76:;
    /* $8C76: 9D */ nes_instruction_boundary(0x8C76, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C79:;
    /* $8C79: 9D */ nes_instruction_boundary(0x8C79, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C7C:;
    /* $8C7C: 60 */ nes_instruction_boundary(0x8C7C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_940E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_940E_b19");
#endif
label_940E:;
    /* $940E: 9D */ nes_instruction_boundary(0x940E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9411:;
    /* $9411: A6 */ nes_instruction_boundary(0x9411, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9413:;
    /* $9413: FE */ nes_instruction_boundary(0x9413, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9416:;
    /* $9416: BD */ nes_instruction_boundary(0x9416, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9419:;
    /* $9419: C9 */ nes_instruction_boundary(0x9419, 2); { int r=g_cpu.A-0x4B; g_cpu.C=(g_cpu.A>=0x4B)?1:0; FLAG_NZ(r&0xFF); }
label_941B:;
    /* $941B: F0 */ nes_instruction_boundary(0x941B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_941D:;
    /* $941D: C9 */ nes_instruction_boundary(0x941D, 2); { int r=g_cpu.A-0x5A; g_cpu.C=(g_cpu.A>=0x5A)?1:0; FLAG_NZ(r&0xFF); }
label_941F:;
    /* $941F: F0 */ nes_instruction_boundary(0x941F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_9421:;
    /* $9421: C9 */ nes_instruction_boundary(0x9421, 2); { int r=g_cpu.A-0x69; g_cpu.C=(g_cpu.A>=0x69)?1:0; FLAG_NZ(r&0xFF); }
label_9423:;
    /* $9423: F0 */ nes_instruction_boundary(0x9423, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_9425:;
    /* $9425: C9 */ nes_instruction_boundary(0x9425, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_9427:;
    /* $9427: F0 */ nes_instruction_boundary(0x9427, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_943D; }
label_9429:;
    /* $9429: D0 */ nes_instruction_boundary(0x9429, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9449; }
label_942B:;
    /* $942B: A9 */ nes_instruction_boundary(0x942B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_942D:;
    /* $942D: A6 */ nes_instruction_boundary(0x942D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_942F:;
    /* $942F: BC */ nes_instruction_boundary(0x942F, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9432:;
    /* $9432: F0 */ nes_instruction_boundary(0x9432, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9436; }
label_9434:;
    /* $9434: A9 */ nes_instruction_boundary(0x9434, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9436:;
    /* $9436: 20 */ nes_instruction_boundary(0x9436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9439:;
    /* $9439: C9 */ nes_instruction_boundary(0x9439, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_943B:;
    /* $943B: D0 */ nes_instruction_boundary(0x943B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9449; }
label_943D:;
    /* $943D: A6 */ nes_instruction_boundary(0x943D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: A9 */ nes_instruction_boundary(0x943F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9441:;
    /* $9441: 9D */ nes_instruction_boundary(0x9441, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9444:;
    /* $9444: A9 */ nes_instruction_boundary(0x9444, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: 9D */ nes_instruction_boundary(0x9446, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9449:;
    /* $9449: 60 */ nes_instruction_boundary(0x9449, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9494_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9494_b19");
#endif
label_9494:;
    /* $9494: B4 */ nes_instruction_boundary(0x9494, 4); g_cpu.Y = nes_read((0x9D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9496:;
    /* $9496: E0 */ nes_instruction_boundary(0x9496, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_9498:;
    /* $9498: B9 */ nes_instruction_boundary(0x9498, 4); g_cpu.A = nes_read((0xB4A4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_949B:;
    /* $949B: 9D */ nes_instruction_boundary(0x949B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_949E:;
    /* $949E: 60 */ nes_instruction_boundary(0x949E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8516_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8516_b19");
#endif
label_8516:;
    /* $8516: 3E */ nes_instruction_boundary(0x8516, 7); { uint16_t a=(0x6EA6 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8552; }
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8553; }
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_8616_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b19");
#endif
label_8616:;
    /* $8616: 60 */ nes_instruction_boundary(0x8616, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A017_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A017_b19");
#endif
label_A017:;
    /* $A017: A8 */ nes_instruction_boundary(0xA017, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A018:;
    /* $A018: B9 */ nes_instruction_boundary(0xA018, 4); g_cpu.A = nes_read((0xA051 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A01B:;
    /* $A01B: 8D */ nes_instruction_boundary(0xA01B, 4); nes_write(0x0784, g_cpu.A);
label_A01E:;
    /* $A01E: 85 */ nes_instruction_boundary(0xA01E, 3); nes_write(0x16, g_cpu.A);
label_A020:;
    /* $A020: B9 */ nes_instruction_boundary(0xA020, 4); g_cpu.A = nes_read((0xA052 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A023:;
    /* $A023: 8D */ nes_instruction_boundary(0xA023, 4); nes_write(0x0785, g_cpu.A);
label_A026:;
    /* $A026: 85 */ nes_instruction_boundary(0xA026, 3); nes_write(0x17, g_cpu.A);
label_A028:;
    /* $A028: A0 */ nes_instruction_boundary(0xA028, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A02A:;
    /* $A02A: B1 */ nes_instruction_boundary(0xA02A, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A02C:;
    /* $A02C: 8D */ nes_instruction_boundary(0xA02C, 4); nes_write(0x0786, g_cpu.A);
label_A02F:;
    /* $A02F: C8 */ nes_instruction_boundary(0xA02F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A030:;
    /* $A030: B1 */ nes_instruction_boundary(0xA030, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: C8 */ nes_instruction_boundary(0xA032, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A033:;
    /* $A033: B1 */ nes_instruction_boundary(0xA033, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A035:;
    /* $A035: 8D */ nes_instruction_boundary(0xA035, 4); nes_write(0x0787, g_cpu.A);
label_A038:;
    /* $A038: C8 */ nes_instruction_boundary(0xA038, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A039:;
    /* $A039: B1 */ nes_instruction_boundary(0xA039, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A03B:;
    /* $A03B: 9D */ nes_instruction_boundary(0xA03B, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A03E:;
    /* $A03E: C8 */ nes_instruction_boundary(0xA03E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A03F:;
    /* $A03F: B1 */ nes_instruction_boundary(0xA03F, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A041:;
    /* $A041: 9D */ nes_instruction_boundary(0xA041, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A044:;
    /* $A044: C8 */ nes_instruction_boundary(0xA044, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A045:;
    /* $A045: B1 */ nes_instruction_boundary(0xA045, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A047:;
    /* $A047: 9D */ nes_instruction_boundary(0xA047, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A04A:;
    /* $A04A: C8 */ nes_instruction_boundary(0xA04A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A04B:;
    /* $A04B: B1 */ nes_instruction_boundary(0xA04B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 9D */ nes_instruction_boundary(0xA04D, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A050:;
    /* $A050: 60 */ nes_instruction_boundary(0xA050, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8500_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8500_b19");
#endif
label_8500:;
    /* $8500: 38 */ nes_instruction_boundary(0x8500, 2); g_cpu.C = 1;
label_8501:;
    /* $8501: C0 */ nes_instruction_boundary(0x8501, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8503:;
    /* $8503: FD */ nes_instruction_boundary(0x8503, 4); { uint8_t m=nes_read((0x29D4 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8506:;
    /* $8506: 88 */ nes_instruction_boundary(0x8506, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8507:;
    /* $8507: 94 */ nes_instruction_boundary(0x8507, 4); nes_write((0x17 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8509:;
    /* $8509: 04 */ nes_instruction_boundary(0x8509, 3); (void)nes_read(0xA5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_850B:;
    /* $850B: 20 */ nes_instruction_boundary(0x850B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x850B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850E:;
    /* $850E: B0 */ nes_instruction_boundary(0x850E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8552; }
label_8510:;
    /* $8510: 20 */ nes_instruction_boundary(0x8510, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0512); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8510, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8513:;
    /* $8513: A0 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8515:;
    /* $8515: 90 */ nes_instruction_boundary(0x8515, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8555; }
label_8517:;
    /* $8517: A6 */ nes_instruction_boundary(0x8517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8552; }
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8553; }
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_8505_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8505_b19");
#endif
label_8505:;
    /* $8505: 29 */ nes_instruction_boundary(0x8505, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 94 */ nes_instruction_boundary(0x8507, 4); nes_write((0x17 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8509:;
    /* $8509: 04 */ nes_instruction_boundary(0x8509, 3); (void)nes_read(0xA5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_850B:;
    /* $850B: 20 */ nes_instruction_boundary(0x850B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x850B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850E:;
    /* $850E: B0 */ nes_instruction_boundary(0x850E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8552; }
label_8510:;
    /* $8510: 20 */ nes_instruction_boundary(0x8510, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0512); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8510, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8513:;
    /* $8513: A0 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8515:;
    /* $8515: 90 */ nes_instruction_boundary(0x8515, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8555; }
label_8517:;
    /* $8517: A6 */ nes_instruction_boundary(0x8517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8552; }
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8553; }
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_981B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_981B_b19");
#endif
label_981B:;
    /* $981B: B9 */ nes_instruction_boundary(0x981B, 4); g_cpu.A = nes_read((0xB825 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_981E:;
    /* $981E: 8D */ nes_instruction_boundary(0x981E, 4); nes_write(0x6039, g_cpu.A);
label_9821:;
    /* $9821: 6C */ nes_instruction_boundary(0x9821, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A048_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A048_b19");
#endif
label_A048:;
    /* $A048: 36 */ nes_instruction_boundary(0xA048, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A04A:;
    /* $A04A: C8 */ nes_instruction_boundary(0xA04A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A04B:;
    /* $A04B: B1 */ nes_instruction_boundary(0xA04B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 9D */ nes_instruction_boundary(0xA04D, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A050:;
    /* $A050: 60 */ nes_instruction_boundary(0xA050, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A500_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A500_b19");
#endif
label_A500:;
    /* $A500: 50 */ nes_instruction_boundary(0xA500, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x050B), 19); return; }
label_A502:;
    /* $A502: 06 */ nes_instruction_boundary(0xA502, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A504:;
    /* $A504: 51 */ nes_instruction_boundary(0xA504, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A506:;
    /* $A506: 51 */ nes_instruction_boundary(0xA506, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A508:;
    /* $A508: 50 */ nes_instruction_boundary(0xA508, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A523; }
label_A50A:;
    /* $A50A: 06 */ nes_instruction_boundary(0xA50A, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A50C:;
    /* $A50C: 51 */ nes_instruction_boundary(0xA50C, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50E:;
    /* $A50E: 51 */ nes_instruction_boundary(0xA50E, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A510:;
    /* $A510: 51 */ nes_instruction_boundary(0xA510, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A512:;
    /* $A512: 51 */ nes_instruction_boundary(0xA512, 5); g_cpu.A ^= nes_read((nes_read16zp(0x21) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: 51 */ nes_instruction_boundary(0xA514, 5); g_cpu.A ^= nes_read((nes_read16zp(0x76) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A516:;
    /* $A516: 54 */ nes_instruction_boundary(0xA516, 4); (void)nes_read((0x77 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A518:;
    /* $A518: 54 */ nes_instruction_boundary(0xA518, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A51A:;
    /* $A51A: 50 */ nes_instruction_boundary(0xA51A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A592; }
label_A51C:;
    /* $A51C: 06 */ nes_instruction_boundary(0xA51C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51E:;
    /* $A51E: 58 */ nes_instruction_boundary(0xA51E, 2); g_cpu.I = 0;
label_A51F:;
    /* $A51F: 2B */ nes_instruction_boundary(0xA51F, 2); g_cpu.A &= 0x58; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A521:;
    /* $A521: 33 */ nes_instruction_boundary(0xA521, 8); { uint16_t a=(nes_read16zp(0x52) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A523:;
    /* $A523: 35 */ nes_instruction_boundary(0xA523, 4); g_cpu.A &= nes_read((0xB0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A525:;
    /* $A525: 00 */ nes_instruction_boundary(0xA525, 7); nes_brk_executed(0xA525); return;
label_A526:;
    /* $A526: 02 */ nes_instruction_boundary(0xA526, 2); /* ILLEGAL $02 — skip 1 */
label_A527:;
    /* $A527: C0 */ nes_instruction_boundary(0xA527, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A529:;
    /* $A529: FA */ nes_instruction_boundary(0xA529, 2); /* NOP */
label_A52A:;
    /* $A52A: 06 */ nes_instruction_boundary(0xA52A, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 1E */ nes_instruction_boundary(0xA52C, 7); { uint16_t a=(0x0A07 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52F:;
    /* $A52F: 2A */ nes_instruction_boundary(0xA52F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A530:;
    /* $A530: A5 */ nes_instruction_boundary(0xA530, 3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: BD */ nes_instruction_boundary(0xA534, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: F0 */ nes_instruction_boundary(0xA537, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A540; }
label_A539:;
    /* $A539: BD */ nes_instruction_boundary(0xA539, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: C9 */ nes_instruction_boundary(0xA53C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A53E:;
    /* $A53E: B0 */ nes_instruction_boundary(0xA53E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A54C; }
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 10 */ nes_instruction_boundary(0xA543, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A559; }
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: C9 */ nes_instruction_boundary(0xA548, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A559; }
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A55A:;
    /* $A55A: 1A */ nes_instruction_boundary(0xA55A, 2); /* NOP */
label_A55B:;
    /* $A55B: C9 */ nes_instruction_boundary(0xA55B, 2); { int r=g_cpu.A-0x94; g_cpu.C=(g_cpu.A>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_A55D:;
    /* $A55D: 30 */ nes_instruction_boundary(0xA55D, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0567), 19); return; }
label_A55F:;
    /* $A55F: 09 */ nes_instruction_boundary(0xA55F, 2); g_cpu.A |= 0xA7; FLAG_NZ(g_cpu.A);
label_A561:;
    /* $A561: 27 */ nes_instruction_boundary(0xA561, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A563:;
    /* $A563: 06 */ nes_instruction_boundary(0xA563, 5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A565:;
    /* $A565: 1B */ nes_instruction_boundary(0xA565, 7); { uint16_t a=(0x2606 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: B4 */ nes_instruction_boundary(0xA568, 4); g_cpu.Y = nes_read((0xB5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A56A:;
    /* $A56A: 27 */ nes_instruction_boundary(0xA56A, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A56C:;
    /* $A56C: 04 */ nes_instruction_boundary(0xA56C, 3); (void)nes_read(0x29); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A56E:;
    /* $A56E: A6 */ nes_instruction_boundary(0xA56E, 3); g_cpu.X = nes_read(0xF3); FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: A5 */ nes_instruction_boundary(0xA570, 3); g_cpu.A = nes_read(0xB6); FLAG_NZ(g_cpu.A);
label_A572:;
    /* $A572: A5 */ nes_instruction_boundary(0xA572, 3); g_cpu.A = nes_read(0x75); FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: A5 */ nes_instruction_boundary(0xA574, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_A576:;
    /* $A576: 03 */ nes_instruction_boundary(0xA576, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A578:;
    /* $A578: D0 */ nes_instruction_boundary(0xA578, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA56A, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56A;
    }
label_A57A:;
    /* $A57A: B5 */ nes_instruction_boundary(0xA57A, 4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A57C:;
    /* $A57C: 6D */ nes_instruction_boundary(0xA57C, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A57F:;
    /* $A57F: 02 */ nes_instruction_boundary(0xA57F, 2); /* ILLEGAL $02 — skip 1 */
label_A580:;
    /* $A580: D6 */ nes_instruction_boundary(0xA580, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A582:;
    /* $A582: 90 */ nes_instruction_boundary(0xA582, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA518, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A518;
    }
label_A584:;
    /* $A584: 94 */ nes_instruction_boundary(0xA584, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A586:;
    /* $A586: 94 */ nes_instruction_boundary(0xA586, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A588:;
    /* $A588: 62 */ nes_instruction_boundary(0xA588, 2); /* ILLEGAL $62 — skip 1 */
label_A589:;
    /* $A589: F6 */ nes_instruction_boundary(0xA589, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A58B:;
    /* $A58B: 6D */ nes_instruction_boundary(0xA58B, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A58E:;
    /* $A58E: 01 */ nes_instruction_boundary(0xA58E, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: 04 */ nes_instruction_boundary(0xA590, 3); (void)nes_read(0x96); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A592:;
    /* $A592: D0 */ nes_instruction_boundary(0xA592, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0601), 19); return; }
label_A594:;
    /* $A594: 90 */ nes_instruction_boundary(0xA594, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA516, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A516;
    }
label_A596:;
    /* $A596: 00 */ nes_instruction_boundary(0xA596, 7); nes_brk_executed(0xA596); return;
label_A597:; return;
label_A599:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A600:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A61F:; return;
label_A620:; return;
label_A621:; return;
label_A624:; return;
label_A625:; return;
label_A628:; return;
label_A62A:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A642:; return;
label_A645:; return;
label_A648:; return;
label_A649:; return;
label_A64B:; return;
label_A64D:; return;
label_A650:; return;
label_A652:; return;
label_A654:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65A:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65E:; return;
label_A65F:; return;
label_A661:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A674:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67C:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BB:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C8:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70E:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A717:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A723:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A740:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A749:; return;
label_A74B:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A763:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76C:; return;
label_A76E:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A77D:; return;
label_A77F:; return;
label_A782:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A792:; return;
label_A794:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F1:; return;
label_A7F3:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A802:; return;
label_A805:; return;
label_A807:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A830:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A838:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A841:; return;
label_A843:; return;
label_A846:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A863:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A877:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A88A:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A901:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A909:; return;
label_A90A:; return;
label_A90B:; return;
label_A90D:; return;
label_A910:; return;
label_A912:; return;
label_A915:; return;
label_A918:; return;
label_A91A:; return;
label_A91D:; return;
label_A91F:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A932:; return;
label_A935:; return;
label_A937:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A948:; return;
label_A94A:; return;
label_A94D:; return;
label_A94F:; return;
label_A952:; return;
label_A954:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95C:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A976:; return;
label_A979:; return;
label_A97C:; return;
label_A97E:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A989:; return;
label_A98B:; return;
label_A98E:; return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
}

void func_85E2_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E2_b19");
#endif
label_85E2:;
    /* $85E2: 69 */ nes_instruction_boundary(0x85E2, 2); { uint16_t r = g_cpu.A + 0xA4 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA4); g_cpu.A=r&0xFF; }
label_85E4:;
    /* $85E4: A9 */ nes_instruction_boundary(0x85E4, 2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_85E6:;
    /* $85E6: A2 */ nes_instruction_boundary(0x85E6, 2); g_cpu.X = 0xA5; FLAG_NZ(g_cpu.X);
label_85E8:;
    /* $85E8: A0 */ nes_instruction_boundary(0x85E8, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E3_b19");
#endif
label_85E3:;
    /* $85E3: A4 */ nes_instruction_boundary(0x85E3, 3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: F4 */ nes_instruction_boundary(0x85E5, 4); (void)nes_read((0xA2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85E7:;
    /* $85E7: A5 */ nes_instruction_boundary(0x85E7, 3); g_cpu.A = nes_read(0xA0); FLAG_NZ(g_cpu.A);
label_85E9:;
    /* $85E9: 08 */ nes_instruction_boundary(0x85E9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E4_b19");
#endif
label_85E4:;
    /* $85E4: A9 */ nes_instruction_boundary(0x85E4, 2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_85E6:;
    /* $85E6: A2 */ nes_instruction_boundary(0x85E6, 2); g_cpu.X = 0xA5; FLAG_NZ(g_cpu.X);
label_85E8:;
    /* $85E8: A0 */ nes_instruction_boundary(0x85E8, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b19");
#endif
label_AA1E:;
    /* $AA1E: B7 */ nes_instruction_boundary(0xAA1E, 4); g_cpu.A = g_cpu.X = nes_read((0xD0 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA20:;
    /* $AA20: 0A */ nes_instruction_boundary(0xAA20, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA21:;
    /* $AA21: A9 */ nes_instruction_boundary(0xAA21, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: A0 */ nes_instruction_boundary(0xAA23, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AA25:;
    /* $AA25: 20 */ nes_instruction_boundary(0xAA25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA28:;
    /* $AA28: 90 */ nes_instruction_boundary(0xAA28, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA2B; }
label_AA2A:;
    /* $AA2A: 60 */ nes_instruction_boundary(0xAA2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA2B:;
    /* $AA2B: 4C */ nes_instruction_boundary(0xAA2B, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_B060_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B060_b19");
#endif
label_B060:;
    /* $B060: AE */ nes_instruction_boundary(0xB060, 4); g_cpu.X = nes_read(0x714C); FLAG_NZ(g_cpu.X);
label_B063:;
    /* $B063: B7 */ nes_instruction_boundary(0xB063, 4); g_cpu.A = g_cpu.X = nes_read((0xA9 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B065:;
    /* $B065: 01 */ nes_instruction_boundary(0xB065, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B067:;
    /* $B067: 6C */ nes_instruction_boundary(0xB067, 5); { uint16_t _jt = nes_read16_jmpbug(0xA962); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8609_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8609_b19");
#endif
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A412_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A412_b19");
#endif
label_A412:;
    /* $A412: F0 */ nes_instruction_boundary(0xA412, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A43A; }
label_A414:;
    /* $A414: CE */ nes_instruction_boundary(0xA414, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A417:;
    /* $A417: AD */ nes_instruction_boundary(0xA417, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A41A:;
    /* $A41A: C9 */ nes_instruction_boundary(0xA41A, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A41C:;
    /* $A41C: B0 */ nes_instruction_boundary(0xA41C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A43A; }
label_A41E:;
    /* $A41E: A6 */ nes_instruction_boundary(0xA41E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A420:;
    /* $A420: BC */ nes_instruction_boundary(0xA420, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A423:;
    /* $A423: B1 */ nes_instruction_boundary(0xA423, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A425:;
    /* $A425: 8D */ nes_instruction_boundary(0xA425, 4); nes_write(0x0789, g_cpu.A);
label_A428:;
    /* $A428: C9 */ nes_instruction_boundary(0xA428, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A42A:;
    /* $A42A: F0 */ nes_instruction_boundary(0xA42A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A43A; }
label_A42C:;
    /* $A42C: 85 */ nes_instruction_boundary(0xA42C, 3); nes_write(0x00, g_cpu.A);
label_A42E:;
    /* $A42E: 98 */ nes_instruction_boundary(0xA42E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A42F:;
    /* $A42F: 18 */ nes_instruction_boundary(0xA42F, 2); g_cpu.C = 0;
label_A430:;
    /* $A430: 69 */ nes_instruction_boundary(0xA430, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A432:;
    /* $A432: 9D */ nes_instruction_boundary(0xA432, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: A2 */ nes_instruction_boundary(0xA435, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A437:;
    /* $A437: 20 */ nes_instruction_boundary(0xA437, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0439); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA437, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A43A:;
    /* $A43A: AD */ nes_instruction_boundary(0xA43A, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_A43D:;
    /* $A43D: F0 */ nes_instruction_boundary(0xA43D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A469; }
label_A43F:;
    /* $A43F: C9 */ nes_instruction_boundary(0xA43F, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A441:;
    /* $A441: F0 */ nes_instruction_boundary(0xA441, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A469; }
label_A443:;
    /* $A443: CE */ nes_instruction_boundary(0xA443, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A446:;
    /* $A446: AD */ nes_instruction_boundary(0xA446, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_A449:;
    /* $A449: C9 */ nes_instruction_boundary(0xA449, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A44B:;
    /* $A44B: B0 */ nes_instruction_boundary(0xA44B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A469; }
label_A44D:;
    /* $A44D: A6 */ nes_instruction_boundary(0xA44D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A44F:;
    /* $A44F: BC */ nes_instruction_boundary(0xA44F, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A452:;
    /* $A452: B1 */ nes_instruction_boundary(0xA452, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A454:;
    /* $A454: 8D */ nes_instruction_boundary(0xA454, 4); nes_write(0x078A, g_cpu.A);
label_A457:;
    /* $A457: C9 */ nes_instruction_boundary(0xA457, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A459:;
    /* $A459: F0 */ nes_instruction_boundary(0xA459, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A469; }
label_A45B:;
    /* $A45B: 85 */ nes_instruction_boundary(0xA45B, 3); nes_write(0x00, g_cpu.A);
label_A45D:;
    /* $A45D: 98 */ nes_instruction_boundary(0xA45D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A45E:;
    /* $A45E: 18 */ nes_instruction_boundary(0xA45E, 2); g_cpu.C = 0;
label_A45F:;
    /* $A45F: 69 */ nes_instruction_boundary(0xA45F, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A461:;
    /* $A461: 9D */ nes_instruction_boundary(0xA461, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A464:;
    /* $A464: A2 */ nes_instruction_boundary(0xA464, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_A466:;
    /* $A466: 20 */ nes_instruction_boundary(0xA466, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0468); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA466, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A469:;
    /* $A469: AD */ nes_instruction_boundary(0xA469, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A46C:;
    /* $A46C: F0 */ nes_instruction_boundary(0xA46C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A498; }
label_A46E:;
    /* $A46E: C9 */ nes_instruction_boundary(0xA46E, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A470:;
    /* $A470: F0 */ nes_instruction_boundary(0xA470, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A498; }
label_A472:;
    /* $A472: CE */ nes_instruction_boundary(0xA472, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A475:;
    /* $A475: AD */ nes_instruction_boundary(0xA475, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A478:;
    /* $A478: C9 */ nes_instruction_boundary(0xA478, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A47A:;
    /* $A47A: B0 */ nes_instruction_boundary(0xA47A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A498; }
label_A47C:;
    /* $A47C: A6 */ nes_instruction_boundary(0xA47C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A47E:;
    /* $A47E: BC */ nes_instruction_boundary(0xA47E, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A481:;
    /* $A481: B1 */ nes_instruction_boundary(0xA481, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A483:;
    /* $A483: 8D */ nes_instruction_boundary(0xA483, 4); nes_write(0x078B, g_cpu.A);
label_A486:;
    /* $A486: C9 */ nes_instruction_boundary(0xA486, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A488:;
    /* $A488: F0 */ nes_instruction_boundary(0xA488, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A498; }
label_A48A:;
    /* $A48A: 85 */ nes_instruction_boundary(0xA48A, 3); nes_write(0x00, g_cpu.A);
label_A48C:;
    /* $A48C: 98 */ nes_instruction_boundary(0xA48C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A48D:;
    /* $A48D: 18 */ nes_instruction_boundary(0xA48D, 2); g_cpu.C = 0;
label_A48E:;
    /* $A48E: 69 */ nes_instruction_boundary(0xA48E, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A490:;
    /* $A490: 9D */ nes_instruction_boundary(0xA490, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A493:;
    /* $A493: A2 */ nes_instruction_boundary(0xA493, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A495:;
    /* $A495: 20 */ nes_instruction_boundary(0xA495, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0497); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA495, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A498:;
    /* $A498: A9 */ nes_instruction_boundary(0xA498, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A49A:;
    /* $A49A: CD */ nes_instruction_boundary(0xA49A, 4); { uint8_t m=nes_read(0x0788); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A49D:;
    /* $A49D: D0 */ nes_instruction_boundary(0xA49D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A49F:;
    /* $A49F: CD */ nes_instruction_boundary(0xA49F, 4); { uint8_t m=nes_read(0x0789); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A2:;
    /* $A4A2: D0 */ nes_instruction_boundary(0xA4A2, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A4A4:;
    /* $A4A4: CD */ nes_instruction_boundary(0xA4A4, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A7:;
    /* $A4A7: D0 */ nes_instruction_boundary(0xA4A7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A4A9:;
    /* $A4A9: CD */ nes_instruction_boundary(0xA4A9, 4); { uint8_t m=nes_read(0x078B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4AC:;
    /* $A4AC: D0 */ nes_instruction_boundary(0xA4AC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4B3; }
label_A4AE:;
    /* $A4AE: A9 */ nes_instruction_boundary(0xA4AE, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4B0:;
    /* $A4B0: 8D */ nes_instruction_boundary(0xA4B0, 4); nes_write(0x0796, g_cpu.A);
label_A4B3:;
    /* $A4B3: 60 */ nes_instruction_boundary(0xA4B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE12_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE12_b19");
#endif
label_BE12:;
    /* $BE12: 80 */ nes_instruction_boundary(0xBE12, 2); /* NOP */
label_BE14:;
    /* $BE14: 30 */ nes_instruction_boundary(0xBE14, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_BE16; }
label_BE16:;
    /* $BE16: 60 */ nes_instruction_boundary(0xBE16, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8460_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8460_b19");
#endif
label_8460:;
    /* $8460: D8 */ nes_instruction_boundary(0x8460, 2); g_cpu.D = 0;
label_8461:;
    /* $8461: 97 */ nes_instruction_boundary(0x8461, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8463:;
    /* $8463: 6E */ nes_instruction_boundary(0x8463, 6); { uint16_t a=0x00A0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8466:;
    /* $8466: B0 */ nes_instruction_boundary(0x8466, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8469; }
label_8468:;
    /* $8468: 60 */ nes_instruction_boundary(0x8468, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8469:;
    /* $8469: A9 */ nes_instruction_boundary(0x8469, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: 8D */ nes_instruction_boundary(0x846B, 4); nes_write(0x6031, g_cpu.A);
label_846E:;
    /* $846E: B9 */ nes_instruction_boundary(0x846E, 4); g_cpu.A = nes_read((0xA47C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8471:;
    /* $8471: 48 */ nes_instruction_boundary(0x8471, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8472:;
    /* $8472: B9 */ nes_instruction_boundary(0x8472, 4); g_cpu.A = nes_read((0xA482 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8475:;
    /* $8475: A8 */ nes_instruction_boundary(0x8475, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8476:;
    /* $8476: 68 */ nes_instruction_boundary(0x8476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8477:;
    /* $8477: A6 */ nes_instruction_boundary(0x8477, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8479:;
    /* $8479: 4C */ nes_instruction_boundary(0x8479, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8598_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8598_b19");
#endif
label_8598:;
    /* $8598: 69 */ nes_instruction_boundary(0x8598, 2); { uint16_t r = g_cpu.A + 0xA4 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA4); g_cpu.A=r&0xFF; }
label_859A:;
    /* $859A: 20 */ nes_instruction_boundary(0x859A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x059C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x859A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_859D:;
    /* $859D: B0 */ nes_instruction_boundary(0x859D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85A4; }
label_859F:;
    /* $859F: 20 */ nes_instruction_boundary(0x859F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05A1); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x859F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85A2:;
    /* $85A2: 90 */ nes_instruction_boundary(0x85A2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85A5; }
label_85A4:;
    /* $85A4: 60 */ nes_instruction_boundary(0x85A4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85A5:;
    /* $85A5: A0 */ nes_instruction_boundary(0x85A5, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_85A7:;
    /* $85A7: 4C */ nes_instruction_boundary(0x85A7, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_85DC_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DC_b19");
#endif
label_85DC:;
    /* $85DC: C8 */ nes_instruction_boundary(0x85DC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85DD:;
    /* $85DD: D0 */ nes_instruction_boundary(0x85DD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05D7), 19); return; }
label_85DF:;
    /* $85DF: A0 */ nes_instruction_boundary(0x85DF, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_85E1:;
    /* $85E1: 4C */ nes_instruction_boundary(0x85E1, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A52E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A52E_b19");
#endif
label_A52E:;
    /* $A52E: 0A */ nes_instruction_boundary(0xA52E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A52F:;
    /* $A52F: 2A */ nes_instruction_boundary(0xA52F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A530:;
    /* $A530: A5 */ nes_instruction_boundary(0xA530, 3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: BD */ nes_instruction_boundary(0xA534, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: F0 */ nes_instruction_boundary(0xA537, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A540; }
label_A539:;
    /* $A539: BD */ nes_instruction_boundary(0xA539, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: C9 */ nes_instruction_boundary(0xA53C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A53E:;
    /* $A53E: B0 */ nes_instruction_boundary(0xA53E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A54C; }
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 10 */ nes_instruction_boundary(0xA543, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A559; }
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: C9 */ nes_instruction_boundary(0xA548, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A559; }
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E0_b19");
#endif
label_85E0:;
    /* $85E0: 05 */ nes_instruction_boundary(0x85E0, 3); g_cpu.A |= nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_85E2:;
    /* $85E2: 69 */ nes_instruction_boundary(0x85E2, 2); { uint16_t r = g_cpu.A + 0xA4 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA4); g_cpu.A=r&0xFF; }
label_85E4:;
    /* $85E4: A9 */ nes_instruction_boundary(0x85E4, 2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_85E6:;
    /* $85E6: A2 */ nes_instruction_boundary(0x85E6, 2); g_cpu.X = 0xA5; FLAG_NZ(g_cpu.X);
label_85E8:;
    /* $85E8: A0 */ nes_instruction_boundary(0x85E8, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A512_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A512_b19");
#endif
label_A512:;
    /* $A512: 51 */ nes_instruction_boundary(0xA512, 5); g_cpu.A ^= nes_read((nes_read16zp(0x21) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: 51 */ nes_instruction_boundary(0xA514, 5); g_cpu.A ^= nes_read((nes_read16zp(0x76) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A516:;
    /* $A516: 54 */ nes_instruction_boundary(0xA516, 4); (void)nes_read((0x77 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A518:;
    /* $A518: 54 */ nes_instruction_boundary(0xA518, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A51A:;
    /* $A51A: 50 */ nes_instruction_boundary(0xA51A, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A592; }
label_A51C:;
    /* $A51C: 06 */ nes_instruction_boundary(0xA51C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51E:;
    /* $A51E: 58 */ nes_instruction_boundary(0xA51E, 2); g_cpu.I = 0;
label_A51F:;
    /* $A51F: 2B */ nes_instruction_boundary(0xA51F, 2); g_cpu.A &= 0x58; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A521:;
    /* $A521: 33 */ nes_instruction_boundary(0xA521, 8); { uint16_t a=(nes_read16zp(0x52) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A523:;
    /* $A523: 35 */ nes_instruction_boundary(0xA523, 4); g_cpu.A &= nes_read((0xB0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A525:;
    /* $A525: 00 */ nes_instruction_boundary(0xA525, 7); nes_brk_executed(0xA525); return;
label_A526:;
    /* $A526: 02 */ nes_instruction_boundary(0xA526, 2); /* ILLEGAL $02 — skip 1 */
label_A527:;
    /* $A527: C0 */ nes_instruction_boundary(0xA527, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A529:;
    /* $A529: FA */ nes_instruction_boundary(0xA529, 2); /* NOP */
label_A52A:;
    /* $A52A: 06 */ nes_instruction_boundary(0xA52A, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 1E */ nes_instruction_boundary(0xA52C, 7); { uint16_t a=(0x0A07 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52F:;
    /* $A52F: 2A */ nes_instruction_boundary(0xA52F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A530:;
    /* $A530: A5 */ nes_instruction_boundary(0xA530, 3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: BD */ nes_instruction_boundary(0xA534, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: F0 */ nes_instruction_boundary(0xA537, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A540; }
label_A539:;
    /* $A539: BD */ nes_instruction_boundary(0xA539, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: C9 */ nes_instruction_boundary(0xA53C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A53E:;
    /* $A53E: B0 */ nes_instruction_boundary(0xA53E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A54C; }
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 10 */ nes_instruction_boundary(0xA543, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A559; }
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: C9 */ nes_instruction_boundary(0xA548, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A559; }
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A55A:;
    /* $A55A: 1A */ nes_instruction_boundary(0xA55A, 2); /* NOP */
label_A55B:;
    /* $A55B: C9 */ nes_instruction_boundary(0xA55B, 2); { int r=g_cpu.A-0x94; g_cpu.C=(g_cpu.A>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_A55D:;
    /* $A55D: 30 */ nes_instruction_boundary(0xA55D, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0567), 19); return; }
label_A55F:;
    /* $A55F: 09 */ nes_instruction_boundary(0xA55F, 2); g_cpu.A |= 0xA7; FLAG_NZ(g_cpu.A);
label_A561:;
    /* $A561: 27 */ nes_instruction_boundary(0xA561, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A563:;
    /* $A563: 06 */ nes_instruction_boundary(0xA563, 5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A565:;
    /* $A565: 1B */ nes_instruction_boundary(0xA565, 7); { uint16_t a=(0x2606 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: B4 */ nes_instruction_boundary(0xA568, 4); g_cpu.Y = nes_read((0xB5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A56A:;
    /* $A56A: 27 */ nes_instruction_boundary(0xA56A, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A56C:;
    /* $A56C: 04 */ nes_instruction_boundary(0xA56C, 3); (void)nes_read(0x29); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A56E:;
    /* $A56E: A6 */ nes_instruction_boundary(0xA56E, 3); g_cpu.X = nes_read(0xF3); FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: A5 */ nes_instruction_boundary(0xA570, 3); g_cpu.A = nes_read(0xB6); FLAG_NZ(g_cpu.A);
label_A572:;
    /* $A572: A5 */ nes_instruction_boundary(0xA572, 3); g_cpu.A = nes_read(0x75); FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: A5 */ nes_instruction_boundary(0xA574, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_A576:;
    /* $A576: 03 */ nes_instruction_boundary(0xA576, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A578:;
    /* $A578: D0 */ nes_instruction_boundary(0xA578, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA56A, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56A;
    }
label_A57A:;
    /* $A57A: B5 */ nes_instruction_boundary(0xA57A, 4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A57C:;
    /* $A57C: 6D */ nes_instruction_boundary(0xA57C, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A57F:;
    /* $A57F: 02 */ nes_instruction_boundary(0xA57F, 2); /* ILLEGAL $02 — skip 1 */
label_A580:;
    /* $A580: D6 */ nes_instruction_boundary(0xA580, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A582:;
    /* $A582: 90 */ nes_instruction_boundary(0xA582, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA518, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A518;
    }
label_A584:;
    /* $A584: 94 */ nes_instruction_boundary(0xA584, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A586:;
    /* $A586: 94 */ nes_instruction_boundary(0xA586, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A588:;
    /* $A588: 62 */ nes_instruction_boundary(0xA588, 2); /* ILLEGAL $62 — skip 1 */
label_A589:;
    /* $A589: F6 */ nes_instruction_boundary(0xA589, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A58B:;
    /* $A58B: 6D */ nes_instruction_boundary(0xA58B, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A58E:;
    /* $A58E: 01 */ nes_instruction_boundary(0xA58E, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: 04 */ nes_instruction_boundary(0xA590, 3); (void)nes_read(0x96); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A592:;
    /* $A592: D0 */ nes_instruction_boundary(0xA592, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0601), 19); return; }
label_A594:;
    /* $A594: 90 */ nes_instruction_boundary(0xA594, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA516, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A516;
    }
label_A596:;
    /* $A596: 00 */ nes_instruction_boundary(0xA596, 7); nes_brk_executed(0xA596); return;
label_A597:; return;
label_A599:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A600:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A61F:; return;
label_A620:; return;
label_A621:; return;
label_A624:; return;
label_A625:; return;
label_A628:; return;
label_A62A:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A642:; return;
label_A645:; return;
label_A648:; return;
label_A649:; return;
label_A64B:; return;
label_A64D:; return;
label_A650:; return;
label_A652:; return;
label_A654:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65A:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65E:; return;
label_A65F:; return;
label_A661:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A674:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67C:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BB:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C8:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70E:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A717:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A723:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A740:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A749:; return;
label_A74B:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A763:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76C:; return;
label_A76E:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A77D:; return;
label_A77F:; return;
label_A782:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A792:; return;
label_A794:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F1:; return;
label_A7F3:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A802:; return;
label_A805:; return;
label_A807:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A830:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A838:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A841:; return;
label_A843:; return;
label_A846:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A863:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A877:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A88A:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A901:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A909:; return;
label_A90A:; return;
label_A90B:; return;
label_A90D:; return;
label_A910:; return;
label_A912:; return;
label_A915:; return;
label_A918:; return;
label_A91A:; return;
label_A91D:; return;
label_A91F:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A932:; return;
label_A935:; return;
label_A937:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A948:; return;
label_A94A:; return;
label_A94D:; return;
label_A94F:; return;
label_A952:; return;
label_A954:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95C:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A976:; return;
label_A979:; return;
label_A97C:; return;
label_A97E:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A989:; return;
label_A98B:; return;
label_A98E:; return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
}

void func_85E1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E1_b19");
#endif
label_85E1:;
    /* $85E1: 4C */ nes_instruction_boundary(0x85E1, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A54C_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b19");
#endif
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_93E7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93E7_b19");
#endif
label_93E7:;
    /* $93E7: C9 */ nes_instruction_boundary(0x93E7, 2); { int r=g_cpu.A-0x21; g_cpu.C=(g_cpu.A>=0x21)?1:0; FLAG_NZ(r&0xFF); }
label_93E9:;
    /* $93E9: D0 */ nes_instruction_boundary(0x93E9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9411; }
label_93EB:;
    /* $93EB: A9 */ nes_instruction_boundary(0x93EB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93ED:;
    /* $93ED: 9D */ nes_instruction_boundary(0x93ED, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93F0:;
    /* $93F0: 20 */ nes_instruction_boundary(0x93F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93F3:;
    /* $93F3: F0 */ nes_instruction_boundary(0x93F3, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_9411; }
label_93F5:;
    /* $93F5: A9 */ nes_instruction_boundary(0x93F5, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93F7:;
    /* $93F7: A6 */ nes_instruction_boundary(0x93F7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93F9:;
    /* $93F9: 9D */ nes_instruction_boundary(0x93F9, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93FC:;
    /* $93FC: A9 */ nes_instruction_boundary(0x93FC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_93FE:;
    /* $93FE: 9D */ nes_instruction_boundary(0x93FE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9401:;
    /* $9401: 9D */ nes_instruction_boundary(0x9401, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9404:;
    /* $9404: A9 */ nes_instruction_boundary(0x9404, 2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_9406:;
    /* $9406: 9D */ nes_instruction_boundary(0x9406, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9409:;
    /* $9409: 60 */ nes_instruction_boundary(0x9409, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_940A:;
    /* $940A: A6 */ nes_instruction_boundary(0x940A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_940C:;
    /* $940C: A9 */ nes_instruction_boundary(0x940C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_940E:;
    /* $940E: 9D */ nes_instruction_boundary(0x940E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9411:;
    /* $9411: A6 */ nes_instruction_boundary(0x9411, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9413:;
    /* $9413: FE */ nes_instruction_boundary(0x9413, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9416:;
    /* $9416: BD */ nes_instruction_boundary(0x9416, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9419:;
    /* $9419: C9 */ nes_instruction_boundary(0x9419, 2); { int r=g_cpu.A-0x4B; g_cpu.C=(g_cpu.A>=0x4B)?1:0; FLAG_NZ(r&0xFF); }
label_941B:;
    /* $941B: F0 */ nes_instruction_boundary(0x941B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_941D:;
    /* $941D: C9 */ nes_instruction_boundary(0x941D, 2); { int r=g_cpu.A-0x5A; g_cpu.C=(g_cpu.A>=0x5A)?1:0; FLAG_NZ(r&0xFF); }
label_941F:;
    /* $941F: F0 */ nes_instruction_boundary(0x941F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_9421:;
    /* $9421: C9 */ nes_instruction_boundary(0x9421, 2); { int r=g_cpu.A-0x69; g_cpu.C=(g_cpu.A>=0x69)?1:0; FLAG_NZ(r&0xFF); }
label_9423:;
    /* $9423: F0 */ nes_instruction_boundary(0x9423, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_9425:;
    /* $9425: C9 */ nes_instruction_boundary(0x9425, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_9427:;
    /* $9427: F0 */ nes_instruction_boundary(0x9427, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_943D; }
label_9429:;
    /* $9429: D0 */ nes_instruction_boundary(0x9429, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9449; }
label_942B:;
    /* $942B: A9 */ nes_instruction_boundary(0x942B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_942D:;
    /* $942D: A6 */ nes_instruction_boundary(0x942D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_942F:;
    /* $942F: BC */ nes_instruction_boundary(0x942F, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9432:;
    /* $9432: F0 */ nes_instruction_boundary(0x9432, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9436; }
label_9434:;
    /* $9434: A9 */ nes_instruction_boundary(0x9434, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9436:;
    /* $9436: 20 */ nes_instruction_boundary(0x9436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9439:;
    /* $9439: C9 */ nes_instruction_boundary(0x9439, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_943B:;
    /* $943B: D0 */ nes_instruction_boundary(0x943B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9449; }
label_943D:;
    /* $943D: A6 */ nes_instruction_boundary(0x943D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: A9 */ nes_instruction_boundary(0x943F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9441:;
    /* $9441: 9D */ nes_instruction_boundary(0x9441, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9444:;
    /* $9444: A9 */ nes_instruction_boundary(0x9444, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: 9D */ nes_instruction_boundary(0x9446, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9449:;
    /* $9449: 60 */ nes_instruction_boundary(0x9449, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9393_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b19");
#endif
label_9393:;
    /* $9393: 90 */ nes_instruction_boundary(0x9393, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_93B5; }
label_9395:;
    /* $9395: E6 */ nes_instruction_boundary(0x9395, 5); { uint16_t a=0x84; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9397:;
    /* $9397: 4C */ nes_instruction_boundary(0x9397, 3); nes_cpu_instruction_boundary(0xB380, 2); call_by_address_tail(0xB380, 19); return;
label_93B5:;
    /* $93B5: 01 */ nes_instruction_boundary(0x93B5, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93B7:;
    /* $93B7: 12 */ nes_instruction_boundary(0x93B7, 2); /* ILLEGAL $12 — skip 1 */
label_93B8:;
    /* $93B8: 62 */ nes_instruction_boundary(0x93B8, 2); /* ILLEGAL $62 — skip 1 */
label_93B9:;
    /* $93B9: D0 */ nes_instruction_boundary(0x93B9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1380), 19); return; }
label_93BB:;
    /* $93BB: BD */ nes_instruction_boundary(0x93BB, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93BE:;
    /* $93BE: F0 */ nes_instruction_boundary(0x93BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_93C8; }
label_93C0:;
    /* $93C0: DE */ nes_instruction_boundary(0x93C0, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93C3:;
    /* $93C3: BD */ nes_instruction_boundary(0x93C3, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C6:;
    /* $93C6: D0 */ nes_instruction_boundary(0x93C6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_940A; }
label_93C8:;
    /* $93C8: 20 */ nes_instruction_boundary(0x93C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93CB:;
    /* $93CB: A5 */ nes_instruction_boundary(0x93CB, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_93CD:;
    /* $93CD: D0 */ nes_instruction_boundary(0x93CD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_940A; }
label_93CF:;
    /* $93CF: A5 */ nes_instruction_boundary(0x93CF, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_93D1:;
    /* $93D1: C9 */ nes_instruction_boundary(0x93D1, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_93D3:;
    /* $93D3: B0 */ nes_instruction_boundary(0x93D3, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_940A; }
label_93D5:;
    /* $93D5: BD */ nes_instruction_boundary(0x93D5, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93D8:;
    /* $93D8: D0 */ nes_instruction_boundary(0x93D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_93E1; }
label_93DA:;
    /* $93DA: A9 */ nes_instruction_boundary(0x93DA, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_93DC:;
    /* $93DC: 20 */ nes_instruction_boundary(0x93DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93DF:;
    /* $93DF: F0 */ nes_instruction_boundary(0x93DF, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_93F5; }
label_93E1:;
    /* $93E1: FE */ nes_instruction_boundary(0x93E1, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93E4:;
    /* $93E4: BD */ nes_instruction_boundary(0x93E4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93E7:;
    /* $93E7: C9 */ nes_instruction_boundary(0x93E7, 2); { int r=g_cpu.A-0x21; g_cpu.C=(g_cpu.A>=0x21)?1:0; FLAG_NZ(r&0xFF); }
label_93E9:;
    /* $93E9: D0 */ nes_instruction_boundary(0x93E9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9411; }
label_93EB:;
    /* $93EB: A9 */ nes_instruction_boundary(0x93EB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93ED:;
    /* $93ED: 9D */ nes_instruction_boundary(0x93ED, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93F0:;
    /* $93F0: 20 */ nes_instruction_boundary(0x93F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93F3:;
    /* $93F3: F0 */ nes_instruction_boundary(0x93F3, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_9411; }
label_93F5:;
    /* $93F5: A9 */ nes_instruction_boundary(0x93F5, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93F7:;
    /* $93F7: A6 */ nes_instruction_boundary(0x93F7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93F9:;
    /* $93F9: 9D */ nes_instruction_boundary(0x93F9, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93FC:;
    /* $93FC: A9 */ nes_instruction_boundary(0x93FC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_93FE:;
    /* $93FE: 9D */ nes_instruction_boundary(0x93FE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9401:;
    /* $9401: 9D */ nes_instruction_boundary(0x9401, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9404:;
    /* $9404: A9 */ nes_instruction_boundary(0x9404, 2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_9406:;
    /* $9406: 9D */ nes_instruction_boundary(0x9406, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9409:;
    /* $9409: 60 */ nes_instruction_boundary(0x9409, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_940A:;
    /* $940A: A6 */ nes_instruction_boundary(0x940A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_940C:;
    /* $940C: A9 */ nes_instruction_boundary(0x940C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_940E:;
    /* $940E: 9D */ nes_instruction_boundary(0x940E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9411:;
    /* $9411: A6 */ nes_instruction_boundary(0x9411, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9413:;
    /* $9413: FE */ nes_instruction_boundary(0x9413, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9416:;
    /* $9416: BD */ nes_instruction_boundary(0x9416, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9419:;
    /* $9419: C9 */ nes_instruction_boundary(0x9419, 2); { int r=g_cpu.A-0x4B; g_cpu.C=(g_cpu.A>=0x4B)?1:0; FLAG_NZ(r&0xFF); }
label_941B:;
    /* $941B: F0 */ nes_instruction_boundary(0x941B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_941D:;
    /* $941D: C9 */ nes_instruction_boundary(0x941D, 2); { int r=g_cpu.A-0x5A; g_cpu.C=(g_cpu.A>=0x5A)?1:0; FLAG_NZ(r&0xFF); }
label_941F:;
    /* $941F: F0 */ nes_instruction_boundary(0x941F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_9421:;
    /* $9421: C9 */ nes_instruction_boundary(0x9421, 2); { int r=g_cpu.A-0x69; g_cpu.C=(g_cpu.A>=0x69)?1:0; FLAG_NZ(r&0xFF); }
label_9423:;
    /* $9423: F0 */ nes_instruction_boundary(0x9423, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_942B; }
label_9425:;
    /* $9425: C9 */ nes_instruction_boundary(0x9425, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_9427:;
    /* $9427: F0 */ nes_instruction_boundary(0x9427, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_943D; }
label_9429:;
    /* $9429: D0 */ nes_instruction_boundary(0x9429, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9449; }
label_942B:;
    /* $942B: A9 */ nes_instruction_boundary(0x942B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_942D:;
    /* $942D: A6 */ nes_instruction_boundary(0x942D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_942F:;
    /* $942F: BC */ nes_instruction_boundary(0x942F, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9432:;
    /* $9432: F0 */ nes_instruction_boundary(0x9432, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9436; }
label_9434:;
    /* $9434: A9 */ nes_instruction_boundary(0x9434, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9436:;
    /* $9436: 20 */ nes_instruction_boundary(0x9436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9439:;
    /* $9439: C9 */ nes_instruction_boundary(0x9439, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_943B:;
    /* $943B: D0 */ nes_instruction_boundary(0x943B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9449; }
label_943D:;
    /* $943D: A6 */ nes_instruction_boundary(0x943D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: A9 */ nes_instruction_boundary(0x943F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9441:;
    /* $9441: 9D */ nes_instruction_boundary(0x9441, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9444:;
    /* $9444: A9 */ nes_instruction_boundary(0x9444, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: 9D */ nes_instruction_boundary(0x9446, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9449:;
    /* $9449: 60 */ nes_instruction_boundary(0x9449, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8193_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8193_b19");
#endif
label_8193:;
    /* $8193: 9D */ nes_instruction_boundary(0x8193, 5); nes_write((0x60A1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8196:;
    /* $8196: A6 */ nes_instruction_boundary(0x8196, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8198:;
    /* $8198: BD */ nes_instruction_boundary(0x8198, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_819B:;
    /* $819B: 30 */ nes_instruction_boundary(0x819B, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_81B0; }
label_819D:;
    /* $819D: A2 */ nes_instruction_boundary(0x819D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_819F:;
    /* $819F: A0 */ nes_instruction_boundary(0x819F, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_81A1:;
    /* $81A1: 20 */ nes_instruction_boundary(0x81A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A4:;
    /* $81A4: 20 */ nes_instruction_boundary(0x81A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A7:;
    /* $81A7: 90 */ nes_instruction_boundary(0x81A7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81B0; }
label_81A9:;
    /* $81A9: 68 */ nes_instruction_boundary(0x81A9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AA:;
    /* $81AA: 68 */ nes_instruction_boundary(0x81AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AB:;
    /* $81AB: A0 */ nes_instruction_boundary(0x81AB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81AD:;
    /* $81AD: 4C */ nes_instruction_boundary(0x81AD, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
label_81B0:;
    /* $81B0: A9 */ nes_instruction_boundary(0x81B0, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_81B2:;
    /* $81B2: A2 */ nes_instruction_boundary(0x81B2, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_81B4:;
    /* $81B4: 20 */ nes_instruction_boundary(0x81B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B7:;
    /* $81B7: 90 */ nes_instruction_boundary(0x81B7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81BB; }
label_81B9:;
    /* $81B9: 68 */ nes_instruction_boundary(0x81B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BA:;
    /* $81BA: 68 */ nes_instruction_boundary(0x81BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BB:;
    /* $81BB: 60 */ nes_instruction_boundary(0x81BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A707_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A707_b19");
#endif
label_A707:;
    /* $A707: A6 */ nes_instruction_boundary(0xA707, 3); g_cpu.X = nes_read(0x09); FLAG_NZ(g_cpu.X);
label_A709:;
    /* $A709: 20 */ nes_instruction_boundary(0xA709, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x070B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB50E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A70C:;
    /* $A70C: A6 */ nes_instruction_boundary(0xA70C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A70E:;
    /* $A70E: BD */ nes_instruction_boundary(0xA70E, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A711:;
    /* $A711: C9 */ nes_instruction_boundary(0xA711, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A713:;
    /* $A713: B0 */ nes_instruction_boundary(0xA713, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA713, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A713;
    }
label_A715:;
    /* $A715: 0A */ nes_instruction_boundary(0xA715, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A716:;
    /* $A716: A8 */ nes_instruction_boundary(0xA716, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A717:;
    /* $A717: B9 */ nes_instruction_boundary(0xA717, 4); g_cpu.A = nes_read((0xA726 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A71A:;
    /* $A71A: 8D */ nes_instruction_boundary(0xA71A, 4); nes_write(0x6038, g_cpu.A);
label_A71D:;
    /* $A71D: B9 */ nes_instruction_boundary(0xA71D, 4); g_cpu.A = nes_read((0xA727 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A720:;
    /* $A720: 8D */ nes_instruction_boundary(0xA720, 4); nes_write(0x6039, g_cpu.A);
label_A723:;
    /* $A723: 6C */ nes_instruction_boundary(0xA723, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A7AE_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7AE_b19");
#endif
label_A7AE:;
    /* $A7AE: 60 */ nes_instruction_boundary(0xA7AE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7A7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7A7_b19");
#endif
label_A7A7:;
    /* $A7A7: 65 */ nes_instruction_boundary(0xA7A7, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7A9:;
    /* $A7A9: 9D */ nes_instruction_boundary(0xA7A9, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7AC:;
    /* $A7AC: 9D */ nes_instruction_boundary(0xA7AC, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7AF:;
    /* $A7AF: BD */ nes_instruction_boundary(0xA7AF, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7B2:;
    /* $A7B2: 65 */ nes_instruction_boundary(0xA7B2, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7B4:;
    /* $A7B4: 9D */ nes_instruction_boundary(0xA7B4, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7B7:;
    /* $A7B7: 9D */ nes_instruction_boundary(0xA7B7, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BA:;
    /* $A7BA: A9 */ nes_instruction_boundary(0xA7BA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A7BC:;
    /* $A7BC: 9D */ nes_instruction_boundary(0xA7BC, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BF:;
    /* $A7BF: 9D */ nes_instruction_boundary(0xA7BF, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7C2:;
    /* $A7C2: 60 */ nes_instruction_boundary(0xA7C2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7B3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7B3_b19");
#endif
label_A7B3:;
    /* $A7B3: 01 */ nes_instruction_boundary(0xA7B3, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A7B5:;
    /* $A7B5: 94 */ nes_instruction_boundary(0xA7B5, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A7B7:;
    /* $A7B7: 9D */ nes_instruction_boundary(0xA7B7, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BA:;
    /* $A7BA: A9 */ nes_instruction_boundary(0xA7BA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A7BC:;
    /* $A7BC: 9D */ nes_instruction_boundary(0xA7BC, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BF:;
    /* $A7BF: 9D */ nes_instruction_boundary(0xA7BF, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7C2:;
    /* $A7C2: 60 */ nes_instruction_boundary(0xA7C2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8602_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8602_b19");
#endif
label_8602:;
    /* $8602: A8 */ nes_instruction_boundary(0x8602, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8603:;
    /* $8603: B9 */ nes_instruction_boundary(0x8603, 4); g_cpu.A = nes_read((0xA61D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 9D */ nes_instruction_boundary(0x8606, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A960_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A960_b19");
#endif
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x6038, g_cpu.A);
label_A963:;
    /* $A963: B9 */ nes_instruction_boundary(0xA963, 4); g_cpu.A = nes_read((0xA96D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 8D */ nes_instruction_boundary(0xA966, 4); nes_write(0x6039, g_cpu.A);
label_A969:;
    /* $A969: 6C */ nes_instruction_boundary(0xA969, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_9066_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9066_b19");
#endif
label_9066:;
    /* $9066: 01 */ nes_instruction_boundary(0x9066, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9068:;
    /* $9068: 16 */ nes_instruction_boundary(0x9068, 6); { uint16_t a=(0x61 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_906A:;
    /* $906A: 60 */ nes_instruction_boundary(0x906A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B4EB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4EB_b19");
#endif
label_B4EB:;
    /* $B4EB: 1D */ nes_instruction_boundary(0xB4EB, 4); g_cpu.A |= nes_read((0x60E3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4EE:;
    /* $B4EE: A6 */ nes_instruction_boundary(0xB4EE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B4F0:;
    /* $B4F0: 4C */ nes_instruction_boundary(0xB4F0, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_845A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_845A_b19");
#endif
label_845A:;
    /* $845A: A9 */ nes_instruction_boundary(0x845A, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_845C:;
    /* $845C: 20 */ nes_instruction_boundary(0x845C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x845C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_845F:;
    /* $845F: 20 */ nes_instruction_boundary(0x845F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0461); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x845F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8462:;
    /* $8462: A6 */ nes_instruction_boundary(0x8462, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8464:;
    /* $8464: A0 */ nes_instruction_boundary(0x8464, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8466:;
    /* $8466: B0 */ nes_instruction_boundary(0x8466, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8469; }
label_8468:;
    /* $8468: 60 */ nes_instruction_boundary(0x8468, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8469:;
    /* $8469: A9 */ nes_instruction_boundary(0x8469, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: 8D */ nes_instruction_boundary(0x846B, 4); nes_write(0x6031, g_cpu.A);
label_846E:;
    /* $846E: B9 */ nes_instruction_boundary(0x846E, 4); g_cpu.A = nes_read((0xA47C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8471:;
    /* $8471: 48 */ nes_instruction_boundary(0x8471, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8472:;
    /* $8472: B9 */ nes_instruction_boundary(0x8472, 4); g_cpu.A = nes_read((0xA482 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8475:;
    /* $8475: A8 */ nes_instruction_boundary(0x8475, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8476:;
    /* $8476: 68 */ nes_instruction_boundary(0x8476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8477:;
    /* $8477: A6 */ nes_instruction_boundary(0x8477, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8479:;
    /* $8479: 4C */ nes_instruction_boundary(0x8479, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B45E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B45E_b19");
#endif
label_B45E:;
    /* $B45E: A4 */ nes_instruction_boundary(0xB45E, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_B460:;
    /* $B460: BE */ nes_instruction_boundary(0xB460, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B463:;
    /* $B463: BD */ nes_instruction_boundary(0xB463, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B466:;
    /* $B466: C9 */ nes_instruction_boundary(0xB466, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_B468:;
    /* $B468: F0 */ nes_instruction_boundary(0xB468, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B489; }
label_B46A:;
    /* $B46A: BD */ nes_instruction_boundary(0xB46A, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B46D:;
    /* $B46D: C9 */ nes_instruction_boundary(0xB46D, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_B46F:;
    /* $B46F: F0 */ nes_instruction_boundary(0xB46F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B489; }
label_B471:;
    /* $B471: 20 */ nes_instruction_boundary(0xB471, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B474:;
    /* $B474: BC */ nes_instruction_boundary(0xB474, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B477:;
    /* $B477: B9 */ nes_instruction_boundary(0xB477, 4); g_cpu.A = nes_read((0xB48E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B47A:;
    /* $B47A: C9 */ nes_instruction_boundary(0xB47A, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B47C:;
    /* $B47C: F0 */ nes_instruction_boundary(0xB47C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B489; }
label_B47E:;
    /* $B47E: 20 */ nes_instruction_boundary(0xB47E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1480); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9234, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B481:;
    /* $B481: A9 */ nes_instruction_boundary(0xB481, 2); g_cpu.A = 0xA6; FLAG_NZ(g_cpu.A);
label_B483:;
    /* $B483: A2 */ nes_instruction_boundary(0xB483, 2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_B485:;
    /* $B485: 20 */ nes_instruction_boundary(0xB485, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1487); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB485, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B488:;
    /* $B488: 60 */ nes_instruction_boundary(0xB488, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B489:;
    /* $B489: A6 */ nes_instruction_boundary(0xB489, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B48B:;
    /* $B48B: 4C */ nes_instruction_boundary(0xB48B, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A931_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A931_b19");
#endif
label_A931:;
    /* $A931: D1 */ nes_instruction_boundary(0xA931, 5); { uint8_t m=nes_read((nes_read16zp(0x5E) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08C6), 19); return; }
label_A935:;
    /* $A935: 91 */ nes_instruction_boundary(0xA935, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A937:;
    /* $A937: 91 */ nes_instruction_boundary(0xA937, 6); nes_write((nes_read16zp(0x94) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A939:;
    /* $A939: 91 */ nes_instruction_boundary(0xA939, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93B:;
    /* $A93B: 91 */ nes_instruction_boundary(0xA93B, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x098A), 19); return; }
label_A93F:;
    /* $A93F: DE */ nes_instruction_boundary(0xA93F, 7); { uint16_t a=(0x9123 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A942:;
    /* $A942: 91 */ nes_instruction_boundary(0xA942, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A944:;
    /* $A944: 91 */ nes_instruction_boundary(0xA944, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A946:;
    /* $A946: 94 */ nes_instruction_boundary(0xA946, 4); nes_write((0x91 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A948:;
    /* $A948: 91 */ nes_instruction_boundary(0xA948, 6); nes_write((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A94A:;
    /* $A94A: 20 */ nes_instruction_boundary(0xA94A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB50E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94D:;
    /* $A94D: A6 */ nes_instruction_boundary(0xA94D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A94F:;
    /* $A94F: BD */ nes_instruction_boundary(0xA94F, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A952:;
    /* $A952: 10 */ nes_instruction_boundary(0xA952, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A976; }
label_A954:;
    /* $A954: BD */ nes_instruction_boundary(0xA954, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: C9 */ nes_instruction_boundary(0xA957, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A959:;
    /* $A959: B0 */ nes_instruction_boundary(0xA959, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA959, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A959;
    }
label_A95B:;
    /* $A95B: 0A */ nes_instruction_boundary(0xA95B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A95C:;
    /* $A95C: A8 */ nes_instruction_boundary(0xA95C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A95D:;
    /* $A95D: B9 */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read((0xA96C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x6038, g_cpu.A);
label_A963:;
    /* $A963: B9 */ nes_instruction_boundary(0xA963, 4); g_cpu.A = nes_read((0xA96D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 8D */ nes_instruction_boundary(0xA966, 4); nes_write(0x6039, g_cpu.A);
label_A969:;
    /* $A969: 6C */ nes_instruction_boundary(0xA969, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A976:;
    /* $A976: 20 */ nes_instruction_boundary(0xA976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A979:;
    /* $A979: 20 */ nes_instruction_boundary(0xA979, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA979, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A97C:;
    /* $A97C: B0 */ nes_instruction_boundary(0xA97C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A97F; }
label_A97E:;
    /* $A97E: 60 */ nes_instruction_boundary(0xA97E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A97F:;
    /* $A97F: A6 */ nes_instruction_boundary(0xA97F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A981:;
    /* $A981: A9 */ nes_instruction_boundary(0xA981, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A983:;
    /* $A983: 9D */ nes_instruction_boundary(0xA983, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A986:;
    /* $A986: 20 */ nes_instruction_boundary(0xA986, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0988); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA986, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A989:;
    /* $A989: A9 */ nes_instruction_boundary(0xA989, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: 20 */ nes_instruction_boundary(0xA98B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98E:;
    /* $A98E: 60 */ nes_instruction_boundary(0xA98E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
}

void func_8586_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8586_b19");
#endif
label_8586:;
    /* $8586: 20 */ nes_instruction_boundary(0x8586, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0588); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8586, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8589:;
    /* $8589: BD */ nes_instruction_boundary(0x8589, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_858C:;
    /* $858C: 49 */ nes_instruction_boundary(0x858C, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_858E:;
    /* $858E: 9D */ nes_instruction_boundary(0x858E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8591:;
    /* $8591: 60 */ nes_instruction_boundary(0x8591, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A933_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A933_b19");
#endif
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08C6), 19); return; }
label_A935:;
    /* $A935: 91 */ nes_instruction_boundary(0xA935, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A937:;
    /* $A937: 91 */ nes_instruction_boundary(0xA937, 6); nes_write((nes_read16zp(0x94) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A939:;
    /* $A939: 91 */ nes_instruction_boundary(0xA939, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93B:;
    /* $A93B: 91 */ nes_instruction_boundary(0xA93B, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x098A), 19); return; }
label_A93F:;
    /* $A93F: DE */ nes_instruction_boundary(0xA93F, 7); { uint16_t a=(0x9123 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A942:;
    /* $A942: 91 */ nes_instruction_boundary(0xA942, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A944:;
    /* $A944: 91 */ nes_instruction_boundary(0xA944, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A946:;
    /* $A946: 94 */ nes_instruction_boundary(0xA946, 4); nes_write((0x91 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A948:;
    /* $A948: 91 */ nes_instruction_boundary(0xA948, 6); nes_write((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A94A:;
    /* $A94A: 20 */ nes_instruction_boundary(0xA94A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB50E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94D:;
    /* $A94D: A6 */ nes_instruction_boundary(0xA94D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A94F:;
    /* $A94F: BD */ nes_instruction_boundary(0xA94F, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A952:;
    /* $A952: 10 */ nes_instruction_boundary(0xA952, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A976; }
label_A954:;
    /* $A954: BD */ nes_instruction_boundary(0xA954, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: C9 */ nes_instruction_boundary(0xA957, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A959:;
    /* $A959: B0 */ nes_instruction_boundary(0xA959, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA959, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A959;
    }
label_A95B:;
    /* $A95B: 0A */ nes_instruction_boundary(0xA95B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A95C:;
    /* $A95C: A8 */ nes_instruction_boundary(0xA95C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A95D:;
    /* $A95D: B9 */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read((0xA96C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x6038, g_cpu.A);
label_A963:;
    /* $A963: B9 */ nes_instruction_boundary(0xA963, 4); g_cpu.A = nes_read((0xA96D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 8D */ nes_instruction_boundary(0xA966, 4); nes_write(0x6039, g_cpu.A);
label_A969:;
    /* $A969: 6C */ nes_instruction_boundary(0xA969, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A976:;
    /* $A976: 20 */ nes_instruction_boundary(0xA976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A979:;
    /* $A979: 20 */ nes_instruction_boundary(0xA979, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA979, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A97C:;
    /* $A97C: B0 */ nes_instruction_boundary(0xA97C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A97F; }
label_A97E:;
    /* $A97E: 60 */ nes_instruction_boundary(0xA97E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A97F:;
    /* $A97F: A6 */ nes_instruction_boundary(0xA97F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A981:;
    /* $A981: A9 */ nes_instruction_boundary(0xA981, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A983:;
    /* $A983: 9D */ nes_instruction_boundary(0xA983, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A986:;
    /* $A986: 20 */ nes_instruction_boundary(0xA986, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0988); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA986, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A989:;
    /* $A989: A9 */ nes_instruction_boundary(0xA989, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: 20 */ nes_instruction_boundary(0xA98B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98E:;
    /* $A98E: 60 */ nes_instruction_boundary(0xA98E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
}

void func_85FB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FB_b19");
#endif
label_85FB:;
    /* $85FB: 20 */ nes_instruction_boundary(0x85FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85FE:;
    /* $85FE: A6 */ nes_instruction_boundary(0x85FE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8600:;
    /* $8600: 85 */ nes_instruction_boundary(0x8600, 3); nes_write(0x00, g_cpu.A);
label_8602:;
    /* $8602: A8 */ nes_instruction_boundary(0x8602, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8603:;
    /* $8603: B9 */ nes_instruction_boundary(0x8603, 4); g_cpu.A = nes_read((0xA61D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 9D */ nes_instruction_boundary(0x8606, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85EF_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85EF_b19");
#endif
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A92B_b19");
#endif
label_A92B:;
    /* $A92B: 91 */ nes_instruction_boundary(0xA92B, 6); nes_write((nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A92D:;
    /* $A92D: D0 */ nes_instruction_boundary(0xA92D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x097A), 19); return; }
label_A92F:;
    /* $A92F: DE */ nes_instruction_boundary(0xA92F, 7); { uint16_t a=(0xD123 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A932:;
    /* $A932: 5E */ nes_instruction_boundary(0xA932, 7); { uint16_t a=(0x9190 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A935:;
    /* $A935: 91 */ nes_instruction_boundary(0xA935, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A937:;
    /* $A937: 91 */ nes_instruction_boundary(0xA937, 6); nes_write((nes_read16zp(0x94) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A939:;
    /* $A939: 91 */ nes_instruction_boundary(0xA939, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93B:;
    /* $A93B: 91 */ nes_instruction_boundary(0xA93B, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x098A), 19); return; }
label_A93F:;
    /* $A93F: DE */ nes_instruction_boundary(0xA93F, 7); { uint16_t a=(0x9123 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A942:;
    /* $A942: 91 */ nes_instruction_boundary(0xA942, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A944:;
    /* $A944: 91 */ nes_instruction_boundary(0xA944, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A946:;
    /* $A946: 94 */ nes_instruction_boundary(0xA946, 4); nes_write((0x91 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A948:;
    /* $A948: 91 */ nes_instruction_boundary(0xA948, 6); nes_write((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A94A:;
    /* $A94A: 20 */ nes_instruction_boundary(0xA94A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB50E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94D:;
    /* $A94D: A6 */ nes_instruction_boundary(0xA94D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A94F:;
    /* $A94F: BD */ nes_instruction_boundary(0xA94F, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A952:;
    /* $A952: 10 */ nes_instruction_boundary(0xA952, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A976; }
label_A954:;
    /* $A954: BD */ nes_instruction_boundary(0xA954, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: C9 */ nes_instruction_boundary(0xA957, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A959:;
    /* $A959: B0 */ nes_instruction_boundary(0xA959, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA959, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A959;
    }
label_A95B:;
    /* $A95B: 0A */ nes_instruction_boundary(0xA95B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A95C:;
    /* $A95C: A8 */ nes_instruction_boundary(0xA95C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A95D:;
    /* $A95D: B9 */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read((0xA96C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x6038, g_cpu.A);
label_A963:;
    /* $A963: B9 */ nes_instruction_boundary(0xA963, 4); g_cpu.A = nes_read((0xA96D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 8D */ nes_instruction_boundary(0xA966, 4); nes_write(0x6039, g_cpu.A);
label_A969:;
    /* $A969: 6C */ nes_instruction_boundary(0xA969, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A976:;
    /* $A976: 20 */ nes_instruction_boundary(0xA976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A979:;
    /* $A979: 20 */ nes_instruction_boundary(0xA979, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA979, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A97C:;
    /* $A97C: B0 */ nes_instruction_boundary(0xA97C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A97F; }
label_A97E:;
    /* $A97E: 60 */ nes_instruction_boundary(0xA97E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A97F:;
    /* $A97F: A6 */ nes_instruction_boundary(0xA97F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A981:;
    /* $A981: A9 */ nes_instruction_boundary(0xA981, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A983:;
    /* $A983: 9D */ nes_instruction_boundary(0xA983, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A986:;
    /* $A986: 20 */ nes_instruction_boundary(0xA986, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0988); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA986, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A989:;
    /* $A989: A9 */ nes_instruction_boundary(0xA989, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: 20 */ nes_instruction_boundary(0xA98B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98E:;
    /* $A98E: 60 */ nes_instruction_boundary(0xA98E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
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
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
}

void func_85B1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85B1_b19");
#endif
label_85B1:;
    /* $85B1: 85 */ nes_instruction_boundary(0x85B1, 3); nes_write(0x20, g_cpu.A);
label_85B3:;
    /* $85B3: D8 */ nes_instruction_boundary(0x85B3, 2); g_cpu.D = 0;
label_85B4:;
    /* $85B4: 97 */ nes_instruction_boundary(0x85B4, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_85B6:;
    /* $85B6: 01 */ nes_instruction_boundary(0x85B6, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85B8:;
    /* $85B8: A9 */ nes_instruction_boundary(0x85B8, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_85BA:;
    /* $85BA: 20 */ nes_instruction_boundary(0x85BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85BD:;
    /* $85BD: A0 */ nes_instruction_boundary(0x85BD, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_85BF:;
    /* $85BF: 4C */ nes_instruction_boundary(0x85BF, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_8540_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8540_b19");
#endif
label_8540:;
    /* $8540: CA */ nes_instruction_boundary(0x8540, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8553; }
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_85F9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F9_b19");
#endif
label_85F9:;
    /* $85F9: A9 */ nes_instruction_boundary(0x85F9, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85FB:;
    /* $85FB: 20 */ nes_instruction_boundary(0x85FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85FE:;
    /* $85FE: A6 */ nes_instruction_boundary(0x85FE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8600:;
    /* $8600: 85 */ nes_instruction_boundary(0x8600, 3); nes_write(0x00, g_cpu.A);
label_8602:;
    /* $8602: A8 */ nes_instruction_boundary(0x8602, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8603:;
    /* $8603: B9 */ nes_instruction_boundary(0x8603, 4); g_cpu.A = nes_read((0xA61D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 9D */ nes_instruction_boundary(0x8606, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB77_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB77_b19");
#endif
label_AB77:;
    /* $AB77: BD */ nes_instruction_boundary(0xAB77, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB7A:;
    /* $AB7A: C9 */ nes_instruction_boundary(0xAB7A, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_AB7C:;
    /* $AB7C: 90 */ nes_instruction_boundary(0xAB7C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB80; }
label_AB7E:;
    /* $AB7E: A9 */ nes_instruction_boundary(0xAB7E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AB80:;
    /* $AB80: 9D */ nes_instruction_boundary(0xAB80, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AB83:;
    /* $AB83: 68 */ nes_instruction_boundary(0xAB83, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AB84:;
    /* $AB84: 60 */ nes_instruction_boundary(0xAB84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85D7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85D7_b19");
#endif
label_85D7:;
    /* $85D7: 60 */ nes_instruction_boundary(0x85D7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8ADE_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ADE_b19");
#endif
label_8ADE:;
    /* $8ADE: A9 */ nes_instruction_boundary(0x8ADE, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_8AE0:;
    /* $8AE0: A2 */ nes_instruction_boundary(0x8AE0, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8AE2:;
    /* $8AE2: 20 */ nes_instruction_boundary(0x8AE2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE5:;
    /* $8AE5: A6 */ nes_instruction_boundary(0x8AE5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AE7:;
    /* $8AE7: BD */ nes_instruction_boundary(0x8AE7, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AEA:;
    /* $8AEA: D0 */ nes_instruction_boundary(0x8AEA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_8B23; }
label_8AEC:;
    /* $8AEC: 20 */ nes_instruction_boundary(0x8AEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEE); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AEF:;
    /* $8AEF: 90 */ nes_instruction_boundary(0x8AEF, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8B16; }
label_8AF1:;
    /* $8AF1: 20 */ nes_instruction_boundary(0x8AF1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF4:;
    /* $8AF4: A5 */ nes_instruction_boundary(0x8AF4, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8AF6:;
    /* $8AF6: D0 */ nes_instruction_boundary(0x8AF6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_8B00; }
label_8AF8:;
    /* $8AF8: A5 */ nes_instruction_boundary(0x8AF8, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8AFA:;
    /* $8AFA: C9 */ nes_instruction_boundary(0x8AFA, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_8AFC:;
    /* $8AFC: B0 */ nes_instruction_boundary(0x8AFC, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_8B00; }
label_8AFE:;
    /* $8AFE: 90 */ nes_instruction_boundary(0x8AFE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8B16; }
label_8B00:;
    /* $8B00: 20 */ nes_instruction_boundary(0x8B00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B03:;
    /* $8B03: A6 */ nes_instruction_boundary(0x8B03, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B05:;
    /* $8B05: A5 */ nes_instruction_boundary(0x8B05, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8B07:;
    /* $8B07: D0 */ nes_instruction_boundary(0x8B07, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8B23; }
label_8B09:;
    /* $8B09: A5 */ nes_instruction_boundary(0x8B09, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8B0B:;
    /* $8B0B: C9 */ nes_instruction_boundary(0x8B0B, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_8B0D:;
    /* $8B0D: B0 */ nes_instruction_boundary(0x8B0D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8B23; }
label_8B0F:;
    /* $8B0F: AD */ nes_instruction_boundary(0x8B0F, 4); g_cpu.A = nes_read(0x003A); FLAG_NZ(g_cpu.A);
label_8B12:;
    /* $8B12: 29 */ nes_instruction_boundary(0x8B12, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_8B14:;
    /* $8B14: F0 */ nes_instruction_boundary(0x8B14, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8B23; }
label_8B16:;
    /* $8B16: A6 */ nes_instruction_boundary(0x8B16, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B18:;
    /* $8B18: FE */ nes_instruction_boundary(0x8B18, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B1B:;
    /* $8B1B: A9 */ nes_instruction_boundary(0x8B1B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8B1D:;
    /* $8B1D: 9D */ nes_instruction_boundary(0x8B1D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B20:;
    /* $8B20: 9D */ nes_instruction_boundary(0x8B20, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B23:;
    /* $8B23: 60 */ nes_instruction_boundary(0x8B23, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD53_b19_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BD9C;
        case 2: goto label_BD66;
    }
label_BD53:;
    /* $BD53: A6 */ nes_instruction_boundary(0xBD53, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD55:;
    /* $BD55: BD */ nes_instruction_boundary(0xBD55, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD58:;
    /* $BD58: 0A */ nes_instruction_boundary(0xBD58, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD59:;
    /* $BD59: 85 */ nes_instruction_boundary(0xBD59, 3); nes_write(0x10, g_cpu.A);
label_BD5B:;
    /* $BD5B: BC */ nes_instruction_boundary(0xBD5B, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD5E:;
    /* $BD5E: B9 */ nes_instruction_boundary(0xBD5E, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD61:;
    /* $BD61: 0A */ nes_instruction_boundary(0xBD61, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD62:;
    /* $BD62: 0A */ nes_instruction_boundary(0xBD62, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD63:;
    /* $BD63: 18 */ nes_instruction_boundary(0xBD63, 2); g_cpu.C = 0;
label_BD64:;
    /* $BD64: 65 */ nes_instruction_boundary(0xBD64, 3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD66:;
    /* $BD66: A8 */ nes_instruction_boundary(0xBD66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BD67:;
    /* $BD67: B9 */ nes_instruction_boundary(0xBD67, 4); g_cpu.A = nes_read((0xBD9D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD6A:;
    /* $BD6A: 9D */ nes_instruction_boundary(0xBD6A, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD6D:;
    /* $BD6D: B9 */ nes_instruction_boundary(0xBD6D, 4); g_cpu.A = nes_read((0xBD9E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD70:;
    /* $BD70: 9D */ nes_instruction_boundary(0xBD70, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD73:;
    /* $BD73: B9 */ nes_instruction_boundary(0xBD73, 4); g_cpu.A = nes_read((0xBDA5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD76:;
    /* $BD76: 9D */ nes_instruction_boundary(0xBD76, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD79:;
    /* $BD79: B9 */ nes_instruction_boundary(0xBD79, 4); g_cpu.A = nes_read((0xBDA6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD7C:;
    /* $BD7C: 9D */ nes_instruction_boundary(0xBD7C, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD7F:;
    /* $BD7F: BC */ nes_instruction_boundary(0xBD7F, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD82:;
    /* $BD82: 10 */ nes_instruction_boundary(0xBD82, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD9C; }
label_BD84:;
    /* $BD84: BD */ nes_instruction_boundary(0xBD84, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD87:;
    /* $BD87: 49 */ nes_instruction_boundary(0xBD87, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD89:;
    /* $BD89: 9D */ nes_instruction_boundary(0xBD89, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD8C:;
    /* $BD8C: BD */ nes_instruction_boundary(0xBD8C, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD8F:;
    /* $BD8F: 49 */ nes_instruction_boundary(0xBD8F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD91:;
    /* $BD91: 9D */ nes_instruction_boundary(0xBD91, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD94:;
    /* $BD94: FE */ nes_instruction_boundary(0xBD94, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD97:;
    /* $BD97: D0 */ nes_instruction_boundary(0xBD97, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD9C; }
label_BD99:;
    /* $BD99: FE */ nes_instruction_boundary(0xBD99, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD9C:;
    /* $BD9C: 60 */ nes_instruction_boundary(0xBD9C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD53_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD53_b19");
#endif
    func_BD53_b19_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD9C_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD9C_b19");
#endif
    func_BD53_b19_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD66_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD66_b19");
#endif
    func_BD53_b19_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BCE4_b19_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BD4A;
        case 2: goto label_BD13;
        case 3: goto label_BD10;
        case 4: goto label_BD20;
    }
label_BCE4:;
    /* $BCE4: A9 */ nes_instruction_boundary(0xBCE4, 2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_BCE6:;
    /* $BCE6: A2 */ nes_instruction_boundary(0xBCE6, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_BCE8:;
    /* $BCE8: 20 */ nes_instruction_boundary(0xBCE8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CEA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBCE8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BCEB:;
    /* $BCEB: B0 */ nes_instruction_boundary(0xBCEB, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_BD4A; }
label_BCED:;
    /* $BCED: A9 */ nes_instruction_boundary(0xBCED, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_BCEF:;
    /* $BCEF: A2 */ nes_instruction_boundary(0xBCEF, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_BCF1:;
    /* $BCF1: 20 */ nes_instruction_boundary(0xBCF1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CF3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8520, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBCF1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BCF4:;
    /* $BCF4: 20 */ nes_instruction_boundary(0xBCF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBCF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BCF7:;
    /* $BCF7: A6 */ nes_instruction_boundary(0xBCF7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BCF9:;
    /* $BCF9: 90 */ nes_instruction_boundary(0xBCF9, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_BD39; }
label_BCFB:;
    /* $BCFB: DE */ nes_instruction_boundary(0xBCFB, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCFE:;
    /* $BCFE: F0 */ nes_instruction_boundary(0xBCFE, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD3E; }
label_BD00:;
    /* $BD00: 48 */ nes_instruction_boundary(0xBD00, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BD01:;
    /* $BD01: BC */ nes_instruction_boundary(0xBD01, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD04:;
    /* $BD04: B9 */ nes_instruction_boundary(0xBD04, 4); g_cpu.A = nes_read((0xBD4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD07:;
    /* $BD07: 9D */ nes_instruction_boundary(0xBD07, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD0A:;
    /* $BD0A: B9 */ nes_instruction_boundary(0xBD0A, 4); g_cpu.A = nes_read((0xBD51 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD0D:;
    /* $BD0D: 9D */ nes_instruction_boundary(0xBD0D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD10:;
    /* $BD10: B9 */ nes_instruction_boundary(0xBD10, 4); g_cpu.A = nes_read((0xBD4B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD13:;
    /* $BD13: 9D */ nes_instruction_boundary(0xBD13, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD16:;
    /* $BD16: B9 */ nes_instruction_boundary(0xBD16, 4); g_cpu.A = nes_read((0xBD4D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD19:;
    /* $BD19: BC */ nes_instruction_boundary(0xBD19, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD1C:;
    /* $BD1C: 10 */ nes_instruction_boundary(0xBD1C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD30; }
label_BD1E:;
    /* $BD1E: 49 */ nes_instruction_boundary(0xBD1E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD20:;
    /* $BD20: A8 */ nes_instruction_boundary(0xBD20, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BD21:;
    /* $BD21: BD */ nes_instruction_boundary(0xBD21, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD24:;
    /* $BD24: 49 */ nes_instruction_boundary(0xBD24, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD26:;
    /* $BD26: 9D */ nes_instruction_boundary(0xBD26, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD29:;
    /* $BD29: FE */ nes_instruction_boundary(0xBD29, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD2C:;
    /* $BD2C: D0 */ nes_instruction_boundary(0xBD2C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD2F; }
label_BD2E:;
    /* $BD2E: C8 */ nes_instruction_boundary(0xBD2E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD2F:;
    /* $BD2F: 98 */ nes_instruction_boundary(0xBD2F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: 9D */ nes_instruction_boundary(0xBD30, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD33:;
    /* $BD33: A9 */ nes_instruction_boundary(0xBD33, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_BD35:;
    /* $BD35: 20 */ nes_instruction_boundary(0xBD35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD38:;
    /* $BD38: 68 */ nes_instruction_boundary(0xBD38, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BD39:;
    /* $BD39: 4A */ nes_instruction_boundary(0xBD39, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BD3A:;
    /* $BD3A: D0 */ nes_instruction_boundary(0xBD3A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD3E; }
label_BD3C:;
    /* $BD3C: 90 */ nes_instruction_boundary(0xBD3C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BD4A; }
label_BD3E:;
    /* $BD3E: A9 */ nes_instruction_boundary(0xBD3E, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_BD40:;
    /* $BD40: 8D */ nes_instruction_boundary(0xBD40, 4); nes_write(0x6031, g_cpu.A);
label_BD43:;
    /* $BD43: A9 */ nes_instruction_boundary(0xBD43, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_BD45:;
    /* $BD45: A0 */ nes_instruction_boundary(0xBD45, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_BD47:;
    /* $BD47: 4C */ nes_instruction_boundary(0xBD47, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD4A:;
    /* $BD4A: 60 */ nes_instruction_boundary(0xBD4A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCE4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCE4_b19");
#endif
    func_BCE4_b19_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD4A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD4A_b19");
#endif
    func_BCE4_b19_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD13_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD13_b19");
#endif
    func_BCE4_b19_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD10_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD10_b19");
#endif
    func_BCE4_b19_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD20_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b19");
#endif
    func_BCE4_b19_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_86F4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86F4_b19");
#endif
label_86F4:;
    /* $86F4: 20 */ nes_instruction_boundary(0x86F4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7A9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_86F7:;
    /* $86F7: D0 */ nes_instruction_boundary(0x86F7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_8718; }
label_86F9:;
    /* $86F9: A9 */ nes_instruction_boundary(0x86F9, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_86FB:;
    /* $86FB: A2 */ nes_instruction_boundary(0x86FB, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_86FD:;
    /* $86FD: 20 */ nes_instruction_boundary(0x86FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8700:;
    /* $8700: B0 */ nes_instruction_boundary(0x8700, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8712; }
label_8702:;
    /* $8702: A2 */ nes_instruction_boundary(0x8702, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8704:;
    /* $8704: A0 */ nes_instruction_boundary(0x8704, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8706:;
    /* $8706: 20 */ nes_instruction_boundary(0x8706, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0708); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8706, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8709:;
    /* $8709: 20 */ nes_instruction_boundary(0x8709, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x070B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_870C:;
    /* $870C: A8 */ nes_instruction_boundary(0x870C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_870D:;
    /* $870D: B9 */ nes_instruction_boundary(0x870D, 4); g_cpu.A = nes_read((0x9F62 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8710:;
    /* $8710: F0 */ nes_instruction_boundary(0x8710, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8713; }
label_8712:;
    /* $8712: 60 */ nes_instruction_boundary(0x8712, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8713:;
    /* $8713: A0 */ nes_instruction_boundary(0x8713, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8715:;
    /* $8715: 4C */ nes_instruction_boundary(0x8715, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
label_8718:;
    /* $8718: A2 */ nes_instruction_boundary(0x8718, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_871A:;
    /* $871A: A0 */ nes_instruction_boundary(0x871A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_871C:;
    /* $871C: 20 */ nes_instruction_boundary(0x871C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x071E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x871C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_871F:;
    /* $871F: A0 */ nes_instruction_boundary(0x871F, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8721:;
    /* $8721: 4C */ nes_instruction_boundary(0x8721, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
}

void func_8724_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8724_b19");
#endif
label_8724:;
    /* $8724: 20 */ nes_instruction_boundary(0x8724, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0726); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7A9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8724, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8727:;
    /* $8727: D0 */ nes_instruction_boundary(0x8727, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_874A; }
label_8729:;
    /* $8729: A9 */ nes_instruction_boundary(0x8729, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_872B:;
    /* $872B: A2 */ nes_instruction_boundary(0x872B, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_872D:;
    /* $872D: 20 */ nes_instruction_boundary(0x872D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x072F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x872D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8730:;
    /* $8730: B0 */ nes_instruction_boundary(0x8730, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_873A; }
label_8732:;
    /* $8732: 20 */ nes_instruction_boundary(0x8732, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0734); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8732, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8735:;
    /* $8735: 20 */ nes_instruction_boundary(0x8735, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0737); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8735, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8738:;
    /* $8738: B0 */ nes_instruction_boundary(0x8738, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_873B; }
label_873A:;
    /* $873A: 60 */ nes_instruction_boundary(0x873A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_873B:;
    /* $873B: A0 */ nes_instruction_boundary(0x873B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_873D:;
    /* $873D: A6 */ nes_instruction_boundary(0x873D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_873F:;
    /* $873F: A9 */ nes_instruction_boundary(0x873F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8741:;
    /* $8741: 9D */ nes_instruction_boundary(0x8741, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8744:;
    /* $8744: 9D */ nes_instruction_boundary(0x8744, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8747:;
    /* $8747: 4C */ nes_instruction_boundary(0x8747, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
label_874A:;
    /* $874A: A2 */ nes_instruction_boundary(0x874A, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_874C:;
    /* $874C: A0 */ nes_instruction_boundary(0x874C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_874E:;
    /* $874E: 20 */ nes_instruction_boundary(0x874E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0750); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x874E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8751:;
    /* $8751: A0 */ nes_instruction_boundary(0x8751, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8753:;
    /* $8753: A6 */ nes_instruction_boundary(0x8753, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8755:;
    /* $8755: A9 */ nes_instruction_boundary(0x8755, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8757:;
    /* $8757: 9D */ nes_instruction_boundary(0x8757, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_875A:;
    /* $875A: A9 */ nes_instruction_boundary(0x875A, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_875C:;
    /* $875C: 9D */ nes_instruction_boundary(0x875C, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_875F:;
    /* $875F: 4C */ nes_instruction_boundary(0x875F, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
}

