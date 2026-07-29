/* kirbys-adventure_full_bank22_part01.c — PRG bank 22 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A1A1_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A1A1_b22");
#endif
label_A1A1:;
    /* $A1A1: 20 */ nes_instruction_boundary(0xA1A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A4:;
    /* $A1A4: 20 */ nes_instruction_boundary(0xA1A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A7:;
    /* $A1A7: A2 */ nes_instruction_boundary(0xA1A7, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A1A9:;
    /* $A1A9: 4C */ nes_instruction_boundary(0xA1A9, 3); nes_cpu_instruction_boundary(0xA162, 2); call_by_address_tail(0xA162, 22); return;
}

void func_A06E_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A06E_b22");
#endif
label_A06E:;
    /* $A06E: 9A */ nes_instruction_boundary(0xA06E, 2); g_cpu.S = g_cpu.X;
label_A06F:;
    /* $A06F: 30 */ nes_instruction_boundary(0xA06F, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0041), 22); return; }
label_A071:;
    /* $A071: 51 */ nes_instruction_boundary(0xA071, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A073:;
    /* $A073: 0D */ nes_instruction_boundary(0xA073, 4); g_cpu.A |= nes_read(0x1E05); FLAG_NZ(g_cpu.A);
label_A076:;
    /* $A076: D0 */ nes_instruction_boundary(0xA076, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00C3), 22); return; }
label_A078:;
    /* $A078: DE */ nes_instruction_boundary(0xA078, 7); { uint16_t a=(0x084F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A07B:;
    /* $A07B: 19 */ nes_instruction_boundary(0xA07B, 4); g_cpu.A |= nes_read((0x2DA1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A07E:;
    /* $A07E: D0 */ nes_instruction_boundary(0xA07E, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00FF), 22); return; }
label_A080:;
    /* $A080: 8B */ nes_instruction_boundary(0xA080, 2); /* ILLEGAL $8B — skip 2 */
label_A082:;
    /* $A082: A1 */ nes_instruction_boundary(0xA082, 6); g_cpu.A = nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A084:;
    /* $A084: 08 */ nes_instruction_boundary(0xA084, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A085:;
    /* $A085: D2 */ nes_instruction_boundary(0xA085, 2); /* ILLEGAL $D2 — skip 1 */
label_A086:;
    /* $A086: 29 */ nes_instruction_boundary(0xA086, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A088:;
    /* $A088: 62 */ nes_instruction_boundary(0xA088, 2); /* ILLEGAL $62 — skip 1 */
label_A089:;
    /* $A089: 02 */ nes_instruction_boundary(0xA089, 2); /* ILLEGAL $02 — skip 1 */
label_A08A:;
    /* $A08A: 02 */ nes_instruction_boundary(0xA08A, 2); /* ILLEGAL $02 — skip 1 */
label_A08B:;
    /* $A08B: 17 */ nes_instruction_boundary(0xA08B, 6); { uint16_t a=(0x91 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A08D:;
    /* $A08D: A0 */ nes_instruction_boundary(0xA08D, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_A08F:;
    /* $A08F: 05 */ nes_instruction_boundary(0xA08F, 3); g_cpu.A |= nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_A091:;
    /* $A091: 08 */ nes_instruction_boundary(0xA091, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A092:;
    /* $A092: 19 */ nes_instruction_boundary(0xA092, 4); g_cpu.A |= nes_read((0x2DA1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A095:;
    /* $A095: D0 */ nes_instruction_boundary(0xA095, 2); if (!g_cpu.Z) goto label_A116;
label_A097:;
    /* $A097: 8B */ nes_instruction_boundary(0xA097, 2); /* ILLEGAL $8B — skip 2 */
label_A099:;
    /* $A099: A1 */ nes_instruction_boundary(0xA099, 6); g_cpu.A = nes_read(nes_read16zp((0x0D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: 04 */ nes_instruction_boundary(0xA09B, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A09D:;
    /* $A09D: D0 */ nes_instruction_boundary(0xA09D, 2); if (!g_cpu.Z) goto label_A0C8;
label_A09F:;
    /* $A09F: 88 */ nes_instruction_boundary(0xA09F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A0:;
    /* $A0A0: 1F */ nes_instruction_boundary(0xA0A0, 7); { uint16_t a=(0x6004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0A3:;
    /* $A0A3: 02 */ nes_instruction_boundary(0xA0A3, 2); /* ILLEGAL $02 — skip 1 */
label_A0A4:;
    /* $A0A4: 1F */ nes_instruction_boundary(0xA0A4, 7); { uint16_t a=(0x1704 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0A7:;
    /* $A0A7: 9D */ nes_instruction_boundary(0xA0A7, 5); nes_write((0x38A0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0AA:;
    /* $A0AA: 26 */ nes_instruction_boundary(0xA0AA, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0AC:;
    /* $A0AC: 99 */ nes_instruction_boundary(0xA0AC, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A0AF:;
    /* $A0AF: 00 */ nes_instruction_boundary(0xA0AF, 7); nes_brk_executed(0xA0AF); return;
label_A0B0:;
    /* $A0B0: 0C */ nes_instruction_boundary(0xA0B0, 4); (void)nes_read(0x0800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0B3:;
    /* $A0B3: 88 */ nes_instruction_boundary(0xA0B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0B4:;
    /* $A0B4: A1 */ nes_instruction_boundary(0xA0B4, 6); g_cpu.A = nes_read(nes_read16zp((0x2D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0B6:;
    /* $A0B6: C0 */ nes_instruction_boundary(0xA0B6, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A0B8:;
    /* $A0B8: FD */ nes_instruction_boundary(0xA0B8, 4); { uint8_t m=nes_read((0x040D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BB:;
    /* $A0BB: 04 */ nes_instruction_boundary(0xA0BB, 3); (void)nes_read(0x17); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0BD:;
    /* $A0BD: 9D */ nes_instruction_boundary(0xA0BD, 5); nes_write((0xD0A0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0C0:;
    /* $A0C0: A3 */ nes_instruction_boundary(0xA0C0, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: D0 */ nes_instruction_boundary(0xA0C2, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00ED), 22); return; }
label_A0C4:;
    /* $A0C4: 88 */ nes_instruction_boundary(0xA0C4, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0C5:;
    /* $A0C5: 62 */ nes_instruction_boundary(0xA0C5, 2); /* ILLEGAL $62 — skip 1 */
label_A0C6:;
    /* $A0C6: 04 */ nes_instruction_boundary(0xA0C6, 3); (void)nes_read(0x62); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0C8:;
    /* $A0C8: 02 */ nes_instruction_boundary(0xA0C8, 2); /* ILLEGAL $02 — skip 1 */
label_A0C9:;
    /* $A0C9: 19 */ nes_instruction_boundary(0xA0C9, 4); g_cpu.A |= nes_read((0xAC08 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: A1 */ nes_instruction_boundary(0xA0CC, 6); g_cpu.A = nes_read(nes_read16zp((0x2D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0CE:;
    /* $A0CE: 18 */ nes_instruction_boundary(0xA0CE, 2); g_cpu.C = 0;
label_A0CF:;
    /* $A0CF: BF */ nes_instruction_boundary(0xA0CF, 4); g_cpu.A = g_cpu.X = nes_read((0x17A0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D2:;
    /* $A0D2: 91 */ nes_instruction_boundary(0xA0D2, 6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A0D4:;
    /* $A0D4: 38 */ nes_instruction_boundary(0xA0D4, 2); g_cpu.C = 1;
label_A0D5:;
    /* $A0D5: 08 */ nes_instruction_boundary(0xA0D5, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0D6:;
    /* $A0D6: B7 */ nes_instruction_boundary(0xA0D6, 4); g_cpu.A = g_cpu.X = nes_read((0xA1 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 2D */ nes_instruction_boundary(0xA0D8, 4); g_cpu.A &= nes_read(0x29D4); FLAG_NZ(g_cpu.A);
label_A0DB:;
    /* $A0DB: 88 */ nes_instruction_boundary(0xA0DB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 64 */ nes_instruction_boundary(0xA0DC, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 17 */ nes_instruction_boundary(0xA0DE, 6); { uint16_t a=(0xD9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0E0:;
    /* $A0E0: A0 */ nes_instruction_boundary(0xA0E0, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A0E2:;
    /* $A0E2: B7 */ nes_instruction_boundary(0xA0E2, 4); g_cpu.A = g_cpu.X = nes_read((0xA1 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A0E4:;
    /* $A0E4: 2D */ nes_instruction_boundary(0xA0E4, 4); g_cpu.A &= nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A0E7:;
    /* $A0E7: 2A */ nes_instruction_boundary(0xA0E7, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A0E8:;
    /* $A0E8: 0D */ nes_instruction_boundary(0xA0E8, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A0EB:;
    /* $A0EB: 0D */ nes_instruction_boundary(0xA0EB, 4); g_cpu.A |= nes_read(0x0204); FLAG_NZ(g_cpu.A);
label_A0EE:;
    /* $A0EE: D0 */ nes_instruction_boundary(0xA0EE, 2); if (!g_cpu.Z) goto label_A13B;
label_A0F0:;
    /* $A0F0: DE */ nes_instruction_boundary(0xA0F0, 7); { uint16_t a=(0xD050 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0F3:;
    /* $A0F3: 29 */ nes_instruction_boundary(0xA0F3, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A0F5:;
    /* $A0F5: D0 */ nes_instruction_boundary(0xA0F5, 2); if (!g_cpu.Z) goto label_A171;
label_A0F7:;
    /* $A0F7: 95 */ nes_instruction_boundary(0xA0F7, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_A0F9:;
    /* $A0F9: 80 */ nes_instruction_boundary(0xA0F9, 2); /* NOP */
label_A0FB:;
    /* $A0FB: 04 */ nes_instruction_boundary(0xA0FB, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0FD:;
    /* $A0FD: 62 */ nes_instruction_boundary(0xA0FD, 2); /* ILLEGAL $62 — skip 1 */
label_A0FE:;
    /* $A0FE: 04 */ nes_instruction_boundary(0xA0FE, 3); (void)nes_read(0x62); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 02 */ nes_instruction_boundary(0xA100, 2); /* ILLEGAL $02 — skip 1 */
label_A101:;
    /* $A101: 17 */ nes_instruction_boundary(0xA101, 6); { uint16_t a=(0xF2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A103:;
    /* $A103: A0 */ nes_instruction_boundary(0xA103, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A105:;
    /* $A105: 2E */ nes_instruction_boundary(0xA105, 6); { uint16_t a=0x2DA2; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A108:;
    /* $A108: 0D */ nes_instruction_boundary(0xA108, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A10B:;
    /* $A10B: 0D */ nes_instruction_boundary(0xA10B, 4); g_cpu.A |= nes_read(0x0204); FLAG_NZ(g_cpu.A);
label_A10E:;
    /* $A10E: 17 */ nes_instruction_boundary(0xA10E, 6); { uint16_t a=(0x9D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A110:;
    /* $A110: A0 */ nes_instruction_boundary(0xA110, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A112:;
    /* $A112: 02 */ nes_instruction_boundary(0xA112, 2); /* ILLEGAL $02 — skip 1 */
label_A113:;
    /* $A113: 00 */ nes_instruction_boundary(0xA113, 7); nes_brk_executed(0xA113); return;
label_A114:;
    /* $A114: 03 */ nes_instruction_boundary(0xA114, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A116:;
    /* $A116: 01 */ nes_instruction_boundary(0xA116, 6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: 01 */ nes_instruction_boundary(0xA118, 6); g_cpu.A |= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A11A:;
    /* $A11A: 41 */ nes_instruction_boundary(0xA11A, 6); g_cpu.A ^= nes_read(nes_read16zp((0x83 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A11C:;
    /* $A11C: A9 */ nes_instruction_boundary(0xA11C, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_A11E:;
    /* $A11E: A2 */ nes_instruction_boundary(0xA11E, 2); g_cpu.X = 0x90; FLAG_NZ(g_cpu.X);
label_A120:;
    /* $A120: 20 */ nes_instruction_boundary(0xA120, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0122); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA120, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A123:;
    /* $A123: B0 */ nes_instruction_boundary(0xA123, 2); if (g_cpu.C) goto label_A161;
label_A125:;
    /* $A125: 20 */ nes_instruction_boundary(0xA125, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0127); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 22)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA125, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A128:;
    /* $A128: A2 */ nes_instruction_boundary(0xA128, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A12A:;
    /* $A12A: 90 */ nes_instruction_boundary(0xA12A, 2); if (!g_cpu.C) goto label_A162;
label_A12C:;
    /* $A12C: A2 */ nes_instruction_boundary(0xA12C, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A12E:;
    /* $A12E: 4A */ nes_instruction_boundary(0xA12E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A12F:;
    /* $A12F: B0 */ nes_instruction_boundary(0xA12F, 2); if (g_cpu.C) goto label_A162;
label_A131:;
    /* $A131: A6 */ nes_instruction_boundary(0xA131, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A133:;
    /* $A133: BD */ nes_instruction_boundary(0xA133, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: D0 */ nes_instruction_boundary(0xA136, 2); if (!g_cpu.Z) goto label_A161;
label_A138:;
    /* $A138: DE */ nes_instruction_boundary(0xA138, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A13B:;
    /* $A13B: D0 */ nes_instruction_boundary(0xA13B, 2); if (!g_cpu.Z) goto label_A161;
label_A13D:;
    /* $A13D: A9 */ nes_instruction_boundary(0xA13D, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A13F:;
    /* $A13F: 9D */ nes_instruction_boundary(0xA13F, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A142:;
    /* $A142: A9 */ nes_instruction_boundary(0xA142, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A144:;
    /* $A144: 20 */ nes_instruction_boundary(0xA144, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0146); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA144, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A147:;
    /* $A147: 29 */ nes_instruction_boundary(0xA147, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A149:;
    /* $A149: F0 */ nes_instruction_boundary(0xA149, 2); if (g_cpu.Z) goto label_A161;
label_A14B:;
    /* $A14B: 20 */ nes_instruction_boundary(0xA14B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x014D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x929A, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA14B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A14E:;
    /* $A14E: F0 */ nes_instruction_boundary(0xA14E, 2); if (g_cpu.Z) goto label_A161;
label_A150:;
    /* $A150: 20 */ nes_instruction_boundary(0xA150, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A153:;
    /* $A153: A5 */ nes_instruction_boundary(0xA153, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A155:;
    /* $A155: D0 */ nes_instruction_boundary(0xA155, 2); if (!g_cpu.Z) goto label_A161;
label_A157:;
    /* $A157: A5 */ nes_instruction_boundary(0xA157, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A159:;
    /* $A159: C9 */ nes_instruction_boundary(0xA159, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A15B:;
    /* $A15B: B0 */ nes_instruction_boundary(0xA15B, 2); if (g_cpu.C) goto label_A161;
label_A15D:;
    /* $A15D: A2 */ nes_instruction_boundary(0xA15D, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_A15F:;
    /* $A15F: D0 */ nes_instruction_boundary(0xA15F, 2); if (!g_cpu.Z) goto label_A162;
label_A161:;
    /* $A161: 60 */ nes_instruction_boundary(0xA161, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A162:;
    /* $A162: BD */ nes_instruction_boundary(0xA162, 4); g_cpu.A = nes_read((0xA173 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A165:;
    /* $A165: 8D */ nes_instruction_boundary(0xA165, 4); nes_write(0x6031, g_cpu.A);
label_A168:;
    /* $A168: BD */ nes_instruction_boundary(0xA168, 4); g_cpu.A = nes_read((0xA181 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A16B:;
    /* $A16B: BC */ nes_instruction_boundary(0xA16B, 4); g_cpu.Y = nes_read((0xA17A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A16E:;
    /* $A16E: A6 */ nes_instruction_boundary(0xA16E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A170:;
    /* $A170: 4C */ nes_instruction_boundary(0xA170, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A171:;
    /* $A171: A7 */ nes_instruction_boundary(0xA171, 3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_A173:;
    /* $A173: 2D */ nes_instruction_boundary(0xA173, 4); g_cpu.A &= nes_read(0x2D2D); FLAG_NZ(g_cpu.A);
label_A176:;
    /* $A176: 2D */ nes_instruction_boundary(0xA176, 4); g_cpu.A &= nes_read(0x2D2D); FLAG_NZ(g_cpu.A);
label_A179:;
    /* $A179: 2D */ nes_instruction_boundary(0xA179, 4); g_cpu.A &= nes_read(0xA0A1); FLAG_NZ(g_cpu.A);
label_A17C:;
    /* $A17C: A0 */ nes_instruction_boundary(0xA17C, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A17E:;
    /* $A17E: A0 */ nes_instruction_boundary(0xA17E, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A180:;
    /* $A180: A0 */ nes_instruction_boundary(0xA180, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A182:;
    /* $A182: A9 */ nes_instruction_boundary(0xA182, 2); g_cpu.A = 0xE1; FLAG_NZ(g_cpu.A);
label_A184:;
    /* $A184: CA */ nes_instruction_boundary(0xA184, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A185:;
    /* $A185: D4 */ nes_instruction_boundary(0xA185, 4); (void)nes_read((0x8E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A187:;
    /* $A187: 91 */ nes_instruction_boundary(0xA187, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A189:;
    /* $A189: 41 */ nes_instruction_boundary(0xA189, 6); g_cpu.A ^= nes_read(nes_read16zp((0x83 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A18B:;
    /* $A18B: A9 */ nes_instruction_boundary(0xA18B, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_A18D:;
    /* $A18D: A2 */ nes_instruction_boundary(0xA18D, 2); g_cpu.X = 0x90; FLAG_NZ(g_cpu.X);
label_A18F:;
    /* $A18F: 20 */ nes_instruction_boundary(0xA18F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: B0 */ nes_instruction_boundary(0xA192, 2); if (g_cpu.C) goto label_A19E;
label_A194:;
    /* $A194: A9 */ nes_instruction_boundary(0xA194, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A196:;
    /* $A196: 20 */ nes_instruction_boundary(0xA196, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0198); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA196, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A199:;
    /* $A199: 20 */ nes_instruction_boundary(0xA199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: B0 */ nes_instruction_boundary(0xA19C, 2); if (g_cpu.C) goto label_A19F;
label_A19E:;
    /* $A19E: 60 */ nes_instruction_boundary(0xA19E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A19F:;
    /* $A19F: A9 */ nes_instruction_boundary(0xA19F, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A1A1:;
    /* $A1A1: 20 */ nes_instruction_boundary(0xA1A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A4:;
    /* $A1A4: 20 */ nes_instruction_boundary(0xA1A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A7:;
    /* $A1A7: A2 */ nes_instruction_boundary(0xA1A7, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A1A9:;
    /* $A1A9: 4C */ nes_instruction_boundary(0xA1A9, 3); nes_instruction_boundary(0xA162, 2);
    goto label_A162;
label_A1AC:; return;
label_A1AF:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B6:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CC:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D6:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A201:; return;
label_A203:; return;
label_A204:; return;
label_A206:; return;
label_A209:; return;
label_A20A:; return;
label_A20C:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A217:; return;
label_A21A:; return;
label_A21C:; return;
label_A21F:; return;
label_A221:; return;
label_A224:; return;
label_A226:; return;
label_A228:; return;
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
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A251:; return;
label_A254:; return;
label_A257:; return;
label_A25A:; return;
label_A25D:; return;
label_A260:; return;
label_A263:; return;
label_A266:; return;
label_A268:; return;
label_A26B:; return;
label_A26E:; return;
label_A270:; return;
label_A271:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A283:; return;
label_A286:; return;
label_A289:; return;
label_A28C:; return;
label_A28F:; return;
label_A292:; return;
label_A295:; return;
label_A298:; return;
label_A299:; return;
label_A29B:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A4:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B7:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BE:; return;
label_A2C1:; return;
label_A2C4:; return;
label_A2C6:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D6:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DC:; return;
label_A2DE:; return;
label_A2E0:; return;
label_A2E3:; return;
label_A2E6:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EE:; return;
label_A2F0:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F6:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FB:; return;
label_A2FD:; return;
label_A300:; return;
label_A303:; return;
label_A304:; return;
label_A306:; return;
label_A309:; return;
label_A30A:; return;
label_A30D:; return;
label_A30F:; return;
label_A312:; return;
label_A315:; return;
label_A317:; return;
label_A318:; return;
label_A31A:; return;
label_A31D:; return;
label_A31F:; return;
label_A321:; return;
label_A323:; return;
label_A324:; return;
label_A325:; return;
label_A326:; return;
label_A328:; return;
label_A32A:; return;
label_A32C:; return;
label_A32F:; return;
label_A330:; return;
label_A332:; return;
label_A335:; return;
label_A337:; return;
label_A33A:; return;
label_A33C:; return;
label_A33E:; return;
label_A340:; return;
label_A343:; return;
label_A346:; return;
label_A348:; return;
label_A34A:; return;
label_A34D:; return;
label_A34E:; return;
label_A351:; return;
label_A354:; return;
label_A357:; return;
label_A35A:; return;
label_A35D:; return;
label_A360:; return;
label_A363:; return;
label_A366:; return;
label_A367:; return;
label_A36A:; return;
label_A36D:; return;
label_A36E:; return;
label_A370:; return;
label_A373:; return;
label_A376:; return;
label_A379:; return;
label_A37C:; return;
label_A37F:; return;
label_A382:; return;
label_A384:; return;
label_A395:; return;
label_A397:; return;
label_A39A:; return;
label_A39C:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A4:; return;
label_A3A6:; return;
label_A3A9:; return;
label_A3AA:; return;
label_A3AC:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B3:; return;
label_A3B4:; return;
label_A3B5:; return;
label_A3B8:; return;
label_A3BB:; return;
label_A3BE:; return;
label_A3C1:; return;
label_A3C4:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CC:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D1:; return;
label_A3D3:; return;
label_A3D6:; return;
label_A3D9:; return;
label_A3DB:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E2:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3EA:; return;
label_A3ED:; return;
label_A3F0:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A404:; return;
label_A407:; return;
label_A40A:; return;
label_A40D:; return;
label_A410:; return;
label_A413:; return;
label_A415:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41E:; return;
label_A420:; return;
label_A423:; return;
label_A425:; return;
label_A426:; return;
label_A428:; return;
label_A42A:; return;
label_A42D:; return;
label_A42E:; return;
label_A431:; return;
label_A433:; return;
label_A435:; return;
label_A437:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A440:; return;
label_A443:; return;
label_A446:; return;
label_A448:; return;
label_A44A:; return;
label_A44C:; return;
label_A44E:; return;
label_A451:; return;
label_A453:; return;
label_A455:; return;
label_A458:; return;
label_A45B:; return;
label_A45D:; return;
label_A45F:; return;
label_A461:; return;
label_A464:; return;
label_A467:; return;
label_A469:; return;
label_A46B:; return;
label_A46E:; return;
label_A471:; return;
label_A474:; return;
label_A475:; return;
label_A478:; return;
label_A47A:; return;
label_A47C:; return;
label_A47E:; return;
label_A481:; return;
label_A482:; return;
label_A484:; return;
label_A487:; return;
label_A488:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49A:; return;
label_A49D:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A3:; return;
label_A4A6:; return;
label_A4A8:; return;
label_A4AA:; return;
label_A4AD:; return;
label_A4B0:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B7:; return;
label_A4B8:; return;
label_A4B9:; return;
label_A4BA:; return;
label_A4BC:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C2:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CD:; return;
label_A4CE:; return;
label_A4CF:; return;
label_A4D1:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E4:; return;
label_A4E6:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F3:; return;
label_A4F4:; return;
label_A4F6:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A505:; return;
label_A507:; return;
label_A509:; return;
label_A50C:; return;
label_A50E:; return;
label_A510:; return;
label_A513:; return;
label_A514:; return;
label_A516:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A520:; return;
label_A523:; return;
label_A526:; return;
label_A529:; return;
label_A52A:; return;
label_A52C:; return;
label_A52E:; return;
label_A52F:; return;
label_A531:; return;
label_A533:; return;
label_A535:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53D:; return;
label_A540:; return;
label_A543:; return;
label_A545:; return;
label_A548:; return;
label_A54B:; return;
label_A54E:; return;
label_A551:; return;
label_A552:; return;
label_A554:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55D:; return;
label_A560:; return;
label_A563:; return;
label_A564:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56D:; return;
label_A56E:; return;
label_A571:; return;
label_A572:; return;
label_A575:; return;
label_A577:; return;
label_A578:; return;
label_A57B:; return;
label_A57D:; return;
label_A57F:; return;
label_A581:; return;
label_A583:; return;
label_A585:; return;
label_A586:; return;
label_A587:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A590:; return;
label_A593:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A59A:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A6:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C8:; return;
label_A5CA:; return;
label_A5CC:; return;
label_A5CF:; return;
label_A5D2:; return;
label_A5D4:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DD:; return;
label_A5DF:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5ED:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5F9:; return;
label_A5FB:; return;
label_A5FD:; return;
label_A5FE:; return;
label_A601:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A607:; return;
label_A609:; return;
label_A60B:; return;
label_A60C:; return;
label_A60E:; return;
label_A60F:; return;
label_A611:; return;
label_A612:; return;
label_A613:; return;
label_A615:; return;
label_A618:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A626:; return;
label_A628:; return;
label_A629:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A630:; return;
label_A631:; return;
label_A632:; return;
label_A633:; return;
label_A635:; return;
label_A636:; return;
label_A637:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A642:; return;
label_A645:; return;
label_A647:; return;
label_A64A:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A653:; return;
label_A656:; return;
label_A659:; return;
label_A65C:; return;
label_A65F:; return;
label_A662:; return;
label_A665:; return;
label_A667:; return;
label_A66A:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A672:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A678:; return;
label_A67A:; return;
label_A67B:; return;
label_A67D:; return;
label_A67F:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A684:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A68F:; return;
label_A692:; return;
label_A694:; return;
label_A697:; return;
label_A69A:; return;
label_A69C:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BE:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CE:; return;
label_A6D0:; return;
label_A6D2:; return;
label_A6D3:; return;
label_A6D5:; return;
label_A6D8:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EF:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FD:; return;
label_A700:; return;
label_A702:; return;
label_A704:; return;
label_A706:; return;
label_A708:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A710:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A719:; return;
label_A71B:; return;
label_A71E:; return;
label_A720:; return;
label_A723:; return;
label_A725:; return;
label_A726:; return;
label_A729:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A737:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A742:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A749:; return;
label_A74A:; return;
label_A74D:; return;
label_A750:; return;
label_A752:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75A:; return;
label_A75B:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A763:; return;
label_A765:; return;
label_A766:; return;
label_A767:; return;
label_A769:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76F:; return;
label_A770:; return;
label_A772:; return;
label_A775:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77E:; return;
label_A77F:; return;
label_A781:; return;
label_A782:; return;
label_A784:; return;
label_A785:; return;
label_A787:; return;
label_A788:; return;
label_A78A:; return;
label_A78B:; return;
label_A78D:; return;
label_A790:; return;
label_A791:; return;
label_A792:; return;
label_A794:; return;
label_A797:; return;
label_A798:; return;
label_A79A:; return;
label_A79C:; return;
label_A79D:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A2:; return;
label_A7A4:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AD:; return;
label_A7AF:; return;
label_A7B0:; return;
label_A7B2:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BB:; return;
label_A7BE:; return;
label_A7C0:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CB:; return;
label_A7CE:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DC:; return;
label_A7DE:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EF:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F7:; return;
label_A7FA:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A800:; return;
label_A802:; return;
label_A83C:; return;
label_A83E:; return;
label_A841:; return;
label_A843:; return;
label_A845:; return;
label_A848:; return;
label_A849:; return;
label_A84A:; return;
label_A84C:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A855:; return;
label_A857:; return;
label_A85A:; return;
label_A85C:; return;
label_A85E:; return;
label_A85F:; return;
label_A861:; return;
label_A864:; return;
label_A866:; return;
label_A868:; return;
label_A86A:; return;
label_A86B:; return;
label_A86E:; return;
label_A870:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A87A:; return;
label_A87C:; return;
label_A87F:; return;
label_A881:; return;
label_A882:; return;
label_A885:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88D:; return;
label_A88E:; return;
label_A890:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A2:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8AA:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8C9:; return;
label_A8CB:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D7:; return;
label_A8D9:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E7:; return;
label_A8EA:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A901:; return;
label_A903:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90D:; return;
label_A90F:; return;
label_A911:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A923:; return;
label_A925:; return;
label_A926:; return;
label_A929:; return;
label_A92A:; return;
label_A92B:; return;
label_A92D:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93E:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A949:; return;
label_A94B:; return;
label_A94C:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95B:; return;
label_A95D:; return;
label_A95F:; return;
label_A961:; return;
label_A963:; return;
label_A965:; return;
label_A966:; return;
label_A968:; return;
label_A96B:; return;
label_A96C:; return;
label_A96F:; return;
label_A971:; return;
label_A973:; return;
label_A974:; return;
label_A976:; return;
label_A977:; return;
label_A979:; return;
label_A97A:; return;
label_A97C:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A988:; return;
label_A98B:; return;
label_A98C:; return;
label_A98F:; return;
label_A991:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99F:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BC:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D4:; return;
label_A9D6:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E6:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9EE:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA03:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA10:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA22:; return;
label_AA24:; return;
label_AA26:; return;
label_AA29:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2E:; return;
label_AA30:; return;
label_AA33:; return;
label_AA34:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA44:; return;
label_AA46:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA51:; return;
label_AA53:; return;
label_AA56:; return;
label_AA57:; return;
label_AA58:; return;
label_AA59:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA62:; return;
label_AA65:; return;
label_AA66:; return;
label_AA67:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6E:; return;
label_AA71:; return;
label_AA73:; return;
label_AA74:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA84:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA90:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA4:; return;
label_AAA5:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB8:; return;
label_AABB:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC8:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD2:; return;
label_AAD5:; return;
label_AAD7:; return;
label_AADA:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFA:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB01:; return;
label_AB04:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB12:; return;
label_AB13:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2C:; return;
label_AB2E:; return;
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
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB78:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB81:; return;
label_AB83:; return;
label_AB86:; return;
label_AB89:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC5:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD1:; return;
label_ABD4:; return;
label_ABD6:; return;
label_ABD8:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABF0:; return;
label_ABF3:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC00:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC08:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC13:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC20:; return;
label_AC22:; return;
label_AC24:; return;
label_AC25:; return;
label_AC28:; return;
label_AC29:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC33:; return;
label_AC34:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC41:; return;
label_AC42:; return;
label_AC45:; return;
label_AC47:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC5F:; return;
label_AC60:; return;
label_AC63:; return;
label_AC66:; return;
label_AC67:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC74:; return;
label_AC77:; return;
label_AC79:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC81:; return;
label_AC82:; return;
label_AC84:; return;
label_AC86:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9F:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB2:; return;
label_ACB3:; return;
label_ACB6:; return;
label_ACB7:; return;
label_ACB8:; return;
label_ACBB:; return;
label_ACBC:; return;
label_ACBD:; return;
label_ACC0:; return;
label_ACC1:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE2:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD06:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD11:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD22:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD34:; return;
label_AD36:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD45:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD50:; return;
label_AD53:; return;
label_AD55:; return;
label_AD58:; return;
label_AD59:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD67:; return;
label_AD68:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD78:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD84:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA8:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD7:; return;
label_ADD8:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDE:; return;
label_ADE0:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE12:; return;
label_AE14:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE23:; return;
label_AE26:; return;
label_AE28:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE65:; return;
label_AE66:; return;
label_AE67:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6B:; return;
label_AE6E:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE71:; return;
label_AE74:; return;
label_AE76:; return;
label_AE79:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9F:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB2:; return;
label_AEB4:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBB:; return;
label_AEBD:; return;
label_AEC0:; return;
label_AEC1:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF37:; return;
label_AF39:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF4A:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF70:; return;
label_AF73:; return;
label_AF76:; return;
label_AF78:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF84:; return;
label_AF86:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF90:; return;
label_AF93:; return;
label_AF96:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9C:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA7:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBC:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFC8:; return;
label_AFCB:; return;
label_AFCD:; return;
label_AFD0:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF7:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B004:; return;
label_B007:; return;
label_B008:; return;
label_B00B:; return;
label_B00C:; return;
label_B00F:; return;
label_B011:; return;
label_B014:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01C:; return;
label_B01E:; return;
label_B021:; return;
label_B023:; return;
label_B025:; return;
label_B028:; return;
label_B02A:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B038:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B060:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B068:; return;
label_B06B:; return;
label_B06D:; return;
label_B06F:; return;
label_B071:; return;
label_B073:; return;
label_B076:; return;
label_B078:; return;
label_B07B:; return;
label_B07E:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B090:; return;
label_B091:; return;
label_B094:; return;
label_B097:; return;
label_B098:; return;
label_B09A:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A9:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C8:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DF:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0EA:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B114:; return;
label_B116:; return;
label_B117:; return;
label_B118:; return;
label_B11B:; return;
label_B11D:; return;
label_B120:; return;
label_B122:; return;
label_B125:; return;
label_B128:; return;
label_B12B:; return;
label_B12C:; return;
label_B12E:; return;
label_B131:; return;
label_B134:; return;
label_B137:; return;
label_B13A:; return;
label_B13D:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B145:; return;
label_B148:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B153:; return;
}

void func_951E_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_951E_b22");
#endif
label_951E:;
    /* $951E: B8 */ nes_instruction_boundary(0x951E, 2); g_cpu.V = 0;
label_951F:;
    /* $951F: 9D */ nes_instruction_boundary(0x951F, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9522:;
    /* $9522: B5 */ nes_instruction_boundary(0x9522, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9524:;
    /* $9524: 9D */ nes_instruction_boundary(0x9524, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9527:;
    /* $9527: 60 */ nes_instruction_boundary(0x9527, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A060_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A060_b22");
#endif
label_A060:;
    /* $A060: 60 */ nes_instruction_boundary(0xA060, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b22");
#endif
label_AA1E:;
    /* $AA1E: 50 */ nes_instruction_boundary(0xAA1E, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A1F), 22); return; }
label_AA20:;
    /* $AA20: 06 */ nes_instruction_boundary(0xAA20, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA22:;
    /* $AA22: 50 */ nes_instruction_boundary(0xAA22, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A25), 22); return; }
label_AA24:;
    /* $AA24: D0 */ nes_instruction_boundary(0xAA24, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A99), 22); return; }
label_AA26:;
    /* $AA26: AF */ nes_instruction_boundary(0xAA26, 4); g_cpu.A = g_cpu.X = nes_read(0x4608); FLAG_NZ(g_cpu.A);
label_AA29:;
    /* $AA29: B0 */ nes_instruction_boundary(0xAA29, 2); if (g_cpu.C) goto label_AA58;
label_AA2B:;
    /* $AA2B: 06 */ nes_instruction_boundary(0xAA2B, 5); { uint16_t a=0x28; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA2D:;
    /* $AA2D: 08 */ nes_instruction_boundary(0xAA2D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA2E:;
    /* $AA2E: C4 */ nes_instruction_boundary(0xAA2E, 3); { uint8_t m=nes_read(0xAF); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA30:;
    /* $AA30: 2D */ nes_instruction_boundary(0xAA30, 4); g_cpu.A &= nes_read(0x4A18); FLAG_NZ(g_cpu.A);
label_AA33:;
    /* $AA33: AA */ nes_instruction_boundary(0xAA33, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA34:;
    /* $AA34: 06 */ nes_instruction_boundary(0xAA34, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA36:;
    /* $AA36: D0 */ nes_instruction_boundary(0xAA36, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09EF), 22); return; }
label_AA38:;
    /* $AA38: B0 */ nes_instruction_boundary(0xAA38, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A52), 22); return; }
label_AA3A:;
    /* $AA3A: 3D */ nes_instruction_boundary(0xAA3A, 4); g_cpu.A &= nes_read((0x09AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA3D:;
    /* $AA3D: 50 */ nes_instruction_boundary(0xAA3D, 2); if (!g_cpu.V) goto label_AA4A;
label_AA3F:;
    /* $AA3F: D0 */ nes_instruction_boundary(0xAA3F, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0AB4), 22); return; }
label_AA41:;
    /* $AA41: AF */ nes_instruction_boundary(0xAA41, 4); g_cpu.A = g_cpu.X = nes_read(0x0206); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: A2 */ nes_instruction_boundary(0xAA44, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_AA46:;
    /* $AA46: A2 */ nes_instruction_boundary(0xAA46, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_AA48:;
    /* $AA48: A2 */ nes_instruction_boundary(0xAA48, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_AA4A:;
    /* $AA4A: 50 */ nes_instruction_boundary(0xAA4A, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A4D), 22); return; }
label_AA4C:;
    /* $AA4C: D0 */ nes_instruction_boundary(0xAA4C, 2); if (!g_cpu.Z) goto label_AAC1;
label_AA4E:;
    /* $AA4E: AF */ nes_instruction_boundary(0xAA4E, 4); g_cpu.A = g_cpu.X = nes_read(0x1006); FLAG_NZ(g_cpu.A);
label_AA51:;
    /* $AA51: D0 */ nes_instruction_boundary(0xAA51, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A9E), 22); return; }
label_AA53:;
    /* $AA53: DE */ nes_instruction_boundary(0xAA53, 7); { uint16_t a=(0x9246 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA56:;
    /* $AA56: 92 */ nes_instruction_boundary(0xAA56, 2); /* ILLEGAL $92 — skip 1 */
label_AA57:;
    /* $AA57: 92 */ nes_instruction_boundary(0xAA57, 2); /* ILLEGAL $92 — skip 1 */
label_AA58:;
    /* $AA58: 92 */ nes_instruction_boundary(0xAA58, 2); /* ILLEGAL $92 — skip 1 */
label_AA59:;
    /* $AA59: 92 */ nes_instruction_boundary(0xAA59, 2); /* ILLEGAL $92 — skip 1 */
label_AA5A:;
    /* $AA5A: 90 */ nes_instruction_boundary(0xAA5A, 2); if (!g_cpu.C) goto label_AA75;
label_AA5C:;
    /* $AA5C: 0D */ nes_instruction_boundary(0xAA5C, 4); g_cpu.A |= nes_read(0x0202); FLAG_NZ(g_cpu.A);
label_AA5F:;
    /* $AA5F: D0 */ nes_instruction_boundary(0xAA5F, 2); if (!g_cpu.Z) goto label_AAB2;
label_AA61:;
    /* $AA61: 88 */ nes_instruction_boundary(0xAA61, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AA62:;
    /* $AA62: 0D */ nes_instruction_boundary(0xAA62, 4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_AA65:;
    /* $AA65: 08 */ nes_instruction_boundary(0xAA65, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA66:;
    /* $AA66: 3A */ nes_instruction_boundary(0xAA66, 2); /* NOP */
label_AA67:;
    /* $AA67: B5 */ nes_instruction_boundary(0xAA67, 4); g_cpu.A = nes_read((0x2D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA69:;
    /* $AA69: 07 */ nes_instruction_boundary(0xAA69, 5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA6B:;
    /* $AA6B: AA */ nes_instruction_boundary(0xAA6B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA6C:;
    /* $AA6C: 06 */ nes_instruction_boundary(0xAA6C, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA6E:;
    /* $AA6E: 1E */ nes_instruction_boundary(0xAA6E, 7); { uint16_t a=(0x0A05 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA71:;
    /* $AA71: 6C */ nes_instruction_boundary(0xAA71, 5); { uint16_t _jt = nes_read16_jmpbug(0x12AA); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_AA75:;
    /* $AA75: 86 */ nes_instruction_boundary(0xAA75, 3); nes_write(0x98, g_cpu.X);
label_AA77:;
    /* $AA77: 33 */ nes_instruction_boundary(0xAA77, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AA79:;
    /* $AA79: 72 */ nes_instruction_boundary(0xAA79, 2); /* ILLEGAL $72 — skip 1 */
label_AA7A:;
    /* $AA7A: B5 */ nes_instruction_boundary(0xAA7A, 4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA7C:;
    /* $AA7C: 1F */ nes_instruction_boundary(0xAA7C, 7); { uint16_t a=(0x01BD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA7F:;
    /* $AA7F: D0 */ nes_instruction_boundary(0xAA7F, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAA2B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA2B;
    }
label_AA81:;
    /* $AA81: 8C */ nes_instruction_boundary(0xAA81, 4); nes_write(0x0200, g_cpu.Y);
label_AA84:;
    /* $AA84: C4 */ nes_instruction_boundary(0xAA84, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA86:;
    /* $AA86: FE */ nes_instruction_boundary(0xAA86, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA89:;
    /* $AA89: FF */ nes_instruction_boundary(0xAA89, 7); { uint16_t a=(0xC490 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA8C:;
    /* $AA8C: 00 */ nes_instruction_boundary(0xAA8C, 7); nes_brk_executed(0xAA8C); return;
label_AA8D:;
    /* $AA8D: 01 */ nes_instruction_boundary(0xAA8D, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA8F:;
    /* $AA8F: 00 */ nes_instruction_boundary(0xAA8F, 7); nes_brk_executed(0xAA8F); return;
label_AA90:;
    /* $AA90: 02 */ nes_instruction_boundary(0xAA90, 2); /* ILLEGAL $02 — skip 1 */
label_AA91:;
    /* $AA91: D0 */ nes_instruction_boundary(0xAA91, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B11), 22); return; }
label_AA93:;
    /* $AA93: B5 */ nes_instruction_boundary(0xAA93, 4); g_cpu.A = nes_read((0x18 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA95:;
    /* $AA95: BB */ nes_instruction_boundary(0xAA95, 4); /* ILLEGAL $BB — skip 3 */
label_AA98:;
    /* $AA98: 4B */ nes_instruction_boundary(0xAA98, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_AA9A:;
    /* $AA9A: 38 */ nes_instruction_boundary(0xAA9A, 2); g_cpu.C = 1;
label_AA9B:;
    /* $AA9B: D0 */ nes_instruction_boundary(0xAA9B, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A47), 22); return; }
label_AA9D:;
    /* $AA9D: 8C */ nes_instruction_boundary(0xAA9D, 4); nes_write(0x0140, g_cpu.Y);
label_AAA0:;
    /* $AAA0: CA */ nes_instruction_boundary(0xAAA0, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AAA1:;
    /* $AAA1: 00 */ nes_instruction_boundary(0xAAA1, 7); nes_brk_executed(0xAAA1); return;
label_AAA2:;
    /* $AAA2: 00 */ nes_instruction_boundary(0xAAA2, 7); nes_brk_executed(0xAAA2); return;
label_AAA3:;
    /* $AAA3: DA */ nes_instruction_boundary(0xAAA3, 2); /* NOP */
label_AAA4:;
    /* $AAA4: AA */ nes_instruction_boundary(0xAAA4, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAA5:;
    /* $AAA5: 8C */ nes_instruction_boundary(0xAAA5, 4); nes_write(0x0100, g_cpu.Y);
label_AAA8:;
    /* $AAA8: DA */ nes_instruction_boundary(0xAAA8, 2); /* NOP */
label_AAA9:;
    /* $AAA9: AA */ nes_instruction_boundary(0xAAA9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAA:;
    /* $AAAA: 8C */ nes_instruction_boundary(0xAAAA, 4); nes_write(0x0080, g_cpu.Y);
label_AAAD:;
    /* $AAAD: DA */ nes_instruction_boundary(0xAAAD, 2); /* NOP */
label_AAAE:;
    /* $AAAE: AA */ nes_instruction_boundary(0xAAAE, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAF:;
    /* $AAAF: 8C */ nes_instruction_boundary(0xAAAF, 4); nes_write(0x0020, g_cpu.Y);
label_AAB2:;
    /* $AAB2: 38 */ nes_instruction_boundary(0xAAB2, 2); g_cpu.C = 1;
label_AAB3:;
    /* $AAB3: 06 */ nes_instruction_boundary(0xAAB3, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAB5:;
    /* $AAB5: 90 */ nes_instruction_boundary(0xAAB5, 2); if (!g_cpu.C) goto label_AABD;
label_AAB7:;
    /* $AAB7: 32 */ nes_instruction_boundary(0xAAB7, 2); /* ILLEGAL $32 — skip 1 */
label_AAB8:;
    /* $AAB8: 0D */ nes_instruction_boundary(0xAAB8, 4); g_cpu.A |= nes_read(0xFF05); FLAG_NZ(g_cpu.A);
label_AABB:;
    /* $AABB: 09 */ nes_instruction_boundary(0xAABB, 2); g_cpu.A |= 0x1A; FLAG_NZ(g_cpu.A);
label_AABD:;
    /* $AABD: A6 */ nes_instruction_boundary(0xAABD, 3); g_cpu.X = nes_read(0x96); FLAG_NZ(g_cpu.X);
label_AABF:;
    /* $AABF: 33 */ nes_instruction_boundary(0xAABF, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AAC1:;
    /* $AAC1: 51 */ nes_instruction_boundary(0xAAC1, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAC3:;
    /* $AAC3: D0 */ nes_instruction_boundary(0xAAC3, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0AE4), 22); return; }
label_AAC5:;
    /* $AAC5: BD */ nes_instruction_boundary(0xAAC5, 4); g_cpu.A = nes_read((0xD001 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAC8:;
    /* $AAC8: AA */ nes_instruction_boundary(0xAAC8, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAC9:;
    /* $AAC9: 8C */ nes_instruction_boundary(0xAAC9, 4); nes_write(0x0100, g_cpu.Y);
label_AACC:;
    /* $AACC: CD */ nes_instruction_boundary(0xAACC, 4); { uint8_t m=nes_read(0x0000); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AACF:;
    /* $AACF: 90 */ nes_instruction_boundary(0xAACF, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xAAA1, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AAA1;
    }
label_AAD1:;
    /* $AAD1: AA */ nes_instruction_boundary(0xAAD1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAD2:;
    /* $AAD2: 8C */ nes_instruction_boundary(0xAAD2, 4); nes_write(0x0200, g_cpu.Y);
label_AAD5:;
    /* $AAD5: C4 */ nes_instruction_boundary(0xAAD5, 3); { uint8_t m=nes_read(0x80); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAD7:;
    /* $AAD7: FF */ nes_instruction_boundary(0xAAD7, 7); { uint16_t a=(0xAAD0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AADA:;
    /* $AADA: 8C */ nes_instruction_boundary(0xAADA, 4); nes_write(0x0140, g_cpu.Y);
label_AADD:;
    /* $AADD: C4 */ nes_instruction_boundary(0xAADD, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AADF:;
    /* $AADF: 00 */ nes_instruction_boundary(0xAADF, 7); nes_brk_executed(0xAADF); return;
label_AAE0:; return;
label_AAE2:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFA:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB01:; return;
label_AB04:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB12:; return;
label_AB13:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2C:; return;
label_AB2E:; return;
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
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB78:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB81:; return;
label_AB83:; return;
label_AB86:; return;
label_AB89:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC5:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD1:; return;
label_ABD4:; return;
label_ABD6:; return;
label_ABD8:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABF0:; return;
label_ABF3:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC00:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC08:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC13:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC20:; return;
label_AC22:; return;
label_AC24:; return;
label_AC25:; return;
label_AC28:; return;
label_AC29:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC33:; return;
label_AC34:; return;
label_AC36:; return;
label_AC39:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC41:; return;
label_AC42:; return;
label_AC45:; return;
label_AC47:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC5F:; return;
label_AC60:; return;
label_AC63:; return;
label_AC66:; return;
label_AC67:; return;
label_AC68:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC74:; return;
label_AC77:; return;
label_AC79:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC81:; return;
label_AC82:; return;
label_AC84:; return;
label_AC86:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9F:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB2:; return;
label_ACB3:; return;
label_ACB6:; return;
label_ACB7:; return;
label_ACB8:; return;
label_ACBB:; return;
label_ACBC:; return;
label_ACBD:; return;
label_ACC0:; return;
label_ACC1:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD2:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE2:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD06:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD11:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD22:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD34:; return;
label_AD36:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD45:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD50:; return;
label_AD53:; return;
label_AD55:; return;
label_AD58:; return;
label_AD59:; return;
label_AD5A:; return;
label_AD5B:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD67:; return;
label_AD68:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD78:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD84:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9A:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA8:; return;
label_ADAA:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD7:; return;
label_ADD8:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDE:; return;
label_ADE0:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE12:; return;
label_AE14:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1C:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE23:; return;
label_AE26:; return;
label_AE28:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE65:; return;
label_AE66:; return;
label_AE67:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6B:; return;
label_AE6E:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE71:; return;
label_AE74:; return;
label_AE76:; return;
label_AE79:; return;
label_AE7A:; return;
label_AE7C:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE85:; return;
label_AE86:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE92:; return;
label_AE93:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AE9F:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB2:; return;
label_AEB4:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBB:; return;
label_AEBD:; return;
label_AEC0:; return;
label_AEC1:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF12:; return;
label_AF14:; return;
label_AF16:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF37:; return;
label_AF39:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF4A:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6D:; return;
label_AF70:; return;
label_AF73:; return;
label_AF76:; return;
label_AF78:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF84:; return;
label_AF86:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8D:; return;
label_AF8E:; return;
label_AF90:; return;
label_AF93:; return;
label_AF96:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9C:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA3:; return;
label_AFA4:; return;
label_AFA7:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBC:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC2:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFC8:; return;
label_AFCB:; return;
label_AFCD:; return;
label_AFD0:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEF:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF7:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B004:; return;
label_B007:; return;
label_B008:; return;
label_B00B:; return;
label_B00C:; return;
label_B00F:; return;
label_B011:; return;
label_B014:; return;
label_B017:; return;
label_B01A:; return;
label_B01B:; return;
label_B01C:; return;
label_B01E:; return;
label_B021:; return;
label_B023:; return;
label_B025:; return;
label_B028:; return;
label_B02A:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B038:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B04F:; return;
label_B052:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B060:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B068:; return;
label_B06B:; return;
label_B06D:; return;
label_B06F:; return;
label_B071:; return;
label_B073:; return;
label_B076:; return;
label_B078:; return;
label_B07B:; return;
label_B07E:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B086:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B090:; return;
label_B091:; return;
label_B094:; return;
label_B097:; return;
label_B098:; return;
label_B09A:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A9:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C8:; return;
label_B0CA:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DF:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0EA:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B114:; return;
label_B116:; return;
label_B117:; return;
label_B118:; return;
label_B11B:; return;
label_B11D:; return;
label_B120:; return;
label_B122:; return;
label_B125:; return;
label_B128:; return;
label_B12B:; return;
label_B12C:; return;
label_B12E:; return;
label_B131:; return;
label_B134:; return;
label_B137:; return;
label_B13A:; return;
label_B13D:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B145:; return;
label_B148:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B153:; return;
label_B156:; return;
label_B158:; return;
label_B15B:; return;
label_B15D:; return;
label_B15E:; return;
label_B160:; return;
label_B163:; return;
label_B165:; return;
label_B166:; return;
label_B168:; return;
label_B16B:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B173:; return;
label_B175:; return;
label_B177:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B185:; return;
label_B187:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B198:; return;
label_B19A:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A7:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AF:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BC:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C4:; return;
label_B1C6:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DD:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E6:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F5:; return;
label_B1F7:; return;
label_B1FA:; return;
label_B1FC:; return;
label_B1FE:; return;
label_B200:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B20E:; return;
label_B211:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21E:; return;
label_B221:; return;
label_B223:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B232:; return;
label_B234:; return;
label_B237:; return;
label_B239:; return;
label_B23B:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B243:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24D:; return;
label_B24F:; return;
label_B252:; return;
label_B254:; return;
label_B255:; return;
label_B258:; return;
label_B259:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B272:; return;
label_B274:; return;
label_B276:; return;
label_B279:; return;
label_B27B:; return;
label_B27D:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28E:; return;
label_B290:; return;
label_B293:; return;
label_B295:; return;
label_B297:; return;
label_B29A:; return;
label_B29C:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2AA:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B2:; return;
label_B2B5:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D4:; return;
label_B2D7:; return;
label_B2DA:; return;
label_B2DC:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E4:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B301:; return;
label_B303:; return;
label_B305:; return;
label_B308:; return;
label_B30B:; return;
label_B30D:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B31A:; return;
label_B31C:; return;
label_B31E:; return;
label_B320:; return;
label_B323:; return;
label_B325:; return;
label_B328:; return;
label_B32A:; return;
label_B32D:; return;
label_B32F:; return;
label_B332:; return;
label_B334:; return;
label_B337:; return;
label_B339:; return;
label_B33A:; return;
label_B33D:; return;
label_B33F:; return;
label_B341:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B353:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35C:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B367:; return;
label_B368:; return;
label_B369:; return;
label_B36C:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B374:; return;
label_B376:; return;
label_B379:; return;
label_B37B:; return;
label_B37E:; return;
label_B37F:; return;
label_B381:; return;
label_B384:; return;
label_B386:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B390:; return;
label_B393:; return;
label_B395:; return;
label_B397:; return;
label_B399:; return;
label_B39B:; return;
label_B39D:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A2:; return;
label_B3A3:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AB:; return;
label_B3AC:; return;
label_B3AE:; return;
label_B3B1:; return;
label_B3B4:; return;
label_B3B7:; return;
label_B3B9:; return;
label_B3BB:; return;
label_B3BE:; return;
label_B3C1:; return;
label_B3C3:; return;
label_B3C4:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E6:; return;
label_B3E9:; return;
label_B3EC:; return;
label_B3EF:; return;
label_B3F2:; return;
label_B3F5:; return;
label_B3F8:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B402:; return;
label_B403:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40D:; return;
label_B410:; return;
label_B413:; return;
label_B416:; return;
label_B419:; return;
label_B41C:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B42A:; return;
label_B42D:; return;
label_B42E:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B437:; return;
label_B43A:; return;
label_B43C:; return;
label_B43E:; return;
label_B441:; return;
label_B444:; return;
label_B447:; return;
label_B449:; return;
label_B44B:; return;
label_B44E:; return;
label_B451:; return;
label_B454:; return;
label_B457:; return;
label_B45A:; return;
label_B45D:; return;
label_B460:; return;
label_B463:; return;
label_B466:; return;
label_B468:; return;
label_B46B:; return;
label_B46E:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B479:; return;
label_B47B:; return;
label_B47D:; return;
label_B47E:; return;
label_B47F:; return;
label_B480:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B48B:; return;
label_B48C:; return;
label_B48D:; return;
label_B48E:; return;
label_B48F:; return;
label_B491:; return;
label_B494:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49C:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AB:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B3:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4B9:; return;
label_B4BC:; return;
label_B4BE:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C7:; return;
label_B4CA:; return;
label_B4CC:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D1:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D7:; return;
label_B4D8:; return;
label_B4DA:; return;
label_B4DC:; return;
label_B4DE:; return;
label_B4DF:; return;
label_B4E0:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E3:; return;
label_B4E4:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4F0:; return;
label_B4F1:; return;
label_B4F2:; return;
label_B4F3:; return;
label_B4F4:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F7:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FC:; return;
label_B4FF:; return;
label_B502:; return;
label_B504:; return;
label_B506:; return;
label_B508:; return;
label_B50B:; return;
label_B50D:; return;
label_B50F:; return;
label_B510:; return;
label_B511:; return;
label_B512:; return;
label_B513:; return;
label_B514:; return;
label_B515:; return;
label_B516:; return;
label_B517:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51E:; return;
label_B521:; return;
label_B524:; return;
label_B525:; return;
label_B526:; return;
label_B527:; return;
label_B528:; return;
label_B529:; return;
label_B52A:; return;
label_B52B:; return;
label_B52C:; return;
label_B52D:; return;
label_B52F:; return;
label_B530:; return;
label_B531:; return;
label_B532:; return;
label_B533:; return;
label_B534:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53A:; return;
label_B53C:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B546:; return;
label_B548:; return;
label_B549:; return;
label_B54C:; return;
label_B54E:; return;
label_B550:; return;
label_B552:; return;
label_B554:; return;
label_B556:; return;
label_B558:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B561:; return;
label_B563:; return;
label_B564:; return;
label_B566:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B572:; return;
label_B575:; return;
label_B577:; return;
label_B57A:; return;
label_B57D:; return;
label_B57E:; return;
label_B580:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58C:; return;
label_B58E:; return;
label_B590:; return;
label_B592:; return;
label_B594:; return;
label_B596:; return;
label_B598:; return;
label_B59B:; return;
label_B59C:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A4:; return;
label_B5A6:; return;
label_B5A8:; return;
label_B5AB:; return;
label_B5AD:; return;
label_B5B0:; return;
label_B5B3:; return;
label_B5B6:; return;
label_B5B7:; return;
label_B5BA:; return;
label_B5BB:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C0:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C6:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5CF:; return;
label_B5D2:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D8:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DE:; return;
label_B5E1:; return;
label_B5E3:; return;
label_B5E6:; return;
label_B5E8:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5F0:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F8:; return;
label_B5FA:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B602:; return;
label_B603:; return;
label_B606:; return;
label_B608:; return;
label_B60B:; return;
label_B60E:; return;
label_B610:; return;
label_B612:; return;
label_B614:; return;
label_B616:; return;
label_B618:; return;
label_B619:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B626:; return;
label_B628:; return;
label_B62A:; return;
label_B62C:; return;
label_B62D:; return;
label_B62F:; return;
label_B630:; return;
label_B632:; return;
label_B634:; return;
label_B636:; return;
label_B638:; return;
label_B63A:; return;
label_B63C:; return;
label_B63E:; return;
label_B640:; return;
label_B643:; return;
label_B645:; return;
label_B646:; return;
label_B649:; return;
label_B64B:; return;
label_B64D:; return;
label_B650:; return;
label_B653:; return;
label_B654:; return;
label_B656:; return;
label_B659:; return;
label_B65A:; return;
label_B65D:; return;
label_B65E:; return;
label_B661:; return;
label_B663:; return;
label_B666:; return;
label_B667:; return;
label_B66A:; return;
label_B66C:; return;
label_B66D:; return;
label_B66F:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B679:; return;
label_B67C:; return;
label_B67E:; return;
label_B67F:; return;
label_B680:; return;
label_B683:; return;
label_B684:; return;
label_B686:; return;
label_B689:; return;
label_B68C:; return;
label_B68F:; return;
label_B692:; return;
label_B695:; return;
label_B698:; return;
label_B69B:; return;
label_B69E:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B9:; return;
label_B6BC:; return;
label_B6BF:; return;
label_B6C2:; return;
label_B6C5:; return;
label_B6C6:; return;
label_B6C9:; return;
label_B6CC:; return;
label_B6CE:; return;
label_B6D0:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D7:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E3:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F2:; return;
label_B6F5:; return;
label_B6F8:; return;
label_B6FA:; return;
label_B6FC:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B706:; return;
label_B707:; return;
label_B70A:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B713:; return;
label_B714:; return;
label_B715:; return;
label_B718:; return;
label_B71A:; return;
label_B71C:; return;
label_B71E:; return;
label_B720:; return;
label_B721:; return;
label_B722:; return;
label_B725:; return;
label_B726:; return;
label_B728:; return;
label_B72B:; return;
label_B72D:; return;
label_B730:; return;
label_B732:; return;
label_B733:; return;
label_B735:; return;
label_B738:; return;
label_B73A:; return;
label_B73C:; return;
label_B73F:; return;
label_B741:; return;
label_B744:; return;
label_B746:; return;
label_B748:; return;
label_B74B:; return;
label_B74D:; return;
label_B74F:; return;
label_B750:; return;
label_B753:; return;
label_B754:; return;
label_B756:; return;
label_B759:; return;
label_B75B:; return;
label_B75E:; return;
label_B761:; return;
label_B764:; return;
label_B766:; return;
label_B768:; return;
label_B76B:; return;
label_B76E:; return;
label_B770:; return;
label_B772:; return;
label_B775:; return;
label_B778:; return;
label_B77A:; return;
label_B77D:; return;
label_B77E:; return;
label_B781:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B790:; return;
label_B793:; return;
label_B795:; return;
label_B797:; return;
label_B799:; return;
label_B79C:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A2:; return;
label_B7A4:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AB:; return;
label_B7AD:; return;
label_B7AF:; return;
label_B7B1:; return;
label_B7B3:; return;
label_B7B4:; return;
label_B7B7:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BE:; return;
label_B7C0:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C5:; return;
label_B7C8:; return;
label_B7CB:; return;
label_B7CD:; return;
label_B7CF:; return;
label_B7D2:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DB:; return;
label_B7DE:; return;
label_B7E0:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E8:; return;
label_B7EA:; return;
label_B7ED:; return;
label_B7EF:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B80A:; return;
label_B80C:; return;
label_B80F:; return;
label_B812:; return;
label_B814:; return;
label_B817:; return;
label_B819:; return;
label_B81C:; return;
label_B81E:; return;
label_B821:; return;
label_B824:; return;
label_B826:; return;
label_B828:; return;
label_B82B:; return;
label_B82D:; return;
label_B830:; return;
label_B831:; return;
label_B833:; return;
label_B836:; return;
label_B838:; return;
label_B83B:; return;
label_B83C:; return;
label_B83E:; return;
label_B841:; return;
label_B842:; return;
label_B845:; return;
label_B847:; return;
label_B849:; return;
label_B84B:; return;
label_B84E:; return;
label_B850:; return;
label_B851:; return;
label_B854:; return;
label_B855:; return;
label_B857:; return;
label_B859:; return;
label_B85C:; return;
label_B85F:; return;
label_B861:; return;
label_B864:; return;
label_B867:; return;
label_B86A:; return;
label_B86D:; return;
label_B870:; return;
label_B873:; return;
label_B876:; return;
label_B878:; return;
label_B87B:; return;
label_B87C:; return;
label_B87D:; return;
label_B87F:; return;
label_B880:; return;
label_B882:; return;
label_B884:; return;
label_B887:; return;
label_B888:; return;
label_B88A:; return;
label_B88D:; return;
label_B890:; return;
label_B891:; return;
label_B893:; return;
label_B895:; return;
label_B898:; return;
label_B89B:; return;
label_B89D:; return;
label_B89F:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A7:; return;
label_B8A9:; return;
label_B8AC:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B4:; return;
label_B8B7:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BD:; return;
label_B8BF:; return;
label_B8C2:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8C9:; return;
label_B8CC:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D1:; return;
label_B8D3:; return;
label_B8D5:; return;
label_B8D8:; return;
label_B8DB:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E2:; return;
label_B8E3:; return;
label_B8E5:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EB:; return;
label_B8ED:; return;
label_B8EF:; return;
label_B8F1:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F7:; return;
label_B8F9:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B901:; return;
label_B903:; return;
label_B905:; return;
label_B907:; return;
label_B909:; return;
label_B90C:; return;
label_B90F:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91B:; return;
label_B91D:; return;
label_B91F:; return;
label_B921:; return;
label_B923:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92D:; return;
label_B930:; return;
label_B932:; return;
label_B934:; return;
label_B936:; return;
label_B938:; return;
label_B93B:; return;
label_B93E:; return;
label_B940:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B949:; return;
label_B94B:; return;
label_B94E:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B958:; return;
label_B959:; return;
label_B95B:; return;
label_B95E:; return;
label_B961:; return;
label_B962:; return;
label_B964:; return;
label_B966:; return;
label_B969:; return;
label_B96C:; return;
label_B96E:; return;
label_B970:; return;
label_B973:; return;
label_B974:; return;
label_B976:; return;
label_B978:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B983:; return;
label_B984:; return;
label_B985:; return;
label_B987:; return;
label_B98A:; return;
label_B98C:; return;
label_B98F:; return;
label_B991:; return;
label_B994:; return;
label_B996:; return;
label_B999:; return;
label_B99A:; return;
label_B99B:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A0:; return;
label_B9A2:; return;
label_B9A4:; return;
label_B9A6:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9AF:; return;
label_B9B1:; return;
label_B9B3:; return;
label_B9B5:; return;
label_B9B8:; return;
label_B9BA:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C0:; return;
label_B9C2:; return;
label_B9C4:; return;
label_B9C6:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CC:; return;
label_B9CF:; return;
label_B9D1:; return;
label_B9D4:; return;
label_B9D6:; return;
label_B9D9:; return;
label_B9DB:; return;
label_B9DE:; return;
label_B9E0:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9E8:; return;
label_B9E9:; return;
label_B9EC:; return;
label_B9ED:; return;
label_B9EF:; return;
label_B9F1:; return;
label_B9F3:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9F9:; return;
label_B9FB:; return;
label_B9FE:; return;
label_BA01:; return;
label_BA03:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0E:; return;
label_BA11:; return;
label_BA13:; return;
label_BA15:; return;
label_BA18:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA1F:; return;
label_BA22:; return;
label_BA23:; return;
label_BA25:; return;
label_BA28:; return;
label_BA2A:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA35:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3F:; return;
label_BA40:; return;
label_BA42:; return;
label_BA44:; return;
label_BA46:; return;
label_BA48:; return;
label_BA4B:; return;
label_BA4C:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA54:; return;
label_BA56:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA61:; return;
label_BA64:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA72:; return;
label_BA75:; return;
label_BA76:; return;
label_BA78:; return;
label_BA7B:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA81:; return;
label_BA84:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8D:; return;
label_BA8F:; return;
label_BA92:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA99:; return;
label_BA9C:; return;
label_BA9E:; return;
label_BAA1:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA9:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAB0:; return;
label_BAB3:; return;
label_BAB6:; return;
label_BAB8:; return;
label_BABB:; return;
label_BABD:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC3:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACB:; return;
label_BACD:; return;
label_BACF:; return;
label_BAD0:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD6:; return;
label_BAD8:; return;
label_BADB:; return;
label_BADE:; return;
label_BAE1:; return;
label_BAE3:; return;
label_BAE5:; return;
label_BAE7:; return;
label_BAE9:; return;
label_BAEB:; return;
label_BAED:; return;
label_BAEE:; return;
label_BAF1:; return;
label_BAF4:; return;
label_BAF5:; return;
label_BAF8:; return;
label_BAFB:; return;
label_BAFE:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB08:; return;
label_BB0B:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB19:; return;
label_BB1A:; return;
label_BB1B:; return;
label_BB1C:; return;
label_BB1D:; return;
label_BB1F:; return;
label_BB20:; return;
label_BB23:; return;
label_BB25:; return;
label_BB27:; return;
}

void func_9DBD_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DBD_b22");
#endif
label_9DBD:;
    /* $9DBD: AA */ nes_instruction_boundary(0x9DBD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9DBE:;
    /* $9DBE: A5 */ nes_instruction_boundary(0x9DBE, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9DC0:;
    /* $9DC0: 69 */ nes_instruction_boundary(0x9DC0, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_9DC2:;
    /* $9DC2: 48 */ nes_instruction_boundary(0x9DC2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DC3:;
    /* $9DC3: 8D */ nes_instruction_boundary(0x9DC3, 4); nes_write(0x004B, g_cpu.A);
label_9DC6:;
    /* $9DC6: A5 */ nes_instruction_boundary(0x9DC6, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_9DC8:;
    /* $9DC8: 48 */ nes_instruction_boundary(0x9DC8, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DC9:;
    /* $9DC9: A8 */ nes_instruction_boundary(0x9DC9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9DCA:;
    /* $9DCA: A5 */ nes_instruction_boundary(0x9DCA, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_9DCC:;
    /* $9DCC: 48 */ nes_instruction_boundary(0x9DCC, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DCD:;
    /* $9DCD: 8D */ nes_instruction_boundary(0x9DCD, 4); nes_write(0x004C, g_cpu.A);
label_9DD0:;
    /* $9DD0: 20 */ nes_instruction_boundary(0x9DD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE15, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DD3:;
    /* $9DD3: 20 */ nes_instruction_boundary(0x9DD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DD6:;
    /* $9DD6: 90 */ nes_instruction_boundary(0x9DD6, 2); if (!g_cpu.C) goto label_9DDB;
label_9DD8:;
    /* $9DD8: 20 */ nes_instruction_boundary(0x9DD8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE48, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DDB:;
    /* $9DDB: 68 */ nes_instruction_boundary(0x9DDB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DDC:;
    /* $9DDC: 85 */ nes_instruction_boundary(0x9DDC, 3); nes_write(0x03, g_cpu.A);
label_9DDE:;
    /* $9DDE: 68 */ nes_instruction_boundary(0x9DDE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DDF:;
    /* $9DDF: 85 */ nes_instruction_boundary(0x9DDF, 3); nes_write(0x02, g_cpu.A);
label_9DE1:;
    /* $9DE1: 68 */ nes_instruction_boundary(0x9DE1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DE2:;
    /* $9DE2: 85 */ nes_instruction_boundary(0x9DE2, 3); nes_write(0x01, g_cpu.A);
label_9DE4:;
    /* $9DE4: 68 */ nes_instruction_boundary(0x9DE4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DE5:;
    /* $9DE5: 85 */ nes_instruction_boundary(0x9DE5, 3); nes_write(0x00, g_cpu.A);
label_9DE7:;
    /* $9DE7: 68 */ nes_instruction_boundary(0x9DE7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DE8:;
    /* $9DE8: A8 */ nes_instruction_boundary(0x9DE8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9DE9:;
    /* $9DE9: 88 */ nes_instruction_boundary(0x9DE9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DEA:;
    /* $9DEA: D0 */ nes_instruction_boundary(0x9DEA, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1DB5), 22); return; }
label_9DEC:;
    /* $9DEC: 68 */ nes_instruction_boundary(0x9DEC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DED:;
    /* $9DED: AA */ nes_instruction_boundary(0x9DED, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9DEE:;
    /* $9DEE: 68 */ nes_instruction_boundary(0x9DEE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DEF:;
    /* $9DEF: A8 */ nes_instruction_boundary(0x9DEF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9DF0:;
    /* $9DF0: 0A */ nes_instruction_boundary(0x9DF0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF1:;
    /* $9DF1: 0A */ nes_instruction_boundary(0x9DF1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF2:;
    /* $9DF2: 0A */ nes_instruction_boundary(0x9DF2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF3:;
    /* $9DF3: 0A */ nes_instruction_boundary(0x9DF3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF4:;
    /* $9DF4: 85 */ nes_instruction_boundary(0x9DF4, 3); nes_write(0x10, g_cpu.A);
label_9DF6:;
    /* $9DF6: A5 */ nes_instruction_boundary(0x9DF6, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9DF8:;
    /* $9DF8: 38 */ nes_instruction_boundary(0x9DF8, 2); g_cpu.C = 1;
label_9DF9:;
    /* $9DF9: E5 */ nes_instruction_boundary(0x9DF9, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9DFB:;
    /* $9DFB: 85 */ nes_instruction_boundary(0x9DFB, 3); nes_write(0x00, g_cpu.A);
label_9DFD:;
    /* $9DFD: A5 */ nes_instruction_boundary(0x9DFD, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9DFF:;
    /* $9DFF: E9 */ nes_instruction_boundary(0x9DFF, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E01:;
    /* $9E01: 85 */ nes_instruction_boundary(0x9E01, 3); nes_write(0x01, g_cpu.A);
label_9E03:;
    /* $9E03: A5 */ nes_instruction_boundary(0x9E03, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_9E05:;
    /* $9E05: 18 */ nes_instruction_boundary(0x9E05, 2); g_cpu.C = 0;
label_9E06:;
    /* $9E06: 69 */ nes_instruction_boundary(0x9E06, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_9E08:;
    /* $9E08: 85 */ nes_instruction_boundary(0x9E08, 3); nes_write(0x02, g_cpu.A);
label_9E0A:;
    /* $9E0A: A5 */ nes_instruction_boundary(0x9E0A, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_9E0C:;
    /* $9E0C: 69 */ nes_instruction_boundary(0x9E0C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_9E0E:;
    /* $9E0E: 85 */ nes_instruction_boundary(0x9E0E, 3); nes_write(0x03, g_cpu.A);
label_9E10:;
    /* $9E10: 98 */ nes_instruction_boundary(0x9E10, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9E11:;
    /* $9E11: CA */ nes_instruction_boundary(0x9E11, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9E12:;
    /* $9E12: D0 */ nes_instruction_boundary(0x9E12, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1DB2), 22); return; }
label_9E14:;
    /* $9E14: 60 */ nes_instruction_boundary(0x9E14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0CE_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0CE_b22");
#endif
label_A0CE:;
    /* $A0CE: 18 */ nes_instruction_boundary(0xA0CE, 2); g_cpu.C = 0;
label_A0CF:;
    /* $A0CF: BF */ nes_instruction_boundary(0xA0CF, 4); g_cpu.A = g_cpu.X = nes_read((0x17A0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D2:;
    /* $A0D2: 91 */ nes_instruction_boundary(0xA0D2, 6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A0D4:;
    /* $A0D4: 38 */ nes_instruction_boundary(0xA0D4, 2); g_cpu.C = 1;
label_A0D5:;
    /* $A0D5: 08 */ nes_instruction_boundary(0xA0D5, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A0D6:;
    /* $A0D6: B7 */ nes_instruction_boundary(0xA0D6, 4); g_cpu.A = g_cpu.X = nes_read((0xA1 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 2D */ nes_instruction_boundary(0xA0D8, 4); g_cpu.A &= nes_read(0x29D4); FLAG_NZ(g_cpu.A);
label_A0DB:;
    /* $A0DB: 88 */ nes_instruction_boundary(0xA0DB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 64 */ nes_instruction_boundary(0xA0DC, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 17 */ nes_instruction_boundary(0xA0DE, 6); { uint16_t a=(0xD9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0E0:;
    /* $A0E0: A0 */ nes_instruction_boundary(0xA0E0, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A0E2:;
    /* $A0E2: B7 */ nes_instruction_boundary(0xA0E2, 4); g_cpu.A = g_cpu.X = nes_read((0xA1 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A0E4:;
    /* $A0E4: 2D */ nes_instruction_boundary(0xA0E4, 4); g_cpu.A &= nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A0E7:;
    /* $A0E7: 2A */ nes_instruction_boundary(0xA0E7, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A0E8:;
    /* $A0E8: 0D */ nes_instruction_boundary(0xA0E8, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A0EB:;
    /* $A0EB: 0D */ nes_instruction_boundary(0xA0EB, 4); g_cpu.A |= nes_read(0x0204); FLAG_NZ(g_cpu.A);
label_A0EE:;
    /* $A0EE: D0 */ nes_instruction_boundary(0xA0EE, 2); if (!g_cpu.Z) goto label_A13B;
label_A0F0:;
    /* $A0F0: DE */ nes_instruction_boundary(0xA0F0, 7); { uint16_t a=(0xD050 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0F3:;
    /* $A0F3: 29 */ nes_instruction_boundary(0xA0F3, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A0F5:;
    /* $A0F5: D0 */ nes_instruction_boundary(0xA0F5, 2); if (!g_cpu.Z) goto label_A171;
label_A0F7:;
    /* $A0F7: 95 */ nes_instruction_boundary(0xA0F7, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_A0F9:;
    /* $A0F9: 80 */ nes_instruction_boundary(0xA0F9, 2); /* NOP */
label_A0FB:;
    /* $A0FB: 04 */ nes_instruction_boundary(0xA0FB, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0FD:;
    /* $A0FD: 62 */ nes_instruction_boundary(0xA0FD, 2); /* ILLEGAL $62 — skip 1 */
label_A0FE:;
    /* $A0FE: 04 */ nes_instruction_boundary(0xA0FE, 3); (void)nes_read(0x62); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 02 */ nes_instruction_boundary(0xA100, 2); /* ILLEGAL $02 — skip 1 */
label_A101:;
    /* $A101: 17 */ nes_instruction_boundary(0xA101, 6); { uint16_t a=(0xF2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A103:;
    /* $A103: A0 */ nes_instruction_boundary(0xA103, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A105:;
    /* $A105: 2E */ nes_instruction_boundary(0xA105, 6); { uint16_t a=0x2DA2; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A108:;
    /* $A108: 0D */ nes_instruction_boundary(0xA108, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A10B:;
    /* $A10B: 0D */ nes_instruction_boundary(0xA10B, 4); g_cpu.A |= nes_read(0x0204); FLAG_NZ(g_cpu.A);
label_A10E:;
    /* $A10E: 17 */ nes_instruction_boundary(0xA10E, 6); { uint16_t a=(0x9D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A110:;
    /* $A110: A0 */ nes_instruction_boundary(0xA110, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A112:;
    /* $A112: 02 */ nes_instruction_boundary(0xA112, 2); /* ILLEGAL $02 — skip 1 */
label_A113:;
    /* $A113: 00 */ nes_instruction_boundary(0xA113, 7); nes_brk_executed(0xA113); return;
label_A114:;
    /* $A114: 03 */ nes_instruction_boundary(0xA114, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A116:;
    /* $A116: 01 */ nes_instruction_boundary(0xA116, 6); g_cpu.A |= nes_read(nes_read16zp((0x80 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: 01 */ nes_instruction_boundary(0xA118, 6); g_cpu.A |= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A11A:;
    /* $A11A: 41 */ nes_instruction_boundary(0xA11A, 6); g_cpu.A ^= nes_read(nes_read16zp((0x83 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A11C:;
    /* $A11C: A9 */ nes_instruction_boundary(0xA11C, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_A11E:;
    /* $A11E: A2 */ nes_instruction_boundary(0xA11E, 2); g_cpu.X = 0x90; FLAG_NZ(g_cpu.X);
label_A120:;
    /* $A120: 20 */ nes_instruction_boundary(0xA120, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0122); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA120, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A123:;
    /* $A123: B0 */ nes_instruction_boundary(0xA123, 2); if (g_cpu.C) goto label_A161;
label_A125:;
    /* $A125: 20 */ nes_instruction_boundary(0xA125, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0127); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 22)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA125, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A128:;
    /* $A128: A2 */ nes_instruction_boundary(0xA128, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A12A:;
    /* $A12A: 90 */ nes_instruction_boundary(0xA12A, 2); if (!g_cpu.C) goto label_A162;
label_A12C:;
    /* $A12C: A2 */ nes_instruction_boundary(0xA12C, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A12E:;
    /* $A12E: 4A */ nes_instruction_boundary(0xA12E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A12F:;
    /* $A12F: B0 */ nes_instruction_boundary(0xA12F, 2); if (g_cpu.C) goto label_A162;
label_A131:;
    /* $A131: A6 */ nes_instruction_boundary(0xA131, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A133:;
    /* $A133: BD */ nes_instruction_boundary(0xA133, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: D0 */ nes_instruction_boundary(0xA136, 2); if (!g_cpu.Z) goto label_A161;
label_A138:;
    /* $A138: DE */ nes_instruction_boundary(0xA138, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A13B:;
    /* $A13B: D0 */ nes_instruction_boundary(0xA13B, 2); if (!g_cpu.Z) goto label_A161;
label_A13D:;
    /* $A13D: A9 */ nes_instruction_boundary(0xA13D, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A13F:;
    /* $A13F: 9D */ nes_instruction_boundary(0xA13F, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A142:;
    /* $A142: A9 */ nes_instruction_boundary(0xA142, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A144:;
    /* $A144: 20 */ nes_instruction_boundary(0xA144, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0146); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA144, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A147:;
    /* $A147: 29 */ nes_instruction_boundary(0xA147, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A149:;
    /* $A149: F0 */ nes_instruction_boundary(0xA149, 2); if (g_cpu.Z) goto label_A161;
label_A14B:;
    /* $A14B: 20 */ nes_instruction_boundary(0xA14B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x014D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x929A, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA14B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A14E:;
    /* $A14E: F0 */ nes_instruction_boundary(0xA14E, 2); if (g_cpu.Z) goto label_A161;
label_A150:;
    /* $A150: 20 */ nes_instruction_boundary(0xA150, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A153:;
    /* $A153: A5 */ nes_instruction_boundary(0xA153, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A155:;
    /* $A155: D0 */ nes_instruction_boundary(0xA155, 2); if (!g_cpu.Z) goto label_A161;
label_A157:;
    /* $A157: A5 */ nes_instruction_boundary(0xA157, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A159:;
    /* $A159: C9 */ nes_instruction_boundary(0xA159, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A15B:;
    /* $A15B: B0 */ nes_instruction_boundary(0xA15B, 2); if (g_cpu.C) goto label_A161;
label_A15D:;
    /* $A15D: A2 */ nes_instruction_boundary(0xA15D, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_A15F:;
    /* $A15F: D0 */ nes_instruction_boundary(0xA15F, 2); if (!g_cpu.Z) goto label_A162;
label_A161:;
    /* $A161: 60 */ nes_instruction_boundary(0xA161, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A162:;
    /* $A162: BD */ nes_instruction_boundary(0xA162, 4); g_cpu.A = nes_read((0xA173 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A165:;
    /* $A165: 8D */ nes_instruction_boundary(0xA165, 4); nes_write(0x6031, g_cpu.A);
label_A168:;
    /* $A168: BD */ nes_instruction_boundary(0xA168, 4); g_cpu.A = nes_read((0xA181 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A16B:;
    /* $A16B: BC */ nes_instruction_boundary(0xA16B, 4); g_cpu.Y = nes_read((0xA17A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A16E:;
    /* $A16E: A6 */ nes_instruction_boundary(0xA16E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A170:;
    /* $A170: 4C */ nes_instruction_boundary(0xA170, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A171:;
    /* $A171: A7 */ nes_instruction_boundary(0xA171, 3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_A173:;
    /* $A173: 2D */ nes_instruction_boundary(0xA173, 4); g_cpu.A &= nes_read(0x2D2D); FLAG_NZ(g_cpu.A);
label_A176:;
    /* $A176: 2D */ nes_instruction_boundary(0xA176, 4); g_cpu.A &= nes_read(0x2D2D); FLAG_NZ(g_cpu.A);
label_A179:;
    /* $A179: 2D */ nes_instruction_boundary(0xA179, 4); g_cpu.A &= nes_read(0xA0A1); FLAG_NZ(g_cpu.A);
label_A17C:;
    /* $A17C: A0 */ nes_instruction_boundary(0xA17C, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A17E:;
    /* $A17E: A0 */ nes_instruction_boundary(0xA17E, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A180:;
    /* $A180: A0 */ nes_instruction_boundary(0xA180, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A182:;
    /* $A182: A9 */ nes_instruction_boundary(0xA182, 2); g_cpu.A = 0xE1; FLAG_NZ(g_cpu.A);
label_A184:;
    /* $A184: CA */ nes_instruction_boundary(0xA184, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A185:;
    /* $A185: D4 */ nes_instruction_boundary(0xA185, 4); (void)nes_read((0x8E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A187:;
    /* $A187: 91 */ nes_instruction_boundary(0xA187, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A189:;
    /* $A189: 41 */ nes_instruction_boundary(0xA189, 6); g_cpu.A ^= nes_read(nes_read16zp((0x83 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A18B:;
    /* $A18B: A9 */ nes_instruction_boundary(0xA18B, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_A18D:;
    /* $A18D: A2 */ nes_instruction_boundary(0xA18D, 2); g_cpu.X = 0x90; FLAG_NZ(g_cpu.X);
label_A18F:;
    /* $A18F: 20 */ nes_instruction_boundary(0xA18F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: B0 */ nes_instruction_boundary(0xA192, 2); if (g_cpu.C) goto label_A19E;
label_A194:;
    /* $A194: A9 */ nes_instruction_boundary(0xA194, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A196:;
    /* $A196: 20 */ nes_instruction_boundary(0xA196, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0198); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA196, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A199:;
    /* $A199: 20 */ nes_instruction_boundary(0xA199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: B0 */ nes_instruction_boundary(0xA19C, 2); if (g_cpu.C) goto label_A19F;
label_A19E:;
    /* $A19E: 60 */ nes_instruction_boundary(0xA19E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A19F:;
    /* $A19F: A9 */ nes_instruction_boundary(0xA19F, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A1A1:;
    /* $A1A1: 20 */ nes_instruction_boundary(0xA1A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A4:;
    /* $A1A4: 20 */ nes_instruction_boundary(0xA1A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A7:;
    /* $A1A7: A2 */ nes_instruction_boundary(0xA1A7, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A1A9:;
    /* $A1A9: 4C */ nes_instruction_boundary(0xA1A9, 3); nes_instruction_boundary(0xA162, 2);
    goto label_A162;
}

void func_A417_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A417_b22");
#endif
label_A417:;
    /* $A417: A4 */ nes_instruction_boundary(0xA417, 3); g_cpu.Y = nes_read(0x20); FLAG_NZ(g_cpu.Y);
label_A419:;
    /* $A419: E6 */ nes_instruction_boundary(0xA419, 5); { uint16_t a=0x84; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A41B:;
    /* $A41B: 20 */ nes_instruction_boundary(0xA41B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41E:;
    /* $A41E: A6 */ nes_instruction_boundary(0xA41E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A420:;
    /* $A420: DE */ nes_instruction_boundary(0xA420, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A423:;
    /* $A423: F0 */ nes_instruction_boundary(0xA423, 2); if (g_cpu.Z) goto label_A42E;
label_A425:;
    /* $A425: 60 */ nes_instruction_boundary(0xA425, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A426:;
    /* $A426: A6 */ nes_instruction_boundary(0xA426, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A428:;
    /* $A428: A9 */ nes_instruction_boundary(0xA428, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_A42A:;
    /* $A42A: 9D */ nes_instruction_boundary(0xA42A, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A42D:;
    /* $A42D: 60 */ nes_instruction_boundary(0xA42D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A42E:;
    /* $A42E: 20 */ nes_instruction_boundary(0xA42E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0430); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A431:;
    /* $A431: A5 */ nes_instruction_boundary(0xA431, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A433:;
    /* $A433: D0 */ nes_instruction_boundary(0xA433, 2); if (!g_cpu.Z) goto label_A44A;
label_A435:;
    /* $A435: A5 */ nes_instruction_boundary(0xA435, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A437:;
    /* $A437: C9 */ nes_instruction_boundary(0xA437, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A439:;
    /* $A439: B0 */ nes_instruction_boundary(0xA439, 2); if (g_cpu.C) goto label_A44A;
label_A43B:;
    /* $A43B: A6 */ nes_instruction_boundary(0xA43B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A43D:;
    /* $A43D: A9 */ nes_instruction_boundary(0xA43D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A43F:;
    /* $A43F: 38 */ nes_instruction_boundary(0xA43F, 2); g_cpu.C = 1;
label_A440:;
    /* $A440: FD */ nes_instruction_boundary(0xA440, 4); { uint8_t m=nes_read((0x0784 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A443:;
    /* $A443: 20 */ nes_instruction_boundary(0xA443, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0445); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA443, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A446:;
    /* $A446: C9 */ nes_instruction_boundary(0xA446, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A448:;
    /* $A448: F0 */ nes_instruction_boundary(0xA448, 2); if (g_cpu.Z) goto label_A451;
label_A44A:;
    /* $A44A: A9 */ nes_instruction_boundary(0xA44A, 2); g_cpu.A = 0xE8; FLAG_NZ(g_cpu.A);
label_A44C:;
    /* $A44C: A0 */ nes_instruction_boundary(0xA44C, 2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_A44E:;
    /* $A44E: 4C */ nes_instruction_boundary(0xA44E, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
label_A451:;
    /* $A451: A9 */ nes_instruction_boundary(0xA451, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: A0 */ nes_instruction_boundary(0xA453, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_A455:;
    /* $A455: 4C */ nes_instruction_boundary(0xA455, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_A416_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A416_b22");
#endif
label_A416:;
    /* $A416: 26 */ nes_instruction_boundary(0xA416, 5); { uint16_t a=0xA4; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 20 */ nes_instruction_boundary(0xA418, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA418, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41B:;
    /* $A41B: 20 */ nes_instruction_boundary(0xA41B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41E:;
    /* $A41E: A6 */ nes_instruction_boundary(0xA41E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A420:;
    /* $A420: DE */ nes_instruction_boundary(0xA420, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A423:;
    /* $A423: F0 */ nes_instruction_boundary(0xA423, 2); if (g_cpu.Z) goto label_A42E;
label_A425:;
    /* $A425: 60 */ nes_instruction_boundary(0xA425, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A426:;
    /* $A426: A6 */ nes_instruction_boundary(0xA426, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A428:;
    /* $A428: A9 */ nes_instruction_boundary(0xA428, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_A42A:;
    /* $A42A: 9D */ nes_instruction_boundary(0xA42A, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A42D:;
    /* $A42D: 60 */ nes_instruction_boundary(0xA42D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A42E:;
    /* $A42E: 20 */ nes_instruction_boundary(0xA42E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0430); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A431:;
    /* $A431: A5 */ nes_instruction_boundary(0xA431, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A433:;
    /* $A433: D0 */ nes_instruction_boundary(0xA433, 2); if (!g_cpu.Z) goto label_A44A;
label_A435:;
    /* $A435: A5 */ nes_instruction_boundary(0xA435, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A437:;
    /* $A437: C9 */ nes_instruction_boundary(0xA437, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A439:;
    /* $A439: B0 */ nes_instruction_boundary(0xA439, 2); if (g_cpu.C) goto label_A44A;
label_A43B:;
    /* $A43B: A6 */ nes_instruction_boundary(0xA43B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A43D:;
    /* $A43D: A9 */ nes_instruction_boundary(0xA43D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A43F:;
    /* $A43F: 38 */ nes_instruction_boundary(0xA43F, 2); g_cpu.C = 1;
label_A440:;
    /* $A440: FD */ nes_instruction_boundary(0xA440, 4); { uint8_t m=nes_read((0x0784 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A443:;
    /* $A443: 20 */ nes_instruction_boundary(0xA443, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0445); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA443, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A446:;
    /* $A446: C9 */ nes_instruction_boundary(0xA446, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A448:;
    /* $A448: F0 */ nes_instruction_boundary(0xA448, 2); if (g_cpu.Z) goto label_A451;
label_A44A:;
    /* $A44A: A9 */ nes_instruction_boundary(0xA44A, 2); g_cpu.A = 0xE8; FLAG_NZ(g_cpu.A);
label_A44C:;
    /* $A44C: A0 */ nes_instruction_boundary(0xA44C, 2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_A44E:;
    /* $A44E: 4C */ nes_instruction_boundary(0xA44E, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
label_A451:;
    /* $A451: A9 */ nes_instruction_boundary(0xA451, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: A0 */ nes_instruction_boundary(0xA453, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_A455:;
    /* $A455: 4C */ nes_instruction_boundary(0xA455, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_996F_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_996F_b22");
#endif
label_996F:;
    /* $996F: 01 */ nes_instruction_boundary(0x996F, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: B9 */ nes_instruction_boundary(0x9971, 4); g_cpu.A = nes_read((0xB97A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9974:;
    /* $9974: A6 */ nes_instruction_boundary(0x9974, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9976:;
    /* $9976: 9D */ nes_instruction_boundary(0x9976, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9979:;
    /* $9979: 60 */ nes_instruction_boundary(0x9979, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9916_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9916_b22");
#endif
label_9916:;
    /* $9916: 94 */ nes_instruction_boundary(0x9916, 4); nes_write((0x61 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9918:;
    /* $9918: 60 */ nes_instruction_boundary(0x9918, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A512_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A512_b22");
#endif
label_A512:;
    /* $A512: D6 */ nes_instruction_boundary(0xA512, 6); { uint16_t a=(0x60 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A514:;
    /* $A514: A6 */ nes_instruction_boundary(0xA514, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A516:;
    /* $A516: BC */ nes_instruction_boundary(0xA516, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A519:;
    /* $A519: B9 */ nes_instruction_boundary(0xA519, 4); g_cpu.A = nes_read((0x6236 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A51C:;
    /* $A51C: C9 */ nes_instruction_boundary(0xA51C, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A51E:;
    /* $A51E: D0 */ nes_instruction_boundary(0xA51E, 2); if (!g_cpu.Z) goto label_A523;
label_A520:;
    /* $A520: 4C */ nes_instruction_boundary(0xA520, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_A523:;
    /* $A523: BC */ nes_instruction_boundary(0xA523, 4); g_cpu.Y = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A526:;
    /* $A526: BD */ nes_instruction_boundary(0xA526, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A529:;
    /* $A529: 38 */ nes_instruction_boundary(0xA529, 2); g_cpu.C = 1;
label_A52A:;
    /* $A52A: E9 */ nes_instruction_boundary(0xA52A, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A52C:;
    /* $A52C: B0 */ nes_instruction_boundary(0xA52C, 2); if (g_cpu.C) goto label_A52F;
label_A52E:;
    /* $A52E: 88 */ nes_instruction_boundary(0xA52E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A52F:;
    /* $A52F: C0 */ nes_instruction_boundary(0xA52F, 2); { int r=g_cpu.Y-0xFD; g_cpu.C=(g_cpu.Y>=0xFD)?1:0; FLAG_NZ(r&0xFF); }
label_A531:;
    /* $A531: D0 */ nes_instruction_boundary(0xA531, 2); if (!g_cpu.Z) goto label_A539;
label_A533:;
    /* $A533: C9 */ nes_instruction_boundary(0xA533, 2); { int r=g_cpu.A-0x58; g_cpu.C=(g_cpu.A>=0x58)?1:0; FLAG_NZ(r&0xFF); }
label_A535:;
    /* $A535: B0 */ nes_instruction_boundary(0xA535, 2); if (g_cpu.C) goto label_A539;
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x58; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: 98 */ nes_instruction_boundary(0xA53C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A53D:;
    /* $A53D: 9D */ nes_instruction_boundary(0xA53D, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 30 */ nes_instruction_boundary(0xA543, 2); if (g_cpu.N) goto label_A552;
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: 9D */ nes_instruction_boundary(0xA548, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A54B:;
    /* $A54B: BD */ nes_instruction_boundary(0xA54B, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 60 */ nes_instruction_boundary(0xA551, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A552:;
    /* $A552: A9 */ nes_instruction_boundary(0xA552, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A554:;
    /* $A554: 38 */ nes_instruction_boundary(0xA554, 2); g_cpu.C = 1;
label_A555:;
    /* $A555: FD */ nes_instruction_boundary(0xA555, 4); { uint8_t m=nes_read((0x625A + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A558:;
    /* $A558: 9D */ nes_instruction_boundary(0xA558, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A55B:;
    /* $A55B: A9 */ nes_instruction_boundary(0xA55B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A55D:;
    /* $A55D: FD */ nes_instruction_boundary(0xA55D, 4); { uint8_t m=nes_read((0x626C + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A560:;
    /* $A560: 9D */ nes_instruction_boundary(0xA560, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A563:;
    /* $A563: 60 */ nes_instruction_boundary(0xA563, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A54C_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b22");
#endif
label_A54C:;
    /* $A54C: 6C */ nes_instruction_boundary(0xA54C, 5); { uint16_t _jt = nes_read16_jmpbug(0x9D62); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A511_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A511_b22");
#endif
label_A511:;
    /* $A511: 55 */ nes_instruction_boundary(0xA511, 4); g_cpu.A ^= nes_read((0xD6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A513:;
    /* $A513: 60 */ nes_instruction_boundary(0xA513, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_93E7_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93E7_b22");
#endif
label_93E7:;
    /* $93E7: 60 */ nes_instruction_boundary(0x93E7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8193_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8193_b22");
#endif
label_8193:;
    /* $8193: 55 */ nes_instruction_boundary(0x8193, 4); g_cpu.A ^= nes_read((0xD6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8195:;
    /* $8195: A2 */ nes_instruction_boundary(0x8195, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_8197:;
    /* $8197: A0 */ nes_instruction_boundary(0x8197, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8199:;
    /* $8199: 20 */ nes_instruction_boundary(0x8199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_819C:;
    /* $819C: 20 */ nes_instruction_boundary(0x819C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x819C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_819F:;
    /* $819F: BC */ nes_instruction_boundary(0x819F, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_81A2:;
    /* $81A2: 20 */ nes_instruction_boundary(0x81A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DDC, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A5:;
    /* $81A5: A6 */ nes_instruction_boundary(0x81A5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81A7:;
    /* $81A7: DE */ nes_instruction_boundary(0x81A7, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81AA:;
    /* $81AA: D0 */ nes_instruction_boundary(0x81AA, 2); if (!g_cpu.Z) goto label_81B9;
label_81AC:;
    /* $81AC: 20 */ nes_instruction_boundary(0x81AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81AF:;
    /* $81AF: A9 */ nes_instruction_boundary(0x81AF, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_81B1:;
    /* $81B1: 8D */ nes_instruction_boundary(0x81B1, 4); nes_write(0x078B, g_cpu.A);
label_81B4:;
    /* $81B4: AE */ nes_instruction_boundary(0x81B4, 4); g_cpu.X = nes_read(0x0789); FLAG_NZ(g_cpu.X);
label_81B7:;
    /* $81B7: D0 */ nes_instruction_boundary(0x81B7, 2); if (!g_cpu.Z) goto label_81C0;
label_81B9:;
    /* $81B9: A6 */ nes_instruction_boundary(0x81B9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81BB:;
    /* $81BB: 68 */ nes_instruction_boundary(0x81BB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BC:;
    /* $81BC: 9D */ nes_instruction_boundary(0x81BC, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_81BF:;
    /* $81BF: 60 */ nes_instruction_boundary(0x81BF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_81C0:;
    /* $81C0: 68 */ nes_instruction_boundary(0x81C0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81C1:;
    /* $81C1: A4 */ nes_instruction_boundary(0x81C1, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_81C3:;
    /* $81C3: 99 */ nes_instruction_boundary(0x81C3, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_81C6:;
    /* $81C6: CA */ nes_instruction_boundary(0x81C6, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_81C7:;
    /* $81C7: A9 */ nes_instruction_boundary(0x81C7, 2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_81C9:;
    /* $81C9: 8D */ nes_instruction_boundary(0x81C9, 4); nes_write(0x6031, g_cpu.A);
label_81CC:;
    /* $81CC: BD */ nes_instruction_boundary(0x81CC, 4); g_cpu.A = nes_read((0xA1E3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CF:;
    /* $81CF: BC */ nes_instruction_boundary(0x81CF, 4); g_cpu.Y = nes_read((0xA1E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_81D2:;
    /* $81D2: A6 */ nes_instruction_boundary(0x81D2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81D4:;
    /* $81D4: 4C */ nes_instruction_boundary(0x81D4, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9DB5_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DB5_b22");
#endif
label_9DB5:;
    /* $9DB5: 98 */ nes_instruction_boundary(0x9DB5, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9DB6:;
    /* $9DB6: 48 */ nes_instruction_boundary(0x9DB6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DB7:;
    /* $9DB7: A5 */ nes_instruction_boundary(0x9DB7, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9DB9:;
    /* $9DB9: 18 */ nes_instruction_boundary(0x9DB9, 2); g_cpu.C = 0;
label_9DBA:;
    /* $9DBA: 69 */ nes_instruction_boundary(0x9DBA, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_9DBC:;
    /* $9DBC: 48 */ nes_instruction_boundary(0x9DBC, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DBD:;
    /* $9DBD: AA */ nes_instruction_boundary(0x9DBD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9DBE:;
    /* $9DBE: A5 */ nes_instruction_boundary(0x9DBE, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9DC0:;
    /* $9DC0: 69 */ nes_instruction_boundary(0x9DC0, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_9DC2:;
    /* $9DC2: 48 */ nes_instruction_boundary(0x9DC2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DC3:;
    /* $9DC3: 8D */ nes_instruction_boundary(0x9DC3, 4); nes_write(0x004B, g_cpu.A);
label_9DC6:;
    /* $9DC6: A5 */ nes_instruction_boundary(0x9DC6, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_9DC8:;
    /* $9DC8: 48 */ nes_instruction_boundary(0x9DC8, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DC9:;
    /* $9DC9: A8 */ nes_instruction_boundary(0x9DC9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9DCA:;
    /* $9DCA: A5 */ nes_instruction_boundary(0x9DCA, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_9DCC:;
    /* $9DCC: 48 */ nes_instruction_boundary(0x9DCC, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9DCD:;
    /* $9DCD: 8D */ nes_instruction_boundary(0x9DCD, 4); nes_write(0x004C, g_cpu.A);
label_9DD0:;
    /* $9DD0: 20 */ nes_instruction_boundary(0x9DD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE15, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DD3:;
    /* $9DD3: 20 */ nes_instruction_boundary(0x9DD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DD6:;
    /* $9DD6: 90 */ nes_instruction_boundary(0x9DD6, 2); if (!g_cpu.C) goto label_9DDB;
label_9DD8:;
    /* $9DD8: 20 */ nes_instruction_boundary(0x9DD8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1DDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE48, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9DD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9DDB:;
    /* $9DDB: 68 */ nes_instruction_boundary(0x9DDB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DDC:;
    /* $9DDC: 85 */ nes_instruction_boundary(0x9DDC, 3); nes_write(0x03, g_cpu.A);
label_9DDE:;
    /* $9DDE: 68 */ nes_instruction_boundary(0x9DDE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DDF:;
    /* $9DDF: 85 */ nes_instruction_boundary(0x9DDF, 3); nes_write(0x02, g_cpu.A);
label_9DE1:;
    /* $9DE1: 68 */ nes_instruction_boundary(0x9DE1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DE2:;
    /* $9DE2: 85 */ nes_instruction_boundary(0x9DE2, 3); nes_write(0x01, g_cpu.A);
label_9DE4:;
    /* $9DE4: 68 */ nes_instruction_boundary(0x9DE4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DE5:;
    /* $9DE5: 85 */ nes_instruction_boundary(0x9DE5, 3); nes_write(0x00, g_cpu.A);
label_9DE7:;
    /* $9DE7: 68 */ nes_instruction_boundary(0x9DE7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DE8:;
    /* $9DE8: A8 */ nes_instruction_boundary(0x9DE8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9DE9:;
    /* $9DE9: 88 */ nes_instruction_boundary(0x9DE9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DEA:;
    /* $9DEA: D0 */ nes_instruction_boundary(0x9DEA, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9DB5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9DB5;
    }
label_9DEC:;
    /* $9DEC: 68 */ nes_instruction_boundary(0x9DEC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DED:;
    /* $9DED: AA */ nes_instruction_boundary(0x9DED, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9DEE:;
    /* $9DEE: 68 */ nes_instruction_boundary(0x9DEE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9DEF:;
    /* $9DEF: A8 */ nes_instruction_boundary(0x9DEF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9DF0:;
    /* $9DF0: 0A */ nes_instruction_boundary(0x9DF0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF1:;
    /* $9DF1: 0A */ nes_instruction_boundary(0x9DF1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF2:;
    /* $9DF2: 0A */ nes_instruction_boundary(0x9DF2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF3:;
    /* $9DF3: 0A */ nes_instruction_boundary(0x9DF3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9DF4:;
    /* $9DF4: 85 */ nes_instruction_boundary(0x9DF4, 3); nes_write(0x10, g_cpu.A);
label_9DF6:;
    /* $9DF6: A5 */ nes_instruction_boundary(0x9DF6, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9DF8:;
    /* $9DF8: 38 */ nes_instruction_boundary(0x9DF8, 2); g_cpu.C = 1;
label_9DF9:;
    /* $9DF9: E5 */ nes_instruction_boundary(0x9DF9, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9DFB:;
    /* $9DFB: 85 */ nes_instruction_boundary(0x9DFB, 3); nes_write(0x00, g_cpu.A);
label_9DFD:;
    /* $9DFD: A5 */ nes_instruction_boundary(0x9DFD, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9DFF:;
    /* $9DFF: E9 */ nes_instruction_boundary(0x9DFF, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E01:;
    /* $9E01: 85 */ nes_instruction_boundary(0x9E01, 3); nes_write(0x01, g_cpu.A);
label_9E03:;
    /* $9E03: A5 */ nes_instruction_boundary(0x9E03, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_9E05:;
    /* $9E05: 18 */ nes_instruction_boundary(0x9E05, 2); g_cpu.C = 0;
label_9E06:;
    /* $9E06: 69 */ nes_instruction_boundary(0x9E06, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_9E08:;
    /* $9E08: 85 */ nes_instruction_boundary(0x9E08, 3); nes_write(0x02, g_cpu.A);
label_9E0A:;
    /* $9E0A: A5 */ nes_instruction_boundary(0x9E0A, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_9E0C:;
    /* $9E0C: 69 */ nes_instruction_boundary(0x9E0C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_9E0E:;
    /* $9E0E: 85 */ nes_instruction_boundary(0x9E0E, 3); nes_write(0x03, g_cpu.A);
label_9E10:;
    /* $9E10: 98 */ nes_instruction_boundary(0x9E10, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9E11:;
    /* $9E11: CA */ nes_instruction_boundary(0x9E11, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9E12:;
    /* $9E12: D0 */ nes_instruction_boundary(0x9E12, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1DB2), 22); return; }
label_9E14:;
    /* $9E14: 60 */ nes_instruction_boundary(0x9E14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7D7_b22_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A800;
    }
label_A7D7:;
    /* $A7D7: 20 */ nes_instruction_boundary(0xA7D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7DA:;
    /* $A7DA: A9 */ nes_instruction_boundary(0xA7DA, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_A7DC:;
    /* $A7DC: A2 */ nes_instruction_boundary(0xA7DC, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A7DE:;
    /* $A7DE: 20 */ nes_instruction_boundary(0xA7DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7E1:;
    /* $A7E1: B0 */ nes_instruction_boundary(0xA7E1, 2); if (g_cpu.C) goto label_A7FA;
label_A7E3:;
    /* $A7E3: A9 */ nes_instruction_boundary(0xA7E3, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A7E5:;
    /* $A7E5: 20 */ nes_instruction_boundary(0xA7E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7E8:;
    /* $A7E8: 20 */ nes_instruction_boundary(0xA7E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7EB:;
    /* $A7EB: A6 */ nes_instruction_boundary(0xA7EB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7ED:;
    /* $A7ED: B0 */ nes_instruction_boundary(0xA7ED, 2); if (g_cpu.C) goto label_A7FB;
label_A7EF:;
    /* $A7EF: 4A */ nes_instruction_boundary(0xA7EF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A7F0:;
    /* $A7F0: 90 */ nes_instruction_boundary(0xA7F0, 2); if (!g_cpu.C) goto label_A7FA;
label_A7F2:;
    /* $A7F2: 20 */ nes_instruction_boundary(0xA7F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA7F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A7F5:;
    /* $A7F5: A9 */ nes_instruction_boundary(0xA7F5, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_A7F7:;
    /* $A7F7: 9D */ nes_instruction_boundary(0xA7F7, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7FA:;
    /* $A7FA: 60 */ nes_instruction_boundary(0xA7FA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A7FB:;
    /* $A7FB: DE */ nes_instruction_boundary(0xA7FB, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7FE:;
    /* $A7FE: A9 */ nes_instruction_boundary(0xA7FE, 2); g_cpu.A = 0x5B; FLAG_NZ(g_cpu.A);
label_A800:;
    /* $A800: A0 */ nes_instruction_boundary(0xA800, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A802:;
    /* $A802: 4C */ nes_instruction_boundary(0xA802, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_A7D7_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7D7_b22");
#endif
    func_A7D7_b22_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A800_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A800_b22");
#endif
    func_A7D7_b22_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A356_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A356_b22");
#endif
label_A356:;
    /* $A356: A6 */ nes_instruction_boundary(0xA356, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 9D */ nes_instruction_boundary(0xA35D, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A360:;
    /* $A360: 9D */ nes_instruction_boundary(0xA360, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A363:;
    /* $A363: BD */ nes_instruction_boundary(0xA363, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A366:;
    /* $A366: 0A */ nes_instruction_boundary(0xA366, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A367:;
    /* $A367: 1D */ nes_instruction_boundary(0xA367, 4); g_cpu.A |= nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 60 */ nes_instruction_boundary(0xA36D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A36E_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A36E_b22");
#endif
label_A36E:;
    /* $A36E: A4 */ nes_instruction_boundary(0xA36E, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A370:;
    /* $A370: BE */ nes_instruction_boundary(0xA370, 4); g_cpu.X = nes_read((0x626C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A373:;
    /* $A373: BD */ nes_instruction_boundary(0xA373, 4); g_cpu.A = nes_read((0xA387 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A376:;
    /* $A376: 99 */ nes_instruction_boundary(0xA376, 5); nes_write((0x6224 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A379:;
    /* $A379: BD */ nes_instruction_boundary(0xA379, 4); g_cpu.A = nes_read((0xA38B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A37C:;
    /* $A37C: 99 */ nes_instruction_boundary(0xA37C, 5); nes_write((0x625A + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A37F:;
    /* $A37F: BD */ nes_instruction_boundary(0xA37F, 4); g_cpu.A = nes_read((0xA38F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: A0 */ nes_instruction_boundary(0xA382, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A384:;
    /* $A384: 4C */ nes_instruction_boundary(0xA384, 3); nes_cpu_instruction_boundary(0x93A9, 2); call_by_address_tail(0x93A9, 22); return;
}

void func_A393_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A393_b22");
#endif
label_A393:;
    /* $A393: A9 */ nes_instruction_boundary(0xA393, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: A2 */ nes_instruction_boundary(0xA395, 2); g_cpu.X = 0x91; FLAG_NZ(g_cpu.X);
label_A397:;
    /* $A397: 20 */ nes_instruction_boundary(0xA397, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0399); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA397, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39A:;
    /* $A39A: 90 */ nes_instruction_boundary(0xA39A, 2); if (!g_cpu.C) goto label_A39D;
label_A39C:;
    /* $A39C: 60 */ nes_instruction_boundary(0xA39C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A39D:;
    /* $A39D: 20 */ nes_instruction_boundary(0xA39D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x83A3, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A0:;
    /* $A3A0: 90 */ nes_instruction_boundary(0xA3A0, 2); if (!g_cpu.C) goto label_A3AA;
label_A3A2:;
    /* $A3A2: A6 */ nes_instruction_boundary(0xA3A2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A4:;
    /* $A3A4: A9 */ nes_instruction_boundary(0xA3A4, 2); g_cpu.A = 0x42; FLAG_NZ(g_cpu.A);
label_A3A6:;
    /* $A3A6: 9D */ nes_instruction_boundary(0xA3A6, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A9:;
    /* $A3A9: 60 */ nes_instruction_boundary(0xA3A9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3AA:;
    /* $A3AA: A6 */ nes_instruction_boundary(0xA3AA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3AC:;
    /* $A3AC: BD */ nes_instruction_boundary(0xA3AC, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3AF:;
    /* $A3AF: C9 */ nes_instruction_boundary(0xA3AF, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A3B1:;
    /* $A3B1: B0 */ nes_instruction_boundary(0xA3B1, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA3B1, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A3B1;
    }
label_A3B3:;
    /* $A3B3: 0A */ nes_instruction_boundary(0xA3B3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A3B4:;
    /* $A3B4: A8 */ nes_instruction_boundary(0xA3B4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A3B5:;
    /* $A3B5: B9 */ nes_instruction_boundary(0xA3B5, 4); g_cpu.A = nes_read((0xA3C4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B8:;
    /* $A3B8: 8D */ nes_instruction_boundary(0xA3B8, 4); nes_write(0x6038, g_cpu.A);
label_A3BB:;
    /* $A3BB: B9 */ nes_instruction_boundary(0xA3BB, 4); g_cpu.A = nes_read((0xA3C5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3BE:;
    /* $A3BE: 8D */ nes_instruction_boundary(0xA3BE, 4); nes_write(0x6039, g_cpu.A);
label_A3C1:;
    /* $A3C1: 6C */ nes_instruction_boundary(0xA3C1, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A63B_b22_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A65C;
    }
label_A63B:;
    /* $A63B: 20 */ nes_instruction_boundary(0xA63B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x063D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA63B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A63E:;
    /* $A63E: A9 */ nes_instruction_boundary(0xA63E, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_A640:;
    /* $A640: A2 */ nes_instruction_boundary(0xA640, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A642:;
    /* $A642: 20 */ nes_instruction_boundary(0xA642, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0644); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA642, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A645:;
    /* $A645: B0 */ nes_instruction_boundary(0xA645, 2); if (g_cpu.C) goto label_A66A;
label_A647:;
    /* $A647: 20 */ nes_instruction_boundary(0xA647, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0649); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6A4, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA647, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A64A:;
    /* $A64A: 90 */ nes_instruction_boundary(0xA64A, 2); if (!g_cpu.C) goto label_A66B;
label_A64C:;
    /* $A64C: A6 */ nes_instruction_boundary(0xA64C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A64E:;
    /* $A64E: BC */ nes_instruction_boundary(0xA64E, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A651:;
    /* $A651: D0 */ nes_instruction_boundary(0xA651, 2); if (!g_cpu.Z) goto label_A66A;
label_A653:;
    /* $A653: BC */ nes_instruction_boundary(0xA653, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A656:;
    /* $A656: B9 */ nes_instruction_boundary(0xA656, 4); g_cpu.A = nes_read((0xA672 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A659:;
    /* $A659: 9D */ nes_instruction_boundary(0xA659, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A65C:;
    /* $A65C: B9 */ nes_instruction_boundary(0xA65C, 4); g_cpu.A = nes_read((0xA67D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A65F:;
    /* $A65F: 9D */ nes_instruction_boundary(0xA65F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A662:;
    /* $A662: BD */ nes_instruction_boundary(0xA662, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A665:;
    /* $A665: 10 */ nes_instruction_boundary(0xA665, 2); if (!g_cpu.N) goto label_A66A;
label_A667:;
    /* $A667: 20 */ nes_instruction_boundary(0xA667, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0669); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA667, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A66A:;
    /* $A66A: 60 */ nes_instruction_boundary(0xA66A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A66B:;
    /* $A66B: A9 */ nes_instruction_boundary(0xA66B, 2); g_cpu.A = 0x27; FLAG_NZ(g_cpu.A);
label_A66D:;
    /* $A66D: A0 */ nes_instruction_boundary(0xA66D, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A66F:;
    /* $A66F: 4C */ nes_instruction_boundary(0xA66F, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_A63B_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A63B_b22");
#endif
    func_A63B_b22_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A65C_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A65C_b22");
#endif
    func_A63B_b22_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8ACB_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ACB_b22");
#endif
label_8ACB:;
    /* $8ACB: A9 */ nes_instruction_boundary(0x8ACB, 2); g_cpu.A = 0x54; FLAG_NZ(g_cpu.A);
label_8ACD:;
    /* $8ACD: A2 */ nes_instruction_boundary(0x8ACD, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_8ACF:;
    /* $8ACF: 20 */ nes_instruction_boundary(0x8ACF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ACF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AD2:;
    /* $8AD2: B0 */ nes_instruction_boundary(0x8AD2, 2); if (g_cpu.C) goto label_8AD5;
label_8AD4:;
    /* $8AD4: 60 */ nes_instruction_boundary(0x8AD4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8AD5:;
    /* $8AD5: A9 */ nes_instruction_boundary(0x8AD5, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_8AD7:;
    /* $8AD7: 20 */ nes_instruction_boundary(0x8AD7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AD7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ADA:;
    /* $8ADA: A9 */ nes_instruction_boundary(0x8ADA, 2); g_cpu.A = 0x5A; FLAG_NZ(g_cpu.A);
label_8ADC:;
    /* $8ADC: A2 */ nes_instruction_boundary(0x8ADC, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8ADE:;
    /* $8ADE: A0 */ nes_instruction_boundary(0x8ADE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8AE0:;
    /* $8AE0: 20 */ nes_instruction_boundary(0x8AE0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE3:;
    /* $8AE3: A6 */ nes_instruction_boundary(0x8AE3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AE5:;
    /* $8AE5: BD */ nes_instruction_boundary(0x8AE5, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE8:;
    /* $8AE8: D0 */ nes_instruction_boundary(0x8AE8, 2); if (!g_cpu.Z) goto label_8AEB;
label_8AEA:;
    /* $8AEA: 60 */ nes_instruction_boundary(0x8AEA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8AEB:;
    /* $8AEB: A9 */ nes_instruction_boundary(0x8AEB, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8AED:;
    /* $8AED: 9D */ nes_instruction_boundary(0x8AED, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AF0:;
    /* $8AF0: BD */ nes_instruction_boundary(0x8AF0, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AF3:;
    /* $8AF3: C9 */ nes_instruction_boundary(0x8AF3, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8AF5:;
    /* $8AF5: A9 */ nes_instruction_boundary(0x8AF5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8AF7:;
    /* $8AF7: 2A */ nes_instruction_boundary(0x8AF7, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8AF8:;
    /* $8AF8: A8 */ nes_instruction_boundary(0x8AF8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8AF9:;
    /* $8AF9: B9 */ nes_instruction_boundary(0x8AF9, 4); g_cpu.A = nes_read((0xAB1A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AFC:;
    /* $8AFC: 9D */ nes_instruction_boundary(0x8AFC, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AFF:;
    /* $8AFF: 8D */ nes_instruction_boundary(0x8AFF, 4); nes_write(0x6038, g_cpu.A);
label_8B02:;
    /* $8B02: B9 */ nes_instruction_boundary(0x8B02, 4); g_cpu.A = nes_read((0xAB1C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B05:;
    /* $8B05: 9D */ nes_instruction_boundary(0x8B05, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B08:;
    /* $8B08: 8D */ nes_instruction_boundary(0x8B08, 4); nes_write(0x6039, g_cpu.A);
label_8B0B:;
    /* $8B0B: 98 */ nes_instruction_boundary(0x8B0B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B0C:;
    /* $8B0C: F0 */ nes_instruction_boundary(0x8B0C, 2); if (g_cpu.Z) goto label_8B14;
label_8B0E:;
    /* $8B0E: 20 */ nes_instruction_boundary(0x8B0E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B10); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D2D, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B0E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B11:;
    /* $8B11: 6C */ nes_instruction_boundary(0x8B11, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_8B14:;
    /* $8B14: 20 */ nes_instruction_boundary(0x8B14, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B16); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D3B, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B14, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B17:;
    /* $8B17: 6C */ nes_instruction_boundary(0x8B17, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8B6E_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B6E_b22");
#endif
label_8B6E:;
    /* $8B6E: A5 */ nes_instruction_boundary(0x8B6E, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_8B70:;
    /* $8B70: C9 */ nes_instruction_boundary(0x8B70, 2); { int r=g_cpu.A-0xC8; g_cpu.C=(g_cpu.A>=0xC8)?1:0; FLAG_NZ(r&0xFF); }
label_8B72:;
    /* $8B72: A9 */ nes_instruction_boundary(0x8B72, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8B74:;
    /* $8B74: 2A */ nes_instruction_boundary(0x8B74, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8B75:;
    /* $8B75: 60 */ nes_instruction_boundary(0x8B75, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_812C_b22_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8170;
    }
label_812C:;
    /* $812C: A6 */ nes_instruction_boundary(0x812C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_812E:;
    /* $812E: AD */ nes_instruction_boundary(0x812E, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_8131:;
    /* $8131: F0 */ nes_instruction_boundary(0x8131, 2); if (g_cpu.Z) goto label_8164;
label_8133:;
    /* $8133: AD */ nes_instruction_boundary(0x8133, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 29 */ nes_instruction_boundary(0x8136, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8138:;
    /* $8138: D0 */ nes_instruction_boundary(0x8138, 2); if (!g_cpu.Z) goto label_8142;
label_813A:;
    /* $813A: BD */ nes_instruction_boundary(0x813A, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_813D:;
    /* $813D: 49 */ nes_instruction_boundary(0x813D, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: 9D */ nes_instruction_boundary(0x813F, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8142:;
    /* $8142: CE */ nes_instruction_boundary(0x8142, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8145:;
    /* $8145: BD */ nes_instruction_boundary(0x8145, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8148:;
    /* $8148: 48 */ nes_instruction_boundary(0x8148, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8149:;
    /* $8149: BD */ nes_instruction_boundary(0x8149, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_814C:;
    /* $814C: 48 */ nes_instruction_boundary(0x814C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_814D:;
    /* $814D: A9 */ nes_instruction_boundary(0x814D, 2); g_cpu.A = 0x64; FLAG_NZ(g_cpu.A);
label_814F:;
    /* $814F: A2 */ nes_instruction_boundary(0x814F, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_8151:;
    /* $8151: 20 */ nes_instruction_boundary(0x8151, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0153); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8151, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8154:;
    /* $8154: A6 */ nes_instruction_boundary(0x8154, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8156:;
    /* $8156: 68 */ nes_instruction_boundary(0x8156, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 9D */ nes_instruction_boundary(0x8157, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_815A:;
    /* $815A: 68 */ nes_instruction_boundary(0x815A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_815B:;
    /* $815B: 9D */ nes_instruction_boundary(0x815B, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_815E:;
    /* $815E: BD */ nes_instruction_boundary(0x815E, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8161:;
    /* $8161: D0 */ nes_instruction_boundary(0x8161, 2); if (!g_cpu.Z) goto label_81DB;
label_8163:;
    /* $8163: 60 */ nes_instruction_boundary(0x8163, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8164:;
    /* $8164: BD */ nes_instruction_boundary(0x8164, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8167:;
    /* $8167: 29 */ nes_instruction_boundary(0x8167, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_8169:;
    /* $8169: 9D */ nes_instruction_boundary(0x8169, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_816C:;
    /* $816C: BD */ nes_instruction_boundary(0x816C, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_816F:;
    /* $816F: 48 */ nes_instruction_boundary(0x816F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8170:;
    /* $8170: BD */ nes_instruction_boundary(0x8170, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8173:;
    /* $8173: D0 */ nes_instruction_boundary(0x8173, 2); if (!g_cpu.Z) goto label_819F;
label_8175:;
    /* $8175: A9 */ nes_instruction_boundary(0x8175, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_8177:;
    /* $8177: A2 */ nes_instruction_boundary(0x8177, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_8179:;
    /* $8179: 20 */ nes_instruction_boundary(0x8179, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8179, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_817C:;
    /* $817C: 90 */ nes_instruction_boundary(0x817C, 2); if (!g_cpu.C) goto label_81B9;
label_817E:;
    /* $817E: A9 */ nes_instruction_boundary(0x817E, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: 20 */ nes_instruction_boundary(0x8180, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8183:;
    /* $8183: A6 */ nes_instruction_boundary(0x8183, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8185:;
    /* $8185: BD */ nes_instruction_boundary(0x8185, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8188:;
    /* $8188: F0 */ nes_instruction_boundary(0x8188, 2); if (g_cpu.Z) goto label_81B9;
label_818A:;
    /* $818A: 30 */ nes_instruction_boundary(0x818A, 2); if (g_cpu.N) goto label_81D7;
label_818C:;
    /* $818C: BD */ nes_instruction_boundary(0x818C, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_818F:;
    /* $818F: F0 */ nes_instruction_boundary(0x818F, 2); if (g_cpu.Z) goto label_8195;
label_8191:;
    /* $8191: AA */ nes_instruction_boundary(0x8191, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8192:;
    /* $8192: 20 */ nes_instruction_boundary(0x8192, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0194); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8192, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8195:;
    /* $8195: A2 */ nes_instruction_boundary(0x8195, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_8197:;
    /* $8197: A0 */ nes_instruction_boundary(0x8197, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8199:;
    /* $8199: 20 */ nes_instruction_boundary(0x8199, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_819C:;
    /* $819C: 20 */ nes_instruction_boundary(0x819C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x819C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_819F:;
    /* $819F: BC */ nes_instruction_boundary(0x819F, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_81A2:;
    /* $81A2: 20 */ nes_instruction_boundary(0x81A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DDC, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A5:;
    /* $81A5: A6 */ nes_instruction_boundary(0x81A5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81A7:;
    /* $81A7: DE */ nes_instruction_boundary(0x81A7, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81AA:;
    /* $81AA: D0 */ nes_instruction_boundary(0x81AA, 2); if (!g_cpu.Z) goto label_81B9;
label_81AC:;
    /* $81AC: 20 */ nes_instruction_boundary(0x81AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81AF:;
    /* $81AF: A9 */ nes_instruction_boundary(0x81AF, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_81B1:;
    /* $81B1: 8D */ nes_instruction_boundary(0x81B1, 4); nes_write(0x078B, g_cpu.A);
label_81B4:;
    /* $81B4: AE */ nes_instruction_boundary(0x81B4, 4); g_cpu.X = nes_read(0x0789); FLAG_NZ(g_cpu.X);
label_81B7:;
    /* $81B7: D0 */ nes_instruction_boundary(0x81B7, 2); if (!g_cpu.Z) goto label_81C0;
label_81B9:;
    /* $81B9: A6 */ nes_instruction_boundary(0x81B9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81BB:;
    /* $81BB: 68 */ nes_instruction_boundary(0x81BB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BC:;
    /* $81BC: 9D */ nes_instruction_boundary(0x81BC, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_81BF:;
    /* $81BF: 60 */ nes_instruction_boundary(0x81BF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_81C0:;
    /* $81C0: 68 */ nes_instruction_boundary(0x81C0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81C1:;
    /* $81C1: A4 */ nes_instruction_boundary(0x81C1, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_81C3:;
    /* $81C3: 99 */ nes_instruction_boundary(0x81C3, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_81C6:;
    /* $81C6: CA */ nes_instruction_boundary(0x81C6, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_81C7:;
    /* $81C7: A9 */ nes_instruction_boundary(0x81C7, 2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_81C9:;
    /* $81C9: 8D */ nes_instruction_boundary(0x81C9, 4); nes_write(0x6031, g_cpu.A);
label_81CC:;
    /* $81CC: BD */ nes_instruction_boundary(0x81CC, 4); g_cpu.A = nes_read((0xA1E3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CF:;
    /* $81CF: BC */ nes_instruction_boundary(0x81CF, 4); g_cpu.Y = nes_read((0xA1E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_81D2:;
    /* $81D2: A6 */ nes_instruction_boundary(0x81D2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81D4:;
    /* $81D4: 4C */ nes_instruction_boundary(0x81D4, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_81D7:;
    /* $81D7: 68 */ nes_instruction_boundary(0x81D7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81D8:;
    /* $81D8: 9D */ nes_instruction_boundary(0x81D8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_81DB:;
    /* $81DB: A9 */ nes_instruction_boundary(0x81DB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81DD:;
    /* $81DD: 9D */ nes_instruction_boundary(0x81DD, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_81E0:;
    /* $81E0: 4C */ nes_instruction_boundary(0x81E0, 3); nes_cpu_instruction_boundary(0xE2B6, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2B6(); g_code_window_base = _swb; } return;
}

void func_812C_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_812C_b22");
#endif
    func_812C_b22_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8170_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b22");
#endif
    func_812C_b22_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_81E7_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81E7_b22");
#endif
label_81E7:;
    /* $81E7: AD */ nes_instruction_boundary(0x81E7, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_81EA:;
    /* $81EA: C9 */ nes_instruction_boundary(0x81EA, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_81EC:;
    /* $81EC: 10 */ nes_instruction_boundary(0x81EC, 2); if (!g_cpu.N) goto label_8201;
label_81EE:;
    /* $81EE: C9 */ nes_instruction_boundary(0x81EE, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81F0:;
    /* $81F0: 10 */ nes_instruction_boundary(0x81F0, 2); if (!g_cpu.N) goto label_8222;
label_81F2:;
    /* $81F2: A9 */ nes_instruction_boundary(0x81F2, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81F4:;
    /* $81F4: 8D */ nes_instruction_boundary(0x81F4, 4); nes_write(0x0788, g_cpu.A);
label_81F7:;
    /* $81F7: AD */ nes_instruction_boundary(0x81F7, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 18 */ nes_instruction_boundary(0x81FA, 2); g_cpu.C = 0;
label_81FB:;
    /* $81FB: 69 */ nes_instruction_boundary(0x81FB, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: 29 */ nes_instruction_boundary(0x81FD, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_81FF:;
    /* $81FF: 10 */ nes_instruction_boundary(0x81FF, 2); if (!g_cpu.N) goto label_8214;
label_8201:;
    /* $8201: A9 */ nes_instruction_boundary(0x8201, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8203:;
    /* $8203: 8D */ nes_instruction_boundary(0x8203, 4); nes_write(0x0788, g_cpu.A);
label_8206:;
    /* $8206: A9 */ nes_instruction_boundary(0x8206, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 20 */ nes_instruction_boundary(0x8208, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x020A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8208, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_820B:;
    /* $820B: 48 */ nes_instruction_boundary(0x820B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_820C:;
    /* $820C: AD */ nes_instruction_boundary(0x820C, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_820F:;
    /* $820F: 4A */ nes_instruction_boundary(0x820F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8210:;
    /* $8210: 68 */ nes_instruction_boundary(0x8210, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8211:;
    /* $8211: 2A */ nes_instruction_boundary(0x8211, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8212:;
    /* $8212: 49 */ nes_instruction_boundary(0x8212, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8214:;
    /* $8214: AC */ nes_instruction_boundary(0x8214, 4); g_cpu.Y = nes_read(0x0784); FLAG_NZ(g_cpu.Y);
label_8217:;
    /* $8217: 18 */ nes_instruction_boundary(0x8217, 2); g_cpu.C = 0;
label_8218:;
    /* $8218: 79 */ nes_instruction_boundary(0x8218, 4); { uint8_t m=nes_read((0xA265 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_821B:;
    /* $821B: A8 */ nes_instruction_boundary(0x821B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_821C:;
    /* $821C: B9 */ nes_instruction_boundary(0x821C, 4); g_cpu.A = nes_read((0xA28D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_821F:;
    /* $821F: 4C */ nes_instruction_boundary(0x821F, 3); nes_cpu_instruction_boundary(0xA248, 2); call_by_address_tail(0xA248, 22); return;
label_8222:;
    /* $8222: A9 */ nes_instruction_boundary(0x8222, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8224:;
    /* $8224: 20 */ nes_instruction_boundary(0x8224, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0226); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8224, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8227:;
    /* $8227: AC */ nes_instruction_boundary(0x8227, 4); g_cpu.Y = nes_read(0x0784); FLAG_NZ(g_cpu.Y);
label_822A:;
    /* $822A: 18 */ nes_instruction_boundary(0x822A, 2); g_cpu.C = 0;
label_822B:;
    /* $822B: 79 */ nes_instruction_boundary(0x822B, 4); { uint8_t m=nes_read((0xA261 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_822E:;
    /* $822E: 48 */ nes_instruction_boundary(0x822E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_822F:;
    /* $822F: A8 */ nes_instruction_boundary(0x822F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8230:;
    /* $8230: AD */ nes_instruction_boundary(0x8230, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_8233:;
    /* $8233: F0 */ nes_instruction_boundary(0x8233, 2); if (g_cpu.Z) goto label_8241;
label_8235:;
    /* $8235: D9 */ nes_instruction_boundary(0x8235, 4); { uint8_t m=nes_read((0xA281 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8238:;
    /* $8238: D0 */ nes_instruction_boundary(0x8238, 2); if (!g_cpu.Z) goto label_8241;
label_823A:;
    /* $823A: 18 */ nes_instruction_boundary(0x823A, 2); g_cpu.C = 0;
label_823B:;
    /* $823B: 79 */ nes_instruction_boundary(0x823B, 4); { uint8_t m=nes_read((0xA281 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_823E:;
    /* $823E: 4C */ nes_instruction_boundary(0x823E, 3); nes_cpu_instruction_boundary(0xA244, 2); call_by_address_tail(0xA244, 22); return;
label_8241:;
    /* $8241: B9 */ nes_instruction_boundary(0x8241, 4); g_cpu.A = nes_read((0xA281 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8244:;
    /* $8244: 8D */ nes_instruction_boundary(0x8244, 4); nes_write(0x0788, g_cpu.A);
label_8247:;
    /* $8247: 68 */ nes_instruction_boundary(0x8247, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8248:;
    /* $8248: A8 */ nes_instruction_boundary(0x8248, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8249:;
    /* $8249: A6 */ nes_instruction_boundary(0x8249, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_824B:;
    /* $824B: B9 */ nes_instruction_boundary(0x824B, 4); g_cpu.A = nes_read((0xA269 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_824E:;
    /* $824E: 8D */ nes_instruction_boundary(0x824E, 4); nes_write(0x0784, g_cpu.A);
label_8251:;
    /* $8251: B9 */ nes_instruction_boundary(0x8251, 4); g_cpu.A = nes_read((0xA275 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8254:;
    /* $8254: 8D */ nes_instruction_boundary(0x8254, 4); nes_write(0x0785, g_cpu.A);
label_8257:;
    /* $8257: A8 */ nes_instruction_boundary(0x8257, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8258:;
    /* $8258: A6 */ nes_instruction_boundary(0x8258, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_825A:;
    /* $825A: B9 */ nes_instruction_boundary(0x825A, 4); g_cpu.A = nes_read((0xA29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_825D:;
    /* $825D: 9D */ nes_instruction_boundary(0x825D, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8260:;
    /* $8260: 60 */ nes_instruction_boundary(0x8260, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82A4_b22_body(int _entry) {
    switch (_entry) {
        case 1: goto label_82A9;
    }
label_82A4:;
    /* $82A4: A6 */ nes_instruction_boundary(0x82A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_82A6:;
    /* $82A6: AC */ nes_instruction_boundary(0x82A6, 4); g_cpu.Y = nes_read(0x0785); FLAG_NZ(g_cpu.Y);
label_82A9:;
    /* $82A9: B9 */ nes_instruction_boundary(0x82A9, 4); g_cpu.A = nes_read((0xA34C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82AC:;
    /* $82AC: 85 */ nes_instruction_boundary(0x82AC, 3); nes_write(0x00, g_cpu.A);
label_82AE:;
    /* $82AE: B9 */ nes_instruction_boundary(0x82AE, 4); g_cpu.A = nes_read((0xA355 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82B1:;
    /* $82B1: 85 */ nes_instruction_boundary(0x82B1, 3); nes_write(0x01, g_cpu.A);
label_82B3:;
    /* $82B3: B9 */ nes_instruction_boundary(0x82B3, 4); g_cpu.A = nes_read((0xA35E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82B6:;
    /* $82B6: 85 */ nes_instruction_boundary(0x82B6, 3); nes_write(0x02, g_cpu.A);
label_82B8:;
    /* $82B8: B9 */ nes_instruction_boundary(0x82B8, 4); g_cpu.A = nes_read((0xA367 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82BB:;
    /* $82BB: 85 */ nes_instruction_boundary(0x82BB, 3); nes_write(0x03, g_cpu.A);
label_82BD:;
    /* $82BD: B9 */ nes_instruction_boundary(0x82BD, 4); g_cpu.A = nes_read((0xA370 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82C0:;
    /* $82C0: 85 */ nes_instruction_boundary(0x82C0, 3); nes_write(0x04, g_cpu.A);
label_82C2:;
    /* $82C2: B9 */ nes_instruction_boundary(0x82C2, 4); g_cpu.A = nes_read((0xA379 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82C5:;
    /* $82C5: 85 */ nes_instruction_boundary(0x82C5, 3); nes_write(0x05, g_cpu.A);
label_82C7:;
    /* $82C7: B9 */ nes_instruction_boundary(0x82C7, 4); g_cpu.A = nes_read((0xA382 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82CA:;
    /* $82CA: 85 */ nes_instruction_boundary(0x82CA, 3); nes_write(0x06, g_cpu.A);
label_82CC:;
    /* $82CC: B9 */ nes_instruction_boundary(0x82CC, 4); g_cpu.A = nes_read((0xA38B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82CF:;
    /* $82CF: 85 */ nes_instruction_boundary(0x82CF, 3); nes_write(0x07, g_cpu.A);
label_82D1:;
    /* $82D1: B9 */ nes_instruction_boundary(0x82D1, 4); g_cpu.A = nes_read((0xA394 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82D4:;
    /* $82D4: 85 */ nes_instruction_boundary(0x82D4, 3); nes_write(0x08, g_cpu.A);
label_82D6:;
    /* $82D6: B9 */ nes_instruction_boundary(0x82D6, 4); g_cpu.A = nes_read((0xA39D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82D9:;
    /* $82D9: 85 */ nes_instruction_boundary(0x82D9, 3); nes_write(0x09, g_cpu.A);
label_82DB:;
    /* $82DB: B9 */ nes_instruction_boundary(0x82DB, 4); g_cpu.A = nes_read((0xA3A6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82DE:;
    /* $82DE: 85 */ nes_instruction_boundary(0x82DE, 3); nes_write(0x0A, g_cpu.A);
label_82E0:;
    /* $82E0: B9 */ nes_instruction_boundary(0x82E0, 4); g_cpu.A = nes_read((0xA3AF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E3:;
    /* $82E3: 85 */ nes_instruction_boundary(0x82E3, 3); nes_write(0x0B, g_cpu.A);
label_82E5:;
    /* $82E5: B9 */ nes_instruction_boundary(0x82E5, 4); g_cpu.A = nes_read((0xA3B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E8:;
    /* $82E8: 85 */ nes_instruction_boundary(0x82E8, 3); nes_write(0x16, g_cpu.A);
label_82EA:;
    /* $82EA: B9 */ nes_instruction_boundary(0x82EA, 4); g_cpu.A = nes_read((0xA3C1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82ED:;
    /* $82ED: 85 */ nes_instruction_boundary(0x82ED, 3); nes_write(0x17, g_cpu.A);
label_82EF:;
    /* $82EF: BC */ nes_instruction_boundary(0x82EF, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_82F2:;
    /* $82F2: 88 */ nes_instruction_boundary(0x82F2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_82F3:;
    /* $82F3: 98 */ nes_instruction_boundary(0x82F3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_82F4:;
    /* $82F4: 9D */ nes_instruction_boundary(0x82F4, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_82F7:;
    /* $82F7: B1 */ nes_instruction_boundary(0x82F7, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82F9:;
    /* $82F9: 48 */ nes_instruction_boundary(0x82F9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82FA:;
    /* $82FA: B1 */ nes_instruction_boundary(0x82FA, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82FC:;
    /* $82FC: 48 */ nes_instruction_boundary(0x82FC, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82FD:;
    /* $82FD: B1 */ nes_instruction_boundary(0x82FD, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82FF:;
    /* $82FF: 85 */ nes_instruction_boundary(0x82FF, 3); nes_write(0x10, g_cpu.A);
label_8301:;
    /* $8301: B1 */ nes_instruction_boundary(0x8301, 5); g_cpu.A = nes_read((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8303:;
    /* $8303: 85 */ nes_instruction_boundary(0x8303, 3); nes_write(0x0C, g_cpu.A);
label_8305:;
    /* $8305: B1 */ nes_instruction_boundary(0x8305, 5); g_cpu.A = nes_read((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8307:;
    /* $8307: 85 */ nes_instruction_boundary(0x8307, 3); nes_write(0x0D, g_cpu.A);
label_8309:;
    /* $8309: B1 */ nes_instruction_boundary(0x8309, 5); g_cpu.A = nes_read((nes_read16zp(0x08) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_830B:;
    /* $830B: 9D */ nes_instruction_boundary(0x830B, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_830E:;
    /* $830E: B1 */ nes_instruction_boundary(0x830E, 5); g_cpu.A = nes_read((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8310:;
    /* $8310: 9D */ nes_instruction_boundary(0x8310, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8313:;
    /* $8313: BC */ nes_instruction_boundary(0x8313, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8316:;
    /* $8316: 10 */ nes_instruction_boundary(0x8316, 2); if (!g_cpu.N) goto label_8330;
label_8318:;
    /* $8318: A5 */ nes_instruction_boundary(0x8318, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_831A:;
    /* $831A: 49 */ nes_instruction_boundary(0x831A, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_831C:;
    /* $831C: 85 */ nes_instruction_boundary(0x831C, 3); nes_write(0x10, g_cpu.A);
label_831E:;
    /* $831E: A5 */ nes_instruction_boundary(0x831E, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_8320:;
    /* $8320: 49 */ nes_instruction_boundary(0x8320, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8322:;
    /* $8322: 85 */ nes_instruction_boundary(0x8322, 3); nes_write(0x0D, g_cpu.A);
label_8324:;
    /* $8324: A5 */ nes_instruction_boundary(0x8324, 3); g_cpu.A = nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_8326:;
    /* $8326: 49 */ nes_instruction_boundary(0x8326, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8328:;
    /* $8328: 85 */ nes_instruction_boundary(0x8328, 3); nes_write(0x0C, g_cpu.A);
label_832A:;
    /* $832A: E6 */ nes_instruction_boundary(0x832A, 5); { uint16_t a=0x0C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_832C:;
    /* $832C: D0 */ nes_instruction_boundary(0x832C, 2); if (!g_cpu.Z) goto label_8330;
label_832E:;
    /* $832E: E6 */ nes_instruction_boundary(0x832E, 5); { uint16_t a=0x0D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8330:;
    /* $8330: A5 */ nes_instruction_boundary(0x8330, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8332:;
    /* $8332: 9D */ nes_instruction_boundary(0x8332, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8335:;
    /* $8335: A5 */ nes_instruction_boundary(0x8335, 3); g_cpu.A = nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_8337:;
    /* $8337: 9D */ nes_instruction_boundary(0x8337, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_833A:;
    /* $833A: A5 */ nes_instruction_boundary(0x833A, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_833C:;
    /* $833C: 9D */ nes_instruction_boundary(0x833C, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_833F:;
    /* $833F: A6 */ nes_instruction_boundary(0x833F, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8341:;
    /* $8341: 68 */ nes_instruction_boundary(0x8341, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8342:;
    /* $8342: 9D */ nes_instruction_boundary(0x8342, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8345:;
    /* $8345: 68 */ nes_instruction_boundary(0x8345, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8346:;
    /* $8346: 30 */ nes_instruction_boundary(0x8346, 2); if (g_cpu.N) goto label_834B;
label_8348:;
    /* $8348: 20 */ nes_instruction_boundary(0x8348, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x034A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8348, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_834B:;
    /* $834B: 60 */ nes_instruction_boundary(0x834B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82A4_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A4_b22");
#endif
    func_82A4_b22_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_82A9_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b22");
#endif
    func_82A4_b22_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_868A_b22_body(int _entry) {
    switch (_entry) {
        case 1: goto label_868D;
    }
label_868A:;
    /* $868A: AC */ nes_instruction_boundary(0x868A, 4); g_cpu.Y = nes_read(0x0784); FLAG_NZ(g_cpu.Y);
label_868D:;
    /* $868D: A6 */ nes_instruction_boundary(0x868D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_868F:;
    /* $868F: B9 */ nes_instruction_boundary(0x868F, 4); g_cpu.A = nes_read((0xA6BA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 9D */ nes_instruction_boundary(0x8692, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8695:;
    /* $8695: B9 */ nes_instruction_boundary(0x8695, 4); g_cpu.A = nes_read((0xA6BE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8698:;
    /* $8698: 18 */ nes_instruction_boundary(0x8698, 2); g_cpu.C = 0;
label_8699:;
    /* $8699: 65 */ nes_instruction_boundary(0x8699, 3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_869B:;
    /* $869B: 95 */ nes_instruction_boundary(0x869B, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_869D:;
    /* $869D: A9 */ nes_instruction_boundary(0x869D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_869F:;
    /* $869F: 65 */ nes_instruction_boundary(0x869F, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86A1:;
    /* $86A1: 95 */ nes_instruction_boundary(0x86A1, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_86A3:;
    /* $86A3: B9 */ nes_instruction_boundary(0x86A3, 4); g_cpu.A = nes_read((0xA6C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A6:;
    /* $86A6: 18 */ nes_instruction_boundary(0x86A6, 2); g_cpu.C = 0;
label_86A7:;
    /* $86A7: 65 */ nes_instruction_boundary(0x86A7, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86A9:;
    /* $86A9: 95 */ nes_instruction_boundary(0x86A9, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_86AB:;
    /* $86AB: A9 */ nes_instruction_boundary(0x86AB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_86AD:;
    /* $86AD: 65 */ nes_instruction_boundary(0x86AD, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86AF:;
    /* $86AF: 95 */ nes_instruction_boundary(0x86AF, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_86B1:;
    /* $86B1: A9 */ nes_instruction_boundary(0x86B1, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_86B3:;
    /* $86B3: 9D */ nes_instruction_boundary(0x86B3, 5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_86B6:;
    /* $86B6: 9D */ nes_instruction_boundary(0x86B6, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_86B9:;
    /* $86B9: 60 */ nes_instruction_boundary(0x86B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_868A_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_868A_b22");
#endif
    func_868A_b22_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_868D_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_868D_b22");
#endif
    func_868A_b22_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A97_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A97_b22");
#endif
label_8A97:;
    /* $8A97: AD */ nes_instruction_boundary(0x8A97, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_8A9A:;
    /* $8A9A: 4A */ nes_instruction_boundary(0x8A9A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A9B:;
    /* $8A9B: 90 */ nes_instruction_boundary(0x8A9B, 2); if (!g_cpu.C) goto label_8AA4;
label_8A9D:;
    /* $8A9D: 49 */ nes_instruction_boundary(0x8A9D, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8A9F:;
    /* $8A9F: 0A */ nes_instruction_boundary(0x8A9F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8AA0:;
    /* $8AA0: 8D */ nes_instruction_boundary(0x8AA0, 4); nes_write(0x0784, g_cpu.A);
label_8AA3:;
    /* $8AA3: 60 */ nes_instruction_boundary(0x8AA3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8AA4:;
    /* $8AA4: A2 */ nes_instruction_boundary(0x8AA4, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_8AA6:;
    /* $8AA6: A9 */ nes_instruction_boundary(0x8AA6, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8AA8:;
    /* $8AA8: 20 */ nes_instruction_boundary(0x8AA8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AAA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AA8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AAB:;
    /* $8AAB: F0 */ nes_instruction_boundary(0x8AAB, 2); if (g_cpu.Z) goto label_8AB2;
label_8AAD:;
    /* $8AAD: 06 */ nes_instruction_boundary(0x8AAD, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AAF:;
    /* $8AAF: 8A */ nes_instruction_boundary(0x8AAF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8AB0:;
    /* $8AB0: 0A */ nes_instruction_boundary(0x8AB0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8AB1:;
    /* $8AB1: AA */ nes_instruction_boundary(0x8AB1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8AB2:;
    /* $8AB2: 8A */ nes_instruction_boundary(0x8AB2, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8AB3:;
    /* $8AB3: 4D */ nes_instruction_boundary(0x8AB3, 4); g_cpu.A ^= nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_8AB6:;
    /* $8AB6: 8D */ nes_instruction_boundary(0x8AB6, 4); nes_write(0x0784, g_cpu.A);
label_8AB9:;
    /* $8AB9: 60 */ nes_instruction_boundary(0x8AB9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8ABA_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ABA_b22");
#endif
label_8ABA:;
    /* $8ABA: AD */ nes_instruction_boundary(0x8ABA, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_8ABD:;
    /* $8ABD: C9 */ nes_instruction_boundary(0x8ABD, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_8ABF:;
    /* $8ABF: D0 */ nes_instruction_boundary(0x8ABF, 2); if (!g_cpu.Z) goto label_8ACA;
label_8AC1:;
    /* $8AC1: A9 */ nes_instruction_boundary(0x8AC1, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_8AC3:;
    /* $8AC3: 20 */ nes_instruction_boundary(0x8AC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AC6:;
    /* $8AC6: 0A */ nes_instruction_boundary(0x8AC6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8AC7:;
    /* $8AC7: 8D */ nes_instruction_boundary(0x8AC7, 4); nes_write(0x0784, g_cpu.A);
label_8ACA:;
    /* $8ACA: 60 */ nes_instruction_boundary(0x8ACA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8B2F_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B2F_b22");
#endif
label_8B2F:;
    /* $8B2F: A6 */ nes_instruction_boundary(0x8B2F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B31:;
    /* $8B31: BD */ nes_instruction_boundary(0x8B31, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B34:;
    /* $8B34: C9 */ nes_instruction_boundary(0x8B34, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8B36:;
    /* $8B36: 90 */ nes_instruction_boundary(0x8B36, 2); if (!g_cpu.C) goto label_8B4A;
label_8B38:;
    /* $8B38: 20 */ nes_instruction_boundary(0x8B38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D2D, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B3B:;
    /* $8B3B: A6 */ nes_instruction_boundary(0x8B3B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B3D:;
    /* $8B3D: A9 */ nes_instruction_boundary(0x8B3D, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8B3F:;
    /* $8B3F: 9D */ nes_instruction_boundary(0x8B3F, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B42:;
    /* $8B42: A9 */ nes_instruction_boundary(0x8B42, 2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8B44:;
    /* $8B44: 9D */ nes_instruction_boundary(0x8B44, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B47:;
    /* $8B47: 4C */ nes_instruction_boundary(0x8B47, 3); nes_cpu_instruction_boundary(0xAB1E, 2); call_by_address_tail(0xAB1E, 22); return;
label_8B4A:;
    /* $8B4A: A6 */ nes_instruction_boundary(0x8B4A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B4C:;
    /* $8B4C: A0 */ nes_instruction_boundary(0x8B4C, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8B4E:;
    /* $8B4E: DE */ nes_instruction_boundary(0x8B4E, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B51:;
    /* $8B51: BD */ nes_instruction_boundary(0x8B51, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B54:;
    /* $8B54: 08 */ nes_instruction_boundary(0x8B54, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B55:;
    /* $8B55: C9 */ nes_instruction_boundary(0x8B55, 2); { int r=g_cpu.A-0x18; g_cpu.C=(g_cpu.A>=0x18)?1:0; FLAG_NZ(r&0xFF); }
label_8B57:;
    /* $8B57: B0 */ nes_instruction_boundary(0x8B57, 2); if (g_cpu.C) goto label_8B5A;
label_8B59:;
    /* $8B59: 88 */ nes_instruction_boundary(0x8B59, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B5A:;
    /* $8B5A: 98 */ nes_instruction_boundary(0x8B5A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B5B:;
    /* $8B5B: 9D */ nes_instruction_boundary(0x8B5B, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B5E:;
    /* $8B5E: 28 */ nes_instruction_boundary(0x8B5E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8B5F:;
    /* $8B5F: 18 */ nes_instruction_boundary(0x8B5F, 2); g_cpu.C = 0;
label_8B60:;
    /* $8B60: D0 */ nes_instruction_boundary(0x8B60, 2); if (!g_cpu.Z) goto label_8B6D;
label_8B62:;
    /* $8B62: A9 */ nes_instruction_boundary(0x8B62, 2); g_cpu.A = 0xCB; FLAG_NZ(g_cpu.A);
label_8B64:;
    /* $8B64: 9D */ nes_instruction_boundary(0x8B64, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B67:;
    /* $8B67: A9 */ nes_instruction_boundary(0x8B67, 2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_8B69:;
    /* $8B69: 9D */ nes_instruction_boundary(0x8B69, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B6C:;
    /* $8B6C: 38 */ nes_instruction_boundary(0x8B6C, 2); g_cpu.C = 1;
label_8B6D:;
    /* $8B6D: 60 */ nes_instruction_boundary(0x8B6D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8CA7_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CA7_b22");
#endif
label_8CA7:;
    /* $8CA7: 20 */ nes_instruction_boundary(0x8CA7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC9F, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CAA:;
    /* $8CAA: B0 */ nes_instruction_boundary(0x8CAA, 2); if (g_cpu.C) goto label_8CB3;
label_8CAC:;
    /* $8CAC: A6 */ nes_instruction_boundary(0x8CAC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CAE:;
    /* $8CAE: DE */ nes_instruction_boundary(0x8CAE, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CB1:;
    /* $8CB1: 30 */ nes_instruction_boundary(0x8CB1, 2); if (g_cpu.N) goto label_8CB4;
label_8CB3:;
    /* $8CB3: 60 */ nes_instruction_boundary(0x8CB3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CB4:;
    /* $8CB4: A9 */ nes_instruction_boundary(0x8CB4, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_8CB6:;
    /* $8CB6: 9D */ nes_instruction_boundary(0x8CB6, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CB9:;
    /* $8CB9: 4C */ nes_instruction_boundary(0x8CB9, 3); nes_cpu_instruction_boundary(0xACE6, 2); call_by_address_tail(0xACE6, 22); return;
}

void func_8CBC_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CBC_b22");
#endif
label_8CBC:;
    /* $8CBC: 20 */ nes_instruction_boundary(0x8CBC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CBE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC9F, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CBC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CBF:;
    /* $8CBF: B0 */ nes_instruction_boundary(0x8CBF, 2); if (g_cpu.C) goto label_8CC8;
label_8CC1:;
    /* $8CC1: A6 */ nes_instruction_boundary(0x8CC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CC3:;
    /* $8CC3: DE */ nes_instruction_boundary(0x8CC3, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CC6:;
    /* $8CC6: 30 */ nes_instruction_boundary(0x8CC6, 2); if (g_cpu.N) goto label_8CC9;
label_8CC8:;
    /* $8CC8: 60 */ nes_instruction_boundary(0x8CC8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CC9:;
    /* $8CC9: A9 */ nes_instruction_boundary(0x8CC9, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_8CCB:;
    /* $8CCB: 9D */ nes_instruction_boundary(0x8CCB, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CCE:;
    /* $8CCE: 4C */ nes_instruction_boundary(0x8CCE, 3); nes_cpu_instruction_boundary(0xACE6, 2); call_by_address_tail(0xACE6, 22); return;
}

void func_8CD1_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CD1_b22");
#endif
label_8CD1:;
    /* $8CD1: 20 */ nes_instruction_boundary(0x8CD1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC9F, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CD1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD4:;
    /* $8CD4: B0 */ nes_instruction_boundary(0x8CD4, 2); if (g_cpu.C) goto label_8CDD;
label_8CD6:;
    /* $8CD6: A6 */ nes_instruction_boundary(0x8CD6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CD8:;
    /* $8CD8: DE */ nes_instruction_boundary(0x8CD8, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CDB:;
    /* $8CDB: 30 */ nes_instruction_boundary(0x8CDB, 2); if (g_cpu.N) goto label_8CDE;
label_8CDD:;
    /* $8CDD: 60 */ nes_instruction_boundary(0x8CDD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CDE:;
    /* $8CDE: A9 */ nes_instruction_boundary(0x8CDE, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8CE0:;
    /* $8CE0: 9D */ nes_instruction_boundary(0x8CE0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CE3:;
    /* $8CE3: 4C */ nes_instruction_boundary(0x8CE3, 3); nes_cpu_instruction_boundary(0xACE6, 2); call_by_address_tail(0xACE6, 22); return;
}

void func_8D06_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D06_b22");
#endif
label_8D06:;
    /* $8D06: A4 */ nes_instruction_boundary(0x8D06, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: BE */ nes_instruction_boundary(0x8D08, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8D0B:;
    /* $8D0B: DE */ nes_instruction_boundary(0x8D0B, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D0E:;
    /* $8D0E: 60 */ nes_instruction_boundary(0x8D0E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A711_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A711_b22");
#endif
label_A711:;
    /* $A711: A6 */ nes_instruction_boundary(0xA711, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A713:;
    /* $A713: A9 */ nes_instruction_boundary(0xA713, 2); g_cpu.A = 0x43; FLAG_NZ(g_cpu.A);
label_A715:;
    /* $A715: 85 */ nes_instruction_boundary(0xA715, 3); nes_write(0x16, g_cpu.A);
label_A717:;
    /* $A717: A9 */ nes_instruction_boundary(0xA717, 2); g_cpu.A = 0xA7; FLAG_NZ(g_cpu.A);
label_A719:;
    /* $A719: 85 */ nes_instruction_boundary(0xA719, 3); nes_write(0x17, g_cpu.A);
label_A71B:;
    /* $A71B: BC */ nes_instruction_boundary(0xA71B, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A71E:;
    /* $A71E: A9 */ nes_instruction_boundary(0xA71E, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A720:;
    /* $A720: 20 */ nes_instruction_boundary(0xA720, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0722); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8F8B, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA720, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A723:;
    /* $A723: A6 */ nes_instruction_boundary(0xA723, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A725:;
    /* $A725: 98 */ nes_instruction_boundary(0xA725, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A726:;
    /* $A726: 9D */ nes_instruction_boundary(0xA726, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A729:;
    /* $A729: BD */ nes_instruction_boundary(0xA729, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A72C:;
    /* $A72C: BC */ nes_instruction_boundary(0xA72C, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A72F:;
    /* $A72F: D0 */ nes_instruction_boundary(0xA72F, 2); if (!g_cpu.Z) goto label_A73E;
label_A731:;
    /* $A731: 20 */ nes_instruction_boundary(0xA731, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0733); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA731, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A734:;
    /* $A734: BC */ nes_instruction_boundary(0xA734, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A737:;
    /* $A737: 18 */ nes_instruction_boundary(0xA737, 2); g_cpu.C = 0;
label_A738:;
    /* $A738: 79 */ nes_instruction_boundary(0xA738, 4); { uint8_t m=nes_read((0xA746 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A73B:;
    /* $A73B: 9D */ nes_instruction_boundary(0xA73B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A73E:;
    /* $A73E: 9D */ nes_instruction_boundary(0xA73E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A741:;
    /* $A741: 98 */ nes_instruction_boundary(0xA741, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A742:;
    /* $A742: 60 */ nes_instruction_boundary(0xA742, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7BE_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7BE_b22");
#endif
label_A7BE:;
    /* $A7BE: A6 */ nes_instruction_boundary(0xA7BE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A7C0:;
    /* $A7C0: BD */ nes_instruction_boundary(0xA7C0, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7C3:;
    /* $A7C3: 49 */ nes_instruction_boundary(0xA7C3, 2); g_cpu.A ^= 0x02; FLAG_NZ(g_cpu.A);
label_A7C5:;
    /* $A7C5: 9D */ nes_instruction_boundary(0xA7C5, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7C8:;
    /* $A7C8: 60 */ nes_instruction_boundary(0xA7C8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A805_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A805_b22");
#endif
label_A805:;
    /* $A805: 20 */ nes_instruction_boundary(0xA805, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0807); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA805, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A808:;
    /* $A808: A9 */ nes_instruction_boundary(0xA808, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A80A:;
    /* $A80A: 20 */ nes_instruction_boundary(0xA80A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x080C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA80A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A80D:;
    /* $A80D: 20 */ nes_instruction_boundary(0xA80D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x080F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA80D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A810:;
    /* $A810: B0 */ nes_instruction_boundary(0xA810, 2); if (g_cpu.C) goto label_A813;
label_A812:;
    /* $A812: 60 */ nes_instruction_boundary(0xA812, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A813:;
    /* $A813: A9 */ nes_instruction_boundary(0xA813, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_A815:;
    /* $A815: A0 */ nes_instruction_boundary(0xA815, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A817:;
    /* $A817: 4C */ nes_instruction_boundary(0xA817, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_A81A_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A81A_b22");
#endif
label_A81A:;
    /* $A81A: 20 */ nes_instruction_boundary(0xA81A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x081C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA81A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A81D:;
    /* $A81D: A9 */ nes_instruction_boundary(0xA81D, 2); g_cpu.A = 0xCC; FLAG_NZ(g_cpu.A);
label_A81F:;
    /* $A81F: A2 */ nes_instruction_boundary(0xA81F, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A821:;
    /* $A821: 20 */ nes_instruction_boundary(0xA821, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0823); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA821, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A824:;
    /* $A824: B0 */ nes_instruction_boundary(0xA824, 2); if (g_cpu.C) goto label_A83D;
label_A826:;
    /* $A826: A9 */ nes_instruction_boundary(0xA826, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A828:;
    /* $A828: 20 */ nes_instruction_boundary(0xA828, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA828, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82B:;
    /* $A82B: 20 */ nes_instruction_boundary(0xA82B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA82B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82E:;
    /* $A82E: A6 */ nes_instruction_boundary(0xA82E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A830:;
    /* $A830: B0 */ nes_instruction_boundary(0xA830, 2); if (g_cpu.C) goto label_A83E;
label_A832:;
    /* $A832: 4A */ nes_instruction_boundary(0xA832, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A833:;
    /* $A833: 90 */ nes_instruction_boundary(0xA833, 2); if (!g_cpu.C) goto label_A83D;
label_A835:;
    /* $A835: 20 */ nes_instruction_boundary(0xA835, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0837); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA835, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A838:;
    /* $A838: A9 */ nes_instruction_boundary(0xA838, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_A83A:;
    /* $A83A: 9D */ nes_instruction_boundary(0xA83A, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A83D:;
    /* $A83D: 60 */ nes_instruction_boundary(0xA83D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A83E:;
    /* $A83E: DE */ nes_instruction_boundary(0xA83E, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A841:;
    /* $A841: A9 */ nes_instruction_boundary(0xA841, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_A843:;
    /* $A843: A0 */ nes_instruction_boundary(0xA843, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A845:;
    /* $A845: 4C */ nes_instruction_boundary(0xA845, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_86C6_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86C6_b22");
#endif
label_86C6:;
    /* $86C6: A6 */ nes_instruction_boundary(0x86C6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_86C8:;
    /* $86C8: BD */ nes_instruction_boundary(0x86C8, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: A0 */ nes_instruction_boundary(0x86CB, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_86CD:;
    /* $86CD: C9 */ nes_instruction_boundary(0x86CD, 2); { int r=g_cpu.A-0x1E; g_cpu.C=(g_cpu.A>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_86CF:;
    /* $86CF: 90 */ nes_instruction_boundary(0x86CF, 2); if (!g_cpu.C) goto label_86D3;
label_86D1:;
    /* $86D1: A0 */ nes_instruction_boundary(0x86D1, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_86D3:;
    /* $86D3: 84 */ nes_instruction_boundary(0x86D3, 3); nes_write(0x00, g_cpu.Y);
label_86D5:;
    /* $86D5: EE */ nes_instruction_boundary(0x86D5, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86D8:;
    /* $86D8: AD */ nes_instruction_boundary(0x86D8, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_86DB:;
    /* $86DB: 29 */ nes_instruction_boundary(0x86DB, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_86DD:;
    /* $86DD: 8D */ nes_instruction_boundary(0x86DD, 4); nes_write(0x0786, g_cpu.A);
label_86E0:;
    /* $86E0: 18 */ nes_instruction_boundary(0x86E0, 2); g_cpu.C = 0;
label_86E1:;
    /* $86E1: 65 */ nes_instruction_boundary(0x86E1, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86E3:;
    /* $86E3: 60 */ nes_instruction_boundary(0x86E3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8861_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8861_b22");
#endif
label_8861:;
    /* $8861: 20 */ nes_instruction_boundary(0x8861, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0863); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA83F, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8861, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8864:;
    /* $8864: B0 */ nes_instruction_boundary(0x8864, 2); if (g_cpu.C) goto label_8884;
label_8866:;
    /* $8866: A6 */ nes_instruction_boundary(0x8866, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8868:;
    /* $8868: BC */ nes_instruction_boundary(0x8868, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_886B:;
    /* $886B: D0 */ nes_instruction_boundary(0x886B, 2); if (!g_cpu.Z) goto label_8885;
label_886D:;
    /* $886D: 20 */ nes_instruction_boundary(0x886D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x086F); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 22)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x886D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8870:;
    /* $8870: 08 */ nes_instruction_boundary(0x8870, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8871:;
    /* $8871: 4A */ nes_instruction_boundary(0x8871, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8872:;
    /* $8872: 90 */ nes_instruction_boundary(0x8872, 2); if (!g_cpu.C) goto label_887C;
label_8874:;
    /* $8874: 20 */ nes_instruction_boundary(0x8874, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0876); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8874, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8877:;
    /* $8877: A9 */ nes_instruction_boundary(0x8877, 2); g_cpu.A = 0x1C; FLAG_NZ(g_cpu.A);
label_8879:;
    /* $8879: 20 */ nes_instruction_boundary(0x8879, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x087B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8879, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_887C:;
    /* $887C: 28 */ nes_instruction_boundary(0x887C, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_887D:;
    /* $887D: 90 */ nes_instruction_boundary(0x887D, 2); if (!g_cpu.C) goto label_8884;
label_887F:;
    /* $887F: A6 */ nes_instruction_boundary(0x887F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8881:;
    /* $8881: FE */ nes_instruction_boundary(0x8881, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8884:;
    /* $8884: 60 */ nes_instruction_boundary(0x8884, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8885:;
    /* $8885: 20 */ nes_instruction_boundary(0x8885, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0887); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8885, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8888:;
    /* $8888: 20 */ nes_instruction_boundary(0x8888, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x088A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8888, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_888B:;
    /* $888B: 08 */ nes_instruction_boundary(0x888B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_888C:;
    /* $888C: 4A */ nes_instruction_boundary(0x888C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_888D:;
    /* $888D: 90 */ nes_instruction_boundary(0x888D, 2); if (!g_cpu.C) goto label_8892;
label_888F:;
    /* $888F: 20 */ nes_instruction_boundary(0x888F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0891); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x888F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8892:;
    /* $8892: 28 */ nes_instruction_boundary(0x8892, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8893:;
    /* $8893: 90 */ nes_instruction_boundary(0x8893, 2); if (!g_cpu.C) goto label_88A2;
label_8895:;
    /* $8895: A6 */ nes_instruction_boundary(0x8895, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8897:;
    /* $8897: DE */ nes_instruction_boundary(0x8897, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_889A:;
    /* $889A: A9 */ nes_instruction_boundary(0x889A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_889C:;
    /* $889C: 9D */ nes_instruction_boundary(0x889C, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_889F:;
    /* $889F: 9D */ nes_instruction_boundary(0x889F, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88A2:;
    /* $88A2: 60 */ nes_instruction_boundary(0x88A2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_88D8_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88D8_b22");
#endif
label_88D8:;
    /* $88D8: AC */ nes_instruction_boundary(0x88D8, 4); g_cpu.Y = nes_read(0x0784); FLAG_NZ(g_cpu.Y);
label_88DB:;
    /* $88DB: A6 */ nes_instruction_boundary(0x88DB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_88DD:;
    /* $88DD: A9 */ nes_instruction_boundary(0x88DD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_88DF:;
    /* $88DF: 9D */ nes_instruction_boundary(0x88DF, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88E2:;
    /* $88E2: B9 */ nes_instruction_boundary(0x88E2, 4); g_cpu.A = nes_read((0xA907 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88E5:;
    /* $88E5: 18 */ nes_instruction_boundary(0x88E5, 2); g_cpu.C = 0;
label_88E6:;
    /* $88E6: 65 */ nes_instruction_boundary(0x88E6, 3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88E8:;
    /* $88E8: 95 */ nes_instruction_boundary(0x88E8, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_88EA:;
    /* $88EA: A9 */ nes_instruction_boundary(0x88EA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_88EC:;
    /* $88EC: 65 */ nes_instruction_boundary(0x88EC, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88EE:;
    /* $88EE: 95 */ nes_instruction_boundary(0x88EE, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_88F0:;
    /* $88F0: B9 */ nes_instruction_boundary(0x88F0, 4); g_cpu.A = nes_read((0xA90B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88F3:;
    /* $88F3: 18 */ nes_instruction_boundary(0x88F3, 2); g_cpu.C = 0;
label_88F4:;
    /* $88F4: 65 */ nes_instruction_boundary(0x88F4, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88F6:;
    /* $88F6: 95 */ nes_instruction_boundary(0x88F6, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_88F8:;
    /* $88F8: A9 */ nes_instruction_boundary(0x88F8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_88FA:;
    /* $88FA: 65 */ nes_instruction_boundary(0x88FA, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88FC:;
    /* $88FC: 95 */ nes_instruction_boundary(0x88FC, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_88FE:;
    /* $88FE: A9 */ nes_instruction_boundary(0x88FE, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8900:;
    /* $8900: 9D */ nes_instruction_boundary(0x8900, 5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8903:;
    /* $8903: 9D */ nes_instruction_boundary(0x8903, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8906:;
    /* $8906: 60 */ nes_instruction_boundary(0x8906, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_890F_b22_body(int _entry) {
    switch (_entry) {
        case 1: goto label_895A;
    }
label_890F:;
    /* $890F: A6 */ nes_instruction_boundary(0x890F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8911:;
    /* $8911: BC */ nes_instruction_boundary(0x8911, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8914:;
    /* $8914: A2 */ nes_instruction_boundary(0x8914, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8916:;
    /* $8916: B9 */ nes_instruction_boundary(0x8916, 4); g_cpu.A = nes_read((0x61CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8919:;
    /* $8919: C9 */ nes_instruction_boundary(0x8919, 2); { int r=g_cpu.A-0x1E; g_cpu.C=(g_cpu.A>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_891B:;
    /* $891B: 90 */ nes_instruction_boundary(0x891B, 2); if (!g_cpu.C) goto label_891E;
label_891D:;
    /* $891D: E8 */ nes_instruction_boundary(0x891D, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_891E:;
    /* $891E: BD */ nes_instruction_boundary(0x891E, 4); g_cpu.A = nes_read((0xA98F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8921:;
    /* $8921: 48 */ nes_instruction_boundary(0x8921, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8922:;
    /* $8922: 85 */ nes_instruction_boundary(0x8922, 3); nes_write(0x00, g_cpu.A);
label_8924:;
    /* $8924: BD */ nes_instruction_boundary(0x8924, 4); g_cpu.A = nes_read((0xA991 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8927:;
    /* $8927: 48 */ nes_instruction_boundary(0x8927, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8928:;
    /* $8928: 85 */ nes_instruction_boundary(0x8928, 3); nes_write(0x01, g_cpu.A);
label_892A:;
    /* $892A: AD */ nes_instruction_boundary(0x892A, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_892D:;
    /* $892D: 85 */ nes_instruction_boundary(0x892D, 3); nes_write(0x02, g_cpu.A);
label_892F:;
    /* $892F: 29 */ nes_instruction_boundary(0x892F, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8931:;
    /* $8931: 48 */ nes_instruction_boundary(0x8931, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8932:;
    /* $8932: 85 */ nes_instruction_boundary(0x8932, 3); nes_write(0x03, g_cpu.A);
label_8934:;
    /* $8934: A5 */ nes_instruction_boundary(0x8934, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8936:;
    /* $8936: 4A */ nes_instruction_boundary(0x8936, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8937:;
    /* $8937: 4A */ nes_instruction_boundary(0x8937, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8938:;
    /* $8938: 4A */ nes_instruction_boundary(0x8938, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8939:;
    /* $8939: 4A */ nes_instruction_boundary(0x8939, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_893A:;
    /* $893A: 48 */ nes_instruction_boundary(0x893A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_893B:;
    /* $893B: A8 */ nes_instruction_boundary(0x893B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_893C:;
    /* $893C: A9 */ nes_instruction_boundary(0x893C, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_893E:;
    /* $893E: 38 */ nes_instruction_boundary(0x893E, 2); g_cpu.C = 1;
label_893F:;
    /* $893F: F1 */ nes_instruction_boundary(0x893F, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8941:;
    /* $8941: A4 */ nes_instruction_boundary(0x8941, 3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_8943:;
    /* $8943: F1 */ nes_instruction_boundary(0x8943, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8945:;
    /* $8945: 20 */ nes_instruction_boundary(0x8945, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0947); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8945, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8948:;
    /* $8948: 85 */ nes_instruction_boundary(0x8948, 3); nes_write(0x02, g_cpu.A);
label_894A:;
    /* $894A: 68 */ nes_instruction_boundary(0x894A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_894B:;
    /* $894B: 85 */ nes_instruction_boundary(0x894B, 3); nes_write(0x03, g_cpu.A);
label_894D:;
    /* $894D: 68 */ nes_instruction_boundary(0x894D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_894E:;
    /* $894E: 85 */ nes_instruction_boundary(0x894E, 3); nes_write(0x04, g_cpu.A);
label_8950:;
    /* $8950: 68 */ nes_instruction_boundary(0x8950, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8951:;
    /* $8951: 85 */ nes_instruction_boundary(0x8951, 3); nes_write(0x01, g_cpu.A);
label_8953:;
    /* $8953: 68 */ nes_instruction_boundary(0x8953, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8954:;
    /* $8954: 85 */ nes_instruction_boundary(0x8954, 3); nes_write(0x00, g_cpu.A);
label_8956:;
    /* $8956: A0 */ nes_instruction_boundary(0x8956, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_8958:;
    /* $8958: A9 */ nes_instruction_boundary(0x8958, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_895A:;
    /* $895A: C4 */ nes_instruction_boundary(0x895A, 3); { uint8_t m=nes_read(0x03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_895C:;
    /* $895C: F0 */ nes_instruction_boundary(0x895C, 2); if (g_cpu.Z) goto label_8969;
label_895E:;
    /* $895E: C4 */ nes_instruction_boundary(0x895E, 3); { uint8_t m=nes_read(0x04); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8960:;
    /* $8960: F0 */ nes_instruction_boundary(0x8960, 2); if (g_cpu.Z) goto label_8969;
label_8962:;
    /* $8962: 18 */ nes_instruction_boundary(0x8962, 2); g_cpu.C = 0;
label_8963:;
    /* $8963: 71 */ nes_instruction_boundary(0x8963, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8965:;
    /* $8965: C5 */ nes_instruction_boundary(0x8965, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8967:;
    /* $8967: B0 */ nes_instruction_boundary(0x8967, 2); if (g_cpu.C) goto label_896C;
label_8969:;
    /* $8969: 88 */ nes_instruction_boundary(0x8969, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_896A:;
    /* $896A: D0 */ nes_instruction_boundary(0x896A, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x895A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_895A;
    }
label_896C:;
    /* $896C: 98 */ nes_instruction_boundary(0x896C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_896D:;
    /* $896D: A6 */ nes_instruction_boundary(0x896D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_896F:;
    /* $896F: 9D */ nes_instruction_boundary(0x896F, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8972:;
    /* $8972: 85 */ nes_instruction_boundary(0x8972, 3); nes_write(0x02, g_cpu.A);
label_8974:;
    /* $8974: 0A */ nes_instruction_boundary(0x8974, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8975:;
    /* $8975: A8 */ nes_instruction_boundary(0x8975, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8976:;
    /* $8976: BD */ nes_instruction_boundary(0x8976, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8979:;
    /* $8979: 10 */ nes_instruction_boundary(0x8979, 2); if (!g_cpu.N) goto label_897C;
label_897B:;
    /* $897B: C8 */ nes_instruction_boundary(0x897B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_897C:;
    /* $897C: B9 */ nes_instruction_boundary(0x897C, 4); g_cpu.A = nes_read((0xA9A3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_897F:;
    /* $897F: 9D */ nes_instruction_boundary(0x897F, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8982:;
    /* $8982: AD */ nes_instruction_boundary(0x8982, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_8985:;
    /* $8985: 0A */ nes_instruction_boundary(0x8985, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8986:;
    /* $8986: 0A */ nes_instruction_boundary(0x8986, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8987:;
    /* $8987: 0A */ nes_instruction_boundary(0x8987, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8988:;
    /* $8988: 0A */ nes_instruction_boundary(0x8988, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8989:;
    /* $8989: 05 */ nes_instruction_boundary(0x8989, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_898B:;
    /* $898B: 8D */ nes_instruction_boundary(0x898B, 4); nes_write(0x0787, g_cpu.A);
label_898E:;
    /* $898E: 60 */ nes_instruction_boundary(0x898E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_890F_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_890F_b22");
#endif
    func_890F_b22_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_895A_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_895A_b22");
#endif
    func_890F_b22_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C31_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C31_b22");
#endif
label_8C31:;
    /* $8C31: A9 */ nes_instruction_boundary(0x8C31, 2); g_cpu.A = 0x6C; FLAG_NZ(g_cpu.A);
label_8C33:;
    /* $8C33: A2 */ nes_instruction_boundary(0x8C33, 2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_8C35:;
    /* $8C35: 20 */ nes_instruction_boundary(0x8C35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C38:;
    /* $8C38: 90 */ nes_instruction_boundary(0x8C38, 2); if (!g_cpu.C) goto label_8C3B;
label_8C3A:;
    /* $8C3A: 60 */ nes_instruction_boundary(0x8C3A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C3B:;
    /* $8C3B: A6 */ nes_instruction_boundary(0x8C3B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C3D:;
    /* $8C3D: DE */ nes_instruction_boundary(0x8C3D, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C40:;
    /* $8C40: 30 */ nes_instruction_boundary(0x8C40, 2); if (g_cpu.N) goto label_8C43;
label_8C42:;
    /* $8C42: 60 */ nes_instruction_boundary(0x8C42, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C43:;
    /* $8C43: DE */ nes_instruction_boundary(0x8C43, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C46:;
    /* $8C46: 10 */ nes_instruction_boundary(0x8C46, 2); if (!g_cpu.N) goto label_8C4D;
label_8C48:;
    /* $8C48: A9 */ nes_instruction_boundary(0x8C48, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8C4A:;
    /* $8C4A: 9D */ nes_instruction_boundary(0x8C4A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C4D:;
    /* $8C4D: BC */ nes_instruction_boundary(0x8C4D, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8C50:;
    /* $8C50: B9 */ nes_instruction_boundary(0x8C50, 4); g_cpu.A = nes_read((0xAC77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C53:;
    /* $8C53: 9D */ nes_instruction_boundary(0x8C53, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C56:;
    /* $8C56: A9 */ nes_instruction_boundary(0x8C56, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8C58:;
    /* $8C58: 9D */ nes_instruction_boundary(0x8C58, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C5B:;
    /* $8C5B: B9 */ nes_instruction_boundary(0x8C5B, 4); g_cpu.A = nes_read((0xAC7C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C5E:;
    /* $8C5E: 9D */ nes_instruction_boundary(0x8C5E, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C61:;
    /* $8C61: BD */ nes_instruction_boundary(0x8C61, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C64:;
    /* $8C64: 18 */ nes_instruction_boundary(0x8C64, 2); g_cpu.C = 0;
label_8C65:;
    /* $8C65: 7D */ nes_instruction_boundary(0x8C65, 4); { uint8_t m=nes_read((0x6200 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C68:;
    /* $8C68: 0A */ nes_instruction_boundary(0x8C68, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8C69:;
    /* $8C69: A8 */ nes_instruction_boundary(0x8C69, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C6A:;
    /* $8C6A: B9 */ nes_instruction_boundary(0x8C6A, 4); g_cpu.A = nes_read((0xAC81 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C6D:;
    /* $8C6D: 9D */ nes_instruction_boundary(0x8C6D, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C70:;
    /* $8C70: B9 */ nes_instruction_boundary(0x8C70, 4); g_cpu.A = nes_read((0xAC82 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C73:;
    /* $8C73: 9D */ nes_instruction_boundary(0x8C73, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C76:;
    /* $8C76: 60 */ nes_instruction_boundary(0x8C76, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D0F_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D0F_b22");
#endif
label_8D0F:;
    /* $8D0F: A9 */ nes_instruction_boundary(0x8D0F, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_8D11:;
    /* $8D11: 20 */ nes_instruction_boundary(0x8D11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: A8 */ nes_instruction_boundary(0x8D14, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D15:;
    /* $8D15: A6 */ nes_instruction_boundary(0x8D15, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D17:;
    /* $8D17: B9 */ nes_instruction_boundary(0x8D17, 4); g_cpu.A = nes_read((0xAD1E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D1A:;
    /* $8D1A: 9D */ nes_instruction_boundary(0x8D1A, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D1D:;
    /* $8D1D: 60 */ nes_instruction_boundary(0x8D1D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8EDA_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EDA_b22");
#endif
label_8EDA:;
    /* $8EDA: A6 */ nes_instruction_boundary(0x8EDA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EDC:;
    /* $8EDC: BC */ nes_instruction_boundary(0x8EDC, 4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8EDF:;
    /* $8EDF: B9 */ nes_instruction_boundary(0x8EDF, 4); g_cpu.A = nes_read((0x6320 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8EE2:;
    /* $8EE2: 10 */ nes_instruction_boundary(0x8EE2, 2); if (!g_cpu.N) goto label_8EEB;
label_8EE4:;
    /* $8EE4: 20 */ nes_instruction_boundary(0x8EE4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF56, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EE7:;
    /* $8EE7: A6 */ nes_instruction_boundary(0x8EE7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EE9:;
    /* $8EE9: B0 */ nes_instruction_boundary(0x8EE9, 2); if (g_cpu.C) goto label_8F10;
label_8EEB:;
    /* $8EEB: DE */ nes_instruction_boundary(0x8EEB, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EEE:;
    /* $8EEE: 10 */ nes_instruction_boundary(0x8EEE, 2); if (!g_cpu.N) goto label_8EF3;
label_8EF0:;
    /* $8EF0: 20 */ nes_instruction_boundary(0x8EF0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB422, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EF3:;
    /* $8EF3: CE */ nes_instruction_boundary(0x8EF3, 6); { uint16_t a=0x0784; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EF6:;
    /* $8EF6: D0 */ nes_instruction_boundary(0x8EF6, 2); if (!g_cpu.Z) goto label_8F10;
label_8EF8:;
    /* $8EF8: AD */ nes_instruction_boundary(0x8EF8, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_8EFB:;
    /* $8EFB: 29 */ nes_instruction_boundary(0x8EFB, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8EFD:;
    /* $8EFD: A8 */ nes_instruction_boundary(0x8EFD, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8EFE:;
    /* $8EFE: 88 */ nes_instruction_boundary(0x8EFE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8EFF:;
    /* $8EFF: 10 */ nes_instruction_boundary(0x8EFF, 2); if (!g_cpu.N) goto label_8F04;
label_8F01:;
    /* $8F01: 20 */ nes_instruction_boundary(0x8F01, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F03); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB004, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F01, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F04:;
    /* $8F04: 84 */ nes_instruction_boundary(0x8F04, 3); nes_write(0x00, g_cpu.Y);
label_8F06:;
    /* $8F06: AD */ nes_instruction_boundary(0x8F06, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_8F09:;
    /* $8F09: 29 */ nes_instruction_boundary(0x8F09, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8F0B:;
    /* $8F0B: 05 */ nes_instruction_boundary(0x8F0B, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8F0D:;
    /* $8F0D: 8D */ nes_instruction_boundary(0x8F0D, 4); nes_write(0x0785, g_cpu.A);
label_8F10:;
    /* $8F10: DE */ nes_instruction_boundary(0x8F10, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F13:;
    /* $8F13: D0 */ nes_instruction_boundary(0x8F13, 2); if (!g_cpu.Z) goto label_8F1D;
label_8F15:;
    /* $8F15: A9 */ nes_instruction_boundary(0x8F15, 2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_8F17:;
    /* $8F17: 9D */ nes_instruction_boundary(0x8F17, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8F1A:;
    /* $8F1A: 20 */ nes_instruction_boundary(0x8F1A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB3E5, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F1A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F1D:;
    /* $8F1D: AD */ nes_instruction_boundary(0x8F1D, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_8F20:;
    /* $8F20: 30 */ nes_instruction_boundary(0x8F20, 2); if (g_cpu.N) goto label_8F50;
label_8F22:;
    /* $8F22: BC */ nes_instruction_boundary(0x8F22, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F25:;
    /* $8F25: C0 */ nes_instruction_boundary(0x8F25, 2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8F27:;
    /* $8F27: F0 */ nes_instruction_boundary(0x8F27, 2); if (g_cpu.Z) goto label_8F50;
label_8F29:;
    /* $8F29: DE */ nes_instruction_boundary(0x8F29, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2C:;
    /* $8F2C: D0 */ nes_instruction_boundary(0x8F2C, 2); if (!g_cpu.Z) goto label_8F50;
label_8F2E:;
    /* $8F2E: AD */ nes_instruction_boundary(0x8F2E, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_8F31:;
    /* $8F31: 29 */ nes_instruction_boundary(0x8F31, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8F33:;
    /* $8F33: A8 */ nes_instruction_boundary(0x8F33, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F34:;
    /* $8F34: 88 */ nes_instruction_boundary(0x8F34, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8F35:;
    /* $8F35: 10 */ nes_instruction_boundary(0x8F35, 2); if (!g_cpu.N) goto label_8F39;
label_8F37:;
    /* $8F37: A0 */ nes_instruction_boundary(0x8F37, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8F39:;
    /* $8F39: 84 */ nes_instruction_boundary(0x8F39, 3); nes_write(0x00, g_cpu.Y);
label_8F3B:;
    /* $8F3B: AD */ nes_instruction_boundary(0x8F3B, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_8F3E:;
    /* $8F3E: 29 */ nes_instruction_boundary(0x8F3E, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8F40:;
    /* $8F40: 05 */ nes_instruction_boundary(0x8F40, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8F42:;
    /* $8F42: 8D */ nes_instruction_boundary(0x8F42, 4); nes_write(0x078A, g_cpu.A);
label_8F45:;
    /* $8F45: A9 */ nes_instruction_boundary(0x8F45, 2); g_cpu.A = 0x46; FLAG_NZ(g_cpu.A);
label_8F47:;
    /* $8F47: A2 */ nes_instruction_boundary(0x8F47, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8F49:;
    /* $8F49: A0 */ nes_instruction_boundary(0x8F49, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8F4B:;
    /* $8F4B: 20 */ nes_instruction_boundary(0x8F4B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F4B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F4E:;
    /* $8F4E: A6 */ nes_instruction_boundary(0x8F4E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8F50:;
    /* $8F50: 20 */ nes_instruction_boundary(0x8F50, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F52); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB4AB, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F50, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F53:;
    /* $8F53: 4C */ nes_instruction_boundary(0x8F53, 3); nes_cpu_instruction_boundary(0xBBFB, 2); call_by_address_tail(0xBBFB, 22); return;
}

void func_9171_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9171_b22");
#endif
label_9171:;
    /* $9171: 20 */ nes_instruction_boundary(0x9171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB3C6, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9174:;
    /* $9174: AD */ nes_instruction_boundary(0x9174, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_9177:;
    /* $9177: 29 */ nes_instruction_boundary(0x9177, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_9179:;
    /* $9179: A8 */ nes_instruction_boundary(0x9179, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_917A:;
    /* $917A: B9 */ nes_instruction_boundary(0x917A, 4); g_cpu.A = nes_read((0xB1E7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_917D:;
    /* $917D: 8D */ nes_instruction_boundary(0x917D, 4); nes_write(0x00E2, g_cpu.A);
label_9180:;
    /* $9180: B9 */ nes_instruction_boundary(0x9180, 4); g_cpu.A = nes_read((0xB1EA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9183:;
    /* $9183: 8D */ nes_instruction_boundary(0x9183, 4); nes_write(0x00E3, g_cpu.A);
label_9186:;
    /* $9186: BD */ nes_instruction_boundary(0x9186, 4); g_cpu.A = nes_read((0x0070 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9189:;
    /* $9189: 85 */ nes_instruction_boundary(0x9189, 3); nes_write(0x10, g_cpu.A);
label_918B:;
    /* $918B: B5 */ nes_instruction_boundary(0x918B, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_918D:;
    /* $918D: 85 */ nes_instruction_boundary(0x918D, 3); nes_write(0x11, g_cpu.A);
label_918F:;
    /* $918F: B5 */ nes_instruction_boundary(0x918F, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9191:;
    /* $9191: 85 */ nes_instruction_boundary(0x9191, 3); nes_write(0x12, g_cpu.A);
label_9193:;
    /* $9193: A5 */ nes_instruction_boundary(0x9193, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_9195:;
    /* $9195: 38 */ nes_instruction_boundary(0x9195, 2); g_cpu.C = 1;
label_9196:;
    /* $9196: F9 */ nes_instruction_boundary(0x9196, 4); { uint8_t m=nes_read((0xB1ED + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9199:;
    /* $9199: 85 */ nes_instruction_boundary(0x9199, 3); nes_write(0x11, g_cpu.A);
label_919B:;
    /* $919B: A5 */ nes_instruction_boundary(0x919B, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_919D:;
    /* $919D: E9 */ nes_instruction_boundary(0x919D, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_919F:;
    /* $919F: 85 */ nes_instruction_boundary(0x919F, 3); nes_write(0x12, g_cpu.A);
label_91A1:;
    /* $91A1: 08 */ nes_instruction_boundary(0x91A1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_91A2:;
    /* $91A2: B9 */ nes_instruction_boundary(0x91A2, 4); g_cpu.A = nes_read((0xB1E4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91A5:;
    /* $91A5: 48 */ nes_instruction_boundary(0x91A5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_91A6:;
    /* $91A6: 48 */ nes_instruction_boundary(0x91A6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_91A7:;
    /* $91A7: 20 */ nes_instruction_boundary(0x91A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91AA:;
    /* $91AA: AA */ nes_instruction_boundary(0x91AA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_91AB:;
    /* $91AB: 68 */ nes_instruction_boundary(0x91AB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_91AC:;
    /* $91AC: A8 */ nes_instruction_boundary(0x91AC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_91AD:;
    /* $91AD: A5 */ nes_instruction_boundary(0x91AD, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_91AF:;
    /* $91AF: 20 */ nes_instruction_boundary(0x91AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B35, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B2:;
    /* $91B2: 8D */ nes_instruction_boundary(0x91B2, 4); nes_write(0x0784, g_cpu.A);
label_91B5:;
    /* $91B5: EE */ nes_instruction_boundary(0x91B5, 6); { uint16_t a=0x0784; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91B8:;
    /* $91B8: 8E */ nes_instruction_boundary(0x91B8, 4); nes_write(0x0785, g_cpu.X);
label_91BB:;
    /* $91BB: A6 */ nes_instruction_boundary(0x91BB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_91BD:;
    /* $91BD: A9 */ nes_instruction_boundary(0x91BD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_91BF:;
    /* $91BF: 85 */ nes_instruction_boundary(0x91BF, 3); nes_write(0x10, g_cpu.A);
label_91C1:;
    /* $91C1: 68 */ nes_instruction_boundary(0x91C1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_91C2:;
    /* $91C2: 28 */ nes_instruction_boundary(0x91C2, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_91C3:;
    /* $91C3: 30 */ nes_instruction_boundary(0x91C3, 2); if (g_cpu.N) goto label_91D3;
label_91C5:;
    /* $91C5: C6 */ nes_instruction_boundary(0x91C5, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91C7:;
    /* $91C7: 49 */ nes_instruction_boundary(0x91C7, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_91C9:;
    /* $91C9: 85 */ nes_instruction_boundary(0x91C9, 3); nes_write(0x11, g_cpu.A);
label_91CB:;
    /* $91CB: E6 */ nes_instruction_boundary(0x91CB, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91CD:;
    /* $91CD: A5 */ nes_instruction_boundary(0x91CD, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_91CF:;
    /* $91CF: D0 */ nes_instruction_boundary(0x91CF, 2); if (!g_cpu.Z) goto label_91D3;
label_91D1:;
    /* $91D1: E6 */ nes_instruction_boundary(0x91D1, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91D3:;
    /* $91D3: 9D */ nes_instruction_boundary(0x91D3, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91D6:;
    /* $91D6: A5 */ nes_instruction_boundary(0x91D6, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_91D8:;
    /* $91D8: 9D */ nes_instruction_boundary(0x91D8, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91DB:;
    /* $91DB: A9 */ nes_instruction_boundary(0x91DB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_91DD:;
    /* $91DD: 9D */ nes_instruction_boundary(0x91DD, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91E0:;
    /* $91E0: 9D */ nes_instruction_boundary(0x91E0, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91E3:;
    /* $91E3: 60 */ nes_instruction_boundary(0x91E3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91F0_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91F0_b22");
#endif
label_91F0:;
    /* $91F0: AD */ nes_instruction_boundary(0x91F0, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_91F3:;
    /* $91F3: 29 */ nes_instruction_boundary(0x91F3, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_91F5:;
    /* $91F5: A8 */ nes_instruction_boundary(0x91F5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_91F6:;
    /* $91F6: B9 */ nes_instruction_boundary(0x91F6, 4); g_cpu.A = nes_read((0xB1ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91F9:;
    /* $91F9: 95 */ nes_instruction_boundary(0x91F9, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_91FB:;
    /* $91FB: A9 */ nes_instruction_boundary(0x91FB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_91FD:;
    /* $91FD: 95 */ nes_instruction_boundary(0x91FD, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_91FF:;
    /* $91FF: A9 */ nes_instruction_boundary(0x91FF, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_9201:;
    /* $9201: 95 */ nes_instruction_boundary(0x9201, 4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_9203:;
    /* $9203: 20 */ nes_instruction_boundary(0x9203, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1205); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB337, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9203, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9206:;
    /* $9206: A8 */ nes_instruction_boundary(0x9206, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9207:;
    /* $9207: B9 */ nes_instruction_boundary(0x9207, 4); g_cpu.A = nes_read((0xB237 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_920A:;
    /* $920A: 8D */ nes_instruction_boundary(0x920A, 4); nes_write(0x0786, g_cpu.A);
label_920D:;
    /* $920D: 68 */ nes_instruction_boundary(0x920D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_920E:;
    /* $920E: 68 */ nes_instruction_boundary(0x920E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_920F:;
    /* $920F: AD */ nes_instruction_boundary(0x920F, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_9212:;
    /* $9212: 29 */ nes_instruction_boundary(0x9212, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_9214:;
    /* $9214: 85 */ nes_instruction_boundary(0x9214, 3); nes_write(0x00, g_cpu.A);
label_9216:;
    /* $9216: AD */ nes_instruction_boundary(0x9216, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_9219:;
    /* $9219: 29 */ nes_instruction_boundary(0x9219, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_921B:;
    /* $921B: F0 */ nes_instruction_boundary(0x921B, 2); if (g_cpu.Z) goto label_9234;
label_921D:;
    /* $921D: 38 */ nes_instruction_boundary(0x921D, 2); g_cpu.C = 1;
label_921E:;
    /* $921E: E9 */ nes_instruction_boundary(0x921E, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9220:;
    /* $9220: 08 */ nes_instruction_boundary(0x9220, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9221:;
    /* $9221: 05 */ nes_instruction_boundary(0x9221, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9223:;
    /* $9223: 8D */ nes_instruction_boundary(0x9223, 4); nes_write(0x078A, g_cpu.A);
label_9226:;
    /* $9226: 28 */ nes_instruction_boundary(0x9226, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9227:;
    /* $9227: D0 */ nes_instruction_boundary(0x9227, 2); if (!g_cpu.Z) goto label_9234;
label_9229:;
    /* $9229: A9 */ nes_instruction_boundary(0x9229, 2); g_cpu.A = 0x46; FLAG_NZ(g_cpu.A);
label_922B:;
    /* $922B: A2 */ nes_instruction_boundary(0x922B, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_922D:;
    /* $922D: A0 */ nes_instruction_boundary(0x922D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_922F:;
    /* $922F: 20 */ nes_instruction_boundary(0x922F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1231); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x922F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9232:;
    /* $9232: A6 */ nes_instruction_boundary(0x9232, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9234:;
    /* $9234: 4C */ nes_instruction_boundary(0x9234, 3); nes_cpu_instruction_boundary(0xB004, 2); call_by_address_tail(0xB004, 22); return;
}

void func_9479_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9479_b22");
#endif
label_9479:;
    /* $9479: A6 */ nes_instruction_boundary(0x9479, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_947B:;
    /* $947B: BC */ nes_instruction_boundary(0x947B, 4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_947E:;
    /* $947E: C8 */ nes_instruction_boundary(0x947E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_947F:;
    /* $947F: B9 */ nes_instruction_boundary(0x947F, 4); g_cpu.A = nes_read((0xB488 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9482:;
    /* $9482: A6 */ nes_instruction_boundary(0x9482, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_9484:;
    /* $9484: 9D */ nes_instruction_boundary(0x9484, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9487:;
    /* $9487: 60 */ nes_instruction_boundary(0x9487, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_948B_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_948B_b22");
#endif
label_948B:;
    /* $948B: A6 */ nes_instruction_boundary(0x948B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_948D:;
    /* $948D: A9 */ nes_instruction_boundary(0x948D, 2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_948F:;
    /* $948F: 95 */ nes_instruction_boundary(0x948F, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_9491:;
    /* $9491: A9 */ nes_instruction_boundary(0x9491, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9493:;
    /* $9493: 95 */ nes_instruction_boundary(0x9493, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_9495:;
    /* $9495: AD */ nes_instruction_boundary(0x9495, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_9498:;
    /* $9498: 18 */ nes_instruction_boundary(0x9498, 2); g_cpu.C = 0;
label_9499:;
    /* $9499: 69 */ nes_instruction_boundary(0x9499, 2); { uint16_t r = g_cpu.A + 0x60 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x60); g_cpu.A=r&0xFF; }
label_949B:;
    /* $949B: 95 */ nes_instruction_boundary(0x949B, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_949D:;
    /* $949D: 8D */ nes_instruction_boundary(0x949D, 4); nes_write(0x07A5, g_cpu.A);
label_94A0:;
    /* $94A0: AD */ nes_instruction_boundary(0x94A0, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_94A3:;
    /* $94A3: 69 */ nes_instruction_boundary(0x94A3, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_94A5:;
    /* $94A5: 95 */ nes_instruction_boundary(0x94A5, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_94A7:;
    /* $94A7: 8D */ nes_instruction_boundary(0x94A7, 4); nes_write(0x07A6, g_cpu.A);
label_94AA:;
    /* $94AA: 60 */ nes_instruction_boundary(0x94AA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_961A_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_961A_b22");
#endif
label_961A:;
    /* $961A: A6 */ nes_instruction_boundary(0x961A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_961C:;
    /* $961C: DE */ nes_instruction_boundary(0x961C, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_961F:;
    /* $961F: D0 */ nes_instruction_boundary(0x961F, 2); if (!g_cpu.Z) goto label_962F;
label_9621:;
    /* $9621: A9 */ nes_instruction_boundary(0x9621, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9623:;
    /* $9623: 20 */ nes_instruction_boundary(0x9623, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1625); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9623, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9626:;
    /* $9626: A6 */ nes_instruction_boundary(0x9626, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9628:;
    /* $9628: 9D */ nes_instruction_boundary(0x9628, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_962B:;
    /* $962B: A8 */ nes_instruction_boundary(0x962B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_962C:;
    /* $962C: 20 */ nes_instruction_boundary(0x962C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x162E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBBDC, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x962C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_962F:;
    /* $962F: 20 */ nes_instruction_boundary(0x962F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1631); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB782, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x962F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9632:;
    /* $9632: 20 */ nes_instruction_boundary(0x9632, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1634); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7C1, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9632, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9635:;
    /* $9635: 20 */ nes_instruction_boundary(0x9635, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1637); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8F8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9635, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9638:;
    /* $9638: 4C */ nes_instruction_boundary(0x9638, 3); nes_cpu_instruction_boundary(0xBBFB, 2); call_by_address_tail(0xBBFB, 22); return;
}

void func_966B_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_966B_b22");
#endif
label_966B:;
    /* $966B: A6 */ nes_instruction_boundary(0x966B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_966D:;
    /* $966D: BC */ nes_instruction_boundary(0x966D, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9670:;
    /* $9670: DE */ nes_instruction_boundary(0x9670, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9673:;
    /* $9673: 10 */ nes_instruction_boundary(0x9673, 2); if (!g_cpu.N) goto label_9689;
label_9675:;
    /* $9675: 88 */ nes_instruction_boundary(0x9675, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9676:;
    /* $9676: DE */ nes_instruction_boundary(0x9676, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9679:;
    /* $9679: 10 */ nes_instruction_boundary(0x9679, 2); if (!g_cpu.N) goto label_9683;
label_967B:;
    /* $967B: A0 */ nes_instruction_boundary(0x967B, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_967D:;
    /* $967D: 20 */ nes_instruction_boundary(0x967D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x167F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBBDC, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9680:;
    /* $9680: 4C */ nes_instruction_boundary(0x9680, 3); nes_cpu_instruction_boundary(0xB6BF, 2); call_by_address_tail(0xB6BF, 22); return;
label_9683:;
    /* $9683: B9 */ nes_instruction_boundary(0x9683, 4); g_cpu.A = nes_read((0xB6CB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9686:;
    /* $9686: 9D */ nes_instruction_boundary(0x9686, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9689:;
    /* $9689: B9 */ nes_instruction_boundary(0x9689, 4); g_cpu.A = nes_read((0xB6D6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_968C:;
    /* $968C: 18 */ nes_instruction_boundary(0x968C, 2); g_cpu.C = 0;
label_968D:;
    /* $968D: 75 */ nes_instruction_boundary(0x968D, 4); { uint8_t m=nes_read((0x70 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_968F:;
    /* $968F: 95 */ nes_instruction_boundary(0x968F, 4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_9691:;
    /* $9691: B9 */ nes_instruction_boundary(0x9691, 4); g_cpu.A = nes_read((0xB6E1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9694:;
    /* $9694: 75 */ nes_instruction_boundary(0x9694, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9696:;
    /* $9696: 95 */ nes_instruction_boundary(0x9696, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_9698:;
    /* $9698: B9 */ nes_instruction_boundary(0x9698, 4); g_cpu.A = nes_read((0xB6EC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_969B:;
    /* $969B: 75 */ nes_instruction_boundary(0x969B, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_969D:;
    /* $969D: 95 */ nes_instruction_boundary(0x969D, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_969F:;
    /* $969F: BD */ nes_instruction_boundary(0x969F, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96A2:;
    /* $96A2: F0 */ nes_instruction_boundary(0x96A2, 2); if (g_cpu.Z) goto label_96A9;
label_96A4:;
    /* $96A4: 98 */ nes_instruction_boundary(0x96A4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96A5:;
    /* $96A5: 18 */ nes_instruction_boundary(0x96A5, 2); g_cpu.C = 0;
label_96A6:;
    /* $96A6: 69 */ nes_instruction_boundary(0x96A6, 2); { uint16_t r = g_cpu.A + 0x0A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0A); g_cpu.A=r&0xFF; }
label_96A8:;
    /* $96A8: A8 */ nes_instruction_boundary(0x96A8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_96A9:;
    /* $96A9: B9 */ nes_instruction_boundary(0x96A9, 4); g_cpu.A = nes_read((0xB6F7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96AC:;
    /* $96AC: 18 */ nes_instruction_boundary(0x96AC, 2); g_cpu.C = 0;
label_96AD:;
    /* $96AD: 75 */ nes_instruction_boundary(0x96AD, 4); { uint8_t m=nes_read((0xA6 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_96AF:;
    /* $96AF: 95 */ nes_instruction_boundary(0x96AF, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_96B1:;
    /* $96B1: B9 */ nes_instruction_boundary(0x96B1, 4); g_cpu.A = nes_read((0xB70D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96B4:;
    /* $96B4: 75 */ nes_instruction_boundary(0x96B4, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_96B6:;
    /* $96B6: 95 */ nes_instruction_boundary(0x96B6, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_96B8:;
    /* $96B8: B9 */ nes_instruction_boundary(0x96B8, 4); g_cpu.A = nes_read((0xB723 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96BB:;
    /* $96BB: 75 */ nes_instruction_boundary(0x96BB, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_96BD:;
    /* $96BD: 95 */ nes_instruction_boundary(0x96BD, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_96BF:;
    /* $96BF: 20 */ nes_instruction_boundary(0x96BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB782, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96C2:;
    /* $96C2: 20 */ nes_instruction_boundary(0x96C2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7C1, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96C5:;
    /* $96C5: 20 */ nes_instruction_boundary(0x96C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8F8, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96C8:;
    /* $96C8: 4C */ nes_instruction_boundary(0x96C8, 3); nes_cpu_instruction_boundary(0xBBFB, 2); call_by_address_tail(0xBBFB, 22); return;
}

void func_9980_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9980_b22");
#endif
label_9980:;
    /* $9980: A6 */ nes_instruction_boundary(0x9980, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9982:;
    /* $9982: BD */ nes_instruction_boundary(0x9982, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9985:;
    /* $9985: F0 */ nes_instruction_boundary(0x9985, 2); if (g_cpu.Z) goto label_9989;
label_9987:;
    /* $9987: A0 */ nes_instruction_boundary(0x9987, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_9989:;
    /* $9989: 4C */ nes_instruction_boundary(0x9989, 3); nes_cpu_instruction_boundary(0xB95E, 2); call_by_address_tail(0xB95E, 22); return;
}

void func_A248_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A248_b22");
#endif
label_A248:;
    /* $A248: BD */ nes_instruction_boundary(0xA248, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A24B:;
    /* $A24B: 9D */ nes_instruction_boundary(0xA24B, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A24E:;
    /* $A24E: BD */ nes_instruction_boundary(0xA24E, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A251:;
    /* $A251: 9D */ nes_instruction_boundary(0xA251, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A254:;
    /* $A254: BD */ nes_instruction_boundary(0xA254, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A257:;
    /* $A257: 9D */ nes_instruction_boundary(0xA257, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A25A:;
    /* $A25A: BD */ nes_instruction_boundary(0xA25A, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A25D:;
    /* $A25D: 9D */ nes_instruction_boundary(0xA25D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A260:;
    /* $A260: 20 */ nes_instruction_boundary(0xA260, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0262); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA260, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A263:;
    /* $A263: 4C */ nes_instruction_boundary(0xA263, 3); nes_cpu_instruction_boundary(0xA298, 2); call_by_address_tail(0xA298, 22); return;
}

void func_8248_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8248_b22");
#endif
label_8248:;
    /* $8248: A8 */ nes_instruction_boundary(0x8248, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8249:;
    /* $8249: A6 */ nes_instruction_boundary(0x8249, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_824B:;
    /* $824B: B9 */ nes_instruction_boundary(0x824B, 4); g_cpu.A = nes_read((0xA269 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_824E:;
    /* $824E: 8D */ nes_instruction_boundary(0x824E, 4); nes_write(0x0784, g_cpu.A);
label_8251:;
    /* $8251: B9 */ nes_instruction_boundary(0x8251, 4); g_cpu.A = nes_read((0xA275 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8254:;
    /* $8254: 8D */ nes_instruction_boundary(0x8254, 4); nes_write(0x0785, g_cpu.A);
label_8257:;
    /* $8257: A8 */ nes_instruction_boundary(0x8257, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8258:;
    /* $8258: A6 */ nes_instruction_boundary(0x8258, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_825A:;
    /* $825A: B9 */ nes_instruction_boundary(0x825A, 4); g_cpu.A = nes_read((0xA29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_825D:;
    /* $825D: 9D */ nes_instruction_boundary(0x825D, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8260:;
    /* $8260: 60 */ nes_instruction_boundary(0x8260, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A244_b22_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A298;
    }
label_A244:;
    /* $A244: D0 */ nes_instruction_boundary(0xA244, 2); if (!g_cpu.Z) goto label_A298;
label_A246:;
    /* $A246: A6 */ nes_instruction_boundary(0xA246, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A248:;
    /* $A248: BD */ nes_instruction_boundary(0xA248, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A24B:;
    /* $A24B: 9D */ nes_instruction_boundary(0xA24B, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A24E:;
    /* $A24E: BD */ nes_instruction_boundary(0xA24E, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A251:;
    /* $A251: 9D */ nes_instruction_boundary(0xA251, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A254:;
    /* $A254: BD */ nes_instruction_boundary(0xA254, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A257:;
    /* $A257: 9D */ nes_instruction_boundary(0xA257, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A25A:;
    /* $A25A: BD */ nes_instruction_boundary(0xA25A, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A25D:;
    /* $A25D: 9D */ nes_instruction_boundary(0xA25D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A260:;
    /* $A260: 20 */ nes_instruction_boundary(0xA260, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0262); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 22)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA260, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A263:;
    /* $A263: 4C */ nes_instruction_boundary(0xA263, 3); nes_cpu_instruction_boundary(0xA298, 2); call_by_address_tail(0xA298, 22); return;
label_A298:;
    /* $A298: 60 */ nes_instruction_boundary(0xA298, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A244_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A244_b22");
#endif
    func_A244_b22_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A298_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A298_b22");
#endif
    func_A244_b22_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8244_b22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8244_b22");
#endif
label_8244:;
    /* $8244: 8D */ nes_instruction_boundary(0x8244, 4); nes_write(0x0788, g_cpu.A);
label_8247:;
    /* $8247: 68 */ nes_instruction_boundary(0x8247, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8248:;
    /* $8248: A8 */ nes_instruction_boundary(0x8248, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8249:;
    /* $8249: A6 */ nes_instruction_boundary(0x8249, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_824B:;
    /* $824B: B9 */ nes_instruction_boundary(0x824B, 4); g_cpu.A = nes_read((0xA269 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_824E:;
    /* $824E: 8D */ nes_instruction_boundary(0x824E, 4); nes_write(0x0784, g_cpu.A);
label_8251:;
    /* $8251: B9 */ nes_instruction_boundary(0x8251, 4); g_cpu.A = nes_read((0xA275 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8254:;
    /* $8254: 8D */ nes_instruction_boundary(0x8254, 4); nes_write(0x0785, g_cpu.A);
label_8257:;
    /* $8257: A8 */ nes_instruction_boundary(0x8257, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8258:;
    /* $8258: A6 */ nes_instruction_boundary(0x8258, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_825A:;
    /* $825A: B9 */ nes_instruction_boundary(0x825A, 4); g_cpu.A = nes_read((0xA29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_825D:;
    /* $825D: 9D */ nes_instruction_boundary(0x825D, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8260:;
    /* $8260: 60 */ nes_instruction_boundary(0x8260, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

