/* kirbys-adventure_full_bank10_part01.c — PRG bank 10 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_90CB_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CB_b10");
#endif
label_90CB:;
    /* $90CB: E8 */ nes_instruction_boundary(0x90CB, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_90CC:;
    /* $90CC: 8C */ nes_instruction_boundary(0x90CC, 4); nes_write(0x5D20, g_cpu.Y);
label_90CF:;
    /* $90CF: 8A */ nes_instruction_boundary(0x90CF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_90D0:;
    /* $90D0: 90 */ nes_instruction_boundary(0x90D0, 2); if (!g_cpu.C) goto label_90D7;
label_90D2:;
    /* $90D2: A2 */ nes_instruction_boundary(0x90D2, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_90D4:;
    /* $90D4: 4C */ nes_instruction_boundary(0x90D4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90D7:;
    /* $90D7: 20 */ nes_instruction_boundary(0x90D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90DA:;
    /* $90DA: 90 */ nes_instruction_boundary(0x90DA, 2); if (!g_cpu.C) goto label_90E1;
label_90DC:;
    /* $90DC: A2 */ nes_instruction_boundary(0x90DC, 2); g_cpu.X = 0x1B; FLAG_NZ(g_cpu.X);
label_90DE:;
    /* $90DE: 4C */ nes_instruction_boundary(0x90DE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90E1:;
    /* $90E1: 20 */ nes_instruction_boundary(0x90E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90E4:;
    /* $90E4: 90 */ nes_instruction_boundary(0x90E4, 2); if (!g_cpu.C) goto label_90EB;
label_90E6:;
    /* $90E6: A2 */ nes_instruction_boundary(0x90E6, 2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_90E8:;
    /* $90E8: 4C */ nes_instruction_boundary(0x90E8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90EB:;
    /* $90EB: 4C */ nes_instruction_boundary(0x90EB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_91CB_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91CB_b10");
#endif
label_91CB:;
    /* $91CB: 19 */ nes_instruction_boundary(0x91CB, 4); g_cpu.A |= nes_read((0x7054 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91CE:;
    /* $91CE: 74 */ nes_instruction_boundary(0x91CE, 4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D0:;
    /* $91D0: 54 */ nes_instruction_boundary(0x91D0, 4); (void)nes_read((0x75 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D2:;
    /* $91D2: 74 */ nes_instruction_boundary(0x91D2, 4); (void)nes_read((0x19 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D4:;
    /* $91D4: D4 */ nes_instruction_boundary(0x91D4, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91D6:;
    /* $91D6: 8F */ nes_instruction_boundary(0x91D6, 4); nes_write(0x945C, g_cpu.A & g_cpu.X); /* SAX */
label_91D9:;
    /* $91D9: D0 */ nes_instruction_boundary(0x91D9, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x11CD), 10); return; }
label_91DB:;
    /* $91DB: 9D */ nes_instruction_boundary(0x91DB, 5); nes_write((0xD40A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91DE:;
    /* $91DE: B1 */ nes_instruction_boundary(0x91DE, 5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91E0:;
    /* $91E0: D4 */ nes_instruction_boundary(0x91E0, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91E2:;
    /* $91E2: 8F */ nes_instruction_boundary(0x91E2, 4); nes_write(0x9466, g_cpu.A & g_cpu.X); /* SAX */
label_91E5:;
    /* $91E5: D0 */ nes_instruction_boundary(0x91E5, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x91D9, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_91D9;
    }
label_91E7:;
    /* $91E7: 9D */ nes_instruction_boundary(0x91E7, 5); nes_write((0xE00A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91EA:;
    /* $91EA: B1 */ nes_instruction_boundary(0x91EA, 5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91EC:;
    /* $91EC: 54 */ nes_instruction_boundary(0x91EC, 4); (void)nes_read((0x72 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91EE:;
    /* $91EE: 74 */ nes_instruction_boundary(0x91EE, 4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91F0:;
    /* $91F0: F2 */ nes_instruction_boundary(0x91F0, 2); /* ILLEGAL $F2 — skip 1 */
label_91F1:;
    /* $91F1: 9D */ nes_instruction_boundary(0x91F1, 5); nes_write((0xEC0A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91F4:;
    /* $91F4: B1 */ nes_instruction_boundary(0x91F4, 5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91F6:;
    /* $91F6: 54 */ nes_instruction_boundary(0x91F6, 4); (void)nes_read((0x77 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91F8:;
    /* $91F8: 74 */ nes_instruction_boundary(0x91F8, 4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91FA:;
    /* $91FA: F2 */ nes_instruction_boundary(0x91FA, 2); /* ILLEGAL $F2 — skip 1 */
label_91FB:;
    /* $91FB: 9D */ nes_instruction_boundary(0x91FB, 5); nes_write((0xF60A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_91FE:;
    /* $91FE: B1 */ nes_instruction_boundary(0x91FE, 5); g_cpu.A = nes_read((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9200:;
    /* $9200: D6 */ nes_instruction_boundary(0x9200, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9202:;
    /* $9202: 8F */ nes_instruction_boundary(0x9202, 4); nes_write(0x6860, g_cpu.A & g_cpu.X); /* SAX */
label_9205:;
    /* $9205: F6 */ nes_instruction_boundary(0x9205, 6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9207:;
    /* $9207: D6 */ nes_instruction_boundary(0x9207, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9209:;
    /* $9209: 8F */ nes_instruction_boundary(0x9209, 4); nes_write(0x686A, g_cpu.A & g_cpu.X); /* SAX */
label_920C:;
    /* $920C: EC */ nes_instruction_boundary(0x920C, 4); { uint8_t m=nes_read(0x5619); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_920F:;
    /* $920F: 74 */ nes_instruction_boundary(0x920F, 4); (void)nes_read((0x58 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9211:;
    /* $9211: 70 */ nes_instruction_boundary(0x9211, 2); if (g_cpu.V) goto label_922C;
label_9213:;
    /* $9213: 56 */ nes_instruction_boundary(0x9213, 6); { uint16_t a=(0x79 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9215:;
    /* $9215: 58 */ nes_instruction_boundary(0x9215, 2); g_cpu.I = 0;
label_9216:;
    /* $9216: 75 */ nes_instruction_boundary(0x9216, 4); { uint8_t m=nes_read((0x19 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9218:;
    /* $9218: 20 */ nes_instruction_boundary(0x9218, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x121A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88DE, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9218, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_921B:;
    /* $921B: 90 */ nes_instruction_boundary(0x921B, 2); if (!g_cpu.C) goto label_9222;
label_921D:;
    /* $921D: A2 */ nes_instruction_boundary(0x921D, 2); g_cpu.X = 0x1C; FLAG_NZ(g_cpu.X);
label_921F:;
    /* $921F: 4C */ nes_instruction_boundary(0x921F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9222:;
    /* $9222: 20 */ nes_instruction_boundary(0x9222, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1224); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9222, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9225:;
    /* $9225: 20 */ nes_instruction_boundary(0x9225, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1227); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9225, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9228:;
    /* $9228: 90 */ nes_instruction_boundary(0x9228, 2); if (!g_cpu.C) goto label_922F;
label_922A:;
    /* $922A: A2 */ nes_instruction_boundary(0x922A, 2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_922C:;
    /* $922C: 4C */ nes_instruction_boundary(0x922C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_922F:;
    /* $922F: 20 */ nes_instruction_boundary(0x922F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1231); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB238, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x922F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9232:;
    /* $9232: 20 */ nes_instruction_boundary(0x9232, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1234); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9232, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9235:;
    /* $9235: 4C */ nes_instruction_boundary(0x9235, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9307_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9307_b10");
#endif
label_9307:;
    /* $9307: 14 */ nes_instruction_boundary(0x9307, 4); (void)nes_read((0xD0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9309:;
    /* $9309: 15 */ nes_instruction_boundary(0x9309, 4); g_cpu.A |= nes_read((0x80 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_930B:;
    /* $930B: 0A */ nes_instruction_boundary(0x930B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_930C:;
    /* $930C: 16 */ nes_instruction_boundary(0x930C, 6); { uint16_t a=(0xB3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_930E:;
    /* $930E: D0 */ nes_instruction_boundary(0x930E, 2); if (!g_cpu.Z) goto label_932F;
label_9310:;
    /* $9310: 80 */ nes_instruction_boundary(0x9310, 2); /* NOP */
label_9312:;
    /* $9312: 2E */ nes_instruction_boundary(0x9312, 6); { uint16_t a=0x0318; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9315:;
    /* $9315: 80 */ nes_instruction_boundary(0x9315, 2); /* NOP */
label_9317:;
    /* $9317: BE */ nes_instruction_boundary(0x9317, 4); g_cpu.X = nes_read((0x09B3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_931A:;
    /* $931A: 20 */ nes_instruction_boundary(0x931A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_931D:;
    /* $931D: 20 */ nes_instruction_boundary(0x931D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9320:;
    /* $9320: 20 */ nes_instruction_boundary(0x9320, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1322); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9320, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9323:;
    /* $9323: 20 */ nes_instruction_boundary(0x9323, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1325); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9323, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9326:;
    /* $9326: 20 */ nes_instruction_boundary(0x9326, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1328); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9326, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9329:;
    /* $9329: 90 */ nes_instruction_boundary(0x9329, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1330), 10); return; }
label_932B:;
    /* $932B: A2 */ nes_instruction_boundary(0x932B, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_932D:;
    /* $932D: 4C */ nes_instruction_boundary(0x932D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_932F:;
    /* $932F: 8C */ nes_instruction_boundary(0x932F, 4); nes_write(0x8D20, g_cpu.Y);
label_9332:;
    /* $9332: B3 */ nes_instruction_boundary(0x9332, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9334:;
    /* $9334: 05 */ nes_instruction_boundary(0x9334, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_9336:;
    /* $9336: 3A */ nes_instruction_boundary(0x9336, 2); /* NOP */
label_9337:;
    /* $9337: 4C */ nes_instruction_boundary(0x9337, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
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
label_9902:; return;
label_9904:; return;
label_9907:; return;
label_9908:; return;
label_990A:; return;
label_990C:; return;
label_990F:; return;
label_9912:; return;
label_9914:; return;
label_9916:; return;
label_9919:; return;
label_991C:; return;
label_991E:; return;
label_9920:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_992A:; return;
label_992C:; return;
label_992E:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993C:; return;
label_993D:; return;
label_993F:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994A:; return;
label_994B:; return;
label_994D:; return;
label_9950:; return;
label_9952:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9963:; return;
label_9966:; return;
label_9969:; return;
label_996B:; return;
label_996D:; return;
label_9970:; return;
label_9973:; return;
label_9975:; return;
label_9977:; return;
label_9978:; return;
label_997A:; return;
label_997C:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9984:; return;
label_9986:; return;
label_9989:; return;
label_998C:; return;
label_998F:; return;
label_9992:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999E:; return;
label_99A0:; return;
label_99A1:; return;
label_99A3:; return;
label_99A6:; return;
label_99A7:; return;
label_99AA:; return;
label_99AD:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B7:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C7:; return;
label_99C9:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D5:; return;
label_99D8:; return;
label_99DB:; return;
label_99E3:; return;
label_99E6:; return;
label_99E9:; return;
label_99EB:; return;
label_99ED:; return;
label_99F0:; return;
label_99F2:; return;
label_99F4:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_99FF:; return;
label_9A01:; return;
label_9A04:; return;
label_9A07:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0F:; return;
label_9A12:; return;
label_9A15:; return;
label_9A18:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A22:; return;
label_9A25:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2C:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A51:; return;
label_9A52:; return;
label_9A54:; return;
label_9A56:; return;
label_9A58:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A69:; return;
label_9A6A:; return;
label_9A6B:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A75:; return;
label_9A77:; return;
label_9A7A:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A82:; return;
label_9A83:; return;
label_9A85:; return;
label_9A86:; return;
label_9A89:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A97:; return;
label_9A99:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA6:; return;
label_9AA9:; return;
label_9AAC:; return;
label_9AAF:; return;
label_9AB2:; return;
label_9AB4:; return;
label_9AB6:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABC:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC2:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC9:; return;
label_9ACA:; return;
label_9ACB:; return;
label_9ACE:; return;
label_9AD1:; return;
label_9AD4:; return;
label_9AD7:; return;
label_9ADA:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE7:; return;
label_9AE8:; return;
label_9AEB:; return;
label_9AEE:; return;
label_9AF0:; return;
label_9AF3:; return;
label_9AF6:; return;
label_9AF8:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B04:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0A:; return;
label_9B0D:; return;
label_9B10:; return;
label_9B12:; return;
label_9B14:; return;
label_9B16:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B23:; return;
label_9B24:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2A:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B30:; return;
label_9B33:; return;
label_9B35:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3B:; return;
label_9B3E:; return;
label_9B41:; return;
label_9B44:; return;
label_9B47:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B50:; return;
label_9B53:; return;
label_9B56:; return;
label_9B59:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B78:; return;
label_9B79:; return;
label_9B7C:; return;
label_9B7F:; return;
label_9B82:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8E:; return;
label_9B91:; return;
label_9B94:; return;
label_9B97:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9E:; return;
label_9BA1:; return;
label_9BA3:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAB:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB2:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBA:; return;
label_9BBC:; return;
label_9BBE:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC3:; return;
label_9BC5:; return;
label_9BC8:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCE:; return;
label_9BD1:; return;
label_9BD4:; return;
label_9BD6:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDC:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE4:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEB:; return;
label_9BEE:; return;
label_9BF1:; return;
label_9BF3:; return;
label_9BF5:; return;
label_9BF8:; return;
label_9BFB:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C02:; return;
label_9C05:; return;
label_9C07:; return;
label_9C09:; return;
label_9C0C:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C13:; return;
label_9C15:; return;
label_9C16:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C22:; return;
label_9C25:; return;
label_9C28:; return;
label_9C2B:; return;
label_9C2E:; return;
label_9C31:; return;
label_9C34:; return;
label_9C37:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C40:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C4A:; return;
label_9C4D:; return;
label_9C4F:; return;
label_9C51:; return;
label_9C54:; return;
label_9C57:; return;
label_9C59:; return;
label_9C5B:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C63:; return;
label_9C65:; return;
label_9C66:; return;
label_9C68:; return;
label_9C6A:; return;
label_9C6B:; return;
label_9C6E:; return;
label_9C70:; return;
label_9C72:; return;
label_9C75:; return;
label_9C78:; return;
label_9C7A:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C80:; return;
label_9C83:; return;
label_9C84:; return;
label_9C86:; return;
label_9C89:; return;
label_9C8C:; return;
label_9C8F:; return;
label_9C92:; return;
label_9C95:; return;
label_9C98:; return;
label_9C9B:; return;
label_9C9E:; return;
label_9CA1:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CAB:; return;
label_9CBD:; return;
label_9CBE:; return;
label_9CC0:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CCA:; return;
label_9CCC:; return;
label_9CCE:; return;
label_9CD1:; return;
label_9CD4:; return;
label_9CD7:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CDF:; return;
label_9CE1:; return;
label_9CE4:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEE:; return;
label_9CF1:; return;
label_9CF3:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D02:; return;
label_9D05:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D16:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D1F:; return;
label_9D21:; return;
label_9D22:; return;
label_9D25:; return;
label_9D27:; return;
label_9D2A:; return;
label_9D2D:; return;
label_9D30:; return;
label_9D32:; return;
label_9D34:; return;
label_9D37:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D48:; return;
label_9D4B:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D52:; return;
label_9D55:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D62:; return;
label_9D63:; return;
label_9D64:; return;
label_9D66:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6C:; return;
label_9D6F:; return;
label_9D72:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7C:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D93:; return;
label_9D95:; return;
label_9D97:; return;
label_9D9A:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA4:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAE:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB5:; return;
label_9DB8:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC2:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCC:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DDA:; return;
label_9DDC:; return;
label_9DDE:; return;
label_9DE1:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DEA:; return;
label_9DEC:; return;
label_9DEE:; return;
label_9DF0:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF7:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E06:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0D:; return;
label_9E10:; return;
label_9E13:; return;
label_9E16:; return;
label_9E19:; return;
label_9E1C:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E26:; return;
label_9E29:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E33:; return;
label_9E36:; return;
label_9E38:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E44:; return;
label_9E47:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E51:; return;
label_9E54:; return;
label_9E56:; return;
label_9E58:; return;
label_9E5B:; return;
label_9E5E:; return;
label_9E60:; return;
label_9E62:; return;
label_9E63:; return;
label_9E66:; return;
label_9E68:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E71:; return;
label_9E74:; return;
label_9E77:; return;
label_9E7A:; return;
label_9E7C:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E82:; return;
label_9E83:; return;
label_9E85:; return;
label_9E88:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E92:; return;
label_9E95:; return;
label_9E98:; return;
label_9E9A:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9EA1:; return;
label_9EA4:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC4:; return;
label_9EC6:; return;
label_9EC9:; return;
label_9ECC:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED5:; return;
label_9ED8:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDF:; return;
label_9EE2:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE9:; return;
label_9EEC:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF7:; return;
label_9EFA:; return;
label_9EFD:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F05:; return;
label_9F06:; return;
label_9F08:; return;
label_9F0A:; return;
label_9F0D:; return;
label_9F10:; return;
label_9F13:; return;
label_9F15:; return;
label_9F17:; return;
label_9F1A:; return;
label_9F1D:; return;
label_9F20:; return;
label_9F23:; return;
label_9F26:; return;
label_9F28:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F31:; return;
label_9F33:; return;
label_9F36:; return;
label_9F38:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F42:; return;
label_9F44:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F54:; return;
label_9F56:; return;
label_9F58:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5E:; return;
label_9F60:; return;
label_9F62:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F6A:; return;
label_9F6D:; return;
label_9F70:; return;
label_9F71:; return;
label_9F74:; return;
label_9F77:; return;
label_9F7A:; return;
label_9F7C:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F84:; return;
label_9F87:; return;
label_9F8A:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9C:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAE:; return;
label_9FB0:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBC:; return;
label_9FBF:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FEA:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A006:; return;
label_A008:; return;
label_A00A:; return;
label_A00D:; return;
label_A010:; return;
label_A013:; return;
label_A015:; return;
label_A017:; return;
label_A019:; return;
label_A01A:; return;
label_A01C:; return;
label_A01F:; return;
label_A021:; return;
label_A023:; return;
label_A024:; return;
label_A025:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A030:; return;
label_A032:; return;
label_A035:; return;
label_A037:; return;
label_A03A:; return;
label_A03D:; return;
label_A040:; return;
label_A043:; return;
label_A046:; return;
label_A049:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A057:; return;
label_A05A:; return;
label_A05D:; return;
label_A05F:; return;
label_A061:; return;
label_A064:; return;
label_A067:; return;
label_A069:; return;
label_A06B:; return;
label_A06E:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A082:; return;
label_A085:; return;
label_A087:; return;
label_A089:; return;
label_A08C:; return;
label_A08F:; return;
label_A091:; return;
label_A093:; return;
label_A096:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A0A0:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A7:; return;
label_A0AA:; return;
label_A0AD:; return;
label_A0B0:; return;
label_A0B1:; return;
label_A0B2:; return;
label_A0B4:; return;
label_A0B7:; return;
label_A0B8:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CC:; return;
label_A0CF:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D6:; return;
label_A0D9:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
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
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10C:; return;
label_A10E:; return;
label_A111:; return;
label_A112:; return;
label_A115:; return;
label_A116:; return;
label_A119:; return;
label_A11A:; return;
label_A11D:; return;
label_A11F:; return;
label_A121:; return;
label_A124:; return;
label_A126:; return;
label_A128:; return;
label_A12A:; return;
label_A12C:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13C:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A145:; return;
label_A147:; return;
label_A14A:; return;
label_A14B:; return;
label_A14D:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15B:; return;
label_A15D:; return;
label_A15F:; return;
label_A162:; return;
label_A165:; return;
label_A167:; return;
label_A169:; return;
label_A16C:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A176:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A180:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A18A:; return;
label_A18D:; return;
label_A18F:; return;
label_A191:; return;
label_A194:; return;
label_A197:; return;
label_A199:; return;
label_A19B:; return;
label_A19E:; return;
label_A1A1:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AF:; return;
label_A1B2:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B9:; return;
label_A1BC:; return;
label_A1BF:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C6:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1DA:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1ED:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F7:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A1FF:; return;
label_A201:; return;
label_A204:; return;
label_A207:; return;
label_A209:; return;
label_A20A:; return;
label_A20D:; return;
label_A20F:; return;
label_A211:; return;
label_A214:; return;
label_A217:; return;
label_A219:; return;
label_A21B:; return;
label_A21E:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A228:; return;
label_A22B:; return;
label_A22D:; return;
label_A22F:; return;
label_A232:; return;
label_A235:; return;
label_A237:; return;
label_A239:; return;
label_A23C:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A246:; return;
label_A249:; return;
label_A24B:; return;
label_A24D:; return;
label_A250:; return;
label_A253:; return;
label_A255:; return;
label_A257:; return;
label_A25A:; return;
label_A25D:; return;
label_A25F:; return;
label_A261:; return;
label_A264:; return;
label_A267:; return;
label_A269:; return;
label_A26B:; return;
label_A26E:; return;
label_A271:; return;
label_A273:; return;
label_A275:; return;
label_A278:; return;
label_A27B:; return;
label_A27D:; return;
label_A27F:; return;
label_A282:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28C:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A295:; return;
label_A298:; return;
label_A29A:; return;
label_A29C:; return;
label_A29F:; return;
label_A2A1:; return;
label_A2A4:; return;
label_A2A6:; return;
label_A2A8:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B6:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C0:; return;
label_A2C3:; return;
label_A2C4:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CB:; return;
label_A2CE:; return;
label_A2D0:; return;
label_A2D2:; return;
label_A2D5:; return;
label_A2D8:; return;
label_A2DA:; return;
label_A2DC:; return;
label_A2DF:; return;
label_A2E0:; return;
label_A2E3:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EE:; return;
label_A2F1:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FA:; return;
label_A2FC:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A301:; return;
label_A303:; return;
label_A306:; return;
label_A307:; return;
label_A30A:; return;
label_A30C:; return;
label_A30D:; return;
label_A30E:; return;
label_A310:; return;
label_A312:; return;
label_A315:; return;
label_A317:; return;
label_A31A:; return;
label_A31D:; return;
label_A320:; return;
label_A323:; return;
label_A326:; return;
label_A329:; return;
label_A32C:; return;
label_A32F:; return;
label_A331:; return;
label_A333:; return;
label_A336:; return;
label_A339:; return;
label_A33B:; return;
label_A33D:; return;
label_A340:; return;
label_A343:; return;
label_A345:; return;
label_A347:; return;
label_A34A:; return;
label_A34D:; return;
label_A34F:; return;
label_A351:; return;
label_A354:; return;
label_A357:; return;
label_A359:; return;
label_A35B:; return;
label_A35E:; return;
label_A361:; return;
label_A363:; return;
label_A365:; return;
label_A368:; return;
label_A36B:; return;
label_A36E:; return;
label_A370:; return;
label_A372:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37A:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A383:; return;
label_A385:; return;
label_A386:; return;
label_A388:; return;
label_A38B:; return;
label_A38D:; return;
label_A38E:; return;
label_A390:; return;
label_A392:; return;
label_A393:; return;
label_A396:; return;
label_A399:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BC:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C6:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3D0:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DD:; return;
label_A3DF:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3EE:; return;
label_A3F1:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A402:; return;
label_A405:; return;
label_A407:; return;
label_A409:; return;
label_A40B:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A415:; return;
label_A418:; return;
label_A41B:; return;
label_A41D:; return;
label_A420:; return;
label_A423:; return;
label_A426:; return;
label_A429:; return;
label_A42B:; return;
label_A42E:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A438:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A441:; return;
label_A442:; return;
label_A444:; return;
label_A446:; return;
label_A449:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45A:; return;
label_A45D:; return;
label_A460:; return;
label_A462:; return;
label_A464:; return;
label_A467:; return;
label_A46A:; return;
label_A46C:; return;
label_A46E:; return;
label_A471:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47E:; return;
label_A480:; return;
label_A482:; return;
label_A484:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48B:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A491:; return;
label_A492:; return;
label_A495:; return;
label_A497:; return;
label_A499:; return;
label_A49B:; return;
label_A49C:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A8:; return;
label_A4AB:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B8:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D6:; return;
label_A4D9:; return;
label_A4DC:; return;
label_A4DE:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E6:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A501:; return;
label_A504:; return;
label_A506:; return;
label_A508:; return;
label_A50B:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A514:; return;
label_A516:; return;
label_A517:; return;
label_A51A:; return;
label_A51C:; return;
label_A51F:; return;
label_A520:; return;
label_A523:; return;
label_A524:; return;
label_A525:; return;
label_A527:; return;
label_A52A:; return;
label_A52D:; return;
label_A530:; return;
label_A532:; return;
label_A533:; return;
label_A535:; return;
label_A538:; return;
label_A53A:; return;
label_A53D:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A547:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A567:; return;
label_A569:; return;
label_A56B:; return;
label_A56D:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58D:; return;
label_A58F:; return;
label_A592:; return;
label_A595:; return;
label_A598:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A2:; return;
label_A5A5:; return;
label_A5A7:; return;
label_A5A9:; return;
label_A5AC:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C3:; return;
label_A5CB:; return;
label_A5CE:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D5:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DD:; return;
label_A5E0:; return;
label_A5E2:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FB:; return;
label_A5FE:; return;
label_A601:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60B:; return;
label_A60E:; return;
label_A610:; return;
label_A612:; return;
label_A615:; return;
label_A618:; return;
}

void func_8E6D_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E6D_b10");
#endif
label_8E6D:;
    /* $8E6D: 58 */ nes_instruction_boundary(0x8E6D, 2); g_cpu.I = 0;
label_8E6E:;
    /* $8E6E: 87 */ nes_instruction_boundary(0x8E6E, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_8E70:;
    /* $8E70: CD */ nes_instruction_boundary(0x8E70, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E73:;
    /* $8E73: 21 */ nes_instruction_boundary(0x8E73, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8E75:;
    /* $8E75: 20 */ nes_instruction_boundary(0x8E75, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: 20 */ nes_instruction_boundary(0x8E78, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7B:;
    /* $8E7B: 20 */ nes_instruction_boundary(0x8E7B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7E:;
    /* $8E7E: 90 */ nes_instruction_boundary(0x8E7E, 2); if (!g_cpu.C) goto label_8E85;
label_8E80:;
    /* $8E80: A2 */ nes_instruction_boundary(0x8E80, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8E82:;
    /* $8E82: 4C */ nes_instruction_boundary(0x8E82, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8E85:;
    /* $8E85: 4C */ nes_instruction_boundary(0x8E85, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A947_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A947_b10");
#endif
label_A947:;
    /* $A947: E8 */ nes_instruction_boundary(0xA947, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A948:;
    /* $A948: 8C */ nes_instruction_boundary(0xA948, 4); nes_write(0x1520, g_cpu.Y);
label_A94B:;
    /* $A94B: 8A */ nes_instruction_boundary(0xA94B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A94C:;
    /* $A94C: 90 */ nes_instruction_boundary(0xA94C, 2); if (!g_cpu.C) goto label_A953;
label_A94E:;
    /* $A94E: A2 */ nes_instruction_boundary(0xA94E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A950:;
    /* $A950: 4C */ nes_instruction_boundary(0xA950, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A953:;
    /* $A953: 4C */ nes_instruction_boundary(0xA953, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_85FE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FE_b10");
#endif
label_85FE:;
    /* $85FE: 98 */ nes_instruction_boundary(0x85FE, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85FF:;
    /* $85FF: 01 */ nes_instruction_boundary(0x85FF, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: D0 */ nes_instruction_boundary(0x8601, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0599), 10); return; }
label_8603:;
    /* $8603: C9 */ nes_instruction_boundary(0x8603, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8605:;
    /* $8605: 04 */ nes_instruction_boundary(0x8605, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8607:;
    /* $8607: 11 */ nes_instruction_boundary(0x8607, 5); g_cpu.A |= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8609:;
    /* $8609: 05 */ nes_instruction_boundary(0x8609, 3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_860B:;
    /* $860B: D0 */ nes_instruction_boundary(0x860B, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05CD), 10); return; }
label_860D:;
    /* $860D: A6 */ nes_instruction_boundary(0x860D, 3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_860F:;
    /* $860F: 1D */ nes_instruction_boundary(0x860F, 4); g_cpu.A |= nes_read((0xD0A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8612:;
    /* $8612: 4B */ nes_instruction_boundary(0x8612, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: FF */ nes_instruction_boundary(0x8614, 7); { uint16_t a=(0xFB16 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8617:;
    /* $8617: 05 */ nes_instruction_boundary(0x8617, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: BF */ nes_instruction_boundary(0x8619, 4); g_cpu.A = g_cpu.X = nes_read((0x0DD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_861C:;
    /* $861C: DF */ nes_instruction_boundary(0x861C, 7); { uint16_t a=(0xD000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_861F:;
    /* $861F: EA */ nes_instruction_boundary(0x861F, 2); /* NOP */
label_8620:;
    /* $8620: 99 */ nes_instruction_boundary(0x8620, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8623:;
    /* $8623: 05 */ nes_instruction_boundary(0x8623, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8625:;
    /* $8625: D0 */ nes_instruction_boundary(0x8625, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0672), 10); return; }
label_8627:;
    /* $8627: DE */ nes_instruction_boundary(0x8627, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_862A:;
    /* $862A: DC */ nes_instruction_boundary(0x862A, 4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_862D:;
    /* $862D: A2 */ nes_instruction_boundary(0x862D, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_862F:;
    /* $862F: A2 */ nes_instruction_boundary(0x862F, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: D0 */ nes_instruction_boundary(0x8631, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061D), 10); return; }
label_8633:;
    /* $8633: 99 */ nes_instruction_boundary(0x8633, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8636:;
    /* $8636: 05 */ nes_instruction_boundary(0x8636, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8638:;
    /* $8638: D0 */ nes_instruction_boundary(0x8638, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0685), 10); return; }
label_863A:;
    /* $863A: DE */ nes_instruction_boundary(0x863A, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863D:;
    /* $863D: DC */ nes_instruction_boundary(0x863D, 4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: A2 */ nes_instruction_boundary(0x8640, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8642:;
    /* $8642: A2 */ nes_instruction_boundary(0x8642, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8644:;
    /* $8644: D0 */ nes_instruction_boundary(0x8644, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0630), 10); return; }
label_8646:;
    /* $8646: 99 */ nes_instruction_boundary(0x8646, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8649:;
    /* $8649: 05 */ nes_instruction_boundary(0x8649, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: D0 */ nes_instruction_boundary(0x864B, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0698), 10); return; }
label_864D:;
    /* $864D: DE */ nes_instruction_boundary(0x864D, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8650:;
    /* $8650: DC */ nes_instruction_boundary(0x8650, 4); (void)nes_read((0x788F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8653:;
    /* $8653: A2 */ nes_instruction_boundary(0x8653, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8655:;
    /* $8655: A2 */ nes_instruction_boundary(0x8655, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8657:;
    /* $8657: D0 */ nes_instruction_boundary(0x8657, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0643), 10); return; }
label_8659:;
    /* $8659: 99 */ nes_instruction_boundary(0x8659, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ nes_instruction_boundary(0x865C, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ nes_instruction_boundary(0x865E, 2); if (!g_cpu.Z) goto label_86AB;
label_8660:;
    /* $8660: DE */ nes_instruction_boundary(0x8660, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ nes_instruction_boundary(0x8663, 4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ nes_instruction_boundary(0x8666, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ nes_instruction_boundary(0x8668, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ nes_instruction_boundary(0x866A, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0656), 10); return; }
label_866C:;
    /* $866C: 99 */ nes_instruction_boundary(0x866C, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ nes_instruction_boundary(0x866F, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ nes_instruction_boundary(0x8671, 2); if (!g_cpu.Z) goto label_86BE;
label_8673:;
    /* $8673: DE */ nes_instruction_boundary(0x8673, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ nes_instruction_boundary(0x8676, 4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ nes_instruction_boundary(0x8679, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ nes_instruction_boundary(0x867B, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ nes_instruction_boundary(0x867D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ nes_instruction_boundary(0x867F, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ nes_instruction_boundary(0x8682, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ nes_instruction_boundary(0x8684, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ nes_instruction_boundary(0x8686, 7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ nes_instruction_boundary(0x8689, 4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ nes_instruction_boundary(0x868C, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ nes_instruction_boundary(0x868E, 3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ nes_instruction_boundary(0x8690, 3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ nes_instruction_boundary(0x8692, 2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ nes_instruction_boundary(0x8693, 2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ nes_instruction_boundary(0x8694, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ nes_instruction_boundary(0x8696, 4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ nes_instruction_boundary(0x8699, 6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ nes_instruction_boundary(0x869B, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ nes_instruction_boundary(0x869D, 7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ nes_instruction_boundary(0x869E, 4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ nes_instruction_boundary(0x86A1, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ nes_instruction_boundary(0x86A4, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ nes_instruction_boundary(0x86A6, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ nes_instruction_boundary(0x86A8, 2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ nes_instruction_boundary(0x86A9, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ nes_instruction_boundary(0x86AB, 2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ nes_instruction_boundary(0x86AC, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ nes_instruction_boundary(0x86AE, 4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ nes_instruction_boundary(0x86B1, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ nes_instruction_boundary(0x86B3, 2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ nes_instruction_boundary(0x86B4, 4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ nes_instruction_boundary(0x86B7, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ nes_instruction_boundary(0x86B9, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ nes_instruction_boundary(0x86BB, 2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ nes_instruction_boundary(0x86BC, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ nes_instruction_boundary(0x86BE, 2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ nes_instruction_boundary(0x86BF, 4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ nes_instruction_boundary(0x86C2, 4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ nes_instruction_boundary(0x86C5, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ nes_instruction_boundary(0x86C7, 2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ nes_instruction_boundary(0x86C9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ nes_instruction_boundary(0x86CA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ nes_instruction_boundary(0x86CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AA69: AD */ nes_instruction_boundary(0xAA69, 4); g_cpu.A = nes_read(0x09A0); FLAG_NZ(g_cpu.A);
label_AA6C:;
    /* $AA6C: 20 */ nes_instruction_boundary(0xAA6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA6F:;
    /* $AA6F: 20 */ nes_instruction_boundary(0xAA6F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA72:;
    /* $AA72: 20 */ nes_instruction_boundary(0xAA72, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA75:;
    /* $AA75: 20 */ nes_instruction_boundary(0xAA75, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA78:;
    /* $AA78: 20 */ nes_instruction_boundary(0xAA78, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA7B:;
    /* $AA7B: 90 */ nes_instruction_boundary(0xAA7B, 2); if (!g_cpu.C) goto label_AA82;
label_AA7D:;
    /* $AA7D: A2 */ nes_instruction_boundary(0xAA7D, 2); g_cpu.X = 0x7A; FLAG_NZ(g_cpu.X);
label_AA7F:;
    /* $AA7F: 4C */ nes_instruction_boundary(0xAA7F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AA82:;
    /* $AA82: 20 */ nes_instruction_boundary(0xAA82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA85:;
    /* $AA85: 90 */ nes_instruction_boundary(0xAA85, 2); if (!g_cpu.C) goto label_AA8C;
label_AA87:;
    /* $AA87: A2 */ nes_instruction_boundary(0xAA87, 2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_AA89:;
    /* $AA89: 4C */ nes_instruction_boundary(0xAA89, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AA8C:;
    /* $AA8C: 20 */ nes_instruction_boundary(0xAA8C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA8F:;
    /* $AA8F: 90 */ nes_instruction_boundary(0xAA8F, 2); if (!g_cpu.C) goto label_AA96;
label_AA91:;
    /* $AA91: A2 */ nes_instruction_boundary(0xAA91, 2); g_cpu.X = 0x7A; FLAG_NZ(g_cpu.X);
label_AA93:;
    /* $AA93: 4C */ nes_instruction_boundary(0xAA93, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AA96:;
    /* $AA96: 20 */ nes_instruction_boundary(0xAA96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA99:;
    /* $AA99: 90 */ nes_instruction_boundary(0xAA99, 2); if (!g_cpu.C) goto label_AAA0;
label_AA9B:;
    /* $AA9B: A2 */ nes_instruction_boundary(0xAA9B, 2); g_cpu.X = 0x79; FLAG_NZ(g_cpu.X);
label_AA9D:;
    /* $AA9D: 4C */ nes_instruction_boundary(0xAA9D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AAA0:;
    /* $AAA0: 20 */ nes_instruction_boundary(0xAAA0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAA0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAA3:;
    /* $AAA3: 90 */ nes_instruction_boundary(0xAAA3, 2); if (!g_cpu.C) goto label_AAAA;
label_AAA5:;
    /* $AAA5: A2 */ nes_instruction_boundary(0xAAA5, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AAA7:;
    /* $AAA7: 4C */ nes_instruction_boundary(0xAAA7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AAAA:;
    /* $AAAA: 20 */ nes_instruction_boundary(0xAAAA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAAD:;
    /* $AAAD: 90 */ nes_instruction_boundary(0xAAAD, 2); if (!g_cpu.C) goto label_AAB4;
label_AAAF:;
    /* $AAAF: A2 */ nes_instruction_boundary(0xAAAF, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AAB1:;
    /* $AAB1: 4C */ nes_instruction_boundary(0xAAB1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AAB4:;
    /* $AAB4: 4C */ nes_instruction_boundary(0xAAB4, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B4D5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4D5_b10");
#endif
label_B4D5:;
    /* $B4D5: D9 */ nes_instruction_boundary(0xB4D5, 4); { uint8_t m=nes_read((0x9089 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4D8:;
    /* $B4D8: 05 */ nes_instruction_boundary(0xB4D8, 3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: C8 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B4DB:;
    /* $B4DB: 4C */ nes_instruction_boundary(0xB4DB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
}

void func_A622_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A622_b10");
#endif
label_A622:;
    /* $A622: AD */ nes_instruction_boundary(0xA622, 4); g_cpu.A = nes_read(0x62C7); FLAG_NZ(g_cpu.A);
label_A625:;
    /* $A625: 38 */ nes_instruction_boundary(0xA625, 2); g_cpu.C = 1;
label_A626:;
    /* $A626: E9 */ nes_instruction_boundary(0xA626, 2); { uint8_t m=0x38; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A628:;
    /* $A628: AA */ nes_instruction_boundary(0xA628, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A629:;
    /* $A629: BD */ nes_instruction_boundary(0xA629, 4); g_cpu.A = nes_read((0xA634 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A62C:;
    /* $A62C: BC */ nes_instruction_boundary(0xA62C, 4); g_cpu.Y = nes_read((0xA638 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A62F:;
    /* $A62F: A2 */ nes_instruction_boundary(0xA62F, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_A631:;
    /* $A631: 4C */ nes_instruction_boundary(0xA631, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 10); return;
}

void func_A109_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A109_b10");
#endif
label_A109:;
    /* $A109: 15 */ nes_instruction_boundary(0xA109, 4); g_cpu.A |= nes_read((0xA1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A10B:;
    /* $A10B: 19 */ nes_instruction_boundary(0xA10B, 4); g_cpu.A |= nes_read((0xDAA1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A10E:;
    /* $A10E: DC */ nes_instruction_boundary(0xA10E, 4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A111:;
    /* $A111: D8 */ nes_instruction_boundary(0xA111, 2); g_cpu.D = 0;
label_A112:;
    /* $A112: DC */ nes_instruction_boundary(0xA112, 4); (void)nes_read((0x1A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A115:;
    /* $A115: DA */ nes_instruction_boundary(0xA115, 2); /* NOP */
label_A116:;
    /* $A116: DC */ nes_instruction_boundary(0xA116, 4); (void)nes_read((0x1C8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A119:;
    /* $A119: D8 */ nes_instruction_boundary(0xA119, 2); g_cpu.D = 0;
label_A11A:;
    /* $A11A: DC */ nes_instruction_boundary(0xA11A, 4); (void)nes_read((0x1A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A11D:;
    /* $A11D: 17 */ nes_instruction_boundary(0xA11D, 6); { uint16_t a=(0x0D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A11F:;
    /* $A11F: A1 */ nes_instruction_boundary(0xA11F, 6); g_cpu.A = nes_read(nes_read16zp((0xD6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A121:;
    /* $A121: DC */ nes_instruction_boundary(0xA121, 4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A124:;
    /* $A124: 96 */ nes_instruction_boundary(0xA124, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A126:;
    /* $A126: A6 */ nes_instruction_boundary(0xA126, 3); g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.X);
label_A128:;
    /* $A128: 17 */ nes_instruction_boundary(0xA128, 6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A12A:;
    /* $A12A: A1 */ nes_instruction_boundary(0xA12A, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A12C:;
    /* $A12C: DC */ nes_instruction_boundary(0xA12C, 4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A12F:;
    /* $A12F: 09 */ nes_instruction_boundary(0xA12F, 2); g_cpu.A |= 0xD4; FLAG_NZ(g_cpu.A);
label_A131:;
    /* $A131: DC */ nes_instruction_boundary(0xA131, 4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A134:;
    /* $A134: 93 */ nes_instruction_boundary(0xA134, 6); /* ILLEGAL $93 — skip 2 */
label_A136:;
    /* $A136: A3 */ nes_instruction_boundary(0xA136, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A138:;
    /* $A138: 17 */ nes_instruction_boundary(0xA138, 6); { uint16_t a=(0x34 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A13A:;
    /* $A13A: A1 */ nes_instruction_boundary(0xA13A, 6); g_cpu.A = nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A13C:;
    /* $A13C: DC */ nes_instruction_boundary(0xA13C, 4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A13F:;
    /* $A13F: 94 */ nes_instruction_boundary(0xA13F, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A141:;
    /* $A141: A4 */ nes_instruction_boundary(0xA141, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A143:;
    /* $A143: 17 */ nes_instruction_boundary(0xA143, 6); { uint16_t a=(0x3F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A145:;
    /* $A145: A1 */ nes_instruction_boundary(0xA145, 6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: DC */ nes_instruction_boundary(0xA147, 4); (void)nes_read((0x188F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14A:;
    /* $A14A: 92 */ nes_instruction_boundary(0xA14A, 2); /* ILLEGAL $92 — skip 1 */
label_A14B:;
    /* $A14B: 93 */ nes_instruction_boundary(0xA14B, 6); /* ILLEGAL $93 — skip 2 */
label_A14D:;
    /* $A14D: A3 */ nes_instruction_boundary(0xA14D, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14F:;
    /* $A14F: 4A */ nes_instruction_boundary(0xA14F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A150:;
    /* $A150: A1 */ nes_instruction_boundary(0xA150, 6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A152:;
    /* $A152: DC */ nes_instruction_boundary(0xA152, 4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A155:;
    /* $A155: 93 */ nes_instruction_boundary(0xA155, 6); /* ILLEGAL $93 — skip 2 */
label_A157:;
    /* $A157: A3 */ nes_instruction_boundary(0xA157, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A159:;
    /* $A159: 17 */ nes_instruction_boundary(0xA159, 6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A15B:;
    /* $A15B: A1 */ nes_instruction_boundary(0xA15B, 6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15D:;
    /* $A15D: 65 */ nes_instruction_boundary(0xA15D, 3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A15F:;
    /* $A15F: 20 */ nes_instruction_boundary(0xA15F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ nes_instruction_boundary(0xA162, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ nes_instruction_boundary(0xA165, 2); if (!g_cpu.C) goto label_A16C;
label_A167:;
    /* $A167: A2 */ nes_instruction_boundary(0xA167, 2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ nes_instruction_boundary(0xA169, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ nes_instruction_boundary(0xA16C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ nes_instruction_boundary(0xA16F, 2); if (!g_cpu.C) goto label_A176;
label_A171:;
    /* $A171: A2 */ nes_instruction_boundary(0xA171, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ nes_instruction_boundary(0xA173, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ nes_instruction_boundary(0xA176, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ nes_instruction_boundary(0xA179, 2); if (!g_cpu.C) goto label_A180;
label_A17B:;
    /* $A17B: A2 */ nes_instruction_boundary(0xA17B, 2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ nes_instruction_boundary(0xA17D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ nes_instruction_boundary(0xA180, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ nes_instruction_boundary(0xA183, 2); if (!g_cpu.C) goto label_A18A;
label_A185:;
    /* $A185: A2 */ nes_instruction_boundary(0xA185, 2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ nes_instruction_boundary(0xA187, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ nes_instruction_boundary(0xA18A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ nes_instruction_boundary(0xA18D, 2); if (!g_cpu.C) goto label_A194;
label_A18F:;
    /* $A18F: A2 */ nes_instruction_boundary(0xA18F, 2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ nes_instruction_boundary(0xA191, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ nes_instruction_boundary(0xA194, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ nes_instruction_boundary(0xA197, 2); if (!g_cpu.C) goto label_A19E;
label_A199:;
    /* $A199: A2 */ nes_instruction_boundary(0xA199, 2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ nes_instruction_boundary(0xA19B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ nes_instruction_boundary(0xA19E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ nes_instruction_boundary(0xA1A1, 2); if (!g_cpu.C) goto label_A1A8;
label_A1A3:;
    /* $A1A3: A2 */ nes_instruction_boundary(0xA1A3, 2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ nes_instruction_boundary(0xA1A5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ nes_instruction_boundary(0xA1A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ nes_instruction_boundary(0xA1AB, 2); if (!g_cpu.C) goto label_A1B2;
label_A1AD:;
    /* $A1AD: A2 */ nes_instruction_boundary(0xA1AD, 2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ nes_instruction_boundary(0xA1AF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ nes_instruction_boundary(0xA1B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ nes_instruction_boundary(0xA1B5, 2); if (!g_cpu.C) goto label_A1BC;
label_A1B7:;
    /* $A1B7: A2 */ nes_instruction_boundary(0xA1B7, 2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ nes_instruction_boundary(0xA1B9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ nes_instruction_boundary(0xA1BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ nes_instruction_boundary(0xA1BF, 2); if (!g_cpu.C) goto label_A1C6;
label_A1C1:;
    /* $A1C1: A2 */ nes_instruction_boundary(0xA1C1, 2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ nes_instruction_boundary(0xA1C3, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ nes_instruction_boundary(0xA1C6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ nes_instruction_boundary(0xA1C9, 2); if (!g_cpu.C) goto label_A1D0;
label_A1CB:;
    /* $A1CB: A2 */ nes_instruction_boundary(0xA1CB, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ nes_instruction_boundary(0xA1CD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ nes_instruction_boundary(0xA1D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ nes_instruction_boundary(0xA1D3, 2); if (!g_cpu.C) goto label_A1DA;
label_A1D5:;
    /* $A1D5: A2 */ nes_instruction_boundary(0xA1D5, 2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ nes_instruction_boundary(0xA1D7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ nes_instruction_boundary(0xA1DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ nes_instruction_boundary(0xA1DD, 2); if (!g_cpu.C) goto label_A1E4;
label_A1DF:;
    /* $A1DF: A2 */ nes_instruction_boundary(0xA1DF, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ nes_instruction_boundary(0xA1E1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ nes_instruction_boundary(0xA1E4, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_AD15_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD15_b10");
#endif
label_AD15:;
    /* $AD15: 21 */ nes_instruction_boundary(0xAD15, 6); g_cpu.A &= nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD17:;
    /* $AD17: 25 */ nes_instruction_boundary(0xAD17, 3); g_cpu.A &= nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: DA */ nes_instruction_boundary(0xAD19, 2); /* NOP */
label_AD1A:;
    /* $AD1A: DC */ nes_instruction_boundary(0xAD1A, 4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD1D:;
    /* $AD1D: D8 */ nes_instruction_boundary(0xAD1D, 2); g_cpu.D = 0;
label_AD1E:;
    /* $AD1E: DC */ nes_instruction_boundary(0xAD1E, 4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD21:;
    /* $AD21: DA */ nes_instruction_boundary(0xAD21, 2); /* NOP */
label_AD22:;
    /* $AD22: DC */ nes_instruction_boundary(0xAD22, 4); (void)nes_read((0x228F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD25:;
    /* $AD25: D8 */ nes_instruction_boundary(0xAD25, 2); g_cpu.D = 0;
label_AD26:;
    /* $AD26: DC */ nes_instruction_boundary(0xAD26, 4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD29:;
    /* $AD29: 17 */ nes_instruction_boundary(0xAD29, 6); { uint16_t a=(0x19 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2B:;
    /* $AD2B: AD */ nes_instruction_boundary(0xAD2B, 4); g_cpu.A = nes_read(0xDCD6); FLAG_NZ(g_cpu.A);
label_AD2E:;
    /* $AD2E: 8F */ nes_instruction_boundary(0xAD2E, 4); nes_write(0x9624, g_cpu.A & g_cpu.X); /* SAX */
label_AD31:;
    /* $AD31: 96 */ nes_instruction_boundary(0xAD31, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AD33:;
    /* $AD33: A6 */ nes_instruction_boundary(0xAD33, 3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AD35:;
    /* $AD35: 30 */ nes_instruction_boundary(0xAD35, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CE4), 10); return; }
label_AD37:;
    /* $AD37: D0 */ nes_instruction_boundary(0xAD37, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAD15, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AD15;
    }
label_AD39:;
    /* $AD39: 8F */ nes_instruction_boundary(0xAD39, 4); nes_write(0x092A, g_cpu.A & g_cpu.X); /* SAX */
label_AD3C:;
    /* $AD3C: D4 */ nes_instruction_boundary(0xAD3C, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD3E:;
    /* $AD3E: 8F */ nes_instruction_boundary(0xAD3E, 4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD41:;
    /* $AD41: 94 */ nes_instruction_boundary(0xAD41, 4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD43:;
    /* $AD43: A4 */ nes_instruction_boundary(0xAD43, 3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD45:;
    /* $AD45: 40 */ nes_instruction_boundary(0xAD45, 6); /* RTI */ g_rti_source = 0xAD45; g_rti_bank = 10; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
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
    /* $84FA: 11 */ nes_instruction_boundary(0x84FA, 5); g_cpu.A |= nes_read((nes_read16zp(0xE0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84FC:;
    /* $84FC: 05 */ nes_instruction_boundary(0x84FC, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_84FE:;
    /* $84FE: 16 */ nes_instruction_boundary(0x84FE, 6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8500:;
    /* $8500: 05 */ nes_instruction_boundary(0x8500, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8502:;
    /* $8502: BF */ nes_instruction_boundary(0x8502, 4); g_cpu.A = g_cpu.X = nes_read((0x9711 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8505:;
    /* $8505: 05 */ nes_instruction_boundary(0x8505, 3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 11 */ nes_instruction_boundary(0x8507, 5); g_cpu.A |= nes_read((nes_read16zp(0x9F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8509:;
    /* $8509: 05 */ nes_instruction_boundary(0x8509, 3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_850B:;
    /* $850B: 11 */ nes_instruction_boundary(0x850B, 5); g_cpu.A |= nes_read((nes_read16zp(0xFC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_850D:;
    /* $850D: 05 */ nes_instruction_boundary(0x850D, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_850F:;
    /* $850F: D0 */ nes_instruction_boundary(0x850F, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0497), 10); return; }
label_8511:;
    /* $8511: A1 */ nes_instruction_boundary(0x8511, 6); g_cpu.A = nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: 95 */ nes_instruction_boundary(0x8513, 4); nes_write((0xA5 + g_cpu.X) & 0xFF, g_cpu.A);
label_8515:;
    /* $8515: 23 */ nes_instruction_boundary(0x8515, 8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8517:;
    /* $8517: D8 */ nes_instruction_boundary(0x8517, 2); g_cpu.D = 0;
label_8518:;
    /* $8518: 21 */ nes_instruction_boundary(0x8518, 6); g_cpu.A &= nes_read(nes_read16zp((0x7D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_851A:;
    /* $851A: D9 */ nes_instruction_boundary(0x851A, 4); { uint8_t m=nes_read((0x4BD0 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_851D:;
    /* $851D: DE */ nes_instruction_boundary(0x851D, 7); { uint16_t a=(0xD020 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 45 */ nes_instruction_boundary(0x8520, 3); g_cpu.A ^= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_8522:;
    /* $8522: FF */ nes_instruction_boundary(0x8522, 7); { uint16_t a=(0xD9D0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8525:;
    /* $8525: E2 */ nes_instruction_boundary(0x8525, 2); /* NOP */
label_8527:;
    /* $8527: D0 */ nes_instruction_boundary(0x8527, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04B3), 10); return; }
label_8529:;
    /* $8529: A5 */ nes_instruction_boundary(0x8529, 3); g_cpu.A = nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_852B:;
    /* $852B: B3 */ nes_instruction_boundary(0x852B, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x9C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_852D:;
    /* $852D: D0 */ nes_instruction_boundary(0x852D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05A6), 10); return; }
label_852F:;
    /* $852F: C9 */ nes_instruction_boundary(0x852F, 2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8531:;
    /* $8531: 52 */ nes_instruction_boundary(0x8531, 2); /* ILLEGAL $52 — skip 1 */
label_8532:;
    /* $8532: 99 */ nes_instruction_boundary(0x8532, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8535:;
    /* $8535: 0C */ nes_instruction_boundary(0x8535, 4); (void)nes_read(0x0600); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8538:;
    /* $8538: 3C */ nes_instruction_boundary(0x8538, 4); (void)nes_read((0x0DD0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_853B:;
    /* $853B: DF */ nes_instruction_boundary(0x853B, 7); { uint16_t a=(0x010D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_853E:;
    /* $853E: 00 */ nes_instruction_boundary(0x853E, 7); nes_brk_executed(0x853E); return;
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
    /* $8630: 19 */ nes_instruction_boundary(0x8630, 4); g_cpu.A |= nes_read((0xEAD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 99 */ nes_instruction_boundary(0x8633, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8636:;
    /* $8636: 05 */ nes_instruction_boundary(0x8636, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8638:;
    /* $8638: D0 */ nes_instruction_boundary(0x8638, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0685), 10); return; }
label_863A:;
    /* $863A: DE */ nes_instruction_boundary(0x863A, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863D:;
    /* $863D: DC */ nes_instruction_boundary(0x863D, 4); (void)nes_read((0x508F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: A2 */ nes_instruction_boundary(0x8640, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8642:;
    /* $8642: A2 */ nes_instruction_boundary(0x8642, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8644:;
    /* $8644: D0 */ nes_instruction_boundary(0x8644, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8630, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8630;
    }
label_8646:;
    /* $8646: 99 */ nes_instruction_boundary(0x8646, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8649:;
    /* $8649: 05 */ nes_instruction_boundary(0x8649, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: D0 */ nes_instruction_boundary(0x864B, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0698), 10); return; }
label_864D:;
    /* $864D: DE */ nes_instruction_boundary(0x864D, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8650:;
    /* $8650: DC */ nes_instruction_boundary(0x8650, 4); (void)nes_read((0x788F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8653:;
    /* $8653: A2 */ nes_instruction_boundary(0x8653, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8655:;
    /* $8655: A2 */ nes_instruction_boundary(0x8655, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_8657:;
    /* $8657: D0 */ nes_instruction_boundary(0x8657, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0643), 10); return; }
label_8659:;
    /* $8659: 99 */ nes_instruction_boundary(0x8659, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ nes_instruction_boundary(0x865C, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ nes_instruction_boundary(0x865E, 2); if (!g_cpu.Z) goto label_86AB;
label_8660:;
    /* $8660: DE */ nes_instruction_boundary(0x8660, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ nes_instruction_boundary(0x8663, 4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ nes_instruction_boundary(0x8666, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ nes_instruction_boundary(0x8668, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ nes_instruction_boundary(0x866A, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0656), 10); return; }
label_866C:;
    /* $866C: 99 */ nes_instruction_boundary(0x866C, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ nes_instruction_boundary(0x866F, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ nes_instruction_boundary(0x8671, 2); if (!g_cpu.Z) goto label_86BE;
label_8673:;
    /* $8673: DE */ nes_instruction_boundary(0x8673, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ nes_instruction_boundary(0x8676, 4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ nes_instruction_boundary(0x8679, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ nes_instruction_boundary(0x867B, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ nes_instruction_boundary(0x867D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ nes_instruction_boundary(0x867F, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ nes_instruction_boundary(0x8682, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ nes_instruction_boundary(0x8684, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ nes_instruction_boundary(0x8686, 7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ nes_instruction_boundary(0x8689, 4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ nes_instruction_boundary(0x868C, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ nes_instruction_boundary(0x868E, 3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ nes_instruction_boundary(0x8690, 3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ nes_instruction_boundary(0x8692, 2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ nes_instruction_boundary(0x8693, 2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ nes_instruction_boundary(0x8694, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ nes_instruction_boundary(0x8696, 4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ nes_instruction_boundary(0x8699, 6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ nes_instruction_boundary(0x869B, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ nes_instruction_boundary(0x869D, 7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ nes_instruction_boundary(0x869E, 4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ nes_instruction_boundary(0x86A1, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ nes_instruction_boundary(0x86A4, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ nes_instruction_boundary(0x86A6, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ nes_instruction_boundary(0x86A8, 2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ nes_instruction_boundary(0x86A9, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ nes_instruction_boundary(0x86AB, 2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ nes_instruction_boundary(0x86AC, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ nes_instruction_boundary(0x86AE, 4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ nes_instruction_boundary(0x86B1, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ nes_instruction_boundary(0x86B3, 2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ nes_instruction_boundary(0x86B4, 4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ nes_instruction_boundary(0x86B7, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ nes_instruction_boundary(0x86B9, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ nes_instruction_boundary(0x86BB, 2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ nes_instruction_boundary(0x86BC, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ nes_instruction_boundary(0x86BE, 2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ nes_instruction_boundary(0x86BF, 4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ nes_instruction_boundary(0x86C2, 4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ nes_instruction_boundary(0x86C5, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ nes_instruction_boundary(0x86C7, 2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ nes_instruction_boundary(0x86C9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ nes_instruction_boundary(0x86CA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ nes_instruction_boundary(0x86CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8656: 19 */ nes_instruction_boundary(0x8656, 4); g_cpu.A |= nes_read((0xEAD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8659:;
    /* $8659: 99 */ nes_instruction_boundary(0x8659, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_865C:;
    /* $865C: 05 */ nes_instruction_boundary(0x865C, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_865E:;
    /* $865E: D0 */ nes_instruction_boundary(0x865E, 2); if (!g_cpu.Z) goto label_86AB;
label_8660:;
    /* $8660: DE */ nes_instruction_boundary(0x8660, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: DC */ nes_instruction_boundary(0x8663, 4); (void)nes_read((0x7A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8666:;
    /* $8666: A2 */ nes_instruction_boundary(0x8666, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_8668:;
    /* $8668: A2 */ nes_instruction_boundary(0x8668, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_866A:;
    /* $866A: D0 */ nes_instruction_boundary(0x866A, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8656, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8656;
    }
label_866C:;
    /* $866C: 99 */ nes_instruction_boundary(0x866C, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_866F:;
    /* $866F: 05 */ nes_instruction_boundary(0x866F, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: D0 */ nes_instruction_boundary(0x8671, 2); if (!g_cpu.Z) goto label_86BE;
label_8673:;
    /* $8673: DE */ nes_instruction_boundary(0x8673, 7); { uint16_t a=(0xD61A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8676:;
    /* $8676: DC */ nes_instruction_boundary(0x8676, 4); (void)nes_read((0x688F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8679:;
    /* $8679: A2 */ nes_instruction_boundary(0x8679, 2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_867B:;
    /* $867B: A2 */ nes_instruction_boundary(0x867B, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_867D:;
    /* $867D: D0 */ nes_instruction_boundary(0x867D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0669), 10); return; }
label_867F:;
    /* $867F: 99 */ nes_instruction_boundary(0x867F, 5); nes_write((0x0008 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8682:;
    /* $8682: 05 */ nes_instruction_boundary(0x8682, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: D0 */ nes_instruction_boundary(0x8684, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06D1), 10); return; }
label_8686:;
    /* $8686: DE */ nes_instruction_boundary(0x8686, 7); { uint16_t a=(0xDC1A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: DC */ nes_instruction_boundary(0x8689, 4); (void)nes_read((0x6A8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868C:;
    /* $868C: A4 */ nes_instruction_boundary(0x868C, 3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_868E:;
    /* $868E: A4 */ nes_instruction_boundary(0x868E, 3); g_cpu.Y = nes_read(0x19); FLAG_NZ(g_cpu.Y);
label_8690:;
    /* $8690: 04 */ nes_instruction_boundary(0x8690, 3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8692:;
    /* $8692: B2 */ nes_instruction_boundary(0x8692, 2); /* ILLEGAL $B2 — skip 1 */
label_8693:;
    /* $8693: 18 */ nes_instruction_boundary(0x8693, 2); g_cpu.C = 0;
label_8694:;
    /* $8694: D6 */ nes_instruction_boundary(0x8694, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8696:;
    /* $8696: 8F */ nes_instruction_boundary(0x8696, 4); nes_write(0x9338, g_cpu.A & g_cpu.X); /* SAX */
label_8699:;
    /* $8699: 93 */ nes_instruction_boundary(0x8699, 6); /* ILLEGAL $93 — skip 2 */
label_869B:;
    /* $869B: E0 */ nes_instruction_boundary(0x869B, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_869D:;
    /* $869D: 00 */ nes_instruction_boundary(0x869D, 7); nes_brk_executed(0x869D); return;
label_869E:;
    /* $869E: 19 */ nes_instruction_boundary(0x869E, 4); g_cpu.A |= nes_read((0x52D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A1:;
    /* $86A1: 99 */ nes_instruction_boundary(0x86A1, 5); nes_write((0x0000 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_86A4:;
    /* $86A4: 03 */ nes_instruction_boundary(0x86A4, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A6:;
    /* $86A6: 06 */ nes_instruction_boundary(0x86A6, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86A8:;
    /* $86A8: 1A */ nes_instruction_boundary(0x86A8, 2); /* NOP */
label_86A9:;
    /* $86A9: 76 */ nes_instruction_boundary(0x86A9, 6); { uint16_t a=(0x86 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86AB:;
    /* $86AB: 1A */ nes_instruction_boundary(0x86AB, 2); /* NOP */
label_86AC:;
    /* $86AC: D0 */ nes_instruction_boundary(0x86AC, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x068A), 10); return; }
label_86AE:;
    /* $86AE: 8F */ nes_instruction_boundary(0x86AE, 4); nes_write(0x1100, g_cpu.A & g_cpu.X); /* SAX */
label_86B1:;
    /* $86B1: E0 */ nes_instruction_boundary(0x86B1, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86B3:;
    /* $86B3: 02 */ nes_instruction_boundary(0x86B3, 2); /* ILLEGAL $02 — skip 1 */
label_86B4:;
    /* $86B4: 19 */ nes_instruction_boundary(0x86B4, 4); g_cpu.A |= nes_read((0x2001 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86B7:;
    /* $86B7: 16 */ nes_instruction_boundary(0x86B7, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 06 */ nes_instruction_boundary(0x86B9, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BB:;
    /* $86BB: F8 */ nes_instruction_boundary(0x86BB, 2); g_cpu.D = 1;
label_86BC:;
    /* $86BC: 06 */ nes_instruction_boundary(0x86BC, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BE:;
    /* $86BE: 02 */ nes_instruction_boundary(0x86BE, 2); /* ILLEGAL $02 — skip 1 */
label_86BF:;
    /* $86BF: 0C */ nes_instruction_boundary(0x86BF, 4); (void)nes_read(0x00A0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C2:;
    /* $86C2: AD */ nes_instruction_boundary(0x86C2, 4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ nes_instruction_boundary(0x86C5, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ nes_instruction_boundary(0x86C7, 2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ nes_instruction_boundary(0x86C9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ nes_instruction_boundary(0x86CA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ nes_instruction_boundary(0x86CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8006: A0 */ nes_instruction_boundary(0x8006, 2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_8008:;
    /* $8008: 2C */ nes_instruction_boundary(0x8008, 4); { uint8_t m=nes_read(0x2EB0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_800B:;
    /* $800B: C8 */ nes_instruction_boundary(0x800B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_800C:;
    /* $800C: B4 */ nes_instruction_boundary(0x800C, 4); g_cpu.Y = nes_read((0x2E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_800E:;
    /* $800E: BF */ nes_instruction_boundary(0x800E, 4); g_cpu.A = g_cpu.X = nes_read((0x2EB8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8011:;
    /* $8011: 04 */ nes_instruction_boundary(0x8011, 3); (void)nes_read(0xB6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8013:;
    /* $8013: 36 */ nes_instruction_boundary(0x8013, 6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8015:;
    /* $8015: BF */ nes_instruction_boundary(0x8015, 4); g_cpu.A = g_cpu.X = nes_read((0x1C36 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8018:;
    /* $8018: F1 */ nes_instruction_boundary(0x8018, 5); { uint8_t m=nes_read((nes_read16zp(0x07) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_801A:;
    /* $801A: 0A */ nes_instruction_boundary(0x801A, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_801B:;
    /* $801B: 29 */ nes_instruction_boundary(0x801B, 2); g_cpu.A &= 0xA0; FLAG_NZ(g_cpu.A);
label_801D:;
    /* $801D: 28 */ nes_instruction_boundary(0x801D, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_801E:;
    /* $801E: 21 */ nes_instruction_boundary(0x801E, 6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8020:;
    /* $8020: 7D */ nes_instruction_boundary(0x8020, 4); { uint8_t m=nes_read((0xD098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8023:;
    /* $8023: CD */ nes_instruction_boundary(0x8023, 4); { uint8_t m=nes_read(0x0395); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8026:;
    /* $8026: D5 */ nes_instruction_boundary(0x8026, 4); { uint8_t m=nes_read((0xB0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8028:;
    /* $8028: 23 */ nes_instruction_boundary(0x8028, 8); { uint16_t a=nes_read16zp((0x28 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_802A:;
    /* $802A: 21 */ nes_instruction_boundary(0x802A, 6); g_cpu.A &= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802C:;
    /* $802C: D5 */ nes_instruction_boundary(0x802C, 4); { uint8_t m=nes_read((0xA0 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_802E:;
    /* $802E: 21 */ nes_instruction_boundary(0x802E, 6); g_cpu.A &= nes_read(nes_read16zp((0x9C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8030:;
    /* $8030: D9 */ nes_instruction_boundary(0x8030, 4); { uint8_t m=nes_read((0xA320 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8033:;
    /* $8033: DD */ nes_instruction_boundary(0x8033, 4); { uint8_t m=nes_read((0xC03A + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8036:;
    /* $8036: 00 */ nes_instruction_boundary(0x8036, 7); nes_brk_executed(0x8036); return;
}

void func_8599_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8599_b10");
#endif
label_8599:;
    /* $8599: 83 */ nes_instruction_boundary(0x8599, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_859B:;
    /* $859B: AD */ nes_instruction_boundary(0x859B, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_859E:;
    /* $859E: 8D */ nes_instruction_boundary(0x859E, 4); nes_write(0x0095, g_cpu.A);
label_85A1:;
    /* $85A1: AD */ nes_instruction_boundary(0x85A1, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: 8D */ nes_instruction_boundary(0x85A4, 4); nes_write(0x00B9, g_cpu.A);
label_85A7:;
    /* $85A7: AD */ nes_instruction_boundary(0x85A7, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_85AA:;
    /* $85AA: 8D */ nes_instruction_boundary(0x85AA, 4); nes_write(0x00CB, g_cpu.A);
label_85AD:;
    /* $85AD: 60 */ nes_instruction_boundary(0x85AD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9661: 20 */ nes_instruction_boundary(0x9661, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1663); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9661, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9664:;
    /* $9664: 90 */ nes_instruction_boundary(0x9664, 2); if (!g_cpu.C) goto label_966B;
label_9666:;
    /* $9666: A2 */ nes_instruction_boundary(0x9666, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9668:;
    /* $9668: 4C */ nes_instruction_boundary(0x9668, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_966B:;
    /* $966B: 20 */ nes_instruction_boundary(0x966B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_966E:;
    /* $966E: 90 */ nes_instruction_boundary(0x966E, 2); if (!g_cpu.C) goto label_9675;
label_9670:;
    /* $9670: A2 */ nes_instruction_boundary(0x9670, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9672:;
    /* $9672: 4C */ nes_instruction_boundary(0x9672, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9675:;
    /* $9675: 20 */ nes_instruction_boundary(0x9675, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1677); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9675, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9678:;
    /* $9678: 90 */ nes_instruction_boundary(0x9678, 2); if (!g_cpu.C) goto label_967F;
label_967A:;
    /* $967A: A2 */ nes_instruction_boundary(0x967A, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_967C:;
    /* $967C: 4C */ nes_instruction_boundary(0x967C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_967F:;
    /* $967F: 20 */ nes_instruction_boundary(0x967F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1681); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9682:;
    /* $9682: 90 */ nes_instruction_boundary(0x9682, 2); if (!g_cpu.C) goto label_9689;
label_9684:;
    /* $9684: A2 */ nes_instruction_boundary(0x9684, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9686:;
    /* $9686: 4C */ nes_instruction_boundary(0x9686, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9689:;
    /* $9689: 4C */ nes_instruction_boundary(0x9689, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_80D5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80D5_b10");
#endif
label_80D5:;
    /* $80D5: A9 */ nes_instruction_boundary(0x80D5, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_80D7:;
    /* $80D7: 8D */ nes_instruction_boundary(0x80D7, 4); nes_write(0x61DD, g_cpu.A);
label_80DA:;
    /* $80DA: A9 */ nes_instruction_boundary(0x80DA, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_80DC:;
    /* $80DC: 8D */ nes_instruction_boundary(0x80DC, 4); nes_write(0x05F4, g_cpu.A);
label_80DF:;
    /* $80DF: A2 */ nes_instruction_boundary(0x80DF, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_80E1:;
    /* $80E1: 8E */ nes_instruction_boundary(0x80E1, 4); nes_write(0x05E1, g_cpu.X);
label_80E4:;
    /* $80E4: 8E */ nes_instruction_boundary(0x80E4, 4); nes_write(0x05F9, g_cpu.X);
label_80E7:;
    /* $80E7: 8E */ nes_instruction_boundary(0x80E7, 4); nes_write(0x05FA, g_cpu.X);
label_80EA:;
    /* $80EA: 8E */ nes_instruction_boundary(0x80EA, 4); nes_write(0x05E5, g_cpu.X);
label_80ED:;
    /* $80ED: 8E */ nes_instruction_boundary(0x80ED, 4); nes_write(0x050C, g_cpu.X);
label_80F0:;
    /* $80F0: 8E */ nes_instruction_boundary(0x80F0, 4); nes_write(0x05F8, g_cpu.X);
label_80F3:;
    /* $80F3: 8E */ nes_instruction_boundary(0x80F3, 4); nes_write(0x78E7, g_cpu.X);
label_80F6:;
    /* $80F6: CA */ nes_instruction_boundary(0x80F6, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_80F7:;
    /* $80F7: 8E */ nes_instruction_boundary(0x80F7, 4); nes_write(0x05BF, g_cpu.X);
label_80FA:;
    /* $80FA: 8E */ nes_instruction_boundary(0x80FA, 4); nes_write(0x05E4, g_cpu.X);
label_80FD:;
    /* $80FD: 8E */ nes_instruction_boundary(0x80FD, 4); nes_write(0x05E2, g_cpu.X);
label_8100:;
    /* $8100: AD */ nes_instruction_boundary(0x8100, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_8103:;
    /* $8103: 29 */ nes_instruction_boundary(0x8103, 2); g_cpu.A &= 0x60; FLAG_NZ(g_cpu.A);
label_8105:;
    /* $8105: 8D */ nes_instruction_boundary(0x8105, 4); nes_write(0x05FB, g_cpu.A);
label_8108:;
    /* $8108: 20 */ nes_instruction_boundary(0x8108, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8108, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810B:;
    /* $810B: 20 */ nes_instruction_boundary(0x810B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x810B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810E:;
    /* $810E: A9 */ nes_instruction_boundary(0x810E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8110:;
    /* $8110: 69 */ nes_instruction_boundary(0x8110, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8112:;
    /* $8112: 8D */ nes_instruction_boundary(0x8112, 4); nes_write(0x05F7, g_cpu.A);
label_8115:;
    /* $8115: AD */ nes_instruction_boundary(0x8115, 4); g_cpu.A = nes_read(0x05EA); FLAG_NZ(g_cpu.A);
label_8118:;
    /* $8118: C9 */ nes_instruction_boundary(0x8118, 2); { int r=g_cpu.A-0xEE; g_cpu.C=(g_cpu.A>=0xEE)?1:0; FLAG_NZ(r&0xFF); }
label_811A:;
    /* $811A: F0 */ nes_instruction_boundary(0x811A, 2); if (g_cpu.Z) goto label_8138;
label_811C:;
    /* $811C: 8D */ nes_instruction_boundary(0x811C, 4); nes_write(0x05E3, g_cpu.A);
label_811F:;
    /* $811F: AD */ nes_instruction_boundary(0x811F, 4); g_cpu.A = nes_read(0x05EB); FLAG_NZ(g_cpu.A);
label_8122:;
    /* $8122: 8D */ nes_instruction_boundary(0x8122, 4); nes_write(0x05E0, g_cpu.A);
label_8125:;
    /* $8125: AD */ nes_instruction_boundary(0x8125, 4); g_cpu.A = nes_read(0x05EC); FLAG_NZ(g_cpu.A);
label_8128:;
    /* $8128: 8D */ nes_instruction_boundary(0x8128, 4); nes_write(0x0598, g_cpu.A);
label_812B:;
    /* $812B: A9 */ nes_instruction_boundary(0x812B, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_812D:;
    /* $812D: 8D */ nes_instruction_boundary(0x812D, 4); nes_write(0x05EA, g_cpu.A);
label_8130:;
    /* $8130: AD */ nes_instruction_boundary(0x8130, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_8133:;
    /* $8133: 29 */ nes_instruction_boundary(0x8133, 2); g_cpu.A &= 0xDF; FLAG_NZ(g_cpu.A);
label_8135:;
    /* $8135: 8D */ nes_instruction_boundary(0x8135, 4); nes_write(0x05FB, g_cpu.A);
label_8138:;
    /* $8138: AE */ nes_instruction_boundary(0x8138, 4); g_cpu.X = nes_read(0x05E0); FLAG_NZ(g_cpu.X);
label_813B:;
    /* $813B: BD */ nes_instruction_boundary(0x813B, 4); g_cpu.A = nes_read((0xA14D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_813E:;
    /* $813E: 8D */ nes_instruction_boundary(0x813E, 4); nes_write(0x05E0, g_cpu.A);
label_8141:;
    /* $8141: C9 */ nes_instruction_boundary(0x8141, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8143:;
    /* $8143: D0 */ nes_instruction_boundary(0x8143, 2); if (!g_cpu.Z) goto label_814A;
label_8145:;
    /* $8145: A9 */ nes_instruction_boundary(0x8145, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 8D */ nes_instruction_boundary(0x8147, 4); nes_write(0x05E3, g_cpu.A);
label_814A:;
    /* $814A: 4C */ nes_instruction_boundary(0x814A, 3); nes_cpu_instruction_boundary(0x987D, 2); call_by_address_tail(0x987D, 10); return;
}

void func_8186_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8186_b10");
#endif
label_8186:;
    /* $8186: A2 */ nes_instruction_boundary(0x8186, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_8188:;
    /* $8188: BD */ nes_instruction_boundary(0x8188, 4); g_cpu.A = nes_read((0x62A2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_818B:;
    /* $818B: 09 */ nes_instruction_boundary(0x818B, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_818D:;
    /* $818D: 9D */ nes_instruction_boundary(0x818D, 5); nes_write((0x62A2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8190:;
    /* $8190: E8 */ nes_instruction_boundary(0x8190, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8191:;
    /* $8191: E0 */ nes_instruction_boundary(0x8191, 2); { int r=g_cpu.X-0x12; g_cpu.C=(g_cpu.X>=0x12)?1:0; FLAG_NZ(r&0xFF); }
label_8193:;
    /* $8193: 90 */ nes_instruction_boundary(0x8193, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8188, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8188;
    }
label_8195:;
    /* $8195: 60 */ nes_instruction_boundary(0x8195, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8173: A0 */ nes_instruction_boundary(0x8173, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8175:;
    /* $8175: AD */ nes_instruction_boundary(0x8175, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_8178:;
    /* $8178: C9 */ nes_instruction_boundary(0x8178, 2); { int r=g_cpu.A-0x2A; g_cpu.C=(g_cpu.A>=0x2A)?1:0; FLAG_NZ(r&0xFF); }
label_817A:;
    /* $817A: D0 */ nes_instruction_boundary(0x817A, 2); if (!g_cpu.Z) goto label_8184;
label_817C:;
    /* $817C: AD */ nes_instruction_boundary(0x817C, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_817F:;
    /* $817F: C9 */ nes_instruction_boundary(0x817F, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8181:;
    /* $8181: D0 */ nes_instruction_boundary(0x8181, 2); if (!g_cpu.Z) goto label_8184;
label_8183:;
    /* $8183: C8 */ nes_instruction_boundary(0x8183, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8184:;
    /* $8184: 98 */ nes_instruction_boundary(0x8184, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8185:;
    /* $8185: 60 */ nes_instruction_boundary(0x8185, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $815C: AD */ nes_instruction_boundary(0x815C, 4); g_cpu.A = nes_read(0x05A2); FLAG_NZ(g_cpu.A);
label_815F:;
    /* $815F: D0 */ nes_instruction_boundary(0x815F, 2); if (!g_cpu.Z) goto label_8162;
label_8161:;
    /* $8161: 60 */ nes_instruction_boundary(0x8161, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8162:;
    /* $8162: A2 */ nes_instruction_boundary(0x8162, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8164:;
    /* $8164: AD */ nes_instruction_boundary(0x8164, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8167:;
    /* $8167: D0 */ nes_instruction_boundary(0x8167, 2); if (!g_cpu.Z) goto label_8171;
label_8169:;
    /* $8169: AD */ nes_instruction_boundary(0x8169, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_816C:;
    /* $816C: C9 */ nes_instruction_boundary(0x816C, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_816E:;
    /* $816E: B0 */ nes_instruction_boundary(0x816E, 2); if (g_cpu.C) goto label_8171;
label_8170:;
    /* $8170: E8 */ nes_instruction_boundary(0x8170, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8171:;
    /* $8171: 8A */ nes_instruction_boundary(0x8171, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8172:;
    /* $8172: 60 */ nes_instruction_boundary(0x8172, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8162: A2 */ nes_instruction_boundary(0x8162, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8164:;
    /* $8164: AD */ nes_instruction_boundary(0x8164, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8167:;
    /* $8167: D0 */ nes_instruction_boundary(0x8167, 2); if (!g_cpu.Z) goto label_8171;
label_8169:;
    /* $8169: AD */ nes_instruction_boundary(0x8169, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_816C:;
    /* $816C: C9 */ nes_instruction_boundary(0x816C, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_816E:;
    /* $816E: B0 */ nes_instruction_boundary(0x816E, 2); if (g_cpu.C) goto label_8171;
label_8170:;
    /* $8170: E8 */ nes_instruction_boundary(0x8170, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8171:;
    /* $8171: 8A */ nes_instruction_boundary(0x8171, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8172:;
    /* $8172: 60 */ nes_instruction_boundary(0x8172, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $81AF: A2 */ nes_instruction_boundary(0x81AF, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_81B1:;
    /* $81B1: AD */ nes_instruction_boundary(0x81B1, 4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_81B4:;
    /* $81B4: C9 */ nes_instruction_boundary(0x81B4, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81B6:;
    /* $81B6: B0 */ nes_instruction_boundary(0x81B6, 2); if (g_cpu.C) goto label_81B9;
label_81B8:;
    /* $81B8: E8 */ nes_instruction_boundary(0x81B8, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_81B9:;
    /* $81B9: 8A */ nes_instruction_boundary(0x81B9, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_81BA:;
    /* $81BA: 60 */ nes_instruction_boundary(0x81BA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $858A: A2 */ nes_instruction_boundary(0x858A, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_858C:;
    /* $858C: 20 */ nes_instruction_boundary(0x858C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858F:;
    /* $858F: E8 */ nes_instruction_boundary(0x858F, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: E0 */ nes_instruction_boundary(0x8590, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8592:;
    /* $8592: 90 */ nes_instruction_boundary(0x8592, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x858C, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_858C;
    }
label_8594:;
    /* $8594: 60 */ nes_instruction_boundary(0x8594, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8595: AD */ nes_instruction_boundary(0x8595, 4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_8598:;
    /* $8598: 8D */ nes_instruction_boundary(0x8598, 4); nes_write(0x0083, g_cpu.A);
label_859B:;
    /* $859B: AD */ nes_instruction_boundary(0x859B, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_859E:;
    /* $859E: 8D */ nes_instruction_boundary(0x859E, 4); nes_write(0x0095, g_cpu.A);
label_85A1:;
    /* $85A1: AD */ nes_instruction_boundary(0x85A1, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: 8D */ nes_instruction_boundary(0x85A4, 4); nes_write(0x00B9, g_cpu.A);
label_85A7:;
    /* $85A7: AD */ nes_instruction_boundary(0x85A7, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_85AA:;
    /* $85AA: 8D */ nes_instruction_boundary(0x85AA, 4); nes_write(0x00CB, g_cpu.A);
label_85AD:;
    /* $85AD: 60 */ nes_instruction_boundary(0x85AD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8804: 20 */ nes_instruction_boundary(0x8804, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0806); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8804, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8807:;
    /* $8807: 48 */ nes_instruction_boundary(0x8807, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8808:;
    /* $8808: AA */ nes_instruction_boundary(0x8808, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8809:;
    /* $8809: BD */ nes_instruction_boundary(0x8809, 4); g_cpu.A = nes_read((0xA811 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_880C:;
    /* $880C: 8D */ nes_instruction_boundary(0x880C, 4); nes_write(0x62C7, g_cpu.A);
label_880F:;
    /* $880F: 68 */ nes_instruction_boundary(0x880F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8810:;
    /* $8810: 60 */ nes_instruction_boundary(0x8810, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $879B: 20 */ nes_instruction_boundary(0x879B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x079D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x879B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_879E:;
    /* $879E: 20 */ nes_instruction_boundary(0x879E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x879E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A1:;
    /* $87A1: 20 */ nes_instruction_boundary(0x87A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A4:;
    /* $87A4: 20 */ nes_instruction_boundary(0x87A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A7:;
    /* $87A7: 20 */ nes_instruction_boundary(0x87A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87AA:;
    /* $87AA: 90 */ nes_instruction_boundary(0x87AA, 2); if (!g_cpu.C) goto label_87B1;
label_87AC:;
    /* $87AC: A2 */ nes_instruction_boundary(0x87AC, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_87AE:;
    /* $87AE: 4C */ nes_instruction_boundary(0x87AE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87B1:;
    /* $87B1: 20 */ nes_instruction_boundary(0x87B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87B4:;
    /* $87B4: 90 */ nes_instruction_boundary(0x87B4, 2); if (!g_cpu.C) goto label_87BB;
label_87B6:;
    /* $87B6: A2 */ nes_instruction_boundary(0x87B6, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_87B8:;
    /* $87B8: 4C */ nes_instruction_boundary(0x87B8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87BB:;
    /* $87BB: 20 */ nes_instruction_boundary(0x87BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87BE:;
    /* $87BE: 90 */ nes_instruction_boundary(0x87BE, 2); if (!g_cpu.C) goto label_87C5;
label_87C0:;
    /* $87C0: A2 */ nes_instruction_boundary(0x87C0, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_87C2:;
    /* $87C2: 4C */ nes_instruction_boundary(0x87C2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87C5:;
    /* $87C5: 20 */ nes_instruction_boundary(0x87C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87C8:;
    /* $87C8: 90 */ nes_instruction_boundary(0x87C8, 2); if (!g_cpu.C) goto label_87CF;
label_87CA:;
    /* $87CA: A2 */ nes_instruction_boundary(0x87CA, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_87CC:;
    /* $87CC: 4C */ nes_instruction_boundary(0x87CC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87CF:;
    /* $87CF: 20 */ nes_instruction_boundary(0x87CF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87CF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87D2:;
    /* $87D2: 90 */ nes_instruction_boundary(0x87D2, 2); if (!g_cpu.C) goto label_87D9;
label_87D4:;
    /* $87D4: A2 */ nes_instruction_boundary(0x87D4, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_87D6:;
    /* $87D6: 4C */ nes_instruction_boundary(0x87D6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87D9:;
    /* $87D9: 20 */ nes_instruction_boundary(0x87D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87DC:;
    /* $87DC: 90 */ nes_instruction_boundary(0x87DC, 2); if (!g_cpu.C) goto label_87E3;
label_87DE:;
    /* $87DE: A2 */ nes_instruction_boundary(0x87DE, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_87E0:;
    /* $87E0: 4C */ nes_instruction_boundary(0x87E0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87E3:;
    /* $87E3: 20 */ nes_instruction_boundary(0x87E3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07E5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87E3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87E6:;
    /* $87E6: 90 */ nes_instruction_boundary(0x87E6, 2); if (!g_cpu.C) goto label_87ED;
label_87E8:;
    /* $87E8: A2 */ nes_instruction_boundary(0x87E8, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_87EA:;
    /* $87EA: 4C */ nes_instruction_boundary(0x87EA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87ED:;
    /* $87ED: 20 */ nes_instruction_boundary(0x87ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87F0:;
    /* $87F0: 90 */ nes_instruction_boundary(0x87F0, 2); if (!g_cpu.C) goto label_87F7;
label_87F2:;
    /* $87F2: A2 */ nes_instruction_boundary(0x87F2, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_87F4:;
    /* $87F4: 4C */ nes_instruction_boundary(0x87F4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_87F7:;
    /* $87F7: 20 */ nes_instruction_boundary(0x87F7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07F9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87F7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87FA:;
    /* $87FA: 90 */ nes_instruction_boundary(0x87FA, 2); if (!g_cpu.C) goto label_8801;
label_87FC:;
    /* $87FC: A2 */ nes_instruction_boundary(0x87FC, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_87FE:;
    /* $87FE: 4C */ nes_instruction_boundary(0x87FE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8801:;
    /* $8801: 4C */ nes_instruction_boundary(0x8801, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_88B9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88B9_b10");
#endif
label_88B9:;
    /* $88B9: 20 */ nes_instruction_boundary(0x88B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88BC:;
    /* $88BC: 20 */ nes_instruction_boundary(0x88BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88BF:;
    /* $88BF: 20 */ nes_instruction_boundary(0x88BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88C2:;
    /* $88C2: 90 */ nes_instruction_boundary(0x88C2, 2); if (!g_cpu.C) goto label_88C9;
label_88C4:;
    /* $88C4: A2 */ nes_instruction_boundary(0x88C4, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_88C6:;
    /* $88C6: 4C */ nes_instruction_boundary(0x88C6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_88C9:;
    /* $88C9: 20 */ nes_instruction_boundary(0x88C9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88CC:;
    /* $88CC: 90 */ nes_instruction_boundary(0x88CC, 2); if (!g_cpu.C) goto label_88D3;
label_88CE:;
    /* $88CE: A2 */ nes_instruction_boundary(0x88CE, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_88D0:;
    /* $88D0: 4C */ nes_instruction_boundary(0x88D0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_88D3:;
    /* $88D3: 20 */ nes_instruction_boundary(0x88D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88D6:;
    /* $88D6: 90 */ nes_instruction_boundary(0x88D6, 2); if (!g_cpu.C) goto label_88DD;
label_88D8:;
    /* $88D8: A2 */ nes_instruction_boundary(0x88D8, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_88DA:;
    /* $88DA: 4C */ nes_instruction_boundary(0x88DA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_88DD:;
    /* $88DD: 20 */ nes_instruction_boundary(0x88DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88E0:;
    /* $88E0: 90 */ nes_instruction_boundary(0x88E0, 2); if (!g_cpu.C) goto label_88E7;
label_88E2:;
    /* $88E2: A2 */ nes_instruction_boundary(0x88E2, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_88E4:;
    /* $88E4: 4C */ nes_instruction_boundary(0x88E4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_88E7:;
    /* $88E7: 20 */ nes_instruction_boundary(0x88E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88EA:;
    /* $88EA: 90 */ nes_instruction_boundary(0x88EA, 2); if (!g_cpu.C) goto label_88F1;
label_88EC:;
    /* $88EC: A2 */ nes_instruction_boundary(0x88EC, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_88EE:;
    /* $88EE: 4C */ nes_instruction_boundary(0x88EE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_88F1:;
    /* $88F1: 20 */ nes_instruction_boundary(0x88F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88F4:;
    /* $88F4: 90 */ nes_instruction_boundary(0x88F4, 2); if (!g_cpu.C) goto label_88FB;
label_88F6:;
    /* $88F6: A2 */ nes_instruction_boundary(0x88F6, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_88F8:;
    /* $88F8: 4C */ nes_instruction_boundary(0x88F8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_88FB:;
    /* $88FB: 20 */ nes_instruction_boundary(0x88FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88FE:;
    /* $88FE: 90 */ nes_instruction_boundary(0x88FE, 2); if (!g_cpu.C) goto label_8905;
label_8900:;
    /* $8900: A2 */ nes_instruction_boundary(0x8900, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_8902:;
    /* $8902: 4C */ nes_instruction_boundary(0x8902, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8905:;
    /* $8905: 20 */ nes_instruction_boundary(0x8905, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0907); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8905, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8908:;
    /* $8908: 90 */ nes_instruction_boundary(0x8908, 2); if (!g_cpu.C) goto label_890F;
label_890A:;
    /* $890A: A2 */ nes_instruction_boundary(0x890A, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_890C:;
    /* $890C: 4C */ nes_instruction_boundary(0x890C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_890F:;
    /* $890F: 20 */ nes_instruction_boundary(0x890F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0911); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x890F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8912:;
    /* $8912: 90 */ nes_instruction_boundary(0x8912, 2); if (!g_cpu.C) goto label_8919;
label_8914:;
    /* $8914: A2 */ nes_instruction_boundary(0x8914, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8916:;
    /* $8916: 4C */ nes_instruction_boundary(0x8916, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8919:;
    /* $8919: 20 */ nes_instruction_boundary(0x8919, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x091B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8919, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_891C:;
    /* $891C: 90 */ nes_instruction_boundary(0x891C, 2); if (!g_cpu.C) goto label_8923;
label_891E:;
    /* $891E: A2 */ nes_instruction_boundary(0x891E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8920:;
    /* $8920: 4C */ nes_instruction_boundary(0x8920, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8923:;
    /* $8923: 20 */ nes_instruction_boundary(0x8923, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0925); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8923, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8926:;
    /* $8926: 90 */ nes_instruction_boundary(0x8926, 2); if (!g_cpu.C) goto label_892D;
label_8928:;
    /* $8928: A2 */ nes_instruction_boundary(0x8928, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_892A:;
    /* $892A: 4C */ nes_instruction_boundary(0x892A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_892D:;
    /* $892D: 20 */ nes_instruction_boundary(0x892D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x892D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8930:;
    /* $8930: 90 */ nes_instruction_boundary(0x8930, 2); if (!g_cpu.C) goto label_8937;
label_8932:;
    /* $8932: A2 */ nes_instruction_boundary(0x8932, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_8934:;
    /* $8934: 4C */ nes_instruction_boundary(0x8934, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8937:;
    /* $8937: 4C */ nes_instruction_boundary(0x8937, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8A5C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A5C_b10");
#endif
label_8A5C:;
    /* $8A5C: 20 */ nes_instruction_boundary(0x8A5C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A5C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A5F:;
    /* $8A5F: 90 */ nes_instruction_boundary(0x8A5F, 2); if (!g_cpu.C) goto label_8A66;
label_8A61:;
    /* $8A61: A2 */ nes_instruction_boundary(0x8A61, 2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_8A63:;
    /* $8A63: 4C */ nes_instruction_boundary(0x8A63, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A66:;
    /* $8A66: A0 */ nes_instruction_boundary(0x8A66, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8A68:;
    /* $8A68: 20 */ nes_instruction_boundary(0x8A68, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6B:;
    /* $8A6B: 20 */ nes_instruction_boundary(0x8A6B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6E:;
    /* $8A6E: 20 */ nes_instruction_boundary(0x8A6E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A71:;
    /* $8A71: 20 */ nes_instruction_boundary(0x8A71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A74:;
    /* $8A74: 20 */ nes_instruction_boundary(0x8A74, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A77:;
    /* $8A77: 20 */ nes_instruction_boundary(0x8A77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7A:;
    /* $8A7A: 20 */ nes_instruction_boundary(0x8A7A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7D:;
    /* $8A7D: 20 */ nes_instruction_boundary(0x8A7D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A80:;
    /* $8A80: 90 */ nes_instruction_boundary(0x8A80, 2); if (!g_cpu.C) goto label_8A87;
label_8A82:;
    /* $8A82: A2 */ nes_instruction_boundary(0x8A82, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8A84:;
    /* $8A84: 4C */ nes_instruction_boundary(0x8A84, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A87:;
    /* $8A87: 20 */ nes_instruction_boundary(0x8A87, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A8A:;
    /* $8A8A: 90 */ nes_instruction_boundary(0x8A8A, 2); if (!g_cpu.C) goto label_8A91;
label_8A8C:;
    /* $8A8C: A2 */ nes_instruction_boundary(0x8A8C, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A8E:;
    /* $8A8E: 4C */ nes_instruction_boundary(0x8A8E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A91:;
    /* $8A91: 20 */ nes_instruction_boundary(0x8A91, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A94:;
    /* $8A94: 90 */ nes_instruction_boundary(0x8A94, 2); if (!g_cpu.C) goto label_8A9B;
label_8A96:;
    /* $8A96: A2 */ nes_instruction_boundary(0x8A96, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 4C */ nes_instruction_boundary(0x8A98, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A9B:;
    /* $8A9B: 20 */ nes_instruction_boundary(0x8A9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9E:;
    /* $8A9E: 90 */ nes_instruction_boundary(0x8A9E, 2); if (!g_cpu.C) goto label_8AA5;
label_8AA0:;
    /* $8AA0: A2 */ nes_instruction_boundary(0x8AA0, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8AA2:;
    /* $8AA2: 4C */ nes_instruction_boundary(0x8AA2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8AA5:;
    /* $8AA5: 20 */ nes_instruction_boundary(0x8AA5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AA5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AA8:;
    /* $8AA8: 90 */ nes_instruction_boundary(0x8AA8, 2); if (!g_cpu.C) goto label_8AAF;
label_8AAA:;
    /* $8AAA: A2 */ nes_instruction_boundary(0x8AAA, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8AAC:;
    /* $8AAC: 4C */ nes_instruction_boundary(0x8AAC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8AAF:;
    /* $8AAF: 20 */ nes_instruction_boundary(0x8AAF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB2:;
    /* $8AB2: 90 */ nes_instruction_boundary(0x8AB2, 2); if (!g_cpu.C) goto label_8AB9;
label_8AB4:;
    /* $8AB4: A2 */ nes_instruction_boundary(0x8AB4, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8AB6:;
    /* $8AB6: 4C */ nes_instruction_boundary(0x8AB6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8AB9:;
    /* $8AB9: 4C */ nes_instruction_boundary(0x8AB9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8A66_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A66_b10");
#endif
label_8A66:;
    /* $8A66: A0 */ nes_instruction_boundary(0x8A66, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8A68:;
    /* $8A68: 20 */ nes_instruction_boundary(0x8A68, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6B:;
    /* $8A6B: 20 */ nes_instruction_boundary(0x8A6B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A6E:;
    /* $8A6E: 20 */ nes_instruction_boundary(0x8A6E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A71:;
    /* $8A71: 20 */ nes_instruction_boundary(0x8A71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A74:;
    /* $8A74: 20 */ nes_instruction_boundary(0x8A74, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A77:;
    /* $8A77: 20 */ nes_instruction_boundary(0x8A77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7A:;
    /* $8A7A: 20 */ nes_instruction_boundary(0x8A7A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A7D:;
    /* $8A7D: 20 */ nes_instruction_boundary(0x8A7D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A80:;
    /* $8A80: 90 */ nes_instruction_boundary(0x8A80, 2); if (!g_cpu.C) goto label_8A87;
label_8A82:;
    /* $8A82: A2 */ nes_instruction_boundary(0x8A82, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8A84:;
    /* $8A84: 4C */ nes_instruction_boundary(0x8A84, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A87:;
    /* $8A87: 20 */ nes_instruction_boundary(0x8A87, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A8A:;
    /* $8A8A: 90 */ nes_instruction_boundary(0x8A8A, 2); if (!g_cpu.C) goto label_8A91;
label_8A8C:;
    /* $8A8C: A2 */ nes_instruction_boundary(0x8A8C, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A8E:;
    /* $8A8E: 4C */ nes_instruction_boundary(0x8A8E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A91:;
    /* $8A91: 20 */ nes_instruction_boundary(0x8A91, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A94:;
    /* $8A94: 90 */ nes_instruction_boundary(0x8A94, 2); if (!g_cpu.C) goto label_8A9B;
label_8A96:;
    /* $8A96: A2 */ nes_instruction_boundary(0x8A96, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 4C */ nes_instruction_boundary(0x8A98, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A9B:;
    /* $8A9B: 20 */ nes_instruction_boundary(0x8A9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9E:;
    /* $8A9E: 90 */ nes_instruction_boundary(0x8A9E, 2); if (!g_cpu.C) goto label_8AA5;
label_8AA0:;
    /* $8AA0: A2 */ nes_instruction_boundary(0x8AA0, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8AA2:;
    /* $8AA2: 4C */ nes_instruction_boundary(0x8AA2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8AA5:;
    /* $8AA5: 20 */ nes_instruction_boundary(0x8AA5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AA7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AA5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AA8:;
    /* $8AA8: 90 */ nes_instruction_boundary(0x8AA8, 2); if (!g_cpu.C) goto label_8AAF;
label_8AAA:;
    /* $8AAA: A2 */ nes_instruction_boundary(0x8AAA, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8AAC:;
    /* $8AAC: 4C */ nes_instruction_boundary(0x8AAC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8AAF:;
    /* $8AAF: 20 */ nes_instruction_boundary(0x8AAF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB2:;
    /* $8AB2: 90 */ nes_instruction_boundary(0x8AB2, 2); if (!g_cpu.C) goto label_8AB9;
label_8AB4:;
    /* $8AB4: A2 */ nes_instruction_boundary(0x8AB4, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8AB6:;
    /* $8AB6: 4C */ nes_instruction_boundary(0x8AB6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8AB9:;
    /* $8AB9: 4C */ nes_instruction_boundary(0x8AB9, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8AE2_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AE2_b10");
#endif
label_8AE2:;
    /* $8AE2: A0 */ nes_instruction_boundary(0x8AE2, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8AE4:;
    /* $8AE4: 20 */ nes_instruction_boundary(0x8AE4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE7:;
    /* $8AE7: 20 */ nes_instruction_boundary(0x8AE7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AEA:;
    /* $8AEA: 20 */ nes_instruction_boundary(0x8AEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AED:;
    /* $8AED: 20 */ nes_instruction_boundary(0x8AED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF0:;
    /* $8AF0: 20 */ nes_instruction_boundary(0x8AF0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF3:;
    /* $8AF3: 20 */ nes_instruction_boundary(0x8AF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF6:;
    /* $8AF6: 20 */ nes_instruction_boundary(0x8AF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF9:;
    /* $8AF9: 20 */ nes_instruction_boundary(0x8AF9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AFB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AFC:;
    /* $8AFC: 90 */ nes_instruction_boundary(0x8AFC, 2); if (!g_cpu.C) goto label_8B03;
label_8AFE:;
    /* $8AFE: A2 */ nes_instruction_boundary(0x8AFE, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8B00:;
    /* $8B00: 4C */ nes_instruction_boundary(0x8B00, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B03:;
    /* $8B03: 20 */ nes_instruction_boundary(0x8B03, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B05); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B03, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B06:;
    /* $8B06: 90 */ nes_instruction_boundary(0x8B06, 2); if (!g_cpu.C) goto label_8B0D;
label_8B08:;
    /* $8B08: A2 */ nes_instruction_boundary(0x8B08, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B0A:;
    /* $8B0A: 4C */ nes_instruction_boundary(0x8B0A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B0D:;
    /* $8B0D: 20 */ nes_instruction_boundary(0x8B0D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B0D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B10:;
    /* $8B10: 90 */ nes_instruction_boundary(0x8B10, 2); if (!g_cpu.C) goto label_8B17;
label_8B12:;
    /* $8B12: A2 */ nes_instruction_boundary(0x8B12, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B14:;
    /* $8B14: 4C */ nes_instruction_boundary(0x8B14, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B17:;
    /* $8B17: 20 */ nes_instruction_boundary(0x8B17, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B19); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B17, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B1A:;
    /* $8B1A: 90 */ nes_instruction_boundary(0x8B1A, 2); if (!g_cpu.C) goto label_8B21;
label_8B1C:;
    /* $8B1C: A2 */ nes_instruction_boundary(0x8B1C, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8B1E:;
    /* $8B1E: 4C */ nes_instruction_boundary(0x8B1E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B21:;
    /* $8B21: 20 */ nes_instruction_boundary(0x8B21, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B23); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B21, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B24:;
    /* $8B24: 90 */ nes_instruction_boundary(0x8B24, 2); if (!g_cpu.C) goto label_8B2B;
label_8B26:;
    /* $8B26: A2 */ nes_instruction_boundary(0x8B26, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8B28:;
    /* $8B28: 4C */ nes_instruction_boundary(0x8B28, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B2B:;
    /* $8B2B: 20 */ nes_instruction_boundary(0x8B2B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B2D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B2B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B2E:;
    /* $8B2E: 90 */ nes_instruction_boundary(0x8B2E, 2); if (!g_cpu.C) goto label_8B35;
label_8B30:;
    /* $8B30: A2 */ nes_instruction_boundary(0x8B30, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8B32:;
    /* $8B32: 4C */ nes_instruction_boundary(0x8B32, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B35:;
    /* $8B35: 20 */ nes_instruction_boundary(0x8B35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B38:;
    /* $8B38: 90 */ nes_instruction_boundary(0x8B38, 2); if (!g_cpu.C) goto label_8B3F;
label_8B3A:;
    /* $8B3A: A2 */ nes_instruction_boundary(0x8B3A, 2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8B3C:;
    /* $8B3C: 4C */ nes_instruction_boundary(0x8B3C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B3F:;
    /* $8B3F: 20 */ nes_instruction_boundary(0x8B3F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B41); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B3F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B42:;
    /* $8B42: 90 */ nes_instruction_boundary(0x8B42, 2); if (!g_cpu.C) goto label_8B49;
label_8B44:;
    /* $8B44: A2 */ nes_instruction_boundary(0x8B44, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8B46:;
    /* $8B46: 4C */ nes_instruction_boundary(0x8B46, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B49:;
    /* $8B49: 4C */ nes_instruction_boundary(0x8B49, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_89F0_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89F0_b10");
#endif
label_89F0:;
    /* $89F0: 20 */ nes_instruction_boundary(0x89F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x879D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F3:;
    /* $89F3: 20 */ nes_instruction_boundary(0x89F3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F6:;
    /* $89F6: 20 */ nes_instruction_boundary(0x89F6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F9:;
    /* $89F9: 90 */ nes_instruction_boundary(0x89F9, 2); if (!g_cpu.C) goto label_8A00;
label_89FB:;
    /* $89FB: A2 */ nes_instruction_boundary(0x89FB, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_89FD:;
    /* $89FD: 4C */ nes_instruction_boundary(0x89FD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A00:;
    /* $8A00: 20 */ nes_instruction_boundary(0x8A00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A03:;
    /* $8A03: 90 */ nes_instruction_boundary(0x8A03, 2); if (!g_cpu.C) goto label_8A0A;
label_8A05:;
    /* $8A05: A2 */ nes_instruction_boundary(0x8A05, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8A07:;
    /* $8A07: 4C */ nes_instruction_boundary(0x8A07, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A0A:;
    /* $8A0A: 20 */ nes_instruction_boundary(0x8A0A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A0D:;
    /* $8A0D: 90 */ nes_instruction_boundary(0x8A0D, 2); if (!g_cpu.C) goto label_8A14;
label_8A0F:;
    /* $8A0F: A2 */ nes_instruction_boundary(0x8A0F, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8A11:;
    /* $8A11: 4C */ nes_instruction_boundary(0x8A11, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A14:;
    /* $8A14: 20 */ nes_instruction_boundary(0x8A14, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A16); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A14, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A17:;
    /* $8A17: 90 */ nes_instruction_boundary(0x8A17, 2); if (!g_cpu.C) goto label_8A1E;
label_8A19:;
    /* $8A19: A2 */ nes_instruction_boundary(0x8A19, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_8A1B:;
    /* $8A1B: 4C */ nes_instruction_boundary(0x8A1B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A1E:;
    /* $8A1E: 20 */ nes_instruction_boundary(0x8A1E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A20); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A1E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A21:;
    /* $8A21: 90 */ nes_instruction_boundary(0x8A21, 2); if (!g_cpu.C) goto label_8A28;
label_8A23:;
    /* $8A23: A2 */ nes_instruction_boundary(0x8A23, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8A25:;
    /* $8A25: 4C */ nes_instruction_boundary(0x8A25, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8A28:;
    /* $8A28: 4C */ nes_instruction_boundary(0x8A28, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8961_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8961_b10");
#endif
label_8961:;
    /* $8961: 20 */ nes_instruction_boundary(0x8961, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0963); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8961, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8964:;
    /* $8964: 20 */ nes_instruction_boundary(0x8964, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0966); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8964, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8967:;
    /* $8967: 20 */ nes_instruction_boundary(0x8967, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0969); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8967, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_896A:;
    /* $896A: 90 */ nes_instruction_boundary(0x896A, 2); if (!g_cpu.C) goto label_8971;
label_896C:;
    /* $896C: A2 */ nes_instruction_boundary(0x896C, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_896E:;
    /* $896E: 4C */ nes_instruction_boundary(0x896E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8971:;
    /* $8971: 20 */ nes_instruction_boundary(0x8971, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0973); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8971, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8974:;
    /* $8974: 90 */ nes_instruction_boundary(0x8974, 2); if (!g_cpu.C) goto label_897B;
label_8976:;
    /* $8976: A2 */ nes_instruction_boundary(0x8976, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8978:;
    /* $8978: 4C */ nes_instruction_boundary(0x8978, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_897B:;
    /* $897B: 20 */ nes_instruction_boundary(0x897B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x897B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_897E:;
    /* $897E: 90 */ nes_instruction_boundary(0x897E, 2); if (!g_cpu.C) goto label_8985;
label_8980:;
    /* $8980: A2 */ nes_instruction_boundary(0x8980, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_8982:;
    /* $8982: 4C */ nes_instruction_boundary(0x8982, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8985:;
    /* $8985: 20 */ nes_instruction_boundary(0x8985, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0987); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8985, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8988:;
    /* $8988: 90 */ nes_instruction_boundary(0x8988, 2); if (!g_cpu.C) goto label_898F;
label_898A:;
    /* $898A: A2 */ nes_instruction_boundary(0x898A, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_898C:;
    /* $898C: 4C */ nes_instruction_boundary(0x898C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_898F:;
    /* $898F: 20 */ nes_instruction_boundary(0x898F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0991); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x898F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8992:;
    /* $8992: 90 */ nes_instruction_boundary(0x8992, 2); if (!g_cpu.C) goto label_8999;
label_8994:;
    /* $8994: A2 */ nes_instruction_boundary(0x8994, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8996:;
    /* $8996: 4C */ nes_instruction_boundary(0x8996, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8999:;
    /* $8999: 20 */ nes_instruction_boundary(0x8999, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x099B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8999, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_899C:;
    /* $899C: 90 */ nes_instruction_boundary(0x899C, 2); if (!g_cpu.C) goto label_89A3;
label_899E:;
    /* $899E: A2 */ nes_instruction_boundary(0x899E, 2); g_cpu.X = 0x0F; FLAG_NZ(g_cpu.X);
label_89A0:;
    /* $89A0: 4C */ nes_instruction_boundary(0x89A0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_89A3:;
    /* $89A3: 20 */ nes_instruction_boundary(0x89A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89A6:;
    /* $89A6: 90 */ nes_instruction_boundary(0x89A6, 2); if (!g_cpu.C) goto label_89AD;
label_89A8:;
    /* $89A8: A2 */ nes_instruction_boundary(0x89A8, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_89AA:;
    /* $89AA: 4C */ nes_instruction_boundary(0x89AA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_89AD:;
    /* $89AD: 20 */ nes_instruction_boundary(0x89AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89B0:;
    /* $89B0: 90 */ nes_instruction_boundary(0x89B0, 2); if (!g_cpu.C) goto label_89B7;
label_89B2:;
    /* $89B2: A2 */ nes_instruction_boundary(0x89B2, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_89B4:;
    /* $89B4: 4C */ nes_instruction_boundary(0x89B4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_89B7:;
    /* $89B7: 20 */ nes_instruction_boundary(0x89B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89BA:;
    /* $89BA: 90 */ nes_instruction_boundary(0x89BA, 2); if (!g_cpu.C) goto label_89C1;
label_89BC:;
    /* $89BC: A2 */ nes_instruction_boundary(0x89BC, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_89BE:;
    /* $89BE: 4C */ nes_instruction_boundary(0x89BE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_89C1:;
    /* $89C1: 20 */ nes_instruction_boundary(0x89C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89C4:;
    /* $89C4: 90 */ nes_instruction_boundary(0x89C4, 2); if (!g_cpu.C) goto label_89CB;
label_89C6:;
    /* $89C6: A2 */ nes_instruction_boundary(0x89C6, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_89C8:;
    /* $89C8: 4C */ nes_instruction_boundary(0x89C8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_89CB:;
    /* $89CB: 20 */ nes_instruction_boundary(0x89CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89CE:;
    /* $89CE: 90 */ nes_instruction_boundary(0x89CE, 2); if (!g_cpu.C) goto label_89D5;
label_89D0:;
    /* $89D0: A2 */ nes_instruction_boundary(0x89D0, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_89D2:;
    /* $89D2: 4C */ nes_instruction_boundary(0x89D2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_89D5:;
    /* $89D5: 4C */ nes_instruction_boundary(0x89D5, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8CC4_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CC4_b10");
#endif
label_8CC4:;
    /* $8CC4: 20 */ nes_instruction_boundary(0x8CC4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CC4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CC7:;
    /* $8CC7: 20 */ nes_instruction_boundary(0x8CC7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CC7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CCA:;
    /* $8CCA: A9 */ nes_instruction_boundary(0x8CCA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: 20 */ nes_instruction_boundary(0x8CCC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CCE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CCC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CCF:;
    /* $8CCF: 20 */ nes_instruction_boundary(0x8CCF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CCF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD2:;
    /* $8CD2: 20 */ nes_instruction_boundary(0x8CD2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD5:;
    /* $8CD5: 20 */ nes_instruction_boundary(0x8CD5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CD8:;
    /* $8CD8: 90 */ nes_instruction_boundary(0x8CD8, 2); if (!g_cpu.C) goto label_8CDF;
label_8CDA:;
    /* $8CDA: A2 */ nes_instruction_boundary(0x8CDA, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8CDC:;
    /* $8CDC: 4C */ nes_instruction_boundary(0x8CDC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8CDF:;
    /* $8CDF: 20 */ nes_instruction_boundary(0x8CDF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CE1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ADE, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CDF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CE2:;
    /* $8CE2: 90 */ nes_instruction_boundary(0x8CE2, 2); if (!g_cpu.C) goto label_8CE9;
label_8CE4:;
    /* $8CE4: A2 */ nes_instruction_boundary(0x8CE4, 2); g_cpu.X = 0x10; FLAG_NZ(g_cpu.X);
label_8CE6:;
    /* $8CE6: 4C */ nes_instruction_boundary(0x8CE6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8CE9:;
    /* $8CE9: 20 */ nes_instruction_boundary(0x8CE9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8980, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CEC:;
    /* $8CEC: 90 */ nes_instruction_boundary(0x8CEC, 2); if (!g_cpu.C) goto label_8CF3;
label_8CEE:;
    /* $8CEE: A2 */ nes_instruction_boundary(0x8CEE, 2); g_cpu.X = 0x0E; FLAG_NZ(g_cpu.X);
label_8CF0:;
    /* $8CF0: 4C */ nes_instruction_boundary(0x8CF0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8CF3:;
    /* $8CF3: 20 */ nes_instruction_boundary(0x8CF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A36, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: 90 */ nes_instruction_boundary(0x8CF6, 2); if (!g_cpu.C) goto label_8CFD;
label_8CF8:;
    /* $8CF8: A2 */ nes_instruction_boundary(0x8CF8, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8CFA:;
    /* $8CFA: 4C */ nes_instruction_boundary(0x8CFA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8CFD:;
    /* $8CFD: 20 */ nes_instruction_boundary(0x8CFD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD03, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D00:;
    /* $8D00: 4C */ nes_instruction_boundary(0x8D00, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8D29_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D29_b10");
#endif
label_8D29:;
    /* $8D29: 20 */ nes_instruction_boundary(0x8D29, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D2C:;
    /* $8D2C: 20 */ nes_instruction_boundary(0x8D2C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D2E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D2C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D2F:;
    /* $8D2F: A9 */ nes_instruction_boundary(0x8D2F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 20 */ nes_instruction_boundary(0x8D31, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D33); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D31, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D34:;
    /* $8D34: 20 */ nes_instruction_boundary(0x8D34, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D36); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D34, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D37:;
    /* $8D37: 20 */ nes_instruction_boundary(0x8D37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD5E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3A:;
    /* $8D3A: 20 */ nes_instruction_boundary(0x8D3A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3D:;
    /* $8D3D: 20 */ nes_instruction_boundary(0x8D3D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D40:;
    /* $8D40: 90 */ nes_instruction_boundary(0x8D40, 2); if (!g_cpu.C) goto label_8D47;
label_8D42:;
    /* $8D42: A2 */ nes_instruction_boundary(0x8D42, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8D44:;
    /* $8D44: 4C */ nes_instruction_boundary(0x8D44, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8D47:;
    /* $8D47: 20 */ nes_instruction_boundary(0x8D47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D4A:;
    /* $8D4A: 90 */ nes_instruction_boundary(0x8D4A, 2); if (!g_cpu.C) goto label_8D51;
label_8D4C:;
    /* $8D4C: A2 */ nes_instruction_boundary(0x8D4C, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8D4E:;
    /* $8D4E: 4C */ nes_instruction_boundary(0x8D4E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8D51:;
    /* $8D51: 20 */ nes_instruction_boundary(0x8D51, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D53); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A23, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D51, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D54:;
    /* $8D54: 90 */ nes_instruction_boundary(0x8D54, 2); if (!g_cpu.C) goto label_8D5B;
label_8D56:;
    /* $8D56: A2 */ nes_instruction_boundary(0x8D56, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_8D58:;
    /* $8D58: 4C */ nes_instruction_boundary(0x8D58, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8D5B:;
    /* $8D5B: 4C */ nes_instruction_boundary(0x8D5B, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8E60_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E60_b10");
#endif
label_8E60:;
    /* $8E60: 20 */ nes_instruction_boundary(0x8E60, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E63:;
    /* $8E63: 20 */ nes_instruction_boundary(0x8E63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E66:;
    /* $8E66: 20 */ nes_instruction_boundary(0x8E66, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E69:;
    /* $8E69: 20 */ nes_instruction_boundary(0x8E69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E6C:;
    /* $8E6C: 20 */ nes_instruction_boundary(0x8E6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E6F:;
    /* $8E6F: 20 */ nes_instruction_boundary(0x8E6F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E72:;
    /* $8E72: 20 */ nes_instruction_boundary(0x8E72, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E75:;
    /* $8E75: 20 */ nes_instruction_boundary(0x8E75, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: 20 */ nes_instruction_boundary(0x8E78, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7B:;
    /* $8E7B: 20 */ nes_instruction_boundary(0x8E7B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E7E:;
    /* $8E7E: 90 */ nes_instruction_boundary(0x8E7E, 2); if (!g_cpu.C) goto label_8E85;
label_8E80:;
    /* $8E80: A2 */ nes_instruction_boundary(0x8E80, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8E82:;
    /* $8E82: 4C */ nes_instruction_boundary(0x8E82, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8E85:;
    /* $8E85: 4C */ nes_instruction_boundary(0x8E85, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8E9C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E9C_b10");
#endif
label_8E9C:;
    /* $8E9C: A0 */ nes_instruction_boundary(0x8E9C, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_8E9E:;
    /* $8E9E: 20 */ nes_instruction_boundary(0x8E9E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA1:;
    /* $8EA1: 20 */ nes_instruction_boundary(0x8EA1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA4:;
    /* $8EA4: 20 */ nes_instruction_boundary(0x8EA4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EA7:;
    /* $8EA7: 20 */ nes_instruction_boundary(0x8EA7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EAA:;
    /* $8EAA: 20 */ nes_instruction_boundary(0x8EAA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EAD:;
    /* $8EAD: 20 */ nes_instruction_boundary(0x8EAD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB0:;
    /* $8EB0: 20 */ nes_instruction_boundary(0x8EB0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB3:;
    /* $8EB3: 20 */ nes_instruction_boundary(0x8EB3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB6:;
    /* $8EB6: 20 */ nes_instruction_boundary(0x8EB6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EB8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EB9:;
    /* $8EB9: 20 */ nes_instruction_boundary(0x8EB9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EBB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EB9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EBC:;
    /* $8EBC: 90 */ nes_instruction_boundary(0x8EBC, 2); if (!g_cpu.C) goto label_8EC3;
label_8EBE:;
    /* $8EBE: A2 */ nes_instruction_boundary(0x8EBE, 2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_8EC0:;
    /* $8EC0: 4C */ nes_instruction_boundary(0x8EC0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: 90 */ nes_instruction_boundary(0x8EC6, 2); if (!g_cpu.C) goto label_8ECD;
label_8EC8:;
    /* $8EC8: A2 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.X = 0x14; FLAG_NZ(g_cpu.X);
label_8ECA:;
    /* $8ECA: 4C */ nes_instruction_boundary(0x8ECA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8ECD:;
    /* $8ECD: 20 */ nes_instruction_boundary(0x8ECD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ECD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ED0:;
    /* $8ED0: 90 */ nes_instruction_boundary(0x8ED0, 2); if (!g_cpu.C) goto label_8ED7;
label_8ED2:;
    /* $8ED2: A2 */ nes_instruction_boundary(0x8ED2, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8ED4:;
    /* $8ED4: 4C */ nes_instruction_boundary(0x8ED4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8ED7:;
    /* $8ED7: 4C */ nes_instruction_boundary(0x8ED7, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8EEC_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EEC_b10");
#endif
label_8EEC:;
    /* $8EEC: A0 */ nes_instruction_boundary(0x8EEC, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8EEE:;
    /* $8EEE: 20 */ nes_instruction_boundary(0x8EEE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EEE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EF1:;
    /* $8EF1: 20 */ nes_instruction_boundary(0x8EF1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EF1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EF4:;
    /* $8EF4: 20 */ nes_instruction_boundary(0x8EF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EF7:;
    /* $8EF7: 20 */ nes_instruction_boundary(0x8EF7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EF7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EFA:;
    /* $8EFA: 20 */ nes_instruction_boundary(0x8EFA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EFD:;
    /* $8EFD: 20 */ nes_instruction_boundary(0x8EFD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F00:;
    /* $8F00: 20 */ nes_instruction_boundary(0x8F00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F03:;
    /* $8F03: 20 */ nes_instruction_boundary(0x8F03, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F05); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F03, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F06:;
    /* $8F06: 20 */ nes_instruction_boundary(0x8F06, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F08); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F06, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F09:;
    /* $8F09: 20 */ nes_instruction_boundary(0x8F09, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F0B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F09, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F0C:;
    /* $8F0C: 90 */ nes_instruction_boundary(0x8F0C, 2); if (!g_cpu.C) goto label_8F13;
label_8F0E:;
    /* $8F0E: A2 */ nes_instruction_boundary(0x8F0E, 2); g_cpu.X = 0x13; FLAG_NZ(g_cpu.X);
label_8F10:;
    /* $8F10: 4C */ nes_instruction_boundary(0x8F10, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8F13:;
    /* $8F13: 20 */ nes_instruction_boundary(0x8F13, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F16:;
    /* $8F16: 90 */ nes_instruction_boundary(0x8F16, 2); if (!g_cpu.C) goto label_8F1D;
label_8F18:;
    /* $8F18: A2 */ nes_instruction_boundary(0x8F18, 2); g_cpu.X = 0x16; FLAG_NZ(g_cpu.X);
label_8F1A:;
    /* $8F1A: 4C */ nes_instruction_boundary(0x8F1A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8F1D:;
    /* $8F1D: 20 */ nes_instruction_boundary(0x8F1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F20:;
    /* $8F20: 90 */ nes_instruction_boundary(0x8F20, 2); if (!g_cpu.C) goto label_8F27;
label_8F22:;
    /* $8F22: A2 */ nes_instruction_boundary(0x8F22, 2); g_cpu.X = 0x14; FLAG_NZ(g_cpu.X);
label_8F24:;
    /* $8F24: 4C */ nes_instruction_boundary(0x8F24, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8F27:;
    /* $8F27: 20 */ nes_instruction_boundary(0x8F27, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F29); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F27, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2A:;
    /* $8F2A: 90 */ nes_instruction_boundary(0x8F2A, 2); if (!g_cpu.C) goto label_8F31;
label_8F2C:;
    /* $8F2C: A2 */ nes_instruction_boundary(0x8F2C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8F2E:;
    /* $8F2E: 4C */ nes_instruction_boundary(0x8F2E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8F31:;
    /* $8F31: 4C */ nes_instruction_boundary(0x8F31, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8FA9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FA9_b10");
#endif
label_8FA9:;
    /* $8FA9: A0 */ nes_instruction_boundary(0x8FA9, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8FAB:;
    /* $8FAB: 20 */ nes_instruction_boundary(0x8FAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FAE:;
    /* $8FAE: 20 */ nes_instruction_boundary(0x8FAE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB1:;
    /* $8FB1: 20 */ nes_instruction_boundary(0x8FB1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB4:;
    /* $8FB4: 20 */ nes_instruction_boundary(0x8FB4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB7:;
    /* $8FB7: 20 */ nes_instruction_boundary(0x8FB7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FBA:;
    /* $8FBA: 20 */ nes_instruction_boundary(0x8FBA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FBD:;
    /* $8FBD: 20 */ nes_instruction_boundary(0x8FBD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FBD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC0:;
    /* $8FC0: 20 */ nes_instruction_boundary(0x8FC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC3:;
    /* $8FC3: 20 */ nes_instruction_boundary(0x8FC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC6:;
    /* $8FC6: 20 */ nes_instruction_boundary(0x8FC6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FC6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FC9:;
    /* $8FC9: 90 */ nes_instruction_boundary(0x8FC9, 2); if (!g_cpu.C) goto label_8FD0;
label_8FCB:;
    /* $8FCB: A2 */ nes_instruction_boundary(0x8FCB, 2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8FCD:;
    /* $8FCD: 4C */ nes_instruction_boundary(0x8FCD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8FD0:;
    /* $8FD0: 4C */ nes_instruction_boundary(0x8FD0, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8B5A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B5A_b10");
#endif
label_8B5A:;
    /* $8B5A: 20 */ nes_instruction_boundary(0x8B5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B5D:;
    /* $8B5D: 20 */ nes_instruction_boundary(0x8B5D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B60:;
    /* $8B60: 20 */ nes_instruction_boundary(0x8B60, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B62); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B60, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B63:;
    /* $8B63: 20 */ nes_instruction_boundary(0x8B63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B66:;
    /* $8B66: 20 */ nes_instruction_boundary(0x8B66, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B69:;
    /* $8B69: 20 */ nes_instruction_boundary(0x8B69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABC5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B6C:;
    /* $8B6C: 20 */ nes_instruction_boundary(0x8B6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B6F:;
    /* $8B6F: 20 */ nes_instruction_boundary(0x8B6F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B71); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B6F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B72:;
    /* $8B72: 20 */ nes_instruction_boundary(0x8B72, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B74); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B72, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B75:;
    /* $8B75: 90 */ nes_instruction_boundary(0x8B75, 2); if (!g_cpu.C) goto label_8B7C;
label_8B77:;
    /* $8B77: A2 */ nes_instruction_boundary(0x8B77, 2); g_cpu.X = 0x0D; FLAG_NZ(g_cpu.X);
label_8B79:;
    /* $8B79: 4C */ nes_instruction_boundary(0x8B79, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B7C:;
    /* $8B7C: 20 */ nes_instruction_boundary(0x8B7C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B7F:;
    /* $8B7F: 90 */ nes_instruction_boundary(0x8B7F, 2); if (!g_cpu.C) goto label_8B86;
label_8B81:;
    /* $8B81: A2 */ nes_instruction_boundary(0x8B81, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_8B83:;
    /* $8B83: 4C */ nes_instruction_boundary(0x8B83, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B86:;
    /* $8B86: 20 */ nes_instruction_boundary(0x8B86, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B88); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B89:;
    /* $8B89: 90 */ nes_instruction_boundary(0x8B89, 2); if (!g_cpu.C) goto label_8B90;
label_8B8B:;
    /* $8B8B: A2 */ nes_instruction_boundary(0x8B8B, 2); g_cpu.X = 0x0C; FLAG_NZ(g_cpu.X);
label_8B8D:;
    /* $8B8D: 4C */ nes_instruction_boundary(0x8B8D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B90:;
    /* $8B90: 20 */ nes_instruction_boundary(0x8B90, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B92); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B90, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B93:;
    /* $8B93: 90 */ nes_instruction_boundary(0x8B93, 2); if (!g_cpu.C) goto label_8B9A;
label_8B95:;
    /* $8B95: A2 */ nes_instruction_boundary(0x8B95, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8B97:;
    /* $8B97: 4C */ nes_instruction_boundary(0x8B97, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8B9A:;
    /* $8B9A: 20 */ nes_instruction_boundary(0x8B9A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B9D:;
    /* $8B9D: 90 */ nes_instruction_boundary(0x8B9D, 2); if (!g_cpu.C) goto label_8BA4;
label_8B9F:;
    /* $8B9F: A2 */ nes_instruction_boundary(0x8B9F, 2); g_cpu.X = 0x4B; FLAG_NZ(g_cpu.X);
label_8BA1:;
    /* $8BA1: 4C */ nes_instruction_boundary(0x8BA1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8BA4:;
    /* $8BA4: 20 */ nes_instruction_boundary(0x8BA4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BA7:;
    /* $8BA7: 90 */ nes_instruction_boundary(0x8BA7, 2); if (!g_cpu.C) goto label_8BAE;
label_8BA9:;
    /* $8BA9: A2 */ nes_instruction_boundary(0x8BA9, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8BAB:;
    /* $8BAB: 4C */ nes_instruction_boundary(0x8BAB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8BAE:;
    /* $8BAE: 20 */ nes_instruction_boundary(0x8BAE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BB1:;
    /* $8BB1: 90 */ nes_instruction_boundary(0x8BB1, 2); if (!g_cpu.C) goto label_8BB8;
label_8BB3:;
    /* $8BB3: A2 */ nes_instruction_boundary(0x8BB3, 2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8BB5:;
    /* $8BB5: 4C */ nes_instruction_boundary(0x8BB5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8BB8:;
    /* $8BB8: 20 */ nes_instruction_boundary(0x8BB8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BBB:;
    /* $8BBB: 90 */ nes_instruction_boundary(0x8BBB, 2); if (!g_cpu.C) goto label_8BC2;
label_8BBD:;
    /* $8BBD: A2 */ nes_instruction_boundary(0x8BBD, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8BBF:;
    /* $8BBF: 4C */ nes_instruction_boundary(0x8BBF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8BC2:;
    /* $8BC2: 4C */ nes_instruction_boundary(0x8BC2, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_8BC5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BC5_b10");
#endif
label_8BC5:;
    /* $8BC5: A9 */ nes_instruction_boundary(0x8BC5, 2); g_cpu.A = 0xCE; FLAG_NZ(g_cpu.A);
label_8BC7:;
    /* $8BC7: A0 */ nes_instruction_boundary(0x8BC7, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_8BC9:;
    /* $8BC9: A2 */ nes_instruction_boundary(0x8BC9, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8BCB:;
    /* $8BCB: 4C */ nes_instruction_boundary(0x8BCB, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 10); return;
}

void func_8C6C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C6C_b10");
#endif
label_8C6C:;
    /* $8C6C: A0 */ nes_instruction_boundary(0x8C6C, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_8C6E:;
    /* $8C6E: 20 */ nes_instruction_boundary(0x8C6E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C71:;
    /* $8C71: 20 */ nes_instruction_boundary(0x8C71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C74:;
    /* $8C74: 20 */ nes_instruction_boundary(0x8C74, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C77:;
    /* $8C77: 20 */ nes_instruction_boundary(0x8C77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C7A:;
    /* $8C7A: 90 */ nes_instruction_boundary(0x8C7A, 2); if (!g_cpu.C) goto label_8C81;
label_8C7C:;
    /* $8C7C: A2 */ nes_instruction_boundary(0x8C7C, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_8C7E:;
    /* $8C7E: 4C */ nes_instruction_boundary(0x8C7E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8C81:;
    /* $8C81: 20 */ nes_instruction_boundary(0x8C81, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C84:;
    /* $8C84: 90 */ nes_instruction_boundary(0x8C84, 2); if (!g_cpu.C) goto label_8C8B;
label_8C86:;
    /* $8C86: A2 */ nes_instruction_boundary(0x8C86, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_8C88:;
    /* $8C88: 4C */ nes_instruction_boundary(0x8C88, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8C8B:;
    /* $8C8B: 20 */ nes_instruction_boundary(0x8C8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C8E:;
    /* $8C8E: 90 */ nes_instruction_boundary(0x8C8E, 2); if (!g_cpu.C) goto label_8C95;
label_8C90:;
    /* $8C90: A2 */ nes_instruction_boundary(0x8C90, 2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8C92:;
    /* $8C92: 4C */ nes_instruction_boundary(0x8C92, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8C95:;
    /* $8C95: 4C */ nes_instruction_boundary(0x8C95, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_931A_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9330;
    }
label_931A:;
    /* $931A: 20 */ nes_instruction_boundary(0x931A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_931D:;
    /* $931D: 20 */ nes_instruction_boundary(0x931D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9320:;
    /* $9320: 20 */ nes_instruction_boundary(0x9320, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1322); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9320, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9323:;
    /* $9323: 20 */ nes_instruction_boundary(0x9323, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1325); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9323, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9326:;
    /* $9326: 20 */ nes_instruction_boundary(0x9326, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1328); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9326, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9329:;
    /* $9329: 90 */ nes_instruction_boundary(0x9329, 2); if (!g_cpu.C) goto label_9330;
label_932B:;
    /* $932B: A2 */ nes_instruction_boundary(0x932B, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_932D:;
    /* $932D: 4C */ nes_instruction_boundary(0x932D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9330:;
    /* $9330: 20 */ nes_instruction_boundary(0x9330, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1332); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9330, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9333:;
    /* $9333: 90 */ nes_instruction_boundary(0x9333, 2); if (!g_cpu.C) goto label_933A;
label_9335:;
    /* $9335: A2 */ nes_instruction_boundary(0x9335, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9337:;
    /* $9337: 4C */ nes_instruction_boundary(0x9337, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_933A:;
    /* $933A: 20 */ nes_instruction_boundary(0x933A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x133C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x933A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_933D:;
    /* $933D: 90 */ nes_instruction_boundary(0x933D, 2); if (!g_cpu.C) goto label_9344;
label_933F:;
    /* $933F: A2 */ nes_instruction_boundary(0x933F, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_9341:;
    /* $9341: 4C */ nes_instruction_boundary(0x9341, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9344:;
    /* $9344: 20 */ nes_instruction_boundary(0x9344, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1346); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9344, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9347:;
    /* $9347: 90 */ nes_instruction_boundary(0x9347, 2); if (!g_cpu.C) goto label_934E;
label_9349:;
    /* $9349: A2 */ nes_instruction_boundary(0x9349, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_934B:;
    /* $934B: 4C */ nes_instruction_boundary(0x934B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_934E:;
    /* $934E: 20 */ nes_instruction_boundary(0x934E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x934E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9351:;
    /* $9351: 90 */ nes_instruction_boundary(0x9351, 2); if (!g_cpu.C) goto label_9358;
label_9353:;
    /* $9353: A2 */ nes_instruction_boundary(0x9353, 2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_9355:;
    /* $9355: 4C */ nes_instruction_boundary(0x9355, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9358:;
    /* $9358: 20 */ nes_instruction_boundary(0x9358, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x135A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9358, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_935B:;
    /* $935B: 90 */ nes_instruction_boundary(0x935B, 2); if (!g_cpu.C) goto label_9362;
label_935D:;
    /* $935D: A2 */ nes_instruction_boundary(0x935D, 2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_935F:;
    /* $935F: 4C */ nes_instruction_boundary(0x935F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9362:;
    /* $9362: 20 */ nes_instruction_boundary(0x9362, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1364); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9362, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9365:;
    /* $9365: 90 */ nes_instruction_boundary(0x9365, 2); if (!g_cpu.C) goto label_936C;
label_9367:;
    /* $9367: A2 */ nes_instruction_boundary(0x9367, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9369:;
    /* $9369: 4C */ nes_instruction_boundary(0x9369, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_936C:;
    /* $936C: 20 */ nes_instruction_boundary(0x936C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x136E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x936C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_936F:;
    /* $936F: 90 */ nes_instruction_boundary(0x936F, 2); if (!g_cpu.C) goto label_9376;
label_9371:;
    /* $9371: A2 */ nes_instruction_boundary(0x9371, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9373:;
    /* $9373: 4C */ nes_instruction_boundary(0x9373, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9376:;
    /* $9376: 20 */ nes_instruction_boundary(0x9376, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1378); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9376, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9379:;
    /* $9379: 90 */ nes_instruction_boundary(0x9379, 2); if (!g_cpu.C) goto label_9380;
label_937B:;
    /* $937B: A2 */ nes_instruction_boundary(0x937B, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_937D:;
    /* $937D: 4C */ nes_instruction_boundary(0x937D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9380:;
    /* $9380: 20 */ nes_instruction_boundary(0x9380, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1382); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9380, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9383:;
    /* $9383: 90 */ nes_instruction_boundary(0x9383, 2); if (!g_cpu.C) goto label_938A;
label_9385:;
    /* $9385: A2 */ nes_instruction_boundary(0x9385, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9387:;
    /* $9387: 4C */ nes_instruction_boundary(0x9387, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_938A:;
    /* $938A: 4C */ nes_instruction_boundary(0x938A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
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
    /* $93BE: 20 */ nes_instruction_boundary(0x93BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93C1:;
    /* $93C1: 48 */ nes_instruction_boundary(0x93C1, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_93C2:;
    /* $93C2: AA */ nes_instruction_boundary(0x93C2, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_93C3:;
    /* $93C3: BD */ nes_instruction_boundary(0x93C3, 4); g_cpu.A = nes_read((0xB3CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C6:;
    /* $93C6: 8D */ nes_instruction_boundary(0x93C6, 4); nes_write(0x62C7, g_cpu.A);
label_93C9:;
    /* $93C9: 68 */ nes_instruction_boundary(0x93C9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_93CA:;
    /* $93CA: 60 */ nes_instruction_boundary(0x93CA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9473: 20 */ nes_instruction_boundary(0x9473, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1475); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9473, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9476:;
    /* $9476: 20 */ nes_instruction_boundary(0x9476, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1478); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9476, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9479:;
    /* $9479: 20 */ nes_instruction_boundary(0x9479, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9479, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_947C:;
    /* $947C: 90 */ nes_instruction_boundary(0x947C, 2); if (!g_cpu.C) goto label_9483;
label_947E:;
    /* $947E: A2 */ nes_instruction_boundary(0x947E, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9480:;
    /* $9480: 4C */ nes_instruction_boundary(0x9480, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9483:;
    /* $9483: 20 */ nes_instruction_boundary(0x9483, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1485); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9483, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9486:;
    /* $9486: 90 */ nes_instruction_boundary(0x9486, 2); if (!g_cpu.C) goto label_948D;
label_9488:;
    /* $9488: A2 */ nes_instruction_boundary(0x9488, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_948A:;
    /* $948A: 4C */ nes_instruction_boundary(0x948A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_948D:;
    /* $948D: 20 */ nes_instruction_boundary(0x948D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x148F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x948D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9490:;
    /* $9490: 90 */ nes_instruction_boundary(0x9490, 2); if (!g_cpu.C) goto label_9497;
label_9492:;
    /* $9492: A2 */ nes_instruction_boundary(0x9492, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9494:;
    /* $9494: 4C */ nes_instruction_boundary(0x9494, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9497:;
    /* $9497: 20 */ nes_instruction_boundary(0x9497, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1499); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9497, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949A:;
    /* $949A: 90 */ nes_instruction_boundary(0x949A, 2); if (!g_cpu.C) goto label_94A1;
label_949C:;
    /* $949C: A2 */ nes_instruction_boundary(0x949C, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_949E:;
    /* $949E: 4C */ nes_instruction_boundary(0x949E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94A1:;
    /* $94A1: 20 */ nes_instruction_boundary(0x94A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94A4:;
    /* $94A4: 90 */ nes_instruction_boundary(0x94A4, 2); if (!g_cpu.C) goto label_94AB;
label_94A6:;
    /* $94A6: A2 */ nes_instruction_boundary(0x94A6, 2); g_cpu.X = 0x24; FLAG_NZ(g_cpu.X);
label_94A8:;
    /* $94A8: 4C */ nes_instruction_boundary(0x94A8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94AB:;
    /* $94AB: 20 */ nes_instruction_boundary(0x94AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94AE:;
    /* $94AE: 90 */ nes_instruction_boundary(0x94AE, 2); if (!g_cpu.C) goto label_94B5;
label_94B0:;
    /* $94B0: A2 */ nes_instruction_boundary(0x94B0, 2); g_cpu.X = 0x22; FLAG_NZ(g_cpu.X);
label_94B2:;
    /* $94B2: 4C */ nes_instruction_boundary(0x94B2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94B5:;
    /* $94B5: 20 */ nes_instruction_boundary(0x94B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B8:;
    /* $94B8: 90 */ nes_instruction_boundary(0x94B8, 2); if (!g_cpu.C) goto label_94BF;
label_94BA:;
    /* $94BA: A2 */ nes_instruction_boundary(0x94BA, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_94BC:;
    /* $94BC: 4C */ nes_instruction_boundary(0x94BC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94BF:;
    /* $94BF: 20 */ nes_instruction_boundary(0x94BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94C2:;
    /* $94C2: 90 */ nes_instruction_boundary(0x94C2, 2); if (!g_cpu.C) goto label_94C9;
label_94C4:;
    /* $94C4: A2 */ nes_instruction_boundary(0x94C4, 2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_94C6:;
    /* $94C6: 4C */ nes_instruction_boundary(0x94C6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94C9:;
    /* $94C9: 20 */ nes_instruction_boundary(0x94C9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94CC:;
    /* $94CC: 90 */ nes_instruction_boundary(0x94CC, 2); if (!g_cpu.C) goto label_94D3;
label_94CE:;
    /* $94CE: A2 */ nes_instruction_boundary(0x94CE, 2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_94D0:;
    /* $94D0: 4C */ nes_instruction_boundary(0x94D0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94D3:;
    /* $94D3: 20 */ nes_instruction_boundary(0x94D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94D6:;
    /* $94D6: 90 */ nes_instruction_boundary(0x94D6, 2); if (!g_cpu.C) goto label_94DD;
label_94D8:;
    /* $94D8: A2 */ nes_instruction_boundary(0x94D8, 2); g_cpu.X = 0x21; FLAG_NZ(g_cpu.X);
label_94DA:;
    /* $94DA: 4C */ nes_instruction_boundary(0x94DA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94DD:;
    /* $94DD: 20 */ nes_instruction_boundary(0x94DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94E0:;
    /* $94E0: 90 */ nes_instruction_boundary(0x94E0, 2); if (!g_cpu.C) goto label_94E7;
label_94E2:;
    /* $94E2: A2 */ nes_instruction_boundary(0x94E2, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_94E4:;
    /* $94E4: 4C */ nes_instruction_boundary(0x94E4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94E7:;
    /* $94E7: 20 */ nes_instruction_boundary(0x94E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94EA:;
    /* $94EA: 90 */ nes_instruction_boundary(0x94EA, 2); if (!g_cpu.C) goto label_94F1;
label_94EC:;
    /* $94EC: A2 */ nes_instruction_boundary(0x94EC, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_94EE:;
    /* $94EE: 4C */ nes_instruction_boundary(0x94EE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94F1:;
    /* $94F1: 20 */ nes_instruction_boundary(0x94F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94F4:;
    /* $94F4: 90 */ nes_instruction_boundary(0x94F4, 2); if (!g_cpu.C) goto label_94FB;
label_94F6:;
    /* $94F6: A2 */ nes_instruction_boundary(0x94F6, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_94F8:;
    /* $94F8: 4C */ nes_instruction_boundary(0x94F8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_94FB:;
    /* $94FB: 4C */ nes_instruction_boundary(0x94FB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_962C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_962C_b10");
#endif
label_962C:;
    /* $962C: 20 */ nes_instruction_boundary(0x962C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x162E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x962C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_962F:;
    /* $962F: 90 */ nes_instruction_boundary(0x962F, 2); if (!g_cpu.C) goto label_9636;
label_9631:;
    /* $9631: A2 */ nes_instruction_boundary(0x9631, 2); g_cpu.X = 0x26; FLAG_NZ(g_cpu.X);
label_9633:;
    /* $9633: 4C */ nes_instruction_boundary(0x9633, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9636:;
    /* $9636: A0 */ nes_instruction_boundary(0x9636, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9638:;
    /* $9638: 20 */ nes_instruction_boundary(0x9638, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9638, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963B:;
    /* $963B: 20 */ nes_instruction_boundary(0x963B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963E:;
    /* $963E: 20 */ nes_instruction_boundary(0x963E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1640); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9641:;
    /* $9641: 20 */ nes_instruction_boundary(0x9641, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9644:;
    /* $9644: 20 */ nes_instruction_boundary(0x9644, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1646); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9644, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9647:;
    /* $9647: 20 */ nes_instruction_boundary(0x9647, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1649); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9647, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964A:;
    /* $964A: 20 */ nes_instruction_boundary(0x964A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964D:;
    /* $964D: 20 */ nes_instruction_boundary(0x964D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9650:;
    /* $9650: 90 */ nes_instruction_boundary(0x9650, 2); if (!g_cpu.C) goto label_9657;
label_9652:;
    /* $9652: A2 */ nes_instruction_boundary(0x9652, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9654:;
    /* $9654: 4C */ nes_instruction_boundary(0x9654, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9657:;
    /* $9657: 20 */ nes_instruction_boundary(0x9657, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_965A:;
    /* $965A: 90 */ nes_instruction_boundary(0x965A, 2); if (!g_cpu.C) goto label_9661;
label_965C:;
    /* $965C: A2 */ nes_instruction_boundary(0x965C, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_965E:;
    /* $965E: 4C */ nes_instruction_boundary(0x965E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9661:;
    /* $9661: 20 */ nes_instruction_boundary(0x9661, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1663); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9661, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9664:;
    /* $9664: 90 */ nes_instruction_boundary(0x9664, 2); if (!g_cpu.C) goto label_966B;
label_9666:;
    /* $9666: A2 */ nes_instruction_boundary(0x9666, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9668:;
    /* $9668: 4C */ nes_instruction_boundary(0x9668, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_966B:;
    /* $966B: 20 */ nes_instruction_boundary(0x966B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_966E:;
    /* $966E: 90 */ nes_instruction_boundary(0x966E, 2); if (!g_cpu.C) goto label_9675;
label_9670:;
    /* $9670: A2 */ nes_instruction_boundary(0x9670, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9672:;
    /* $9672: 4C */ nes_instruction_boundary(0x9672, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9675:;
    /* $9675: 20 */ nes_instruction_boundary(0x9675, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1677); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9675, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9678:;
    /* $9678: 90 */ nes_instruction_boundary(0x9678, 2); if (!g_cpu.C) goto label_967F;
label_967A:;
    /* $967A: A2 */ nes_instruction_boundary(0x967A, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_967C:;
    /* $967C: 4C */ nes_instruction_boundary(0x967C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_967F:;
    /* $967F: 20 */ nes_instruction_boundary(0x967F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1681); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9682:;
    /* $9682: 90 */ nes_instruction_boundary(0x9682, 2); if (!g_cpu.C) goto label_9689;
label_9684:;
    /* $9684: A2 */ nes_instruction_boundary(0x9684, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9686:;
    /* $9686: 4C */ nes_instruction_boundary(0x9686, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9689:;
    /* $9689: 4C */ nes_instruction_boundary(0x9689, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9636_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9636_b10");
#endif
label_9636:;
    /* $9636: A0 */ nes_instruction_boundary(0x9636, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9638:;
    /* $9638: 20 */ nes_instruction_boundary(0x9638, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9638, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963B:;
    /* $963B: 20 */ nes_instruction_boundary(0x963B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x163D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_963E:;
    /* $963E: 20 */ nes_instruction_boundary(0x963E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1640); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x963E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9641:;
    /* $9641: 20 */ nes_instruction_boundary(0x9641, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1643); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9641, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9644:;
    /* $9644: 20 */ nes_instruction_boundary(0x9644, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1646); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9644, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9647:;
    /* $9647: 20 */ nes_instruction_boundary(0x9647, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1649); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9647, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964A:;
    /* $964A: 20 */ nes_instruction_boundary(0x964A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_964D:;
    /* $964D: 20 */ nes_instruction_boundary(0x964D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x164F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x964D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9650:;
    /* $9650: 90 */ nes_instruction_boundary(0x9650, 2); if (!g_cpu.C) goto label_9657;
label_9652:;
    /* $9652: A2 */ nes_instruction_boundary(0x9652, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9654:;
    /* $9654: 4C */ nes_instruction_boundary(0x9654, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9657:;
    /* $9657: 20 */ nes_instruction_boundary(0x9657, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_965A:;
    /* $965A: 90 */ nes_instruction_boundary(0x965A, 2); if (!g_cpu.C) goto label_9661;
label_965C:;
    /* $965C: A2 */ nes_instruction_boundary(0x965C, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_965E:;
    /* $965E: 4C */ nes_instruction_boundary(0x965E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9661:;
    /* $9661: 20 */ nes_instruction_boundary(0x9661, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1663); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9661, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9664:;
    /* $9664: 90 */ nes_instruction_boundary(0x9664, 2); if (!g_cpu.C) goto label_966B;
label_9666:;
    /* $9666: A2 */ nes_instruction_boundary(0x9666, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9668:;
    /* $9668: 4C */ nes_instruction_boundary(0x9668, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_966B:;
    /* $966B: 20 */ nes_instruction_boundary(0x966B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_966E:;
    /* $966E: 90 */ nes_instruction_boundary(0x966E, 2); if (!g_cpu.C) goto label_9675;
label_9670:;
    /* $9670: A2 */ nes_instruction_boundary(0x9670, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9672:;
    /* $9672: 4C */ nes_instruction_boundary(0x9672, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9675:;
    /* $9675: 20 */ nes_instruction_boundary(0x9675, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1677); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9675, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9678:;
    /* $9678: 90 */ nes_instruction_boundary(0x9678, 2); if (!g_cpu.C) goto label_967F;
label_967A:;
    /* $967A: A2 */ nes_instruction_boundary(0x967A, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_967C:;
    /* $967C: 4C */ nes_instruction_boundary(0x967C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_967F:;
    /* $967F: 20 */ nes_instruction_boundary(0x967F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1681); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x967F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9682:;
    /* $9682: 90 */ nes_instruction_boundary(0x9682, 2); if (!g_cpu.C) goto label_9689;
label_9684:;
    /* $9684: A2 */ nes_instruction_boundary(0x9684, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9686:;
    /* $9686: 4C */ nes_instruction_boundary(0x9686, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9689:;
    /* $9689: 4C */ nes_instruction_boundary(0x9689, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_97A9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97A9_b10");
#endif
label_97A9:;
    /* $97A9: A0 */ nes_instruction_boundary(0x97A9, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_97AB:;
    /* $97AB: 20 */ nes_instruction_boundary(0x97AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AE:;
    /* $97AE: 20 */ nes_instruction_boundary(0x97AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B1:;
    /* $97B1: 20 */ nes_instruction_boundary(0x97B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B4:;
    /* $97B4: 20 */ nes_instruction_boundary(0x97B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B7:;
    /* $97B7: 20 */ nes_instruction_boundary(0x97B7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BA:;
    /* $97BA: 20 */ nes_instruction_boundary(0x97BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BD:;
    /* $97BD: 20 */ nes_instruction_boundary(0x97BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97C0:;
    /* $97C0: 20 */ nes_instruction_boundary(0x97C0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97C3:;
    /* $97C3: 90 */ nes_instruction_boundary(0x97C3, 2); if (!g_cpu.C) goto label_97CA;
label_97C5:;
    /* $97C5: A2 */ nes_instruction_boundary(0x97C5, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_97C7:;
    /* $97C7: 4C */ nes_instruction_boundary(0x97C7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_97CA:;
    /* $97CA: 20 */ nes_instruction_boundary(0x97CA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97CD:;
    /* $97CD: 90 */ nes_instruction_boundary(0x97CD, 2); if (!g_cpu.C) goto label_97D4;
label_97CF:;
    /* $97CF: A2 */ nes_instruction_boundary(0x97CF, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_97D1:;
    /* $97D1: 4C */ nes_instruction_boundary(0x97D1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_97D4:;
    /* $97D4: 20 */ nes_instruction_boundary(0x97D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97D7:;
    /* $97D7: 90 */ nes_instruction_boundary(0x97D7, 2); if (!g_cpu.C) goto label_97DE;
label_97D9:;
    /* $97D9: A2 */ nes_instruction_boundary(0x97D9, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_97DB:;
    /* $97DB: 4C */ nes_instruction_boundary(0x97DB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_97DE:;
    /* $97DE: 20 */ nes_instruction_boundary(0x97DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97E1:;
    /* $97E1: 90 */ nes_instruction_boundary(0x97E1, 2); if (!g_cpu.C) goto label_97E8;
label_97E3:;
    /* $97E3: A2 */ nes_instruction_boundary(0x97E3, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_97E5:;
    /* $97E5: 4C */ nes_instruction_boundary(0x97E5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_97E8:;
    /* $97E8: 20 */ nes_instruction_boundary(0x97E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97EB:;
    /* $97EB: 90 */ nes_instruction_boundary(0x97EB, 2); if (!g_cpu.C) goto label_97F2;
label_97ED:;
    /* $97ED: A2 */ nes_instruction_boundary(0x97ED, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_97EF:;
    /* $97EF: 4C */ nes_instruction_boundary(0x97EF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_97F2:;
    /* $97F2: 20 */ nes_instruction_boundary(0x97F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97F5:;
    /* $97F5: 90 */ nes_instruction_boundary(0x97F5, 2); if (!g_cpu.C) goto label_97FC;
label_97F7:;
    /* $97F7: A2 */ nes_instruction_boundary(0x97F7, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_97F9:;
    /* $97F9: 4C */ nes_instruction_boundary(0x97F9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_97FC:;
    /* $97FC: 20 */ nes_instruction_boundary(0x97FC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17FE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97FC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97FF:;
    /* $97FF: 90 */ nes_instruction_boundary(0x97FF, 2); if (!g_cpu.C) goto label_9806;
label_9801:;
    /* $9801: A2 */ nes_instruction_boundary(0x9801, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9803:;
    /* $9803: 4C */ nes_instruction_boundary(0x9803, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9806:;
    /* $9806: 20 */ nes_instruction_boundary(0x9806, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1808); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9806, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9809:;
    /* $9809: 90 */ nes_instruction_boundary(0x9809, 2); if (!g_cpu.C) goto label_9810;
label_980B:;
    /* $980B: A2 */ nes_instruction_boundary(0x980B, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_980D:;
    /* $980D: 4C */ nes_instruction_boundary(0x980D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9810:;
    /* $9810: 20 */ nes_instruction_boundary(0x9810, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1812); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9810, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9813:;
    /* $9813: 90 */ nes_instruction_boundary(0x9813, 2); if (!g_cpu.C) goto label_981A;
label_9815:;
    /* $9815: A2 */ nes_instruction_boundary(0x9815, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9817:;
    /* $9817: 4C */ nes_instruction_boundary(0x9817, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_981A:;
    /* $981A: 4C */ nes_instruction_boundary(0x981A, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A03A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A03A_b10");
#endif
label_A03A:;
    /* $A03A: 20 */ nes_instruction_boundary(0xA03A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA03A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A03D:;
    /* $A03D: 20 */ nes_instruction_boundary(0xA03D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA03D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A040:;
    /* $A040: 20 */ nes_instruction_boundary(0xA040, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0042); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA040, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A043:;
    /* $A043: 20 */ nes_instruction_boundary(0xA043, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0045); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA043, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A046:;
    /* $A046: 20 */ nes_instruction_boundary(0xA046, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0048); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA046, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A049:;
    /* $A049: 90 */ nes_instruction_boundary(0xA049, 2); if (!g_cpu.C) goto label_A050;
label_A04B:;
    /* $A04B: A2 */ nes_instruction_boundary(0xA04B, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A04D:;
    /* $A04D: 4C */ nes_instruction_boundary(0xA04D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A050:;
    /* $A050: 20 */ nes_instruction_boundary(0xA050, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0052); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA050, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A053:;
    /* $A053: 90 */ nes_instruction_boundary(0xA053, 2); if (!g_cpu.C) goto label_A05A;
label_A055:;
    /* $A055: A2 */ nes_instruction_boundary(0xA055, 2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_A057:;
    /* $A057: 4C */ nes_instruction_boundary(0xA057, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A05A:;
    /* $A05A: 20 */ nes_instruction_boundary(0xA05A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x005C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA05A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A05D:;
    /* $A05D: 90 */ nes_instruction_boundary(0xA05D, 2); if (!g_cpu.C) goto label_A064;
label_A05F:;
    /* $A05F: A2 */ nes_instruction_boundary(0xA05F, 2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A061:;
    /* $A061: 4C */ nes_instruction_boundary(0xA061, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A064:;
    /* $A064: 20 */ nes_instruction_boundary(0xA064, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0066); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA064, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A067:;
    /* $A067: 90 */ nes_instruction_boundary(0xA067, 2); if (!g_cpu.C) goto label_A06E;
label_A069:;
    /* $A069: A2 */ nes_instruction_boundary(0xA069, 2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A06B:;
    /* $A06B: 4C */ nes_instruction_boundary(0xA06B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A06E:;
    /* $A06E: 20 */ nes_instruction_boundary(0xA06E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA06E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A071:;
    /* $A071: 90 */ nes_instruction_boundary(0xA071, 2); if (!g_cpu.C) goto label_A078;
label_A073:;
    /* $A073: A2 */ nes_instruction_boundary(0xA073, 2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A075:;
    /* $A075: 4C */ nes_instruction_boundary(0xA075, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A078:;
    /* $A078: 20 */ nes_instruction_boundary(0xA078, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA078, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07B:;
    /* $A07B: 90 */ nes_instruction_boundary(0xA07B, 2); if (!g_cpu.C) goto label_A082;
label_A07D:;
    /* $A07D: A2 */ nes_instruction_boundary(0xA07D, 2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A07F:;
    /* $A07F: 4C */ nes_instruction_boundary(0xA07F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A082:;
    /* $A082: 20 */ nes_instruction_boundary(0xA082, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0084); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA082, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A085:;
    /* $A085: 90 */ nes_instruction_boundary(0xA085, 2); if (!g_cpu.C) goto label_A08C;
label_A087:;
    /* $A087: A2 */ nes_instruction_boundary(0xA087, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A089:;
    /* $A089: 4C */ nes_instruction_boundary(0xA089, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A08C:;
    /* $A08C: 20 */ nes_instruction_boundary(0xA08C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x008E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA08C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08F:;
    /* $A08F: 90 */ nes_instruction_boundary(0xA08F, 2); if (!g_cpu.C) goto label_A096;
label_A091:;
    /* $A091: A2 */ nes_instruction_boundary(0xA091, 2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A093:;
    /* $A093: 4C */ nes_instruction_boundary(0xA093, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A096:;
    /* $A096: 20 */ nes_instruction_boundary(0xA096, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0098); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA096, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A099:;
    /* $A099: 90 */ nes_instruction_boundary(0xA099, 2); if (!g_cpu.C) goto label_A0A0;
label_A09B:;
    /* $A09B: A2 */ nes_instruction_boundary(0xA09B, 2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A09D:;
    /* $A09D: 4C */ nes_instruction_boundary(0xA09D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A0A0:;
    /* $A0A0: 20 */ nes_instruction_boundary(0xA0A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0A3:;
    /* $A0A3: 90 */ nes_instruction_boundary(0xA0A3, 2); if (!g_cpu.C) goto label_A0AA;
label_A0A5:;
    /* $A0A5: A2 */ nes_instruction_boundary(0xA0A5, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A0A7:;
    /* $A0A7: 4C */ nes_instruction_boundary(0xA0A7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A0AA:;
    /* $A0AA: 4C */ nes_instruction_boundary(0xA0AA, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A0AD_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AD_b10");
#endif
label_A0AD:;
    /* $A0AD: 20 */ nes_instruction_boundary(0xA0AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B0:;
    /* $A0B0: 48 */ nes_instruction_boundary(0xA0B0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A0B1:;
    /* $A0B1: 0A */ nes_instruction_boundary(0xA0B1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0B2:;
    /* $A0B2: 69 */ nes_instruction_boundary(0xA0B2, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A0B4:;
    /* $A0B4: 8D */ nes_instruction_boundary(0xA0B4, 4); nes_write(0x62C7, g_cpu.A);
label_A0B7:;
    /* $A0B7: 68 */ nes_instruction_boundary(0xA0B7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0B8:;
    /* $A0B8: 60 */ nes_instruction_boundary(0xA0B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A15C: 20 */ nes_instruction_boundary(0xA15C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x015E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A15F:;
    /* $A15F: 20 */ nes_instruction_boundary(0xA15F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0161); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA15F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A162:;
    /* $A162: 20 */ nes_instruction_boundary(0xA162, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A165:;
    /* $A165: 90 */ nes_instruction_boundary(0xA165, 2); if (!g_cpu.C) goto label_A16C;
label_A167:;
    /* $A167: A2 */ nes_instruction_boundary(0xA167, 2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A169:;
    /* $A169: 4C */ nes_instruction_boundary(0xA169, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A16C:;
    /* $A16C: 20 */ nes_instruction_boundary(0xA16C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16F:;
    /* $A16F: 90 */ nes_instruction_boundary(0xA16F, 2); if (!g_cpu.C) goto label_A176;
label_A171:;
    /* $A171: A2 */ nes_instruction_boundary(0xA171, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A173:;
    /* $A173: 4C */ nes_instruction_boundary(0xA173, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A176:;
    /* $A176: 20 */ nes_instruction_boundary(0xA176, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A179:;
    /* $A179: 90 */ nes_instruction_boundary(0xA179, 2); if (!g_cpu.C) goto label_A180;
label_A17B:;
    /* $A17B: A2 */ nes_instruction_boundary(0xA17B, 2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: 4C */ nes_instruction_boundary(0xA17D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A180:;
    /* $A180: 20 */ nes_instruction_boundary(0xA180, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A183:;
    /* $A183: 90 */ nes_instruction_boundary(0xA183, 2); if (!g_cpu.C) goto label_A18A;
label_A185:;
    /* $A185: A2 */ nes_instruction_boundary(0xA185, 2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A187:;
    /* $A187: 4C */ nes_instruction_boundary(0xA187, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A18A:;
    /* $A18A: 20 */ nes_instruction_boundary(0xA18A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A18D:;
    /* $A18D: 90 */ nes_instruction_boundary(0xA18D, 2); if (!g_cpu.C) goto label_A194;
label_A18F:;
    /* $A18F: A2 */ nes_instruction_boundary(0xA18F, 2); g_cpu.X = 0x64; FLAG_NZ(g_cpu.X);
label_A191:;
    /* $A191: 4C */ nes_instruction_boundary(0xA191, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A194:;
    /* $A194: 20 */ nes_instruction_boundary(0xA194, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A197:;
    /* $A197: 90 */ nes_instruction_boundary(0xA197, 2); if (!g_cpu.C) goto label_A19E;
label_A199:;
    /* $A199: A2 */ nes_instruction_boundary(0xA199, 2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A19B:;
    /* $A19B: 4C */ nes_instruction_boundary(0xA19B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A19E:;
    /* $A19E: 20 */ nes_instruction_boundary(0xA19E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA19E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A1:;
    /* $A1A1: 90 */ nes_instruction_boundary(0xA1A1, 2); if (!g_cpu.C) goto label_A1A8;
label_A1A3:;
    /* $A1A3: A2 */ nes_instruction_boundary(0xA1A3, 2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A1A5:;
    /* $A1A5: 4C */ nes_instruction_boundary(0xA1A5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1A8:;
    /* $A1A8: 20 */ nes_instruction_boundary(0xA1A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1AB:;
    /* $A1AB: 90 */ nes_instruction_boundary(0xA1AB, 2); if (!g_cpu.C) goto label_A1B2;
label_A1AD:;
    /* $A1AD: A2 */ nes_instruction_boundary(0xA1AD, 2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A1AF:;
    /* $A1AF: 4C */ nes_instruction_boundary(0xA1AF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1B2:;
    /* $A1B2: 20 */ nes_instruction_boundary(0xA1B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B5:;
    /* $A1B5: 90 */ nes_instruction_boundary(0xA1B5, 2); if (!g_cpu.C) goto label_A1BC;
label_A1B7:;
    /* $A1B7: A2 */ nes_instruction_boundary(0xA1B7, 2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A1B9:;
    /* $A1B9: 4C */ nes_instruction_boundary(0xA1B9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1BC:;
    /* $A1BC: 20 */ nes_instruction_boundary(0xA1BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 90 */ nes_instruction_boundary(0xA1BF, 2); if (!g_cpu.C) goto label_A1C6;
label_A1C1:;
    /* $A1C1: A2 */ nes_instruction_boundary(0xA1C1, 2); g_cpu.X = 0x63; FLAG_NZ(g_cpu.X);
label_A1C3:;
    /* $A1C3: 4C */ nes_instruction_boundary(0xA1C3, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1C6:;
    /* $A1C6: 20 */ nes_instruction_boundary(0xA1C6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C9:;
    /* $A1C9: 90 */ nes_instruction_boundary(0xA1C9, 2); if (!g_cpu.C) goto label_A1D0;
label_A1CB:;
    /* $A1CB: A2 */ nes_instruction_boundary(0xA1CB, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1CD:;
    /* $A1CD: 4C */ nes_instruction_boundary(0xA1CD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1D0:;
    /* $A1D0: 20 */ nes_instruction_boundary(0xA1D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D3:;
    /* $A1D3: 90 */ nes_instruction_boundary(0xA1D3, 2); if (!g_cpu.C) goto label_A1DA;
label_A1D5:;
    /* $A1D5: A2 */ nes_instruction_boundary(0xA1D5, 2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A1D7:;
    /* $A1D7: 4C */ nes_instruction_boundary(0xA1D7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1DA:;
    /* $A1DA: 20 */ nes_instruction_boundary(0xA1DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1DD:;
    /* $A1DD: 90 */ nes_instruction_boundary(0xA1DD, 2); if (!g_cpu.C) goto label_A1E4;
label_A1DF:;
    /* $A1DF: A2 */ nes_instruction_boundary(0xA1DF, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E1:;
    /* $A1E1: 4C */ nes_instruction_boundary(0xA1E1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A1E4:;
    /* $A1E4: 4C */ nes_instruction_boundary(0xA1E4, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A20E_b10_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A261;
        case 2: goto label_A25F;
    }
label_A20E:;
    /* $A20E: 20 */ nes_instruction_boundary(0xA20E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0210); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA20E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A211:;
    /* $A211: 20 */ nes_instruction_boundary(0xA211, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0213); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA211, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A214:;
    /* $A214: 20 */ nes_instruction_boundary(0xA214, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0216); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA214, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A217:;
    /* $A217: 90 */ nes_instruction_boundary(0xA217, 2); if (!g_cpu.C) goto label_A21E;
label_A219:;
    /* $A219: A2 */ nes_instruction_boundary(0xA219, 2); g_cpu.X = 0x61; FLAG_NZ(g_cpu.X);
label_A21B:;
    /* $A21B: 4C */ nes_instruction_boundary(0xA21B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A21E:;
    /* $A21E: 20 */ nes_instruction_boundary(0xA21E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0220); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA21E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A221:;
    /* $A221: 90 */ nes_instruction_boundary(0xA221, 2); if (!g_cpu.C) goto label_A228;
label_A223:;
    /* $A223: A2 */ nes_instruction_boundary(0xA223, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A225:;
    /* $A225: 4C */ nes_instruction_boundary(0xA225, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A228:;
    /* $A228: 20 */ nes_instruction_boundary(0xA228, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x022A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA228, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A22B:;
    /* $A22B: 90 */ nes_instruction_boundary(0xA22B, 2); if (!g_cpu.C) goto label_A232;
label_A22D:;
    /* $A22D: A2 */ nes_instruction_boundary(0xA22D, 2); g_cpu.X = 0x66; FLAG_NZ(g_cpu.X);
label_A22F:;
    /* $A22F: 4C */ nes_instruction_boundary(0xA22F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A232:;
    /* $A232: 20 */ nes_instruction_boundary(0xA232, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0234); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA232, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A235:;
    /* $A235: 90 */ nes_instruction_boundary(0xA235, 2); if (!g_cpu.C) goto label_A23C;
label_A237:;
    /* $A237: A2 */ nes_instruction_boundary(0xA237, 2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_A239:;
    /* $A239: 4C */ nes_instruction_boundary(0xA239, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A23C:;
    /* $A23C: 20 */ nes_instruction_boundary(0xA23C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x023E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA23C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A23F:;
    /* $A23F: 90 */ nes_instruction_boundary(0xA23F, 2); if (!g_cpu.C) goto label_A246;
label_A241:;
    /* $A241: A2 */ nes_instruction_boundary(0xA241, 2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A243:;
    /* $A243: 4C */ nes_instruction_boundary(0xA243, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A246:;
    /* $A246: 20 */ nes_instruction_boundary(0xA246, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0248); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA246, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A249:;
    /* $A249: 90 */ nes_instruction_boundary(0xA249, 2); if (!g_cpu.C) goto label_A250;
label_A24B:;
    /* $A24B: A2 */ nes_instruction_boundary(0xA24B, 2); g_cpu.X = 0x6D; FLAG_NZ(g_cpu.X);
label_A24D:;
    /* $A24D: 4C */ nes_instruction_boundary(0xA24D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A250:;
    /* $A250: 20 */ nes_instruction_boundary(0xA250, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0252); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA250, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A253:;
    /* $A253: 90 */ nes_instruction_boundary(0xA253, 2); if (!g_cpu.C) goto label_A25A;
label_A255:;
    /* $A255: A2 */ nes_instruction_boundary(0xA255, 2); g_cpu.X = 0x67; FLAG_NZ(g_cpu.X);
label_A257:;
    /* $A257: 4C */ nes_instruction_boundary(0xA257, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A25A:;
    /* $A25A: 20 */ nes_instruction_boundary(0xA25A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA25A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A25D:;
    /* $A25D: 90 */ nes_instruction_boundary(0xA25D, 2); if (!g_cpu.C) goto label_A264;
label_A25F:;
    /* $A25F: A2 */ nes_instruction_boundary(0xA25F, 2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A261:;
    /* $A261: 4C */ nes_instruction_boundary(0xA261, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A264:;
    /* $A264: 20 */ nes_instruction_boundary(0xA264, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0266); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA264, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A267:;
    /* $A267: 90 */ nes_instruction_boundary(0xA267, 2); if (!g_cpu.C) goto label_A26E;
label_A269:;
    /* $A269: A2 */ nes_instruction_boundary(0xA269, 2); g_cpu.X = 0x65; FLAG_NZ(g_cpu.X);
label_A26B:;
    /* $A26B: 4C */ nes_instruction_boundary(0xA26B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A26E:;
    /* $A26E: 20 */ nes_instruction_boundary(0xA26E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0270); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA26E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A271:;
    /* $A271: 90 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.C) goto label_A278;
label_A273:;
    /* $A273: A2 */ nes_instruction_boundary(0xA273, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A275:;
    /* $A275: 4C */ nes_instruction_boundary(0xA275, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A278:;
    /* $A278: 20 */ nes_instruction_boundary(0xA278, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA278, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A27B:;
    /* $A27B: 90 */ nes_instruction_boundary(0xA27B, 2); if (!g_cpu.C) goto label_A282;
label_A27D:;
    /* $A27D: A2 */ nes_instruction_boundary(0xA27D, 2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A27F:;
    /* $A27F: 4C */ nes_instruction_boundary(0xA27F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A282:;
    /* $A282: 20 */ nes_instruction_boundary(0xA282, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A285:;
    /* $A285: 90 */ nes_instruction_boundary(0xA285, 2); if (!g_cpu.C) goto label_A28C;
label_A287:;
    /* $A287: A2 */ nes_instruction_boundary(0xA287, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A289:;
    /* $A289: 4C */ nes_instruction_boundary(0xA289, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A28C:;
    /* $A28C: 4C */ nes_instruction_boundary(0xA28C, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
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
    /* $A30B: 20 */ nes_instruction_boundary(0xA30B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x030D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA30B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A30E:;
    /* $A30E: 90 */ nes_instruction_boundary(0xA30E, 2); if (!g_cpu.C) goto label_A315;
label_A310:;
    /* $A310: A2 */ nes_instruction_boundary(0xA310, 2); g_cpu.X = 0x68; FLAG_NZ(g_cpu.X);
label_A312:;
    /* $A312: 4C */ nes_instruction_boundary(0xA312, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A315:;
    /* $A315: A0 */ nes_instruction_boundary(0xA315, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A317:;
    /* $A317: 20 */ nes_instruction_boundary(0xA317, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0319); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA317, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A31A:;
    /* $A31A: 20 */ nes_instruction_boundary(0xA31A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x031C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA31A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A31D:;
    /* $A31D: 20 */ nes_instruction_boundary(0xA31D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x031F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA31D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A320:;
    /* $A320: 20 */ nes_instruction_boundary(0xA320, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0322); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA320, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A323:;
    /* $A323: 20 */ nes_instruction_boundary(0xA323, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0325); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA323, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A326:;
    /* $A326: 20 */ nes_instruction_boundary(0xA326, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0328); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA326, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A329:;
    /* $A329: 20 */ nes_instruction_boundary(0xA329, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x032B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA329, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A32C:;
    /* $A32C: 20 */ nes_instruction_boundary(0xA32C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x032E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA32C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A32F:;
    /* $A32F: 90 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.C) goto label_A336;
label_A331:;
    /* $A331: A2 */ nes_instruction_boundary(0xA331, 2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A333:;
    /* $A333: 4C */ nes_instruction_boundary(0xA333, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A336:;
    /* $A336: 20 */ nes_instruction_boundary(0xA336, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0338); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA336, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A339:;
    /* $A339: 90 */ nes_instruction_boundary(0xA339, 2); if (!g_cpu.C) goto label_A340;
label_A33B:;
    /* $A33B: A2 */ nes_instruction_boundary(0xA33B, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A33D:;
    /* $A33D: 4C */ nes_instruction_boundary(0xA33D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A340:;
    /* $A340: 20 */ nes_instruction_boundary(0xA340, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0342); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA340, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A343:;
    /* $A343: 90 */ nes_instruction_boundary(0xA343, 2); if (!g_cpu.C) goto label_A34A;
label_A345:;
    /* $A345: A2 */ nes_instruction_boundary(0xA345, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A347:;
    /* $A347: 4C */ nes_instruction_boundary(0xA347, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A34A:;
    /* $A34A: 20 */ nes_instruction_boundary(0xA34A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x034C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A34D:;
    /* $A34D: 90 */ nes_instruction_boundary(0xA34D, 2); if (!g_cpu.C) goto label_A354;
label_A34F:;
    /* $A34F: A2 */ nes_instruction_boundary(0xA34F, 2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A351:;
    /* $A351: 4C */ nes_instruction_boundary(0xA351, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A354:;
    /* $A354: 20 */ nes_instruction_boundary(0xA354, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0356); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA354, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A357:;
    /* $A357: 90 */ nes_instruction_boundary(0xA357, 2); if (!g_cpu.C) goto label_A35E;
label_A359:;
    /* $A359: A2 */ nes_instruction_boundary(0xA359, 2); g_cpu.X = 0x71; FLAG_NZ(g_cpu.X);
label_A35B:;
    /* $A35B: 4C */ nes_instruction_boundary(0xA35B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A35E:;
    /* $A35E: 20 */ nes_instruction_boundary(0xA35E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0360); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA35E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A361:;
    /* $A361: 90 */ nes_instruction_boundary(0xA361, 2); if (!g_cpu.C) goto label_A368;
label_A363:;
    /* $A363: A2 */ nes_instruction_boundary(0xA363, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A365:;
    /* $A365: 4C */ nes_instruction_boundary(0xA365, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A368:;
    /* $A368: 4C */ nes_instruction_boundary(0xA368, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A391_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A391_b10");
#endif
label_A391:;
    /* $A391: A0 */ nes_instruction_boundary(0xA391, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A393:;
    /* $A393: 20 */ nes_instruction_boundary(0xA393, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ nes_instruction_boundary(0xA396, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: 20 */ nes_instruction_boundary(0xA399, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA399, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39C:;
    /* $A39C: 20 */ nes_instruction_boundary(0xA39C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39F:;
    /* $A39F: 20 */ nes_instruction_boundary(0xA39F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A2:;
    /* $A3A2: 20 */ nes_instruction_boundary(0xA3A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A5:;
    /* $A3A5: 20 */ nes_instruction_boundary(0xA3A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A8:;
    /* $A3A8: 20 */ nes_instruction_boundary(0xA3A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AB:;
    /* $A3AB: 90 */ nes_instruction_boundary(0xA3AB, 2); if (!g_cpu.C) goto label_A3B2;
label_A3AD:;
    /* $A3AD: A2 */ nes_instruction_boundary(0xA3AD, 2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A3AF:;
    /* $A3AF: 4C */ nes_instruction_boundary(0xA3AF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3B2:;
    /* $A3B2: 20 */ nes_instruction_boundary(0xA3B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3B5:;
    /* $A3B5: 90 */ nes_instruction_boundary(0xA3B5, 2); if (!g_cpu.C) goto label_A3BC;
label_A3B7:;
    /* $A3B7: A2 */ nes_instruction_boundary(0xA3B7, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A3B9:;
    /* $A3B9: 4C */ nes_instruction_boundary(0xA3B9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3BC:;
    /* $A3BC: 20 */ nes_instruction_boundary(0xA3BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3BF:;
    /* $A3BF: 90 */ nes_instruction_boundary(0xA3BF, 2); if (!g_cpu.C) goto label_A3C6;
label_A3C1:;
    /* $A3C1: A2 */ nes_instruction_boundary(0xA3C1, 2); g_cpu.X = 0x69; FLAG_NZ(g_cpu.X);
label_A3C3:;
    /* $A3C3: 4C */ nes_instruction_boundary(0xA3C3, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3C6:;
    /* $A3C6: 20 */ nes_instruction_boundary(0xA3C6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3C9:;
    /* $A3C9: 90 */ nes_instruction_boundary(0xA3C9, 2); if (!g_cpu.C) goto label_A3D0;
label_A3CB:;
    /* $A3CB: A2 */ nes_instruction_boundary(0xA3CB, 2); g_cpu.X = 0x6F; FLAG_NZ(g_cpu.X);
label_A3CD:;
    /* $A3CD: 4C */ nes_instruction_boundary(0xA3CD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3D0:;
    /* $A3D0: 20 */ nes_instruction_boundary(0xA3D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3D3:;
    /* $A3D3: 90 */ nes_instruction_boundary(0xA3D3, 2); if (!g_cpu.C) goto label_A3DA;
label_A3D5:;
    /* $A3D5: A2 */ nes_instruction_boundary(0xA3D5, 2); g_cpu.X = 0x71; FLAG_NZ(g_cpu.X);
label_A3D7:;
    /* $A3D7: 4C */ nes_instruction_boundary(0xA3D7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3DA:;
    /* $A3DA: 20 */ nes_instruction_boundary(0xA3DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3DD:;
    /* $A3DD: 90 */ nes_instruction_boundary(0xA3DD, 2); if (!g_cpu.C) goto label_A3E4;
label_A3DF:;
    /* $A3DF: A2 */ nes_instruction_boundary(0xA3DF, 2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A3E1:;
    /* $A3E1: 4C */ nes_instruction_boundary(0xA3E1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3E4:;
    /* $A3E4: 20 */ nes_instruction_boundary(0xA3E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E7:;
    /* $A3E7: 90 */ nes_instruction_boundary(0xA3E7, 2); if (!g_cpu.C) goto label_A3EE;
label_A3E9:;
    /* $A3E9: A2 */ nes_instruction_boundary(0xA3E9, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A3EB:;
    /* $A3EB: 4C */ nes_instruction_boundary(0xA3EB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3EE:;
    /* $A3EE: 20 */ nes_instruction_boundary(0xA3EE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3F1:;
    /* $A3F1: 90 */ nes_instruction_boundary(0xA3F1, 2); if (!g_cpu.C) goto label_A3F8;
label_A3F3:;
    /* $A3F3: A2 */ nes_instruction_boundary(0xA3F3, 2); g_cpu.X = 0x72; FLAG_NZ(g_cpu.X);
label_A3F5:;
    /* $A3F5: 4C */ nes_instruction_boundary(0xA3F5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A3F8:;
    /* $A3F8: 20 */ nes_instruction_boundary(0xA3F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3FB:;
    /* $A3FB: 90 */ nes_instruction_boundary(0xA3FB, 2); if (!g_cpu.C) goto label_A402;
label_A3FD:;
    /* $A3FD: A2 */ nes_instruction_boundary(0xA3FD, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A3FF:;
    /* $A3FF: 4C */ nes_instruction_boundary(0xA3FF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A402:;
    /* $A402: 4C */ nes_instruction_boundary(0xA402, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A749_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A749_b10");
#endif
label_A749:;
    /* $A749: 20 */ nes_instruction_boundary(0xA749, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x074B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA749, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A74C:;
    /* $A74C: 90 */ nes_instruction_boundary(0xA74C, 2); if (!g_cpu.C) goto label_A753;
label_A74E:;
    /* $A74E: A2 */ nes_instruction_boundary(0xA74E, 2); g_cpu.X = 0x70; FLAG_NZ(g_cpu.X);
label_A750:;
    /* $A750: 4C */ nes_instruction_boundary(0xA750, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A753:;
    /* $A753: 20 */ nes_instruction_boundary(0xA753, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0755); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA753, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A756:;
    /* $A756: 20 */ nes_instruction_boundary(0xA756, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0758); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA756, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A759:;
    /* $A759: 90 */ nes_instruction_boundary(0xA759, 2); if (!g_cpu.C) goto label_A760;
label_A75B:;
    /* $A75B: A2 */ nes_instruction_boundary(0xA75B, 2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A75D:;
    /* $A75D: 4C */ nes_instruction_boundary(0xA75D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A760:;
    /* $A760: 20 */ nes_instruction_boundary(0xA760, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A763:;
    /* $A763: 90 */ nes_instruction_boundary(0xA763, 2); if (!g_cpu.C) goto label_A76A;
label_A765:;
    /* $A765: A2 */ nes_instruction_boundary(0xA765, 2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A767:;
    /* $A767: 4C */ nes_instruction_boundary(0xA767, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A76A:;
    /* $A76A: 20 */ nes_instruction_boundary(0xA76A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA773, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76D:;
    /* $A76D: 20 */ nes_instruction_boundary(0xA76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A770:;
    /* $A770: 4C */ nes_instruction_boundary(0xA770, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A753_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A753_b10");
#endif
label_A753:;
    /* $A753: 20 */ nes_instruction_boundary(0xA753, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0755); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA753, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A756:;
    /* $A756: 20 */ nes_instruction_boundary(0xA756, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0758); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA756, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A759:;
    /* $A759: 90 */ nes_instruction_boundary(0xA759, 2); if (!g_cpu.C) goto label_A760;
label_A75B:;
    /* $A75B: A2 */ nes_instruction_boundary(0xA75B, 2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A75D:;
    /* $A75D: 4C */ nes_instruction_boundary(0xA75D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A760:;
    /* $A760: 20 */ nes_instruction_boundary(0xA760, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A763:;
    /* $A763: 90 */ nes_instruction_boundary(0xA763, 2); if (!g_cpu.C) goto label_A76A;
label_A765:;
    /* $A765: A2 */ nes_instruction_boundary(0xA765, 2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A767:;
    /* $A767: 4C */ nes_instruction_boundary(0xA767, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A76A:;
    /* $A76A: 20 */ nes_instruction_boundary(0xA76A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA773, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76D:;
    /* $A76D: 20 */ nes_instruction_boundary(0xA76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A770:;
    /* $A770: 4C */ nes_instruction_boundary(0xA770, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A820_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A820_b10");
#endif
label_A820:;
    /* $A820: 20 */ nes_instruction_boundary(0xA820, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0822); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8874, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA820, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A823:;
    /* $A823: 20 */ nes_instruction_boundary(0xA823, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0825); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA823, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A826:;
    /* $A826: 20 */ nes_instruction_boundary(0xA826, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0828); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA826, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A829:;
    /* $A829: 20 */ nes_instruction_boundary(0xA829, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA829, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82C:;
    /* $A82C: 20 */ nes_instruction_boundary(0xA82C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x082E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA82C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A82F:;
    /* $A82F: 20 */ nes_instruction_boundary(0xA82F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0831); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA82F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A832:;
    /* $A832: 20 */ nes_instruction_boundary(0xA832, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0834); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA832, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A835:;
    /* $A835: 20 */ nes_instruction_boundary(0xA835, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0837); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA835, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A838:;
    /* $A838: 90 */ nes_instruction_boundary(0xA838, 2); if (!g_cpu.C) goto label_A83F;
label_A83A:;
    /* $A83A: A2 */ nes_instruction_boundary(0xA83A, 2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A83C:;
    /* $A83C: 4C */ nes_instruction_boundary(0xA83C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A83F:;
    /* $A83F: 20 */ nes_instruction_boundary(0xA83F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0841); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA83F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A842:;
    /* $A842: 20 */ nes_instruction_boundary(0xA842, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0844); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA842, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A845:;
    /* $A845: 90 */ nes_instruction_boundary(0xA845, 2); if (!g_cpu.C) goto label_A84C;
label_A847:;
    /* $A847: A2 */ nes_instruction_boundary(0xA847, 2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A849:;
    /* $A849: 4C */ nes_instruction_boundary(0xA849, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A84C:;
    /* $A84C: 20 */ nes_instruction_boundary(0xA84C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA84C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A84F:;
    /* $A84F: 90 */ nes_instruction_boundary(0xA84F, 2); if (!g_cpu.C) goto label_A856;
label_A851:;
    /* $A851: A2 */ nes_instruction_boundary(0xA851, 2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A853:;
    /* $A853: 4C */ nes_instruction_boundary(0xA853, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A856:;
    /* $A856: 20 */ nes_instruction_boundary(0xA856, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0858); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA85F, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA856, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A859:;
    /* $A859: 20 */ nes_instruction_boundary(0xA859, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x085B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA859, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A85C:;
    /* $A85C: 4C */ nes_instruction_boundary(0xA85C, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_AC43_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC43_b10");
#endif
label_AC43:;
    /* $AC43: 20 */ nes_instruction_boundary(0xAC43, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C45); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC43, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC46:;
    /* $AC46: 20 */ nes_instruction_boundary(0xAC46, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C48); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC46, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC49:;
    /* $AC49: 20 */ nes_instruction_boundary(0xAC49, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC49, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC4C:;
    /* $AC4C: 20 */ nes_instruction_boundary(0xAC4C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC4C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC4F:;
    /* $AC4F: 20 */ nes_instruction_boundary(0xAC4F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C51); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC4F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC52:;
    /* $AC52: 90 */ nes_instruction_boundary(0xAC52, 2); if (!g_cpu.C) goto label_AC59;
label_AC54:;
    /* $AC54: A2 */ nes_instruction_boundary(0xAC54, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AC56:;
    /* $AC56: 4C */ nes_instruction_boundary(0xAC56, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC59:;
    /* $AC59: 20 */ nes_instruction_boundary(0xAC59, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC5C:;
    /* $AC5C: 90 */ nes_instruction_boundary(0xAC5C, 2); if (!g_cpu.C) goto label_AC63;
label_AC5E:;
    /* $AC5E: A2 */ nes_instruction_boundary(0xAC5E, 2); g_cpu.X = 0xB5; FLAG_NZ(g_cpu.X);
label_AC60:;
    /* $AC60: 4C */ nes_instruction_boundary(0xAC60, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC63:;
    /* $AC63: 20 */ nes_instruction_boundary(0xAC63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC66:;
    /* $AC66: 90 */ nes_instruction_boundary(0xAC66, 2); if (!g_cpu.C) goto label_AC6D;
label_AC68:;
    /* $AC68: A2 */ nes_instruction_boundary(0xAC68, 2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AC6A:;
    /* $AC6A: 4C */ nes_instruction_boundary(0xAC6A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC6D:;
    /* $AC6D: 20 */ nes_instruction_boundary(0xAC6D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC70:;
    /* $AC70: 90 */ nes_instruction_boundary(0xAC70, 2); if (!g_cpu.C) goto label_AC77;
label_AC72:;
    /* $AC72: A2 */ nes_instruction_boundary(0xAC72, 2); g_cpu.X = 0xC2; FLAG_NZ(g_cpu.X);
label_AC74:;
    /* $AC74: 4C */ nes_instruction_boundary(0xAC74, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC77:;
    /* $AC77: 20 */ nes_instruction_boundary(0xAC77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC7A:;
    /* $AC7A: 90 */ nes_instruction_boundary(0xAC7A, 2); if (!g_cpu.C) goto label_AC81;
label_AC7C:;
    /* $AC7C: A2 */ nes_instruction_boundary(0xAC7C, 2); g_cpu.X = 0xBA; FLAG_NZ(g_cpu.X);
label_AC7E:;
    /* $AC7E: 4C */ nes_instruction_boundary(0xAC7E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC81:;
    /* $AC81: 20 */ nes_instruction_boundary(0xAC81, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC84:;
    /* $AC84: 90 */ nes_instruction_boundary(0xAC84, 2); if (!g_cpu.C) goto label_AC8B;
label_AC86:;
    /* $AC86: A2 */ nes_instruction_boundary(0xAC86, 2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AC88:;
    /* $AC88: 4C */ nes_instruction_boundary(0xAC88, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC8B:;
    /* $AC8B: 20 */ nes_instruction_boundary(0xAC8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC8E:;
    /* $AC8E: 90 */ nes_instruction_boundary(0xAC8E, 2); if (!g_cpu.C) goto label_AC95;
label_AC90:;
    /* $AC90: A2 */ nes_instruction_boundary(0xAC90, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AC92:;
    /* $AC92: 4C */ nes_instruction_boundary(0xAC92, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC95:;
    /* $AC95: 20 */ nes_instruction_boundary(0xAC95, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC98:;
    /* $AC98: 90 */ nes_instruction_boundary(0xAC98, 2); if (!g_cpu.C) goto label_AC9F;
label_AC9A:;
    /* $AC9A: A2 */ nes_instruction_boundary(0xAC9A, 2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_AC9C:;
    /* $AC9C: 4C */ nes_instruction_boundary(0xAC9C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AC9F:;
    /* $AC9F: 20 */ nes_instruction_boundary(0xAC9F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CA1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC9F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACA2:;
    /* $ACA2: 90 */ nes_instruction_boundary(0xACA2, 2); if (!g_cpu.C) goto label_ACA9;
label_ACA4:;
    /* $ACA4: A2 */ nes_instruction_boundary(0xACA4, 2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_ACA6:;
    /* $ACA6: 4C */ nes_instruction_boundary(0xACA6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ACA9:;
    /* $ACA9: 20 */ nes_instruction_boundary(0xACA9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CAB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACA9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACAC:;
    /* $ACAC: 90 */ nes_instruction_boundary(0xACAC, 2); if (!g_cpu.C) goto label_ACB3;
label_ACAE:;
    /* $ACAE: A2 */ nes_instruction_boundary(0xACAE, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_ACB0:;
    /* $ACB0: 4C */ nes_instruction_boundary(0xACB0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ACB3:;
    /* $ACB3: 20 */ nes_instruction_boundary(0xACB3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACB6:;
    /* $ACB6: 4C */ nes_instruction_boundary(0xACB6, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_ACB9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACB9_b10");
#endif
label_ACB9:;
    /* $ACB9: 20 */ nes_instruction_boundary(0xACB9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CBB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACB9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACBC:;
    /* $ACBC: 48 */ nes_instruction_boundary(0xACBC, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_ACBD:;
    /* $ACBD: 0A */ nes_instruction_boundary(0xACBD, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ACBE:;
    /* $ACBE: 69 */ nes_instruction_boundary(0xACBE, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_ACC0:;
    /* $ACC0: 8D */ nes_instruction_boundary(0xACC0, 4); nes_write(0x62C7, g_cpu.A);
label_ACC3:;
    /* $ACC3: 68 */ nes_instruction_boundary(0xACC3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_ACC4:;
    /* $ACC4: 60 */ nes_instruction_boundary(0xACC4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AD68: 20 */ nes_instruction_boundary(0xAD68, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8765, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD6B:;
    /* $AD6B: 20 */ nes_instruction_boundary(0xAD6B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD6E:;
    /* $AD6E: 20 */ nes_instruction_boundary(0xAD6E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D70); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD6E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD71:;
    /* $AD71: 90 */ nes_instruction_boundary(0xAD71, 2); if (!g_cpu.C) goto label_AD78;
label_AD73:;
    /* $AD73: A2 */ nes_instruction_boundary(0xAD73, 2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_AD75:;
    /* $AD75: 4C */ nes_instruction_boundary(0xAD75, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AD78:;
    /* $AD78: 20 */ nes_instruction_boundary(0xAD78, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD7B:;
    /* $AD7B: 90 */ nes_instruction_boundary(0xAD7B, 2); if (!g_cpu.C) goto label_AD82;
label_AD7D:;
    /* $AD7D: A2 */ nes_instruction_boundary(0xAD7D, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AD7F:;
    /* $AD7F: 4C */ nes_instruction_boundary(0xAD7F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AD82:;
    /* $AD82: 20 */ nes_instruction_boundary(0xAD82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD85:;
    /* $AD85: 90 */ nes_instruction_boundary(0xAD85, 2); if (!g_cpu.C) goto label_AD8C;
label_AD87:;
    /* $AD87: A2 */ nes_instruction_boundary(0xAD87, 2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_AD89:;
    /* $AD89: 4C */ nes_instruction_boundary(0xAD89, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AD8C:;
    /* $AD8C: 20 */ nes_instruction_boundary(0xAD8C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD8F:;
    /* $AD8F: 90 */ nes_instruction_boundary(0xAD8F, 2); if (!g_cpu.C) goto label_AD96;
label_AD91:;
    /* $AD91: A2 */ nes_instruction_boundary(0xAD91, 2); g_cpu.X = 0xB9; FLAG_NZ(g_cpu.X);
label_AD93:;
    /* $AD93: 4C */ nes_instruction_boundary(0xAD93, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AD96:;
    /* $AD96: 20 */ nes_instruction_boundary(0xAD96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD99:;
    /* $AD99: 90 */ nes_instruction_boundary(0xAD99, 2); if (!g_cpu.C) goto label_ADA0;
label_AD9B:;
    /* $AD9B: A2 */ nes_instruction_boundary(0xAD9B, 2); g_cpu.X = 0xB7; FLAG_NZ(g_cpu.X);
label_AD9D:;
    /* $AD9D: 4C */ nes_instruction_boundary(0xAD9D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADA0:;
    /* $ADA0: 20 */ nes_instruction_boundary(0xADA0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DA2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADA0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADA3:;
    /* $ADA3: 90 */ nes_instruction_boundary(0xADA3, 2); if (!g_cpu.C) goto label_ADAA;
label_ADA5:;
    /* $ADA5: A2 */ nes_instruction_boundary(0xADA5, 2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_ADA7:;
    /* $ADA7: 4C */ nes_instruction_boundary(0xADA7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADAA:;
    /* $ADAA: 20 */ nes_instruction_boundary(0xADAA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADAD:;
    /* $ADAD: 90 */ nes_instruction_boundary(0xADAD, 2); if (!g_cpu.C) goto label_ADB4;
label_ADAF:;
    /* $ADAF: A2 */ nes_instruction_boundary(0xADAF, 2); g_cpu.X = 0xC2; FLAG_NZ(g_cpu.X);
label_ADB1:;
    /* $ADB1: 4C */ nes_instruction_boundary(0xADB1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADB4:;
    /* $ADB4: 20 */ nes_instruction_boundary(0xADB4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DB6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADB4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADB7:;
    /* $ADB7: 90 */ nes_instruction_boundary(0xADB7, 2); if (!g_cpu.C) goto label_ADBE;
label_ADB9:;
    /* $ADB9: A2 */ nes_instruction_boundary(0xADB9, 2); g_cpu.X = 0xBA; FLAG_NZ(g_cpu.X);
label_ADBB:;
    /* $ADBB: 4C */ nes_instruction_boundary(0xADBB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADBE:;
    /* $ADBE: 20 */ nes_instruction_boundary(0xADBE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DC0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADBE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADC1:;
    /* $ADC1: 90 */ nes_instruction_boundary(0xADC1, 2); if (!g_cpu.C) goto label_ADC8;
label_ADC3:;
    /* $ADC3: A2 */ nes_instruction_boundary(0xADC3, 2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_ADC5:;
    /* $ADC5: 4C */ nes_instruction_boundary(0xADC5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADC8:;
    /* $ADC8: 20 */ nes_instruction_boundary(0xADC8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DCA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADCB:;
    /* $ADCB: 90 */ nes_instruction_boundary(0xADCB, 2); if (!g_cpu.C) goto label_ADD2;
label_ADCD:;
    /* $ADCD: A2 */ nes_instruction_boundary(0xADCD, 2); g_cpu.X = 0xB6; FLAG_NZ(g_cpu.X);
label_ADCF:;
    /* $ADCF: 4C */ nes_instruction_boundary(0xADCF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADD2:;
    /* $ADD2: 20 */ nes_instruction_boundary(0xADD2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADD5:;
    /* $ADD5: 90 */ nes_instruction_boundary(0xADD5, 2); if (!g_cpu.C) goto label_ADDC;
label_ADD7:;
    /* $ADD7: A2 */ nes_instruction_boundary(0xADD7, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_ADD9:;
    /* $ADD9: 4C */ nes_instruction_boundary(0xADD9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADDC:;
    /* $ADDC: 20 */ nes_instruction_boundary(0xADDC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DDE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADDC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADDF:;
    /* $ADDF: 90 */ nes_instruction_boundary(0xADDF, 2); if (!g_cpu.C) goto label_ADE6;
label_ADE1:;
    /* $ADE1: A2 */ nes_instruction_boundary(0xADE1, 2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_ADE3:;
    /* $ADE3: 4C */ nes_instruction_boundary(0xADE3, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADE6:;
    /* $ADE6: 20 */ nes_instruction_boundary(0xADE6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADE9:;
    /* $ADE9: 90 */ nes_instruction_boundary(0xADE9, 2); if (!g_cpu.C) goto label_ADF0;
label_ADEB:;
    /* $ADEB: A2 */ nes_instruction_boundary(0xADEB, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_ADED:;
    /* $ADED: 4C */ nes_instruction_boundary(0xADED, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_ADF0:;
    /* $ADF0: 20 */ nes_instruction_boundary(0xADF0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DF2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADF0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADF3:;
    /* $ADF3: 4C */ nes_instruction_boundary(0xADF3, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_AF38_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF38_b10");
#endif
label_AF38:;
    /* $AF38: 20 */ nes_instruction_boundary(0xAF38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A40, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF3B:;
    /* $AF3B: 90 */ nes_instruction_boundary(0xAF3B, 2); if (!g_cpu.C) goto label_AF42;
label_AF3D:;
    /* $AF3D: A2 */ nes_instruction_boundary(0xAF3D, 2); g_cpu.X = 0xBB; FLAG_NZ(g_cpu.X);
label_AF3F:;
    /* $AF3F: 4C */ nes_instruction_boundary(0xAF3F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF42:;
    /* $AF42: A0 */ nes_instruction_boundary(0xAF42, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF44:;
    /* $AF44: 20 */ nes_instruction_boundary(0xAF44, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF47:;
    /* $AF47: 20 */ nes_instruction_boundary(0xAF47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4A:;
    /* $AF4A: 20 */ nes_instruction_boundary(0xAF4A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4D:;
    /* $AF4D: 20 */ nes_instruction_boundary(0xAF4D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF50:;
    /* $AF50: 20 */ nes_instruction_boundary(0xAF50, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F52); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF50, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF53:;
    /* $AF53: 20 */ nes_instruction_boundary(0xAF53, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF56:;
    /* $AF56: 20 */ nes_instruction_boundary(0xAF56, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF59:;
    /* $AF59: 20 */ nes_instruction_boundary(0xAF59, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF5C:;
    /* $AF5C: 90 */ nes_instruction_boundary(0xAF5C, 2); if (!g_cpu.C) goto label_AF63;
label_AF5E:;
    /* $AF5E: A2 */ nes_instruction_boundary(0xAF5E, 2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_AF60:;
    /* $AF60: 4C */ nes_instruction_boundary(0xAF60, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF63:;
    /* $AF63: 20 */ nes_instruction_boundary(0xAF63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF66:;
    /* $AF66: 90 */ nes_instruction_boundary(0xAF66, 2); if (!g_cpu.C) goto label_AF6D;
label_AF68:;
    /* $AF68: A2 */ nes_instruction_boundary(0xAF68, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF6A:;
    /* $AF6A: 4C */ nes_instruction_boundary(0xAF6A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF6D:;
    /* $AF6D: 20 */ nes_instruction_boundary(0xAF6D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF70:;
    /* $AF70: 90 */ nes_instruction_boundary(0xAF70, 2); if (!g_cpu.C) goto label_AF77;
label_AF72:;
    /* $AF72: A2 */ nes_instruction_boundary(0xAF72, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF74:;
    /* $AF74: 4C */ nes_instruction_boundary(0xAF74, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF77:;
    /* $AF77: 20 */ nes_instruction_boundary(0xAF77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF7A:;
    /* $AF7A: 90 */ nes_instruction_boundary(0xAF7A, 2); if (!g_cpu.C) goto label_AF81;
label_AF7C:;
    /* $AF7C: A2 */ nes_instruction_boundary(0xAF7C, 2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AF7E:;
    /* $AF7E: 4C */ nes_instruction_boundary(0xAF7E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF81:;
    /* $AF81: 20 */ nes_instruction_boundary(0xAF81, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF84:;
    /* $AF84: 90 */ nes_instruction_boundary(0xAF84, 2); if (!g_cpu.C) goto label_AF8B;
label_AF86:;
    /* $AF86: A2 */ nes_instruction_boundary(0xAF86, 2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AF88:;
    /* $AF88: 4C */ nes_instruction_boundary(0xAF88, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF8B:;
    /* $AF8B: 20 */ nes_instruction_boundary(0xAF8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF8E:;
    /* $AF8E: 4C */ nes_instruction_boundary(0xAF8E, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_AF42_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF42_b10");
#endif
label_AF42:;
    /* $AF42: A0 */ nes_instruction_boundary(0xAF42, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF44:;
    /* $AF44: 20 */ nes_instruction_boundary(0xAF44, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF47:;
    /* $AF47: 20 */ nes_instruction_boundary(0xAF47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4A:;
    /* $AF4A: 20 */ nes_instruction_boundary(0xAF4A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF4D:;
    /* $AF4D: 20 */ nes_instruction_boundary(0xAF4D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF50:;
    /* $AF50: 20 */ nes_instruction_boundary(0xAF50, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F52); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF50, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF53:;
    /* $AF53: 20 */ nes_instruction_boundary(0xAF53, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF56:;
    /* $AF56: 20 */ nes_instruction_boundary(0xAF56, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF59:;
    /* $AF59: 20 */ nes_instruction_boundary(0xAF59, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF5C:;
    /* $AF5C: 90 */ nes_instruction_boundary(0xAF5C, 2); if (!g_cpu.C) goto label_AF63;
label_AF5E:;
    /* $AF5E: A2 */ nes_instruction_boundary(0xAF5E, 2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_AF60:;
    /* $AF60: 4C */ nes_instruction_boundary(0xAF60, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF63:;
    /* $AF63: 20 */ nes_instruction_boundary(0xAF63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF66:;
    /* $AF66: 90 */ nes_instruction_boundary(0xAF66, 2); if (!g_cpu.C) goto label_AF6D;
label_AF68:;
    /* $AF68: A2 */ nes_instruction_boundary(0xAF68, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF6A:;
    /* $AF6A: 4C */ nes_instruction_boundary(0xAF6A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF6D:;
    /* $AF6D: 20 */ nes_instruction_boundary(0xAF6D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF70:;
    /* $AF70: 90 */ nes_instruction_boundary(0xAF70, 2); if (!g_cpu.C) goto label_AF77;
label_AF72:;
    /* $AF72: A2 */ nes_instruction_boundary(0xAF72, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AF74:;
    /* $AF74: 4C */ nes_instruction_boundary(0xAF74, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF77:;
    /* $AF77: 20 */ nes_instruction_boundary(0xAF77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF7A:;
    /* $AF7A: 90 */ nes_instruction_boundary(0xAF7A, 2); if (!g_cpu.C) goto label_AF81;
label_AF7C:;
    /* $AF7C: A2 */ nes_instruction_boundary(0xAF7C, 2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AF7E:;
    /* $AF7E: 4C */ nes_instruction_boundary(0xAF7E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF81:;
    /* $AF81: 20 */ nes_instruction_boundary(0xAF81, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF84:;
    /* $AF84: 90 */ nes_instruction_boundary(0xAF84, 2); if (!g_cpu.C) goto label_AF8B;
label_AF86:;
    /* $AF86: A2 */ nes_instruction_boundary(0xAF86, 2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AF88:;
    /* $AF88: 4C */ nes_instruction_boundary(0xAF88, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AF8B:;
    /* $AF8B: 20 */ nes_instruction_boundary(0xAF8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF8E:;
    /* $AF8E: 4C */ nes_instruction_boundary(0xAF8E, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_AFAA_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFAA_b10");
#endif
label_AFAA:;
    /* $AFAA: A0 */ nes_instruction_boundary(0xAFAA, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AFAC:;
    /* $AFAC: 20 */ nes_instruction_boundary(0xAFAC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAF:;
    /* $AFAF: 20 */ nes_instruction_boundary(0xAFAF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB2:;
    /* $AFB2: 20 */ nes_instruction_boundary(0xAFB2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB5:;
    /* $AFB5: 20 */ nes_instruction_boundary(0xAFB5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFB8:;
    /* $AFB8: 20 */ nes_instruction_boundary(0xAFB8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFB8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBB:;
    /* $AFBB: 20 */ nes_instruction_boundary(0xAFBB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFBB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFBE:;
    /* $AFBE: 20 */ nes_instruction_boundary(0xAFBE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFBE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC1:;
    /* $AFC1: 20 */ nes_instruction_boundary(0xAFC1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFC1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC4:;
    /* $AFC4: 90 */ nes_instruction_boundary(0xAFC4, 2); if (!g_cpu.C) goto label_AFCB;
label_AFC6:;
    /* $AFC6: A2 */ nes_instruction_boundary(0xAFC6, 2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_AFC8:;
    /* $AFC8: 4C */ nes_instruction_boundary(0xAFC8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AFCB:;
    /* $AFCB: 20 */ nes_instruction_boundary(0xAFCB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FCD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFCB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFCE:;
    /* $AFCE: 90 */ nes_instruction_boundary(0xAFCE, 2); if (!g_cpu.C) goto label_AFD5;
label_AFD0:;
    /* $AFD0: A2 */ nes_instruction_boundary(0xAFD0, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AFD2:;
    /* $AFD2: 4C */ nes_instruction_boundary(0xAFD2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AFD5:;
    /* $AFD5: 20 */ nes_instruction_boundary(0xAFD5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88D5, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFD8:;
    /* $AFD8: 90 */ nes_instruction_boundary(0xAFD8, 2); if (!g_cpu.C) goto label_AFDF;
label_AFDA:;
    /* $AFDA: A2 */ nes_instruction_boundary(0xAFDA, 2); g_cpu.X = 0xBC; FLAG_NZ(g_cpu.X);
label_AFDC:;
    /* $AFDC: 4C */ nes_instruction_boundary(0xAFDC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AFDF:;
    /* $AFDF: 20 */ nes_instruction_boundary(0xAFDF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB02B, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFDF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE2:;
    /* $AFE2: 90 */ nes_instruction_boundary(0xAFE2, 2); if (!g_cpu.C) goto label_AFE9;
label_AFE4:;
    /* $AFE4: A2 */ nes_instruction_boundary(0xAFE4, 2); g_cpu.X = 0xBD; FLAG_NZ(g_cpu.X);
label_AFE6:;
    /* $AFE6: 4C */ nes_instruction_boundary(0xAFE6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AFE9:;
    /* $AFE9: 20 */ nes_instruction_boundary(0xAFE9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFEC:;
    /* $AFEC: 90 */ nes_instruction_boundary(0xAFEC, 2); if (!g_cpu.C) goto label_AFF3;
label_AFEE:;
    /* $AFEE: A2 */ nes_instruction_boundary(0xAFEE, 2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_AFF0:;
    /* $AFF0: 4C */ nes_instruction_boundary(0xAFF0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AFF3:;
    /* $AFF3: 20 */ nes_instruction_boundary(0xAFF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF6:;
    /* $AFF6: 90 */ nes_instruction_boundary(0xAFF6, 2); if (!g_cpu.C) goto label_AFFD;
label_AFF8:;
    /* $AFF8: A2 */ nes_instruction_boundary(0xAFF8, 2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_AFFA:;
    /* $AFFA: 4C */ nes_instruction_boundary(0xAFFA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_AFFD:;
    /* $AFFD: 20 */ nes_instruction_boundary(0xAFFD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B000:;
    /* $B000: 90 */ nes_instruction_boundary(0xB000, 2); if (!g_cpu.C) goto label_B007;
label_B002:;
    /* $B002: A2 */ nes_instruction_boundary(0xB002, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B004:;
    /* $B004: 4C */ nes_instruction_boundary(0xB004, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B007:;
    /* $B007: 20 */ nes_instruction_boundary(0xB007, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1009); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB007, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B00A:;
    /* $B00A: 90 */ nes_instruction_boundary(0xB00A, 2); if (!g_cpu.C) goto label_B011;
label_B00C:;
    /* $B00C: A2 */ nes_instruction_boundary(0xB00C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B00E:;
    /* $B00E: 4C */ nes_instruction_boundary(0xB00E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B011:;
    /* $B011: 20 */ nes_instruction_boundary(0xB011, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1013); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB011, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B014:;
    /* $B014: 90 */ nes_instruction_boundary(0xB014, 2); if (!g_cpu.C) goto label_B01B;
label_B016:;
    /* $B016: A2 */ nes_instruction_boundary(0xB016, 2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B018:;
    /* $B018: 4C */ nes_instruction_boundary(0xB018, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B01B:;
    /* $B01B: 20 */ nes_instruction_boundary(0xB01B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB01B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B01E:;
    /* $B01E: 90 */ nes_instruction_boundary(0xB01E, 2); if (!g_cpu.C) goto label_B025;
label_B020:;
    /* $B020: A2 */ nes_instruction_boundary(0xB020, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B022:;
    /* $B022: 4C */ nes_instruction_boundary(0xB022, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B025:;
    /* $B025: 20 */ nes_instruction_boundary(0xB025, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1027); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB025, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B028:;
    /* $B028: 4C */ nes_instruction_boundary(0xB028, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B068_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B068_b10");
#endif
label_B068:;
    /* $B068: 20 */ nes_instruction_boundary(0xB068, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x106A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB068, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B06B:;
    /* $B06B: 20 */ nes_instruction_boundary(0xB06B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x106D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB06B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B06E:;
    /* $B06E: 20 */ nes_instruction_boundary(0xB06E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB06E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B071:;
    /* $B071: 20 */ nes_instruction_boundary(0xB071, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1073); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB071, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B074:;
    /* $B074: 20 */ nes_instruction_boundary(0xB074, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1076); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856F, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB074, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B077:;
    /* $B077: 20 */ nes_instruction_boundary(0xB077, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1079); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x813A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB077, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07A:;
    /* $B07A: 20 */ nes_instruction_boundary(0xB07A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB0D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07D:;
    /* $B07D: 20 */ nes_instruction_boundary(0xB07D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95D3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B080:;
    /* $B080: 20 */ nes_instruction_boundary(0xB080, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1082); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB080, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B083:;
    /* $B083: 20 */ nes_instruction_boundary(0xB083, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1085); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB083, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B086:;
    /* $B086: 90 */ nes_instruction_boundary(0xB086, 2); if (!g_cpu.C) goto label_B08D;
label_B088:;
    /* $B088: A2 */ nes_instruction_boundary(0xB088, 2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_B08A:;
    /* $B08A: 4C */ nes_instruction_boundary(0xB08A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B08D:;
    /* $B08D: 20 */ nes_instruction_boundary(0xB08D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x108F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB119, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB08D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B090:;
    /* $B090: 90 */ nes_instruction_boundary(0xB090, 2); if (!g_cpu.C) goto label_B097;
label_B092:;
    /* $B092: A2 */ nes_instruction_boundary(0xB092, 2); g_cpu.X = 0xBE; FLAG_NZ(g_cpu.X);
label_B094:;
    /* $B094: 4C */ nes_instruction_boundary(0xB094, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B097:;
    /* $B097: 20 */ nes_instruction_boundary(0xB097, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1099); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB097, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B09A:;
    /* $B09A: 90 */ nes_instruction_boundary(0xB09A, 2); if (!g_cpu.C) goto label_B0A1;
label_B09C:;
    /* $B09C: A2 */ nes_instruction_boundary(0xB09C, 2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_B09E:;
    /* $B09E: 4C */ nes_instruction_boundary(0xB09E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B0A1:;
    /* $B0A1: 20 */ nes_instruction_boundary(0xB0A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0A4:;
    /* $B0A4: 90 */ nes_instruction_boundary(0xB0A4, 2); if (!g_cpu.C) goto label_B0AB;
label_B0A6:;
    /* $B0A6: A2 */ nes_instruction_boundary(0xB0A6, 2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ nes_instruction_boundary(0xB0A8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B0AB:;
    /* $B0AB: 20 */ nes_instruction_boundary(0xB0AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ nes_instruction_boundary(0xB0AE, 2); if (!g_cpu.C) goto label_B0B5;
label_B0B0:;
    /* $B0B0: A2 */ nes_instruction_boundary(0xB0B0, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ nes_instruction_boundary(0xB0B2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B0B5:;
    /* $B0B5: 20 */ nes_instruction_boundary(0xB0B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ nes_instruction_boundary(0xB0B8, 2); if (!g_cpu.C) goto label_B0BF;
label_B0BA:;
    /* $B0BA: A2 */ nes_instruction_boundary(0xB0BA, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ nes_instruction_boundary(0xB0BC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B0BF:;
    /* $B0BF: 20 */ nes_instruction_boundary(0xB0BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ nes_instruction_boundary(0xB0C2, 2); if (!g_cpu.C) goto label_B0C9;
label_B0C4:;
    /* $B0C4: A2 */ nes_instruction_boundary(0xB0C4, 2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ nes_instruction_boundary(0xB0C6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B0C9:;
    /* $B0C9: 20 */ nes_instruction_boundary(0xB0C9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ nes_instruction_boundary(0xB0CC, 2); if (!g_cpu.C) goto label_B0D3;
label_B0CE:;
    /* $B0CE: A2 */ nes_instruction_boundary(0xB0CE, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ nes_instruction_boundary(0xB0D0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B0D3:;
    /* $B0D3: 20 */ nes_instruction_boundary(0xB0D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 4C */ nes_instruction_boundary(0xB0D6, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B0D9_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D9_b10");
#endif
label_B0D9:;
    /* $B0D9: AD */ nes_instruction_boundary(0xB0D9, 4); g_cpu.A = nes_read(0x61CB); FLAG_NZ(g_cpu.A);
label_B0DC:;
    /* $B0DC: 4A */ nes_instruction_boundary(0xB0DC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0DD:;
    /* $B0DD: 4A */ nes_instruction_boundary(0xB0DD, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0DE:;
    /* $B0DE: 4A */ nes_instruction_boundary(0xB0DE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B0DF:;
    /* $B0DF: AA */ nes_instruction_boundary(0xB0DF, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B0E0:;
    /* $B0E0: BD */ nes_instruction_boundary(0xB0E0, 4); g_cpu.A = nes_read((0xB101 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0E3:;
    /* $B0E3: 18 */ nes_instruction_boundary(0xB0E3, 2); g_cpu.C = 0;
label_B0E4:;
    /* $B0E4: 6D */ nes_instruction_boundary(0xB0E4, 4); { uint8_t m=nes_read(0x60E1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B0E7:;
    /* $B0E7: 8D */ nes_instruction_boundary(0xB0E7, 4); nes_write(0x60E1, g_cpu.A);
label_B0EA:;
    /* $B0EA: BD */ nes_instruction_boundary(0xB0EA, 4); g_cpu.A = nes_read((0xB10D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0ED:;
    /* $B0ED: 6D */ nes_instruction_boundary(0xB0ED, 4); { uint8_t m=nes_read(0x60F3); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B0F0:;
    /* $B0F0: 8D */ nes_instruction_boundary(0xB0F0, 4); nes_write(0x60F3, g_cpu.A);
label_B0F3:;
    /* $B0F3: AE */ nes_instruction_boundary(0xB0F3, 4); g_cpu.X = nes_read(0x61CB); FLAG_NZ(g_cpu.X);
label_B0F6:;
    /* $B0F6: E8 */ nes_instruction_boundary(0xB0F6, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B0F7:;
    /* $B0F7: E0 */ nes_instruction_boundary(0xB0F7, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B0F9:;
    /* $B0F9: 90 */ nes_instruction_boundary(0xB0F9, 2); if (!g_cpu.C) goto label_B0FD;
label_B0FB:;
    /* $B0FB: A2 */ nes_instruction_boundary(0xB0FB, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0FD:;
    /* $B0FD: 8E */ nes_instruction_boundary(0xB0FD, 4); nes_write(0x61CB, g_cpu.X);
label_B100:;
    /* $B100: 60 */ nes_instruction_boundary(0xB100, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $B131: A0 */ nes_instruction_boundary(0xB131, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B133:;
    /* $B133: 20 */ nes_instruction_boundary(0xB133, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1135); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB133, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B136:;
    /* $B136: 20 */ nes_instruction_boundary(0xB136, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1138); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB136, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B139:;
    /* $B139: 20 */ nes_instruction_boundary(0xB139, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB139, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B13C:;
    /* $B13C: 20 */ nes_instruction_boundary(0xB13C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB13C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B13F:;
    /* $B13F: 20 */ nes_instruction_boundary(0xB13F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1141); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB13F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B142:;
    /* $B142: 20 */ nes_instruction_boundary(0xB142, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1144); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB142, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B145:;
    /* $B145: 20 */ nes_instruction_boundary(0xB145, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1147); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1A1, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB145, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B148:;
    /* $B148: 20 */ nes_instruction_boundary(0xB148, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB148, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B14B:;
    /* $B14B: 20 */ nes_instruction_boundary(0xB14B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB14B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B14E:;
    /* $B14E: 20 */ nes_instruction_boundary(0xB14E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1150); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB14E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B151:;
    /* $B151: 90 */ nes_instruction_boundary(0xB151, 2); if (!g_cpu.C) goto label_B158;
label_B153:;
    /* $B153: A2 */ nes_instruction_boundary(0xB153, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_B155:;
    /* $B155: 4C */ nes_instruction_boundary(0xB155, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B158:;
    /* $B158: 20 */ nes_instruction_boundary(0xB158, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x115A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB158, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B15B:;
    /* $B15B: 90 */ nes_instruction_boundary(0xB15B, 2); if (!g_cpu.C) goto label_B162;
label_B15D:;
    /* $B15D: A2 */ nes_instruction_boundary(0xB15D, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_B15F:;
    /* $B15F: 4C */ nes_instruction_boundary(0xB15F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B162:;
    /* $B162: 20 */ nes_instruction_boundary(0xB162, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1164); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB162, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B165:;
    /* $B165: 90 */ nes_instruction_boundary(0xB165, 2); if (!g_cpu.C) goto label_B16C;
label_B167:;
    /* $B167: A2 */ nes_instruction_boundary(0xB167, 2); g_cpu.X = 0xC4; FLAG_NZ(g_cpu.X);
label_B169:;
    /* $B169: 4C */ nes_instruction_boundary(0xB169, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B16C:;
    /* $B16C: 20 */ nes_instruction_boundary(0xB16C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x116E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB16C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B16F:;
    /* $B16F: 90 */ nes_instruction_boundary(0xB16F, 2); if (!g_cpu.C) goto label_B176;
label_B171:;
    /* $B171: A2 */ nes_instruction_boundary(0xB171, 2); g_cpu.X = 0xC5; FLAG_NZ(g_cpu.X);
label_B173:;
    /* $B173: 4C */ nes_instruction_boundary(0xB173, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B176:;
    /* $B176: 20 */ nes_instruction_boundary(0xB176, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B179:;
    /* $B179: 90 */ nes_instruction_boundary(0xB179, 2); if (!g_cpu.C) goto label_B180;
label_B17B:;
    /* $B17B: A2 */ nes_instruction_boundary(0xB17B, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B17D:;
    /* $B17D: 4C */ nes_instruction_boundary(0xB17D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B180:;
    /* $B180: 20 */ nes_instruction_boundary(0xB180, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1182); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB180, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B183:;
    /* $B183: 90 */ nes_instruction_boundary(0xB183, 2); if (!g_cpu.C) goto label_B18A;
label_B185:;
    /* $B185: A2 */ nes_instruction_boundary(0xB185, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B187:;
    /* $B187: 4C */ nes_instruction_boundary(0xB187, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B18A:;
    /* $B18A: 20 */ nes_instruction_boundary(0xB18A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x118C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB18A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B18D:;
    /* $B18D: 90 */ nes_instruction_boundary(0xB18D, 2); if (!g_cpu.C) goto label_B194;
label_B18F:;
    /* $B18F: A2 */ nes_instruction_boundary(0xB18F, 2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B191:;
    /* $B191: 4C */ nes_instruction_boundary(0xB191, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B194:;
    /* $B194: 20 */ nes_instruction_boundary(0xB194, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1196); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB194, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B197:;
    /* $B197: 90 */ nes_instruction_boundary(0xB197, 2); if (!g_cpu.C) goto label_B19E;
label_B199:;
    /* $B199: A2 */ nes_instruction_boundary(0xB199, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B19B:;
    /* $B19B: 4C */ nes_instruction_boundary(0xB19B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B19E:;
    /* $B19E: 4C */ nes_instruction_boundary(0xB19E, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B24D_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B24D_b10");
#endif
label_B24D:;
    /* $B24D: A0 */ nes_instruction_boundary(0xB24D, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_B24F:;
    /* $B24F: 20 */ nes_instruction_boundary(0xB24F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1251); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB24F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B252:;
    /* $B252: 20 */ nes_instruction_boundary(0xB252, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1254); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB252, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B255:;
    /* $B255: 20 */ nes_instruction_boundary(0xB255, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1257); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB255, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B258:;
    /* $B258: 20 */ nes_instruction_boundary(0xB258, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x125A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB258, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B25B:;
    /* $B25B: 90 */ nes_instruction_boundary(0xB25B, 2); if (!g_cpu.C) goto label_B262;
label_B25D:;
    /* $B25D: A2 */ nes_instruction_boundary(0xB25D, 2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_B25F:;
    /* $B25F: 4C */ nes_instruction_boundary(0xB25F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B262:;
    /* $B262: 20 */ nes_instruction_boundary(0xB262, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1264); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB262, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B265:;
    /* $B265: 90 */ nes_instruction_boundary(0xB265, 2); if (!g_cpu.C) goto label_B26C;
label_B267:;
    /* $B267: A2 */ nes_instruction_boundary(0xB267, 2); g_cpu.X = 0xC6; FLAG_NZ(g_cpu.X);
label_B269:;
    /* $B269: 4C */ nes_instruction_boundary(0xB269, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B26C:;
    /* $B26C: 20 */ nes_instruction_boundary(0xB26C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x126E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB26C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B26F:;
    /* $B26F: 90 */ nes_instruction_boundary(0xB26F, 2); if (!g_cpu.C) goto label_B276;
label_B271:;
    /* $B271: A2 */ nes_instruction_boundary(0xB271, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B273:;
    /* $B273: 4C */ nes_instruction_boundary(0xB273, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B276:;
    /* $B276: 4C */ nes_instruction_boundary(0xB276, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B46E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B46E_b10");
#endif
label_B46E:;
    /* $B46E: 20 */ nes_instruction_boundary(0xB46E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1470); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB46E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B471:;
    /* $B471: 20 */ nes_instruction_boundary(0xB471, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B474:;
    /* $B474: 20 */ nes_instruction_boundary(0xB474, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1476); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB474, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B477:;
    /* $B477: 20 */ nes_instruction_boundary(0xB477, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1479); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB477, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47A:;
    /* $B47A: 20 */ nes_instruction_boundary(0xB47A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47D:;
    /* $B47D: 20 */ nes_instruction_boundary(0xB47D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B480:;
    /* $B480: 20 */ nes_instruction_boundary(0xB480, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1482); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB480, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B483:;
    /* $B483: 20 */ nes_instruction_boundary(0xB483, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1485); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB483, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B486:;
    /* $B486: 20 */ nes_instruction_boundary(0xB486, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1488); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB486, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B489:;
    /* $B489: 20 */ nes_instruction_boundary(0xB489, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x148B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB489, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B48C:;
    /* $B48C: 90 */ nes_instruction_boundary(0xB48C, 2); if (!g_cpu.C) goto label_B493;
label_B48E:;
    /* $B48E: A2 */ nes_instruction_boundary(0xB48E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B490:;
    /* $B490: 4C */ nes_instruction_boundary(0xB490, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B493:;
    /* $B493: 20 */ nes_instruction_boundary(0xB493, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1495); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB493, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B496:;
    /* $B496: 4C */ nes_instruction_boundary(0xB496, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B4AD_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4AD_b10");
#endif
label_B4AD:;
    /* $B4AD: A0 */ nes_instruction_boundary(0xB4AD, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_B4AF:;
    /* $B4AF: 20 */ nes_instruction_boundary(0xB4AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B2:;
    /* $B4B2: 20 */ nes_instruction_boundary(0xB4B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B5:;
    /* $B4B5: 20 */ nes_instruction_boundary(0xB4B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B8:;
    /* $B4B8: 20 */ nes_instruction_boundary(0xB4B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BB:;
    /* $B4BB: 20 */ nes_instruction_boundary(0xB4BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BE:;
    /* $B4BE: 20 */ nes_instruction_boundary(0xB4BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C1:;
    /* $B4C1: 20 */ nes_instruction_boundary(0xB4C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C4:;
    /* $B4C4: 20 */ nes_instruction_boundary(0xB4C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C7:;
    /* $B4C7: 20 */ nes_instruction_boundary(0xB4C7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CA:;
    /* $B4CA: 20 */ nes_instruction_boundary(0xB4CA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CD:;
    /* $B4CD: 90 */ nes_instruction_boundary(0xB4CD, 2); if (!g_cpu.C) goto label_B4D4;
label_B4CF:;
    /* $B4CF: A2 */ nes_instruction_boundary(0xB4CF, 2); g_cpu.X = 0xCA; FLAG_NZ(g_cpu.X);
label_B4D1:;
    /* $B4D1: 4C */ nes_instruction_boundary(0xB4D1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B4D4:;
    /* $B4D4: 20 */ nes_instruction_boundary(0xB4D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4D7:;
    /* $B4D7: 90 */ nes_instruction_boundary(0xB4D7, 2); if (!g_cpu.C) goto label_B4DE;
label_B4D9:;
    /* $B4D9: A2 */ nes_instruction_boundary(0xB4D9, 2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_B4DB:;
    /* $B4DB: 4C */ nes_instruction_boundary(0xB4DB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B4DE:;
    /* $B4DE: 20 */ nes_instruction_boundary(0xB4DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4E1:;
    /* $B4E1: 90 */ nes_instruction_boundary(0xB4E1, 2); if (!g_cpu.C) goto label_B4E8;
label_B4E3:;
    /* $B4E3: A2 */ nes_instruction_boundary(0xB4E3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B4E5:;
    /* $B4E5: 4C */ nes_instruction_boundary(0xB4E5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B4E8:;
    /* $B4E8: 20 */ nes_instruction_boundary(0xB4E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4EB:;
    /* $B4EB: 4C */ nes_instruction_boundary(0xB4EB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B500_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B500_b10");
#endif
label_B500:;
    /* $B500: A0 */ nes_instruction_boundary(0xB500, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B502:;
    /* $B502: 20 */ nes_instruction_boundary(0xB502, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1504); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB502, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B505:;
    /* $B505: 20 */ nes_instruction_boundary(0xB505, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1507); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB505, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B508:;
    /* $B508: 20 */ nes_instruction_boundary(0xB508, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB508, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50B:;
    /* $B50B: 20 */ nes_instruction_boundary(0xB50B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50E:;
    /* $B50E: 20 */ nes_instruction_boundary(0xB50E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1510); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B511:;
    /* $B511: 20 */ nes_instruction_boundary(0xB511, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1513); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB511, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B514:;
    /* $B514: 20 */ nes_instruction_boundary(0xB514, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B517:;
    /* $B517: 20 */ nes_instruction_boundary(0xB517, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B51A:;
    /* $B51A: 20 */ nes_instruction_boundary(0xB51A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x151C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B51D:;
    /* $B51D: 20 */ nes_instruction_boundary(0xB51D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x151F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB51D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B520:;
    /* $B520: 90 */ nes_instruction_boundary(0xB520, 2); if (!g_cpu.C) goto label_B527;
label_B522:;
    /* $B522: A2 */ nes_instruction_boundary(0xB522, 2); g_cpu.X = 0xC7; FLAG_NZ(g_cpu.X);
label_B524:;
    /* $B524: 4C */ nes_instruction_boundary(0xB524, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B527:;
    /* $B527: 20 */ nes_instruction_boundary(0xB527, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1529); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB527, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B52A:;
    /* $B52A: 90 */ nes_instruction_boundary(0xB52A, 2); if (!g_cpu.C) goto label_B531;
label_B52C:;
    /* $B52C: A2 */ nes_instruction_boundary(0xB52C, 2); g_cpu.X = 0xCA; FLAG_NZ(g_cpu.X);
label_B52E:;
    /* $B52E: 4C */ nes_instruction_boundary(0xB52E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B531:;
    /* $B531: 20 */ nes_instruction_boundary(0xB531, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1533); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB531, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B534:;
    /* $B534: 90 */ nes_instruction_boundary(0xB534, 2); if (!g_cpu.C) goto label_B53B;
label_B536:;
    /* $B536: A2 */ nes_instruction_boundary(0xB536, 2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_B538:;
    /* $B538: 4C */ nes_instruction_boundary(0xB538, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B53B:;
    /* $B53B: 20 */ nes_instruction_boundary(0xB53B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x153D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB53B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B53E:;
    /* $B53E: 90 */ nes_instruction_boundary(0xB53E, 2); if (!g_cpu.C) goto label_B545;
label_B540:;
    /* $B540: A2 */ nes_instruction_boundary(0xB540, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B542:;
    /* $B542: 4C */ nes_instruction_boundary(0xB542, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B545:;
    /* $B545: 20 */ nes_instruction_boundary(0xB545, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1547); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB545, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B548:;
    /* $B548: 4C */ nes_instruction_boundary(0xB548, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B5C3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5C3_b10");
#endif
label_B5C3:;
    /* $B5C3: A0 */ nes_instruction_boundary(0xB5C3, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B5C5:;
    /* $B5C5: 20 */ nes_instruction_boundary(0xB5C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5C8:;
    /* $B5C8: 20 */ nes_instruction_boundary(0xB5C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CB:;
    /* $B5CB: 20 */ nes_instruction_boundary(0xB5CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CE:;
    /* $B5CE: 20 */ nes_instruction_boundary(0xB5CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D1:;
    /* $B5D1: 20 */ nes_instruction_boundary(0xB5D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D4:;
    /* $B5D4: 20 */ nes_instruction_boundary(0xB5D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D7:;
    /* $B5D7: 20 */ nes_instruction_boundary(0xB5D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DA:;
    /* $B5DA: 20 */ nes_instruction_boundary(0xB5DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: 20 */ nes_instruction_boundary(0xB5DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E0:;
    /* $B5E0: 20 */ nes_instruction_boundary(0xB5E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E3:;
    /* $B5E3: 90 */ nes_instruction_boundary(0xB5E3, 2); if (!g_cpu.C) goto label_B5EA;
label_B5E5:;
    /* $B5E5: A2 */ nes_instruction_boundary(0xB5E5, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B5E7:;
    /* $B5E7: 4C */ nes_instruction_boundary(0xB5E7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B5EA:;
    /* $B5EA: 20 */ nes_instruction_boundary(0xB5EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5ED:;
    /* $B5ED: 4C */ nes_instruction_boundary(0xB5ED, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_BC5E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC5E_b10");
#endif
label_BC5E:;
    /* $BC5E: A9 */ nes_instruction_boundary(0xBC5E, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC60:;
    /* $BC60: 8D */ nes_instruction_boundary(0xBC60, 4); nes_write(0x0552, g_cpu.A);
label_BC63:;
    /* $BC63: A9 */ nes_instruction_boundary(0xBC63, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BC65:;
    /* $BC65: 8D */ nes_instruction_boundary(0xBC65, 4); nes_write(0x056B, g_cpu.A);
label_BC68:;
    /* $BC68: AD */ nes_instruction_boundary(0xBC68, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_BC6B:;
    /* $BC6B: 85 */ nes_instruction_boundary(0xBC6B, 3); nes_write(0x4B, g_cpu.A);
label_BC6D:;
    /* $BC6D: AD */ nes_instruction_boundary(0xBC6D, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_BC70:;
    /* $BC70: 85 */ nes_instruction_boundary(0xBC70, 3); nes_write(0x4C, g_cpu.A);
label_BC72:;
    /* $BC72: AE */ nes_instruction_boundary(0xBC72, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_BC75:;
    /* $BC75: AC */ nes_instruction_boundary(0xBC75, 4); g_cpu.Y = nes_read(0x6099); FLAG_NZ(g_cpu.Y);
label_BC78:;
    /* $BC78: 20 */ nes_instruction_boundary(0xBC78, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EDA2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC7B:;
    /* $BC7B: AD */ nes_instruction_boundary(0xBC7B, 4); g_cpu.A = nes_read(0x056B); FLAG_NZ(g_cpu.A);
label_BC7E:;
    /* $BC7E: C9 */ nes_instruction_boundary(0xBC7E, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_BC80:;
    /* $BC80: F0 */ nes_instruction_boundary(0xBC80, 2); if (g_cpu.Z) goto label_BC85;
label_BC82:;
    /* $BC82: A9 */ nes_instruction_boundary(0xBC82, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC84:;
    /* $BC84: 60 */ nes_instruction_boundary(0xBC84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC85:;
    /* $BC85: A9 */ nes_instruction_boundary(0xBC85, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC87:;
    /* $BC87: 60 */ nes_instruction_boundary(0xBC87, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $81E8: AD */ nes_instruction_boundary(0x81E8, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_81EB:;
    /* $81EB: C9 */ nes_instruction_boundary(0x81EB, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81ED:;
    /* $81ED: F0 */ nes_instruction_boundary(0x81ED, 2); if (g_cpu.Z) goto label_81F3;
label_81EF:;
    /* $81EF: AD */ nes_instruction_boundary(0x81EF, 4); g_cpu.A = nes_read(0x61CB); FLAG_NZ(g_cpu.A);
label_81F2:;
    /* $81F2: 60 */ nes_instruction_boundary(0x81F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_81F3:;
    /* $81F3: A9 */ nes_instruction_boundary(0x81F3, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_81F5:;
    /* $81F5: 60 */ nes_instruction_boundary(0x81F5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $824A: AE */ nes_instruction_boundary(0x824A, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_824D:;
    /* $824D: BC */ nes_instruction_boundary(0x824D, 4); g_cpu.Y = nes_read((0xA26C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8250:;
    /* $8250: 20 */ nes_instruction_boundary(0x8250, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0252); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8250, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8253:;
    /* $8253: 20 */ nes_instruction_boundary(0x8253, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0255); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8253, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8256:;
    /* $8256: 20 */ nes_instruction_boundary(0x8256, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0258); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8256, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8259:;
    /* $8259: 20 */ nes_instruction_boundary(0x8259, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8259, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_825C:;
    /* $825C: 20 */ nes_instruction_boundary(0x825C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x825C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_825F:;
    /* $825F: 20 */ nes_instruction_boundary(0x825F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0261); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x825F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8262:;
    /* $8262: 90 */ nes_instruction_boundary(0x8262, 2); if (!g_cpu.C) goto label_8269;
label_8264:;
    /* $8264: A2 */ nes_instruction_boundary(0x8264, 2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_8266:;
    /* $8266: 4C */ nes_instruction_boundary(0x8266, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8269:;
    /* $8269: 4C */ nes_instruction_boundary(0x8269, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_826E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_826E_b10");
#endif
label_826E:;
    /* $826E: A0 */ nes_instruction_boundary(0x826E, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8270:;
    /* $8270: B1 */ nes_instruction_boundary(0x8270, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8272:;
    /* $8272: 8D */ nes_instruction_boundary(0x8272, 4); nes_write(0x05BB, g_cpu.A);
label_8275:;
    /* $8275: C8 */ nes_instruction_boundary(0x8275, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8276:;
    /* $8276: B1 */ nes_instruction_boundary(0x8276, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8278:;
    /* $8278: 8D */ nes_instruction_boundary(0x8278, 4); nes_write(0x05BC, g_cpu.A);
label_827B:;
    /* $827B: 98 */ nes_instruction_boundary(0x827B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_827C:;
    /* $827C: 18 */ nes_instruction_boundary(0x827C, 2); g_cpu.C = 0;
label_827D:;
    /* $827D: 65 */ nes_instruction_boundary(0x827D, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_827F:;
    /* $827F: 85 */ nes_instruction_boundary(0x827F, 3); nes_write(0x1E, g_cpu.A);
label_8281:;
    /* $8281: 90 */ nes_instruction_boundary(0x8281, 2); if (!g_cpu.C) goto label_8285;
label_8283:;
    /* $8283: E6 */ nes_instruction_boundary(0x8283, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8285:;
    /* $8285: AD */ nes_instruction_boundary(0x8285, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_8288:;
    /* $8288: 4D */ nes_instruction_boundary(0x8288, 4); g_cpu.A ^= nes_read(0x61EF); FLAG_NZ(g_cpu.A);
label_828B:;
    /* $828B: 10 */ nes_instruction_boundary(0x828B, 2); if (!g_cpu.N) goto label_82A2;
label_828D:;
    /* $828D: AD */ nes_instruction_boundary(0x828D, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_8290:;
    /* $8290: 49 */ nes_instruction_boundary(0x8290, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8292:;
    /* $8292: 18 */ nes_instruction_boundary(0x8292, 2); g_cpu.C = 0;
label_8293:;
    /* $8293: 69 */ nes_instruction_boundary(0x8293, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8295:;
    /* $8295: 8D */ nes_instruction_boundary(0x8295, 4); nes_write(0x05BB, g_cpu.A);
label_8298:;
    /* $8298: AD */ nes_instruction_boundary(0x8298, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_829B:;
    /* $829B: 49 */ nes_instruction_boundary(0x829B, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_829D:;
    /* $829D: 69 */ nes_instruction_boundary(0x829D, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_829F:;
    /* $829F: 8D */ nes_instruction_boundary(0x829F, 4); nes_write(0x05BC, g_cpu.A);
label_82A2:;
    /* $82A2: 4C */ nes_instruction_boundary(0x82A2, 3); nes_cpu_instruction_boundary(0x856F, 2); call_by_address_tail(0x856F, 10); return;
}

void func_82A5_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A5_b10");
#endif
label_82A5:;
    /* $82A5: A2 */ nes_instruction_boundary(0x82A5, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_82A7:;
    /* $82A7: AD */ nes_instruction_boundary(0x82A7, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_82AA:;
    /* $82AA: C9 */ nes_instruction_boundary(0x82AA, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_82AC:;
    /* $82AC: F0 */ nes_instruction_boundary(0x82AC, 2); if (g_cpu.Z) goto label_82BE;
label_82AE:;
    /* $82AE: CA */ nes_instruction_boundary(0x82AE, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82AF:;
    /* $82AF: C9 */ nes_instruction_boundary(0x82AF, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_82B1:;
    /* $82B1: F0 */ nes_instruction_boundary(0x82B1, 2); if (g_cpu.Z) goto label_82BE;
label_82B3:;
    /* $82B3: CA */ nes_instruction_boundary(0x82B3, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82B4:;
    /* $82B4: C9 */ nes_instruction_boundary(0x82B4, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_82B6:;
    /* $82B6: F0 */ nes_instruction_boundary(0x82B6, 2); if (g_cpu.Z) goto label_82BE;
label_82B8:;
    /* $82B8: CA */ nes_instruction_boundary(0x82B8, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82B9:;
    /* $82B9: C9 */ nes_instruction_boundary(0x82B9, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_82BB:;
    /* $82BB: F0 */ nes_instruction_boundary(0x82BB, 2); if (g_cpu.Z) goto label_82BE;
label_82BD:;
    /* $82BD: CA */ nes_instruction_boundary(0x82BD, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82BE:;
    /* $82BE: 8A */ nes_instruction_boundary(0x82BE, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82BF:;
    /* $82BF: 0A */ nes_instruction_boundary(0x82BF, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_82C0:;
    /* $82C0: 69 */ nes_instruction_boundary(0x82C0, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_82C2:;
    /* $82C2: 4C */ nes_instruction_boundary(0x82C2, 3); nes_cpu_instruction_boundary(0x8FE6, 2); call_by_address_tail(0x8FE6, 10); return;
}

void func_83B2_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83B2_b10");
#endif
label_83B2:;
    /* $83B2: AE */ nes_instruction_boundary(0x83B2, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_83B5:;
    /* $83B5: BC */ nes_instruction_boundary(0x83B5, 4); g_cpu.Y = nes_read((0xA3E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_83B8:;
    /* $83B8: 20 */ nes_instruction_boundary(0x83B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83BB:;
    /* $83BB: 20 */ nes_instruction_boundary(0x83BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83BE:;
    /* $83BE: 20 */ nes_instruction_boundary(0x83BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C1:;
    /* $83C1: 20 */ nes_instruction_boundary(0x83C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C4:;
    /* $83C4: 90 */ nes_instruction_boundary(0x83C4, 2); if (!g_cpu.C) goto label_83CB;
label_83C6:;
    /* $83C6: A2 */ nes_instruction_boundary(0x83C6, 2); g_cpu.X = 0xE9; FLAG_NZ(g_cpu.X);
label_83C8:;
    /* $83C8: 4C */ nes_instruction_boundary(0x83C8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_83CB:;
    /* $83CB: 20 */ nes_instruction_boundary(0x83CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83CE:;
    /* $83CE: 20 */ nes_instruction_boundary(0x83CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA41C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83D1:;
    /* $83D1: 90 */ nes_instruction_boundary(0x83D1, 2); if (!g_cpu.C) goto label_83D8;
label_83D3:;
    /* $83D3: A2 */ nes_instruction_boundary(0x83D3, 2); g_cpu.X = 0xE8; FLAG_NZ(g_cpu.X);
label_83D5:;
    /* $83D5: 4C */ nes_instruction_boundary(0x83D5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_83D8:;
    /* $83D8: 20 */ nes_instruction_boundary(0x83D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83DB:;
    /* $83DB: 90 */ nes_instruction_boundary(0x83DB, 2); if (!g_cpu.C) goto label_83E2;
label_83DD:;
    /* $83DD: A2 */ nes_instruction_boundary(0x83DD, 2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_83DF:;
    /* $83DF: 4C */ nes_instruction_boundary(0x83DF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_83E2:;
    /* $83E2: 4C */ nes_instruction_boundary(0x83E2, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_83E7_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83E7_b10");
#endif
label_83E7:;
    /* $83E7: AE */ nes_instruction_boundary(0x83E7, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_83EA:;
    /* $83EA: BC */ nes_instruction_boundary(0x83EA, 4); g_cpu.Y = nes_read((0xA41A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_83ED:;
    /* $83ED: 20 */ nes_instruction_boundary(0x83ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F0:;
    /* $83F0: 20 */ nes_instruction_boundary(0x83F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F3:;
    /* $83F3: 20 */ nes_instruction_boundary(0x83F3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F6:;
    /* $83F6: 20 */ nes_instruction_boundary(0x83F6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03F8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83F6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83F9:;
    /* $83F9: 90 */ nes_instruction_boundary(0x83F9, 2); if (!g_cpu.C) goto label_8400;
label_83FB:;
    /* $83FB: A2 */ nes_instruction_boundary(0x83FB, 2); g_cpu.X = 0xE8; FLAG_NZ(g_cpu.X);
label_83FD:;
    /* $83FD: 4C */ nes_instruction_boundary(0x83FD, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8400:;
    /* $8400: 20 */ nes_instruction_boundary(0x8400, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0402); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8400, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8403:;
    /* $8403: 20 */ nes_instruction_boundary(0x8403, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0405); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA41C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8403, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8406:;
    /* $8406: 90 */ nes_instruction_boundary(0x8406, 2); if (!g_cpu.C) goto label_840D;
label_8408:;
    /* $8408: A2 */ nes_instruction_boundary(0x8408, 2); g_cpu.X = 0xE8; FLAG_NZ(g_cpu.X);
label_840A:;
    /* $840A: 4C */ nes_instruction_boundary(0x840A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_840D:;
    /* $840D: 20 */ nes_instruction_boundary(0x840D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x840D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8410:;
    /* $8410: 90 */ nes_instruction_boundary(0x8410, 2); if (!g_cpu.C) goto label_8417;
label_8412:;
    /* $8412: A2 */ nes_instruction_boundary(0x8412, 2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_8414:;
    /* $8414: 4C */ nes_instruction_boundary(0x8414, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8417:;
    /* $8417: 4C */ nes_instruction_boundary(0x8417, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_86C0_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86C0_b10");
#endif
label_86C0:;
    /* $86C0: A0 */ nes_instruction_boundary(0x86C0, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_86C2:;
    /* $86C2: AD */ nes_instruction_boundary(0x86C2, 4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ nes_instruction_boundary(0x86C5, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ nes_instruction_boundary(0x86C7, 2); if (!g_cpu.Z) goto label_86CA;
label_86C9:;
    /* $86C9: C8 */ nes_instruction_boundary(0x86C9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ nes_instruction_boundary(0x86CA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ nes_instruction_boundary(0x86CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $86CC: AD */ nes_instruction_boundary(0x86CC, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_86CF:;
    /* $86CF: AC */ nes_instruction_boundary(0x86CF, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_86D2:;
    /* $86D2: C0 */ nes_instruction_boundary(0x86D2, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_86D4:;
    /* $86D4: D0 */ nes_instruction_boundary(0x86D4, 2); if (!g_cpu.Z) goto label_86F3;
label_86D6:;
    /* $86D6: A2 */ nes_instruction_boundary(0x86D6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_86D8:;
    /* $86D8: C9 */ nes_instruction_boundary(0x86D8, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_86DA:;
    /* $86DA: F0 */ nes_instruction_boundary(0x86DA, 2); if (g_cpu.Z) goto label_86FE;
label_86DC:;
    /* $86DC: E8 */ nes_instruction_boundary(0x86DC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86DD:;
    /* $86DD: C9 */ nes_instruction_boundary(0x86DD, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_86DF:;
    /* $86DF: F0 */ nes_instruction_boundary(0x86DF, 2); if (g_cpu.Z) goto label_86FE;
label_86E1:;
    /* $86E1: E8 */ nes_instruction_boundary(0x86E1, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86E2:;
    /* $86E2: C9 */ nes_instruction_boundary(0x86E2, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_86E4:;
    /* $86E4: F0 */ nes_instruction_boundary(0x86E4, 2); if (g_cpu.Z) goto label_86FE;
label_86E6:;
    /* $86E6: E8 */ nes_instruction_boundary(0x86E6, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86E7:;
    /* $86E7: C9 */ nes_instruction_boundary(0x86E7, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_86E9:;
    /* $86E9: F0 */ nes_instruction_boundary(0x86E9, 2); if (g_cpu.Z) goto label_86FE;
label_86EB:;
    /* $86EB: E8 */ nes_instruction_boundary(0x86EB, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86EC:;
    /* $86EC: C9 */ nes_instruction_boundary(0x86EC, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_86EE:;
    /* $86EE: F0 */ nes_instruction_boundary(0x86EE, 2); if (g_cpu.Z) goto label_86FE;
label_86F0:;
    /* $86F0: E8 */ nes_instruction_boundary(0x86F0, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86F1:;
    /* $86F1: D0 */ nes_instruction_boundary(0x86F1, 2); if (!g_cpu.Z) goto label_86FE;
label_86F3:;
    /* $86F3: A2 */ nes_instruction_boundary(0x86F3, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_86F5:;
    /* $86F5: C9 */ nes_instruction_boundary(0x86F5, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_86F7:;
    /* $86F7: F0 */ nes_instruction_boundary(0x86F7, 2); if (g_cpu.Z) goto label_86FE;
label_86F9:;
    /* $86F9: E8 */ nes_instruction_boundary(0x86F9, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_86FA:;
    /* $86FA: C9 */ nes_instruction_boundary(0x86FA, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_86FC:;
    /* $86FC: D0 */ nes_instruction_boundary(0x86FC, 2); if (!g_cpu.Z) goto label_8700;
label_86FE:;
    /* $86FE: 8A */ nes_instruction_boundary(0x86FE, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_86FF:;
    /* $86FF: 60 */ nes_instruction_boundary(0x86FF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8700:;
    /* $8700: A9 */ nes_instruction_boundary(0x8700, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8702:;
    /* $8702: 60 */ nes_instruction_boundary(0x8702, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9525: 20 */ nes_instruction_boundary(0x9525, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1527); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9525, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9528:;
    /* $9528: 20 */ nes_instruction_boundary(0x9528, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9528, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952B:;
    /* $952B: 20 */ nes_instruction_boundary(0x952B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952E:;
    /* $952E: 90 */ nes_instruction_boundary(0x952E, 2); if (!g_cpu.C) goto label_9535;
label_9530:;
    /* $9530: A2 */ nes_instruction_boundary(0x9530, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9532:;
    /* $9532: 4C */ nes_instruction_boundary(0x9532, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9535:;
    /* $9535: 20 */ nes_instruction_boundary(0x9535, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1537); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9535, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9538:;
    /* $9538: 90 */ nes_instruction_boundary(0x9538, 2); if (!g_cpu.C) goto label_953F;
label_953A:;
    /* $953A: A2 */ nes_instruction_boundary(0x953A, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_953C:;
    /* $953C: 4C */ nes_instruction_boundary(0x953C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_953F:;
    /* $953F: 20 */ nes_instruction_boundary(0x953F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1541); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x953F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9542:;
    /* $9542: 90 */ nes_instruction_boundary(0x9542, 2); if (!g_cpu.C) goto label_9549;
label_9544:;
    /* $9544: A2 */ nes_instruction_boundary(0x9544, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9546:;
    /* $9546: 4C */ nes_instruction_boundary(0x9546, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9549:;
    /* $9549: 20 */ nes_instruction_boundary(0x9549, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x154B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9549, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_954C:;
    /* $954C: 90 */ nes_instruction_boundary(0x954C, 2); if (!g_cpu.C) goto label_9553;
label_954E:;
    /* $954E: A2 */ nes_instruction_boundary(0x954E, 2); g_cpu.X = 0x24; FLAG_NZ(g_cpu.X);
label_9550:;
    /* $9550: 4C */ nes_instruction_boundary(0x9550, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9553:;
    /* $9553: 20 */ nes_instruction_boundary(0x9553, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1555); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9553, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9556:;
    /* $9556: 90 */ nes_instruction_boundary(0x9556, 2); if (!g_cpu.C) goto label_955D;
label_9558:;
    /* $9558: A2 */ nes_instruction_boundary(0x9558, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_955A:;
    /* $955A: 4C */ nes_instruction_boundary(0x955A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_955D:;
    /* $955D: 20 */ nes_instruction_boundary(0x955D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x155F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x955D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9560:;
    /* $9560: 90 */ nes_instruction_boundary(0x9560, 2); if (!g_cpu.C) goto label_9567;
label_9562:;
    /* $9562: A2 */ nes_instruction_boundary(0x9562, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_9564:;
    /* $9564: 4C */ nes_instruction_boundary(0x9564, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9567:;
    /* $9567: 20 */ nes_instruction_boundary(0x9567, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1569); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9567, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_956A:;
    /* $956A: 90 */ nes_instruction_boundary(0x956A, 2); if (!g_cpu.C) goto label_9571;
label_956C:;
    /* $956C: A2 */ nes_instruction_boundary(0x956C, 2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_956E:;
    /* $956E: 4C */ nes_instruction_boundary(0x956E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9571:;
    /* $9571: 20 */ nes_instruction_boundary(0x9571, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9571, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9574:;
    /* $9574: 90 */ nes_instruction_boundary(0x9574, 2); if (!g_cpu.C) goto label_957B;
label_9576:;
    /* $9576: A2 */ nes_instruction_boundary(0x9576, 2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_9578:;
    /* $9578: 4C */ nes_instruction_boundary(0x9578, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_957B:;
    /* $957B: 20 */ nes_instruction_boundary(0x957B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x157D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x957B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_957E:;
    /* $957E: 90 */ nes_instruction_boundary(0x957E, 2); if (!g_cpu.C) goto label_9585;
label_9580:;
    /* $9580: A2 */ nes_instruction_boundary(0x9580, 2); g_cpu.X = 0x23; FLAG_NZ(g_cpu.X);
label_9582:;
    /* $9582: 4C */ nes_instruction_boundary(0x9582, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9585:;
    /* $9585: 20 */ nes_instruction_boundary(0x9585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: 90 */ nes_instruction_boundary(0x9588, 2); if (!g_cpu.C) goto label_958F;
label_958A:;
    /* $958A: A2 */ nes_instruction_boundary(0x958A, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_958C:;
    /* $958C: 4C */ nes_instruction_boundary(0x958C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_958F:;
    /* $958F: 20 */ nes_instruction_boundary(0x958F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1591); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x958F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9592:;
    /* $9592: 90 */ nes_instruction_boundary(0x9592, 2); if (!g_cpu.C) goto label_9599;
label_9594:;
    /* $9594: A2 */ nes_instruction_boundary(0x9594, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9596:;
    /* $9596: 4C */ nes_instruction_boundary(0x9596, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9599:;
    /* $9599: 20 */ nes_instruction_boundary(0x9599, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9599, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_959C:;
    /* $959C: 90 */ nes_instruction_boundary(0x959C, 2); if (!g_cpu.C) goto label_95A3;
label_959E:;
    /* $959E: A2 */ nes_instruction_boundary(0x959E, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_95A0:;
    /* $95A0: 4C */ nes_instruction_boundary(0x95A0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95A3:;
    /* $95A3: 4C */ nes_instruction_boundary(0x95A3, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_982B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_982B_b10");
#endif
label_982B:;
    /* $982B: 20 */ nes_instruction_boundary(0x982B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x182D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x982B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_982E:;
    /* $982E: 20 */ nes_instruction_boundary(0x982E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1830); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x982E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9831:;
    /* $9831: 20 */ nes_instruction_boundary(0x9831, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1833); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9831, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9834:;
    /* $9834: 20 */ nes_instruction_boundary(0x9834, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1836); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9834, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9837:;
    /* $9837: 20 */ nes_instruction_boundary(0x9837, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1839); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9837, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983A:;
    /* $983A: 20 */ nes_instruction_boundary(0x983A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB896, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983D:;
    /* $983D: 20 */ nes_instruction_boundary(0x983D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9840:;
    /* $9840: 20 */ nes_instruction_boundary(0x9840, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1842); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9840, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9843:;
    /* $9843: 20 */ nes_instruction_boundary(0x9843, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1845); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9843, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9846:;
    /* $9846: 90 */ nes_instruction_boundary(0x9846, 2); if (!g_cpu.C) goto label_984D;
label_9848:;
    /* $9848: A2 */ nes_instruction_boundary(0x9848, 2); g_cpu.X = 0x29; FLAG_NZ(g_cpu.X);
label_984A:;
    /* $984A: 4C */ nes_instruction_boundary(0x984A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_984D:;
    /* $984D: 20 */ nes_instruction_boundary(0x984D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x184F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x984D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9850:;
    /* $9850: 90 */ nes_instruction_boundary(0x9850, 2); if (!g_cpu.C) goto label_9857;
label_9852:;
    /* $9852: A2 */ nes_instruction_boundary(0x9852, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9854:;
    /* $9854: 4C */ nes_instruction_boundary(0x9854, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9857:;
    /* $9857: 20 */ nes_instruction_boundary(0x9857, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1859); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9857, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_985A:;
    /* $985A: 90 */ nes_instruction_boundary(0x985A, 2); if (!g_cpu.C) goto label_9861;
label_985C:;
    /* $985C: A2 */ nes_instruction_boundary(0x985C, 2); g_cpu.X = 0x28; FLAG_NZ(g_cpu.X);
label_985E:;
    /* $985E: 4C */ nes_instruction_boundary(0x985E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9861:;
    /* $9861: 20 */ nes_instruction_boundary(0x9861, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1863); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9861, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9864:;
    /* $9864: 90 */ nes_instruction_boundary(0x9864, 2); if (!g_cpu.C) goto label_986B;
label_9866:;
    /* $9866: A2 */ nes_instruction_boundary(0x9866, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9868:;
    /* $9868: 4C */ nes_instruction_boundary(0x9868, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_986B:;
    /* $986B: 20 */ nes_instruction_boundary(0x986B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x986B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986E:;
    /* $986E: 90 */ nes_instruction_boundary(0x986E, 2); if (!g_cpu.C) goto label_9875;
label_9870:;
    /* $9870: A2 */ nes_instruction_boundary(0x9870, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_9872:;
    /* $9872: 4C */ nes_instruction_boundary(0x9872, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9875:;
    /* $9875: 20 */ nes_instruction_boundary(0x9875, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1877); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9875, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9878:;
    /* $9878: 90 */ nes_instruction_boundary(0x9878, 2); if (!g_cpu.C) goto label_987F;
label_987A:;
    /* $987A: A2 */ nes_instruction_boundary(0x987A, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_987C:;
    /* $987C: 4C */ nes_instruction_boundary(0x987C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_987F:;
    /* $987F: 20 */ nes_instruction_boundary(0x987F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1881); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x987F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9882:;
    /* $9882: 90 */ nes_instruction_boundary(0x9882, 2); if (!g_cpu.C) goto label_9889;
label_9884:;
    /* $9884: A2 */ nes_instruction_boundary(0x9884, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9886:;
    /* $9886: 4C */ nes_instruction_boundary(0x9886, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9889:;
    /* $9889: 20 */ nes_instruction_boundary(0x9889, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9889, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988C:;
    /* $988C: 90 */ nes_instruction_boundary(0x988C, 2); if (!g_cpu.C) goto label_9893;
label_988E:;
    /* $988E: A2 */ nes_instruction_boundary(0x988E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9890:;
    /* $9890: 4C */ nes_instruction_boundary(0x9890, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9893:;
    /* $9893: 4C */ nes_instruction_boundary(0x9893, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9896_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9896_b10");
#endif
label_9896:;
    /* $9896: A9 */ nes_instruction_boundary(0x9896, 2); g_cpu.A = 0x9F; FLAG_NZ(g_cpu.A);
label_9898:;
    /* $9898: A0 */ nes_instruction_boundary(0x9898, 2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_989A:;
    /* $989A: A2 */ nes_instruction_boundary(0x989A, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_989C:;
    /* $989C: 4C */ nes_instruction_boundary(0x989C, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 10); return;
}

void func_9947_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9947_b10");
#endif
label_9947:;
    /* $9947: A0 */ nes_instruction_boundary(0x9947, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_9949:;
    /* $9949: 20 */ nes_instruction_boundary(0x9949, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994C:;
    /* $994C: 20 */ nes_instruction_boundary(0x994C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994F:;
    /* $994F: 20 */ nes_instruction_boundary(0x994F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1951); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9952:;
    /* $9952: 20 */ nes_instruction_boundary(0x9952, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1954); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9952, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9955:;
    /* $9955: 90 */ nes_instruction_boundary(0x9955, 2); if (!g_cpu.C) goto label_995C;
label_9957:;
    /* $9957: A2 */ nes_instruction_boundary(0x9957, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9959:;
    /* $9959: 4C */ nes_instruction_boundary(0x9959, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_995C:;
    /* $995C: 20 */ nes_instruction_boundary(0x995C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x995C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995F:;
    /* $995F: 90 */ nes_instruction_boundary(0x995F, 2); if (!g_cpu.C) goto label_9966;
label_9961:;
    /* $9961: A2 */ nes_instruction_boundary(0x9961, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9963:;
    /* $9963: 4C */ nes_instruction_boundary(0x9963, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9966:;
    /* $9966: 20 */ nes_instruction_boundary(0x9966, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1968); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9966, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9969:;
    /* $9969: 90 */ nes_instruction_boundary(0x9969, 2); if (!g_cpu.C) goto label_9970;
label_996B:;
    /* $996B: A2 */ nes_instruction_boundary(0x996B, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_996D:;
    /* $996D: 4C */ nes_instruction_boundary(0x996D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9970:;
    /* $9970: 4C */ nes_instruction_boundary(0x9970, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9B3B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B3B_b10");
#endif
label_9B3B:;
    /* $9B3B: 20 */ nes_instruction_boundary(0x9B3B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B3D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B3B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B3E:;
    /* $9B3E: 20 */ nes_instruction_boundary(0x9B3E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B41:;
    /* $9B41: 20 */ nes_instruction_boundary(0x9B41, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B43); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B41, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B44:;
    /* $9B44: 20 */ nes_instruction_boundary(0x9B44, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B47:;
    /* $9B47: 20 */ nes_instruction_boundary(0x9B47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B4A:;
    /* $9B4A: 20 */ nes_instruction_boundary(0x9B4A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B4D:;
    /* $9B4D: 20 */ nes_instruction_boundary(0x9B4D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B50:;
    /* $9B50: 20 */ nes_instruction_boundary(0x9B50, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B52); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B50, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B53:;
    /* $9B53: 20 */ nes_instruction_boundary(0x9B53, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B56:;
    /* $9B56: 20 */ nes_instruction_boundary(0x9B56, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B59:;
    /* $9B59: 90 */ nes_instruction_boundary(0x9B59, 2); if (!g_cpu.C) goto label_9B60;
label_9B5B:;
    /* $9B5B: A2 */ nes_instruction_boundary(0x9B5B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9B5D:;
    /* $9B5D: 4C */ nes_instruction_boundary(0x9B5D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9B60:;
    /* $9B60: 4C */ nes_instruction_boundary(0x9B60, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9B77_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B77_b10");
#endif
label_9B77:;
    /* $9B77: A0 */ nes_instruction_boundary(0x9B77, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9B79:;
    /* $9B79: 20 */ nes_instruction_boundary(0x9B79, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B7B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B79, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B7C:;
    /* $9B7C: 20 */ nes_instruction_boundary(0x9B7C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B7F:;
    /* $9B7F: 20 */ nes_instruction_boundary(0x9B7F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B81); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B7F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B82:;
    /* $9B82: 20 */ nes_instruction_boundary(0x9B82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B85:;
    /* $9B85: 20 */ nes_instruction_boundary(0x9B85, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B88:;
    /* $9B88: 20 */ nes_instruction_boundary(0x9B88, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B8A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B88, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B8B:;
    /* $9B8B: 20 */ nes_instruction_boundary(0x9B8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B8E:;
    /* $9B8E: 20 */ nes_instruction_boundary(0x9B8E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B91:;
    /* $9B91: 20 */ nes_instruction_boundary(0x9B91, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B94:;
    /* $9B94: 20 */ nes_instruction_boundary(0x9B94, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B96); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B94, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B97:;
    /* $9B97: 90 */ nes_instruction_boundary(0x9B97, 2); if (!g_cpu.C) goto label_9B9E;
label_9B99:;
    /* $9B99: A2 */ nes_instruction_boundary(0x9B99, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_9B9B:;
    /* $9B9B: 4C */ nes_instruction_boundary(0x9B9B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9B9E:;
    /* $9B9E: 20 */ nes_instruction_boundary(0x9B9E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BA1:;
    /* $9BA1: 90 */ nes_instruction_boundary(0x9BA1, 2); if (!g_cpu.C) goto label_9BA8;
label_9BA3:;
    /* $9BA3: A2 */ nes_instruction_boundary(0x9BA3, 2); g_cpu.X = 0x30; FLAG_NZ(g_cpu.X);
label_9BA5:;
    /* $9BA5: 4C */ nes_instruction_boundary(0x9BA5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BA8:;
    /* $9BA8: 20 */ nes_instruction_boundary(0x9BA8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BA8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BAB:;
    /* $9BAB: 90 */ nes_instruction_boundary(0x9BAB, 2); if (!g_cpu.C) goto label_9BB2;
label_9BAD:;
    /* $9BAD: A2 */ nes_instruction_boundary(0x9BAD, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9BAF:;
    /* $9BAF: 4C */ nes_instruction_boundary(0x9BAF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BB2:;
    /* $9BB2: 4C */ nes_instruction_boundary(0x9BB2, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9BC7_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BC7_b10");
#endif
label_9BC7:;
    /* $9BC7: A0 */ nes_instruction_boundary(0x9BC7, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9BC9:;
    /* $9BC9: 20 */ nes_instruction_boundary(0x9BC9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BCB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BCC:;
    /* $9BCC: 20 */ nes_instruction_boundary(0x9BCC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BCE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BCC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BCF:;
    /* $9BCF: 20 */ nes_instruction_boundary(0x9BCF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BCF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD2:;
    /* $9BD2: 20 */ nes_instruction_boundary(0x9BD2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD5:;
    /* $9BD5: 20 */ nes_instruction_boundary(0x9BD5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD8:;
    /* $9BD8: 20 */ nes_instruction_boundary(0x9BD8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BDB:;
    /* $9BDB: 20 */ nes_instruction_boundary(0x9BDB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BDD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BDB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BDE:;
    /* $9BDE: 20 */ nes_instruction_boundary(0x9BDE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BDE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE1:;
    /* $9BE1: 20 */ nes_instruction_boundary(0x9BE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE4:;
    /* $9BE4: 20 */ nes_instruction_boundary(0x9BE4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE7:;
    /* $9BE7: 90 */ nes_instruction_boundary(0x9BE7, 2); if (!g_cpu.C) goto label_9BEE;
label_9BE9:;
    /* $9BE9: A2 */ nes_instruction_boundary(0x9BE9, 2); g_cpu.X = 0x2F; FLAG_NZ(g_cpu.X);
label_9BEB:;
    /* $9BEB: 4C */ nes_instruction_boundary(0x9BEB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BEE:;
    /* $9BEE: 20 */ nes_instruction_boundary(0x9BEE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BF0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BEE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BF1:;
    /* $9BF1: 90 */ nes_instruction_boundary(0x9BF1, 2); if (!g_cpu.C) goto label_9BF8;
label_9BF3:;
    /* $9BF3: A2 */ nes_instruction_boundary(0x9BF3, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_9BF5:;
    /* $9BF5: 4C */ nes_instruction_boundary(0x9BF5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BF8:;
    /* $9BF8: 20 */ nes_instruction_boundary(0x9BF8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BFA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BF8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BFB:;
    /* $9BFB: 90 */ nes_instruction_boundary(0x9BFB, 2); if (!g_cpu.C) goto label_9C02;
label_9BFD:;
    /* $9BFD: A2 */ nes_instruction_boundary(0x9BFD, 2); g_cpu.X = 0x30; FLAG_NZ(g_cpu.X);
label_9BFF:;
    /* $9BFF: 4C */ nes_instruction_boundary(0x9BFF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9C02:;
    /* $9C02: 20 */ nes_instruction_boundary(0x9C02, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C05:;
    /* $9C05: 90 */ nes_instruction_boundary(0x9C05, 2); if (!g_cpu.C) goto label_9C0C;
label_9C07:;
    /* $9C07: A2 */ nes_instruction_boundary(0x9C07, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9C09:;
    /* $9C09: 4C */ nes_instruction_boundary(0x9C09, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9C0C:;
    /* $9C0C: 4C */ nes_instruction_boundary(0x9C0C, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9C84_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C84_b10");
#endif
label_9C84:;
    /* $9C84: A0 */ nes_instruction_boundary(0x9C84, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9C86:;
    /* $9C86: 20 */ nes_instruction_boundary(0x9C86, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C88); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C89:;
    /* $9C89: 20 */ nes_instruction_boundary(0x9C89, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C8B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C89, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C8C:;
    /* $9C8C: 20 */ nes_instruction_boundary(0x9C8C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C8F:;
    /* $9C8F: 20 */ nes_instruction_boundary(0x9C8F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C91); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C8F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C92:;
    /* $9C92: 20 */ nes_instruction_boundary(0x9C92, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C94); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C92, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C95:;
    /* $9C95: 20 */ nes_instruction_boundary(0x9C95, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C98:;
    /* $9C98: 20 */ nes_instruction_boundary(0x9C98, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C9A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C98, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C9B:;
    /* $9C9B: 20 */ nes_instruction_boundary(0x9C9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C9E:;
    /* $9C9E: 20 */ nes_instruction_boundary(0x9C9E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9CA1:;
    /* $9CA1: 20 */ nes_instruction_boundary(0x9CA1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9CA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9CA4:;
    /* $9CA4: 90 */ nes_instruction_boundary(0x9CA4, 2); if (!g_cpu.C) goto label_9CAB;
label_9CA6:;
    /* $9CA6: A2 */ nes_instruction_boundary(0x9CA6, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_9CA8:;
    /* $9CA8: 4C */ nes_instruction_boundary(0x9CA8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9CAB:;
    /* $9CAB: 4C */ nes_instruction_boundary(0x9CAB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9001_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9001_b10");
#endif
label_9001:;
    /* $9001: 20 */ nes_instruction_boundary(0x9001, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1003); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9001, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9004:;
    /* $9004: 20 */ nes_instruction_boundary(0x9004, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1006); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9004, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9007:;
    /* $9007: 20 */ nes_instruction_boundary(0x9007, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1009); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9007, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_900A:;
    /* $900A: 20 */ nes_instruction_boundary(0x900A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x100C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x900A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_900D:;
    /* $900D: 20 */ nes_instruction_boundary(0x900D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x100F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x900D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9010:;
    /* $9010: 90 */ nes_instruction_boundary(0x9010, 2); if (!g_cpu.C) goto label_9017;
label_9012:;
    /* $9012: A2 */ nes_instruction_boundary(0x9012, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_9014:;
    /* $9014: 4C */ nes_instruction_boundary(0x9014, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9017:;
    /* $9017: 20 */ nes_instruction_boundary(0x9017, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1019); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9017, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_901A:;
    /* $901A: 90 */ nes_instruction_boundary(0x901A, 2); if (!g_cpu.C) goto label_9021;
label_901C:;
    /* $901C: A2 */ nes_instruction_boundary(0x901C, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_901E:;
    /* $901E: 4C */ nes_instruction_boundary(0x901E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9021:;
    /* $9021: 20 */ nes_instruction_boundary(0x9021, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1023); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9021, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9024:;
    /* $9024: 90 */ nes_instruction_boundary(0x9024, 2); if (!g_cpu.C) goto label_902B;
label_9026:;
    /* $9026: A2 */ nes_instruction_boundary(0x9026, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_9028:;
    /* $9028: 4C */ nes_instruction_boundary(0x9028, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_902B:;
    /* $902B: 20 */ nes_instruction_boundary(0x902B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x102D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x902B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_902E:;
    /* $902E: 90 */ nes_instruction_boundary(0x902E, 2); if (!g_cpu.C) goto label_9035;
label_9030:;
    /* $9030: A2 */ nes_instruction_boundary(0x9030, 2); g_cpu.X = 0x1B; FLAG_NZ(g_cpu.X);
label_9032:;
    /* $9032: 4C */ nes_instruction_boundary(0x9032, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9035:;
    /* $9035: 20 */ nes_instruction_boundary(0x9035, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1037); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9035, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9038:;
    /* $9038: 90 */ nes_instruction_boundary(0x9038, 2); if (!g_cpu.C) goto label_903F;
label_903A:;
    /* $903A: A2 */ nes_instruction_boundary(0x903A, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_903C:;
    /* $903C: 4C */ nes_instruction_boundary(0x903C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_903F:;
    /* $903F: 4C */ nes_instruction_boundary(0x903F, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9082_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9082_b10");
#endif
label_9082:;
    /* $9082: 20 */ nes_instruction_boundary(0x9082, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1084); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9082, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9085:;
    /* $9085: 20 */ nes_instruction_boundary(0x9085, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1087); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9085, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9088:;
    /* $9088: 20 */ nes_instruction_boundary(0x9088, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x108A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9088, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_908B:;
    /* $908B: 98 */ nes_instruction_boundary(0x908B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_908C:;
    /* $908C: 18 */ nes_instruction_boundary(0x908C, 2); g_cpu.C = 0;
label_908D:;
    /* $908D: 69 */ nes_instruction_boundary(0x908D, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_908F:;
    /* $908F: A8 */ nes_instruction_boundary(0x908F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9090:;
    /* $9090: A5 */ nes_instruction_boundary(0x9090, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_9092:;
    /* $9092: 3D */ nes_instruction_boundary(0x9092, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9095:;
    /* $9095: 20 */ nes_instruction_boundary(0x9095, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1097); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9095, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9098:;
    /* $9098: 20 */ nes_instruction_boundary(0x9098, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x109A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9098, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_909B:;
    /* $909B: 20 */ nes_instruction_boundary(0x909B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x109D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x909B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_909E:;
    /* $909E: 90 */ nes_instruction_boundary(0x909E, 2); if (!g_cpu.C) goto label_90A5;
label_90A0:;
    /* $90A0: A2 */ nes_instruction_boundary(0x90A0, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_90A2:;
    /* $90A2: 4C */ nes_instruction_boundary(0x90A2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90A5:;
    /* $90A5: 20 */ nes_instruction_boundary(0x90A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90A8:;
    /* $90A8: 90 */ nes_instruction_boundary(0x90A8, 2); if (!g_cpu.C) goto label_90AF;
label_90AA:;
    /* $90AA: A2 */ nes_instruction_boundary(0x90AA, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_90AC:;
    /* $90AC: 4C */ nes_instruction_boundary(0x90AC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90AF:;
    /* $90AF: 20 */ nes_instruction_boundary(0x90AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90B2:;
    /* $90B2: 90 */ nes_instruction_boundary(0x90B2, 2); if (!g_cpu.C) goto label_90B9;
label_90B4:;
    /* $90B4: A2 */ nes_instruction_boundary(0x90B4, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_90B6:;
    /* $90B6: 4C */ nes_instruction_boundary(0x90B6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90B9:;
    /* $90B9: 20 */ nes_instruction_boundary(0x90B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90BC:;
    /* $90BC: 90 */ nes_instruction_boundary(0x90BC, 2); if (!g_cpu.C) goto label_90C3;
label_90BE:;
    /* $90BE: A2 */ nes_instruction_boundary(0x90BE, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_90C0:;
    /* $90C0: 4C */ nes_instruction_boundary(0x90C0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90C3:;
    /* $90C3: 20 */ nes_instruction_boundary(0x90C3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90C3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90C6:;
    /* $90C6: 90 */ nes_instruction_boundary(0x90C6, 2); if (!g_cpu.C) goto label_90CD;
label_90C8:;
    /* $90C8: A2 */ nes_instruction_boundary(0x90C8, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_90CA:;
    /* $90CA: 4C */ nes_instruction_boundary(0x90CA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90CD:;
    /* $90CD: 20 */ nes_instruction_boundary(0x90CD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90D0:;
    /* $90D0: 90 */ nes_instruction_boundary(0x90D0, 2); if (!g_cpu.C) goto label_90D7;
label_90D2:;
    /* $90D2: A2 */ nes_instruction_boundary(0x90D2, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_90D4:;
    /* $90D4: 4C */ nes_instruction_boundary(0x90D4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90D7:;
    /* $90D7: 20 */ nes_instruction_boundary(0x90D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90DA:;
    /* $90DA: 90 */ nes_instruction_boundary(0x90DA, 2); if (!g_cpu.C) goto label_90E1;
label_90DC:;
    /* $90DC: A2 */ nes_instruction_boundary(0x90DC, 2); g_cpu.X = 0x1B; FLAG_NZ(g_cpu.X);
label_90DE:;
    /* $90DE: 4C */ nes_instruction_boundary(0x90DE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90E1:;
    /* $90E1: 20 */ nes_instruction_boundary(0x90E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90E4:;
    /* $90E4: 90 */ nes_instruction_boundary(0x90E4, 2); if (!g_cpu.C) goto label_90EB;
label_90E6:;
    /* $90E6: A2 */ nes_instruction_boundary(0x90E6, 2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_90E8:;
    /* $90E8: 4C */ nes_instruction_boundary(0x90E8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90EB:;
    /* $90EB: 4C */ nes_instruction_boundary(0x90EB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9126_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9126_b10");
#endif
label_9126:;
    /* $9126: 20 */ nes_instruction_boundary(0x9126, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1128); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8883, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9126, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9129:;
    /* $9129: 20 */ nes_instruction_boundary(0x9129, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x112B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9129, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_912C:;
    /* $912C: 20 */ nes_instruction_boundary(0x912C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x112E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x912C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_912F:;
    /* $912F: 20 */ nes_instruction_boundary(0x912F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1131); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x912F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9132:;
    /* $9132: 20 */ nes_instruction_boundary(0x9132, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1134); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x874B, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9132, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9135:;
    /* $9135: 20 */ nes_instruction_boundary(0x9135, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1137); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9135, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9138:;
    /* $9138: 20 */ nes_instruction_boundary(0x9138, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9138, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_913B:;
    /* $913B: 20 */ nes_instruction_boundary(0x913B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x913B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_913E:;
    /* $913E: 90 */ nes_instruction_boundary(0x913E, 2); if (!g_cpu.C) goto label_9145;
label_9140:;
    /* $9140: A2 */ nes_instruction_boundary(0x9140, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9142:;
    /* $9142: 4C */ nes_instruction_boundary(0x9142, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9145:;
    /* $9145: 20 */ nes_instruction_boundary(0x9145, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1147); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9145, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9148:;
    /* $9148: 20 */ nes_instruction_boundary(0x9148, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9148, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_914B:;
    /* $914B: 90 */ nes_instruction_boundary(0x914B, 2); if (!g_cpu.C) goto label_9152;
label_914D:;
    /* $914D: A2 */ nes_instruction_boundary(0x914D, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_914F:;
    /* $914F: 4C */ nes_instruction_boundary(0x914F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9152:;
    /* $9152: 20 */ nes_instruction_boundary(0x9152, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1154); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9152, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9155:;
    /* $9155: 90 */ nes_instruction_boundary(0x9155, 2); if (!g_cpu.C) goto label_915C;
label_9157:;
    /* $9157: A2 */ nes_instruction_boundary(0x9157, 2); g_cpu.X = 0x1B; FLAG_NZ(g_cpu.X);
label_9159:;
    /* $9159: 4C */ nes_instruction_boundary(0x9159, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_915C:;
    /* $915C: 20 */ nes_instruction_boundary(0x915C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x115E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x915C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_915F:;
    /* $915F: 90 */ nes_instruction_boundary(0x915F, 2); if (!g_cpu.C) goto label_9166;
label_9161:;
    /* $9161: A2 */ nes_instruction_boundary(0x9161, 2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_9163:;
    /* $9163: 4C */ nes_instruction_boundary(0x9163, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9166:;
    /* $9166: 20 */ nes_instruction_boundary(0x9166, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1168); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9166, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9169:;
    /* $9169: 90 */ nes_instruction_boundary(0x9169, 2); if (!g_cpu.C) goto label_9170;
label_916B:;
    /* $916B: A2 */ nes_instruction_boundary(0x916B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_916D:;
    /* $916D: 4C */ nes_instruction_boundary(0x916D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9170:;
    /* $9170: 4C */ nes_instruction_boundary(0x9170, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_95BE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95BE_b10");
#endif
label_95BE:;
    /* $95BE: 20 */ nes_instruction_boundary(0x95BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x879D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95C1:;
    /* $95C1: 20 */ nes_instruction_boundary(0x95C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95C4:;
    /* $95C4: 20 */ nes_instruction_boundary(0x95C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95C7:;
    /* $95C7: 90 */ nes_instruction_boundary(0x95C7, 2); if (!g_cpu.C) goto label_95CE;
label_95C9:;
    /* $95C9: A2 */ nes_instruction_boundary(0x95C9, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_95CB:;
    /* $95CB: 4C */ nes_instruction_boundary(0x95CB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95CE:;
    /* $95CE: 20 */ nes_instruction_boundary(0x95CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95D1:;
    /* $95D1: 90 */ nes_instruction_boundary(0x95D1, 2); if (!g_cpu.C) goto label_95D8;
label_95D3:;
    /* $95D3: A2 */ nes_instruction_boundary(0x95D3, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_95D5:;
    /* $95D5: 4C */ nes_instruction_boundary(0x95D5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95D8:;
    /* $95D8: 20 */ nes_instruction_boundary(0x95D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95DB:;
    /* $95DB: 90 */ nes_instruction_boundary(0x95DB, 2); if (!g_cpu.C) goto label_95E2;
label_95DD:;
    /* $95DD: A2 */ nes_instruction_boundary(0x95DD, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_95DF:;
    /* $95DF: 4C */ nes_instruction_boundary(0x95DF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95E2:;
    /* $95E2: 20 */ nes_instruction_boundary(0x95E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95E5:;
    /* $95E5: 90 */ nes_instruction_boundary(0x95E5, 2); if (!g_cpu.C) goto label_95EC;
label_95E7:;
    /* $95E7: A2 */ nes_instruction_boundary(0x95E7, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_95E9:;
    /* $95E9: 4C */ nes_instruction_boundary(0x95E9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95EC:;
    /* $95EC: 20 */ nes_instruction_boundary(0x95EC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95EF:;
    /* $95EF: 90 */ nes_instruction_boundary(0x95EF, 2); if (!g_cpu.C) goto label_95F6;
label_95F1:;
    /* $95F1: A2 */ nes_instruction_boundary(0x95F1, 2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_95F3:;
    /* $95F3: 4C */ nes_instruction_boundary(0x95F3, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95F6:;
    /* $95F6: 4C */ nes_instruction_boundary(0x95F6, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_BC4C_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC4C_b10");
#endif
label_BC4C:;
    /* $BC4C: AD */ nes_instruction_boundary(0xBC4C, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_BC4F:;
    /* $BC4F: C9 */ nes_instruction_boundary(0xBC4F, 2); { int r=g_cpu.A-0x17; g_cpu.C=(g_cpu.A>=0x17)?1:0; FLAG_NZ(r&0xFF); }
label_BC51:;
    /* $BC51: D0 */ nes_instruction_boundary(0xBC51, 2); if (!g_cpu.Z) goto label_BC5D;
label_BC53:;
    /* $BC53: A9 */ nes_instruction_boundary(0xBC53, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BC55:;
    /* $BC55: 8D */ nes_instruction_boundary(0xBC55, 4); nes_write(0x05E3, g_cpu.A);
label_BC58:;
    /* $BC58: A9 */ nes_instruction_boundary(0xBC58, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC5A:;
    /* $BC5A: 8D */ nes_instruction_boundary(0xBC5A, 4); nes_write(0x05E0, g_cpu.A);
label_BC5D:;
    /* $BC5D: 60 */ nes_instruction_boundary(0xBC5D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF0E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF0E_b10");
#endif
label_BF0E:;
    /* $BF0E: 4C */ nes_instruction_boundary(0xBF0E, 3); nes_cpu_instruction_boundary(0x95CD, 2); call_by_address_tail(0x95CD, 10); return;
}

void func_BC92_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC92_b10");
#endif
label_BC92:;
    /* $BC92: AD */ nes_instruction_boundary(0xBC92, 4); g_cpu.A = nes_read(0x07D2); FLAG_NZ(g_cpu.A);
label_BC95:;
    /* $BC95: AE */ nes_instruction_boundary(0xBC95, 4); g_cpu.X = nes_read(0x07D3); FLAG_NZ(g_cpu.X);
label_BC98:;
    /* $BC98: 20 */ nes_instruction_boundary(0xBC98, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C9A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E393(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC98, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC9B:;
    /* $BC9B: A9 */ nes_instruction_boundary(0xBC9B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC9D:;
    /* $BC9D: 8D */ nes_instruction_boundary(0xBC9D, 4); nes_write(0x07D2, g_cpu.A);
label_BCA0:;
    /* $BCA0: 8D */ nes_instruction_boundary(0xBCA0, 4); nes_write(0x07D3, g_cpu.A);
label_BCA3:;
    /* $BCA3: AD */ nes_instruction_boundary(0xBCA3, 4); g_cpu.A = nes_read(0x07D4); FLAG_NZ(g_cpu.A);
label_BCA6:;
    /* $BCA6: F0 */ nes_instruction_boundary(0xBCA6, 2); if (g_cpu.Z) goto label_BCB0;
label_BCA8:;
    /* $BCA8: EE */ nes_instruction_boundary(0xBCA8, 6); { uint16_t a=0x0599; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCAB:;
    /* $BCAB: CE */ nes_instruction_boundary(0xBCAB, 6); { uint16_t a=0x07D4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCAE:;
    /* $BCAE: A9 */ nes_instruction_boundary(0xBCAE, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BCB0:;
    /* $BCB0: 60 */ nes_instruction_boundary(0xBCB0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCF3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCF3_b10");
#endif
label_BCF3:;
    /* $BCF3: AD */ nes_instruction_boundary(0xBCF3, 4); g_cpu.A = nes_read(0x0559); FLAG_NZ(g_cpu.A);
label_BCF6:;
    /* $BCF6: 85 */ nes_instruction_boundary(0xBCF6, 3); nes_write(0x00, g_cpu.A);
label_BCF8:;
    /* $BCF8: A5 */ nes_instruction_boundary(0xBCF8, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_BCFA:;
    /* $BCFA: 8D */ nes_instruction_boundary(0xBCFA, 4); nes_write(0x78FE, g_cpu.A);
label_BCFD:;
    /* $BCFD: A5 */ nes_instruction_boundary(0xBCFD, 3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_BCFF:;
    /* $BCFF: 8D */ nes_instruction_boundary(0xBCFF, 4); nes_write(0x78FF, g_cpu.A);
label_BD02:;
    /* $BD02: A5 */ nes_instruction_boundary(0xBD02, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_BD04:;
    /* $BD04: 8D */ nes_instruction_boundary(0xBD04, 4); nes_write(0x7900, g_cpu.A);
label_BD07:;
    /* $BD07: A5 */ nes_instruction_boundary(0xBD07, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_BD09:;
    /* $BD09: 8D */ nes_instruction_boundary(0xBD09, 4); nes_write(0x7901, g_cpu.A);
label_BD0C:;
    /* $BD0C: AD */ nes_instruction_boundary(0xBD0C, 4); g_cpu.A = nes_read(0x0558); FLAG_NZ(g_cpu.A);
label_BD0F:;
    /* $BD0F: 0A */ nes_instruction_boundary(0xBD0F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD10:;
    /* $BD10: 0A */ nes_instruction_boundary(0xBD10, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD11:;
    /* $BD11: 0A */ nes_instruction_boundary(0xBD11, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD12:;
    /* $BD12: 0A */ nes_instruction_boundary(0xBD12, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD13:;
    /* $BD13: 05 */ nes_instruction_boundary(0xBD13, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_BD15:;
    /* $BD15: 0A */ nes_instruction_boundary(0xBD15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD16:;
    /* $BD16: AA */ nes_instruction_boundary(0xBD16, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BD17:;
    /* $BD17: A0 */ nes_instruction_boundary(0xBD17, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BD19:;
    /* $BD19: BD */ nes_instruction_boundary(0xBD19, 4); g_cpu.A = nes_read((0xBD87 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD1C:;
    /* $BD1C: 10 */ nes_instruction_boundary(0xBD1C, 2); if (!g_cpu.N) goto label_BD23;
label_BD1E:;
    /* $BD1E: 49 */ nes_instruction_boundary(0xBD1E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD20:;
    /* $BD20: 18 */ nes_instruction_boundary(0xBD20, 2); g_cpu.C = 0;
label_BD21:;
    /* $BD21: 69 */ nes_instruction_boundary(0xBD21, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BD23:;
    /* $BD23: 85 */ nes_instruction_boundary(0xBD23, 3); nes_write(0x00, g_cpu.A);
label_BD25:;
    /* $BD25: BD */ nes_instruction_boundary(0xBD25, 4); g_cpu.A = nes_read((0xBD87 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD28:;
    /* $BD28: 10 */ nes_instruction_boundary(0xBD28, 2); if (!g_cpu.N) goto label_BD2F;
label_BD2A:;
    /* $BD2A: 49 */ nes_instruction_boundary(0xBD2A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD2C:;
    /* $BD2C: 18 */ nes_instruction_boundary(0xBD2C, 2); g_cpu.C = 0;
label_BD2D:;
    /* $BD2D: 69 */ nes_instruction_boundary(0xBD2D, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BD2F:;
    /* $BD2F: C5 */ nes_instruction_boundary(0xBD2F, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BD31:;
    /* $BD31: B0 */ nes_instruction_boundary(0xBD31, 2); if (g_cpu.C) goto label_BD34;
label_BD33:;
    /* $BD33: C8 */ nes_instruction_boundary(0xBD33, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD34:;
    /* $BD34: 8C */ nes_instruction_boundary(0xBD34, 4); nes_write(0x7902, g_cpu.Y);
label_BD37:;
    /* $BD37: A0 */ nes_instruction_boundary(0xBD37, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BD39:;
    /* $BD39: BD */ nes_instruction_boundary(0xBD39, 4); g_cpu.A = nes_read((0xBD87 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD3C:;
    /* $BD3C: 10 */ nes_instruction_boundary(0xBD3C, 2); if (!g_cpu.N) goto label_BD3F;
label_BD3E:;
    /* $BD3E: 88 */ nes_instruction_boundary(0xBD3E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD3F:;
    /* $BD3F: 0A */ nes_instruction_boundary(0xBD3F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD40:;
    /* $BD40: 0A */ nes_instruction_boundary(0xBD40, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD41:;
    /* $BD41: 0A */ nes_instruction_boundary(0xBD41, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD42:;
    /* $BD42: 0A */ nes_instruction_boundary(0xBD42, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD43:;
    /* $BD43: 18 */ nes_instruction_boundary(0xBD43, 2); g_cpu.C = 0;
label_BD44:;
    /* $BD44: 65 */ nes_instruction_boundary(0xBD44, 3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD46:;
    /* $BD46: 8D */ nes_instruction_boundary(0xBD46, 4); nes_write(0x78FA, g_cpu.A);
label_BD49:;
    /* $BD49: 98 */ nes_instruction_boundary(0xBD49, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD4A:;
    /* $BD4A: 65 */ nes_instruction_boundary(0xBD4A, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD4C:;
    /* $BD4C: 8D */ nes_instruction_boundary(0xBD4C, 4); nes_write(0x78FB, g_cpu.A);
label_BD4F:;
    /* $BD4F: A0 */ nes_instruction_boundary(0xBD4F, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BD51:;
    /* $BD51: BD */ nes_instruction_boundary(0xBD51, 4); g_cpu.A = nes_read((0xBD88 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD54:;
    /* $BD54: 10 */ nes_instruction_boundary(0xBD54, 2); if (!g_cpu.N) goto label_BD57;
label_BD56:;
    /* $BD56: 88 */ nes_instruction_boundary(0xBD56, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD57:;
    /* $BD57: 0A */ nes_instruction_boundary(0xBD57, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD58:;
    /* $BD58: 0A */ nes_instruction_boundary(0xBD58, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD59:;
    /* $BD59: 0A */ nes_instruction_boundary(0xBD59, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD5A:;
    /* $BD5A: 0A */ nes_instruction_boundary(0xBD5A, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD5B:;
    /* $BD5B: 18 */ nes_instruction_boundary(0xBD5B, 2); g_cpu.C = 0;
label_BD5C:;
    /* $BD5C: 65 */ nes_instruction_boundary(0xBD5C, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD5E:;
    /* $BD5E: 8D */ nes_instruction_boundary(0xBD5E, 4); nes_write(0x78FC, g_cpu.A);
label_BD61:;
    /* $BD61: 98 */ nes_instruction_boundary(0xBD61, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD62:;
    /* $BD62: 65 */ nes_instruction_boundary(0xBD62, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD64:;
    /* $BD64: 8D */ nes_instruction_boundary(0xBD64, 4); nes_write(0x78FD, g_cpu.A);
label_BD67:;
    /* $BD67: 60 */ nes_instruction_boundary(0xBD67, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE67_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE67_b10");
#endif
label_BE67:;
    /* $BE67: AD */ nes_instruction_boundary(0xBE67, 4); g_cpu.A = nes_read(0x7902); FLAG_NZ(g_cpu.A);
label_BE6A:;
    /* $BE6A: D0 */ nes_instruction_boundary(0xBE6A, 2); if (!g_cpu.Z) goto label_BE77;
label_BE6C:;
    /* $BE6C: 20 */ nes_instruction_boundary(0xBE6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE88, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE6F:;
    /* $BE6F: B0 */ nes_instruction_boundary(0xBE6F, 2); if (g_cpu.C) goto label_BE7F;
label_BE71:;
    /* $BE71: 20 */ nes_instruction_boundary(0xBE71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEBB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE74:;
    /* $BE74: 4C */ nes_instruction_boundary(0xBE74, 3); nes_cpu_instruction_boundary(0xBE7F, 2); call_by_address_tail(0xBE7F, 10); return;
label_BE77:;
    /* $BE77: 20 */ nes_instruction_boundary(0xBE77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBEBB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE7A:;
    /* $BE7A: B0 */ nes_instruction_boundary(0xBE7A, 2); if (g_cpu.C) goto label_BE7F;
label_BE7C:;
    /* $BE7C: 20 */ nes_instruction_boundary(0xBE7C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBE88, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE7F:;
    /* $BE7F: A5 */ nes_instruction_boundary(0xBE7F, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_BE81:;
    /* $BE81: 05 */ nes_instruction_boundary(0xBE81, 3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_BE83:;
    /* $BE83: 05 */ nes_instruction_boundary(0xBE83, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_BE85:;
    /* $BE85: 05 */ nes_instruction_boundary(0xBE85, 3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_BE87:;
    /* $BE87: 60 */ nes_instruction_boundary(0xBE87, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD68_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD68_b10");
#endif
label_BD68:;
    /* $BD68: A5 */ nes_instruction_boundary(0xBD68, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_BD6A:;
    /* $BD6A: 18 */ nes_instruction_boundary(0xBD6A, 2); g_cpu.C = 0;
label_BD6B:;
    /* $BD6B: 69 */ nes_instruction_boundary(0xBD6B, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_BD6D:;
    /* $BD6D: 8D */ nes_instruction_boundary(0xBD6D, 4); nes_write(0x0553, g_cpu.A);
label_BD70:;
    /* $BD70: A5 */ nes_instruction_boundary(0xBD70, 3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_BD72:;
    /* $BD72: 69 */ nes_instruction_boundary(0xBD72, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_BD74:;
    /* $BD74: 8D */ nes_instruction_boundary(0xBD74, 4); nes_write(0x0554, g_cpu.A);
label_BD77:;
    /* $BD77: A5 */ nes_instruction_boundary(0xBD77, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_BD79:;
    /* $BD79: 18 */ nes_instruction_boundary(0xBD79, 2); g_cpu.C = 0;
label_BD7A:;
    /* $BD7A: 69 */ nes_instruction_boundary(0xBD7A, 2); { uint16_t r = g_cpu.A + 0x60 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x60); g_cpu.A=r&0xFF; }
label_BD7C:;
    /* $BD7C: 8D */ nes_instruction_boundary(0xBD7C, 4); nes_write(0x0555, g_cpu.A);
label_BD7F:;
    /* $BD7F: A5 */ nes_instruction_boundary(0xBD7F, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_BD81:;
    /* $BD81: 69 */ nes_instruction_boundary(0xBD81, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_BD83:;
    /* $BD83: 8D */ nes_instruction_boundary(0xBD83, 4); nes_write(0x0556, g_cpu.A);
label_BD86:;
    /* $BD86: 60 */ nes_instruction_boundary(0xBD86, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEEE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEEE_b10");
#endif
label_BEEE:;
    /* $BEEE: AD */ nes_instruction_boundary(0xBEEE, 4); g_cpu.A = nes_read(0x78FE); FLAG_NZ(g_cpu.A);
label_BEF1:;
    /* $BEF1: 8D */ nes_instruction_boundary(0xBEF1, 4); nes_write(0x78FA, g_cpu.A);
label_BEF4:;
    /* $BEF4: AD */ nes_instruction_boundary(0xBEF4, 4); g_cpu.A = nes_read(0x78FF); FLAG_NZ(g_cpu.A);
label_BEF7:;
    /* $BEF7: 8D */ nes_instruction_boundary(0xBEF7, 4); nes_write(0x78FB, g_cpu.A);
label_BEFA:;
    /* $BEFA: AD */ nes_instruction_boundary(0xBEFA, 4); g_cpu.A = nes_read(0x7900); FLAG_NZ(g_cpu.A);
label_BEFD:;
    /* $BEFD: 8D */ nes_instruction_boundary(0xBEFD, 4); nes_write(0x78FC, g_cpu.A);
label_BF00:;
    /* $BF00: AD */ nes_instruction_boundary(0xBF00, 4); g_cpu.A = nes_read(0x7901); FLAG_NZ(g_cpu.A);
label_BF03:;
    /* $BF03: 8D */ nes_instruction_boundary(0xBF03, 4); nes_write(0x78FD, g_cpu.A);
label_BF06:;
    /* $BF06: 60 */ nes_instruction_boundary(0xBF06, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC88_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC88_b10");
#endif
label_BC88:;
    /* $BC88: AE */ nes_instruction_boundary(0xBC88, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_BC8B:;
    /* $BC8B: BD */ nes_instruction_boundary(0xBC8B, 4); g_cpu.A = nes_read((0x0521 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC8E:;
    /* $BC8E: 8D */ nes_instruction_boundary(0xBC8E, 4); nes_write(0x78D2, g_cpu.A);
label_BC91:;
    /* $BC91: 60 */ nes_instruction_boundary(0xBC91, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCB1_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCB1_b10");
#endif
label_BCB1:;
    /* $BCB1: A0 */ nes_instruction_boundary(0xBCB1, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BCB3:;
    /* $BCB3: AE */ nes_instruction_boundary(0xBCB3, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_BCB6:;
    /* $BCB6: BD */ nes_instruction_boundary(0xBCB6, 4); g_cpu.A = nes_read((0x0521 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCB9:;
    /* $BCB9: 8D */ nes_instruction_boundary(0xBCB9, 4); nes_write(0x78D2, g_cpu.A);
label_BCBC:;
    /* $BCBC: BD */ nes_instruction_boundary(0xBCBC, 4); g_cpu.A = nes_read((0x0541 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCBF:;
    /* $BCBF: 1D */ nes_instruction_boundary(0xBCBF, 4); g_cpu.A |= nes_read((0xBCE4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCC2:;
    /* $BCC2: 3D */ nes_instruction_boundary(0xBCC2, 4); g_cpu.A &= nes_read((0x0539 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCC5:;
    /* $BCC5: CD */ nes_instruction_boundary(0xBCC5, 4); { uint8_t m=nes_read(0x78D3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BCC8:;
    /* $BCC8: 8D */ nes_instruction_boundary(0xBCC8, 4); nes_write(0x78D3, g_cpu.A);
label_BCCB:;
    /* $BCCB: F0 */ nes_instruction_boundary(0xBCCB, 2); if (g_cpu.Z) goto label_BCCE;
label_BCCD:;
    /* $BCCD: C8 */ nes_instruction_boundary(0xBCCD, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BCCE:;
    /* $BCCE: AD */ nes_instruction_boundary(0xBCCE, 4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_BCD1:;
    /* $BCD1: 29 */ nes_instruction_boundary(0xBCD1, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_BCD3:;
    /* $BCD3: 85 */ nes_instruction_boundary(0xBCD3, 3); nes_write(0x00, g_cpu.A);
label_BCD5:;
    /* $BCD5: BD */ nes_instruction_boundary(0xBCD5, 4); g_cpu.A = nes_read((0x0531 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCD8:;
    /* $BCD8: 8D */ nes_instruction_boundary(0xBCD8, 4); nes_write(0x78D4, g_cpu.A);
label_BCDB:;
    /* $BCDB: 29 */ nes_instruction_boundary(0xBCDB, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_BCDD:;
    /* $BCDD: C5 */ nes_instruction_boundary(0xBCDD, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BCDF:;
    /* $BCDF: F0 */ nes_instruction_boundary(0xBCDF, 2); if (g_cpu.Z) goto label_BCE2;
label_BCE1:;
    /* $BCE1: C8 */ nes_instruction_boundary(0xBCE1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BCE2:;
    /* $BCE2: 98 */ nes_instruction_boundary(0xBCE2, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BCE3:;
    /* $BCE3: 60 */ nes_instruction_boundary(0xBCE3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9E07_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E07_b10");
#endif
label_9E07:;
    /* $9E07: 20 */ nes_instruction_boundary(0x9E07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8883, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E0A:;
    /* $9E0A: 20 */ nes_instruction_boundary(0x9E0A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E0D:;
    /* $9E0D: 20 */ nes_instruction_boundary(0x9E0D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E0F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E0D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E10:;
    /* $9E10: 20 */ nes_instruction_boundary(0x9E10, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E12); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E10, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E13:;
    /* $9E13: 20 */ nes_instruction_boundary(0x9E13, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x874B, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E16:;
    /* $9E16: 20 */ nes_instruction_boundary(0x9E16, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E18); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E16, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E19:;
    /* $9E19: 20 */ nes_instruction_boundary(0x9E19, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E1B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E19, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E1C:;
    /* $9E1C: 20 */ nes_instruction_boundary(0x9E1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E1F:;
    /* $9E1F: 90 */ nes_instruction_boundary(0x9E1F, 2); if (!g_cpu.C) goto label_9E26;
label_9E21:;
    /* $9E21: A2 */ nes_instruction_boundary(0x9E21, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9E23:;
    /* $9E23: 4C */ nes_instruction_boundary(0x9E23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E26:;
    /* $9E26: 20 */ nes_instruction_boundary(0x9E26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E29:;
    /* $9E29: 20 */ nes_instruction_boundary(0x9E29, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E2C:;
    /* $9E2C: 90 */ nes_instruction_boundary(0x9E2C, 2); if (!g_cpu.C) goto label_9E33;
label_9E2E:;
    /* $9E2E: A2 */ nes_instruction_boundary(0x9E2E, 2); g_cpu.X = 0x36; FLAG_NZ(g_cpu.X);
label_9E30:;
    /* $9E30: 4C */ nes_instruction_boundary(0x9E30, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E33:;
    /* $9E33: 20 */ nes_instruction_boundary(0x9E33, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E35); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E33, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E36:;
    /* $9E36: 90 */ nes_instruction_boundary(0x9E36, 2); if (!g_cpu.C) goto label_9E3D;
label_9E38:;
    /* $9E38: A2 */ nes_instruction_boundary(0x9E38, 2); g_cpu.X = 0x39; FLAG_NZ(g_cpu.X);
label_9E3A:;
    /* $9E3A: 4C */ nes_instruction_boundary(0x9E3A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E3D:;
    /* $9E3D: 20 */ nes_instruction_boundary(0x9E3D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E3F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E3D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E40:;
    /* $9E40: 90 */ nes_instruction_boundary(0x9E40, 2); if (!g_cpu.C) goto label_9E47;
label_9E42:;
    /* $9E42: A2 */ nes_instruction_boundary(0x9E42, 2); g_cpu.X = 0x37; FLAG_NZ(g_cpu.X);
label_9E44:;
    /* $9E44: 4C */ nes_instruction_boundary(0x9E44, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E47:;
    /* $9E47: 20 */ nes_instruction_boundary(0x9E47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E4A:;
    /* $9E4A: 90 */ nes_instruction_boundary(0x9E4A, 2); if (!g_cpu.C) goto label_9E51;
label_9E4C:;
    /* $9E4C: A2 */ nes_instruction_boundary(0x9E4C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9E4E:;
    /* $9E4E: 4C */ nes_instruction_boundary(0x9E4E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E51:;
    /* $9E51: 20 */ nes_instruction_boundary(0x9E51, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E53); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E51, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E54:;
    /* $9E54: 90 */ nes_instruction_boundary(0x9E54, 2); if (!g_cpu.C) goto label_9E5B;
label_9E56:;
    /* $9E56: A2 */ nes_instruction_boundary(0x9E56, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9E58:;
    /* $9E58: 4C */ nes_instruction_boundary(0x9E58, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E5B:;
    /* $9E5B: 4C */ nes_instruction_boundary(0x9E5B, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_BF06_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF06_b10");
#endif
label_BF06:;
    /* $BF06: 60 */ nes_instruction_boundary(0xBF06, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B436_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B436_b10");
#endif
label_B436:;
    /* $B436: 20 */ nes_instruction_boundary(0xB436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B439:;
    /* $B439: 20 */ nes_instruction_boundary(0xB439, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x143B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB439, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B43C:;
    /* $B43C: 90 */ nes_instruction_boundary(0xB43C, 2); if (!g_cpu.C) goto label_B443;
label_B43E:;
    /* $B43E: A2 */ nes_instruction_boundary(0xB43E, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B440:;
    /* $B440: 4C */ nes_instruction_boundary(0xB440, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B443:;
    /* $B443: 20 */ nes_instruction_boundary(0xB443, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1445); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB443, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B446:;
    /* $B446: 90 */ nes_instruction_boundary(0xB446, 2); if (!g_cpu.C) goto label_B44D;
label_B448:;
    /* $B448: A2 */ nes_instruction_boundary(0xB448, 2); g_cpu.X = 0xCF; FLAG_NZ(g_cpu.X);
label_B44A:;
    /* $B44A: 4C */ nes_instruction_boundary(0xB44A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B44D:;
    /* $B44D: 20 */ nes_instruction_boundary(0xB44D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x144F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB456, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB44D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B450:;
    /* $B450: 20 */ nes_instruction_boundary(0xB450, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1452); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB450, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B453:;
    /* $B453: 4C */ nes_instruction_boundary(0xB453, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_999F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_999F_b10");
#endif
label_999F:;
    /* $999F: 20 */ nes_instruction_boundary(0x999F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x999F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99A2:;
    /* $99A2: 20 */ nes_instruction_boundary(0x99A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99A5:;
    /* $99A5: A9 */ nes_instruction_boundary(0x99A5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_99A7:;
    /* $99A7: 20 */ nes_instruction_boundary(0x99A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99AA:;
    /* $99AA: 20 */ nes_instruction_boundary(0x99AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99AD:;
    /* $99AD: 20 */ nes_instruction_boundary(0x99AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99B0:;
    /* $99B0: 20 */ nes_instruction_boundary(0x99B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ADE, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99B3:;
    /* $99B3: 90 */ nes_instruction_boundary(0x99B3, 2); if (!g_cpu.C) goto label_99BA;
label_99B5:;
    /* $99B5: A2 */ nes_instruction_boundary(0x99B5, 2); g_cpu.X = 0x2C; FLAG_NZ(g_cpu.X);
label_99B7:;
    /* $99B7: 4C */ nes_instruction_boundary(0x99B7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_99BA:;
    /* $99BA: 20 */ nes_instruction_boundary(0x99BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8980, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99BD:;
    /* $99BD: 90 */ nes_instruction_boundary(0x99BD, 2); if (!g_cpu.C) goto label_99C4;
label_99BF:;
    /* $99BF: A2 */ nes_instruction_boundary(0x99BF, 2); g_cpu.X = 0x2A; FLAG_NZ(g_cpu.X);
label_99C1:;
    /* $99C1: 4C */ nes_instruction_boundary(0x99C1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_99C4:;
    /* $99C4: 20 */ nes_instruction_boundary(0x99C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99C7:;
    /* $99C7: 90 */ nes_instruction_boundary(0x99C7, 2); if (!g_cpu.C) goto label_99CE;
label_99C9:;
    /* $99C9: A2 */ nes_instruction_boundary(0x99C9, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_99CB:;
    /* $99CB: 4C */ nes_instruction_boundary(0x99CB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_99CE:;
    /* $99CE: 20 */ nes_instruction_boundary(0x99CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A36, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99D1:;
    /* $99D1: 90 */ nes_instruction_boundary(0x99D1, 2); if (!g_cpu.C) goto label_99D8;
label_99D3:;
    /* $99D3: A2 */ nes_instruction_boundary(0x99D3, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_99D5:;
    /* $99D5: 4C */ nes_instruction_boundary(0x99D5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_99D8:;
    /* $99D8: 20 */ nes_instruction_boundary(0x99D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9DE, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99DB:;
    /* $99DB: 4C */ nes_instruction_boundary(0x99DB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9A04_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A04_b10");
#endif
label_9A04:;
    /* $9A04: 20 */ nes_instruction_boundary(0x9A04, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A06); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A04, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A07:;
    /* $9A07: 20 */ nes_instruction_boundary(0x9A07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: A9 */ nes_instruction_boundary(0x9A0A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0C:;
    /* $9A0C: 20 */ nes_instruction_boundary(0x9A0C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0F:;
    /* $9A0F: 20 */ nes_instruction_boundary(0x9A0F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A11); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A12:;
    /* $9A12: 20 */ nes_instruction_boundary(0x9A12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBA39, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A15:;
    /* $9A15: 20 */ nes_instruction_boundary(0x9A15, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A17); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A15, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A18:;
    /* $9A18: 20 */ nes_instruction_boundary(0x9A18, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A1A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A18, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A1B:;
    /* $9A1B: 90 */ nes_instruction_boundary(0x9A1B, 2); if (!g_cpu.C) goto label_9A22;
label_9A1D:;
    /* $9A1D: A2 */ nes_instruction_boundary(0x9A1D, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9A1F:;
    /* $9A1F: 4C */ nes_instruction_boundary(0x9A1F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9A22:;
    /* $9A22: 20 */ nes_instruction_boundary(0x9A22, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A24); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A22, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A25:;
    /* $9A25: 90 */ nes_instruction_boundary(0x9A25, 2); if (!g_cpu.C) goto label_9A2C;
label_9A27:;
    /* $9A27: A2 */ nes_instruction_boundary(0x9A27, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9A29:;
    /* $9A29: 4C */ nes_instruction_boundary(0x9A29, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9A2C:;
    /* $9A2C: 20 */ nes_instruction_boundary(0x9A2C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A2E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A23, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A2C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A2F:;
    /* $9A2F: 90 */ nes_instruction_boundary(0x9A2F, 2); if (!g_cpu.C) goto label_9A36;
label_9A31:;
    /* $9A31: A2 */ nes_instruction_boundary(0x9A31, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9A33:;
    /* $9A33: 4C */ nes_instruction_boundary(0x9A33, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9A36:;
    /* $9A36: 4C */ nes_instruction_boundary(0x9A36, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A781_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A781_b10");
#endif
label_A781:;
    /* $A781: BD */ nes_instruction_boundary(0xA781, 4); g_cpu.A = nes_read((0xA78A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A784:;
    /* $A784: A2 */ nes_instruction_boundary(0xA784, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A786:;
    /* $A786: 4C */ nes_instruction_boundary(0xA786, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 10); return;
}

void func_A56F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A56F_b10");
#endif
label_A56F:;
    /* $A56F: BA */ nes_instruction_boundary(0xA56F, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: 87 */ nes_instruction_boundary(0xA570, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A572:;
    /* $A572: CD */ nes_instruction_boundary(0xA572, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A575:;
    /* $A575: 21 */ nes_instruction_boundary(0xA575, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A577:;
    /* $A577: 4C */ nes_instruction_boundary(0xA577, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_813A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_813A_b10");
#endif
label_813A:;
    /* $813A: 05 */ nes_instruction_boundary(0x813A, 3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_813C:;
    /* $813C: 4D */ nes_instruction_boundary(0x813C, 4); g_cpu.A ^= nes_read(0x8DA1); FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: E0 */ nes_instruction_boundary(0x813F, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_8141:;
    /* $8141: C9 */ nes_instruction_boundary(0x8141, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8143:;
    /* $8143: D0 */ nes_instruction_boundary(0x8143, 2); if (!g_cpu.Z) goto label_814A;
label_8145:;
    /* $8145: A9 */ nes_instruction_boundary(0x8145, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 8D */ nes_instruction_boundary(0x8147, 4); nes_write(0x05E3, g_cpu.A);
label_814A:;
    /* $814A: 4C */ nes_instruction_boundary(0x814A, 3); nes_cpu_instruction_boundary(0x987D, 2); call_by_address_tail(0x987D, 10); return;
}

void func_95D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95D3_b10");
#endif
label_95D3:;
    /* $95D3: A2 */ nes_instruction_boundary(0x95D3, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_95D5:;
    /* $95D5: 4C */ nes_instruction_boundary(0x95D5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
}

void func_B5D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5D3_b10");
#endif
label_B5D3:;
    /* $B5D3: 87 */ nes_instruction_boundary(0xB5D3, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_B5D5:;
    /* $B5D5: CD */ nes_instruction_boundary(0xB5D5, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5D8:;
    /* $B5D8: 21 */ nes_instruction_boundary(0xB5D8, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: 20 */ nes_instruction_boundary(0xB5DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: 20 */ nes_instruction_boundary(0xB5DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E0:;
    /* $B5E0: 20 */ nes_instruction_boundary(0xB5E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E3:;
    /* $B5E3: 90 */ nes_instruction_boundary(0xB5E3, 2); if (!g_cpu.C) goto label_B5EA;
label_B5E5:;
    /* $B5E5: A2 */ nes_instruction_boundary(0xB5E5, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B5E7:;
    /* $B5E7: 4C */ nes_instruction_boundary(0xB5E7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B5EA:;
    /* $B5EA: 20 */ nes_instruction_boundary(0xB5EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5ED:;
    /* $B5ED: 4C */ nes_instruction_boundary(0xB5ED, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A832_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A832_b10");
#endif
label_A832:;
    /* $A832: 20 */ nes_instruction_boundary(0xA832, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0834); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA832, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A835:;
    /* $A835: 20 */ nes_instruction_boundary(0xA835, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0837); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA835, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A838:;
    /* $A838: 90 */ nes_instruction_boundary(0xA838, 2); if (!g_cpu.C) goto label_A83F;
label_A83A:;
    /* $A83A: A2 */ nes_instruction_boundary(0xA83A, 2); g_cpu.X = 0x60; FLAG_NZ(g_cpu.X);
label_A83C:;
    /* $A83C: 4C */ nes_instruction_boundary(0xA83C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A83F:;
    /* $A83F: 20 */ nes_instruction_boundary(0xA83F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0841); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA83F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A842:;
    /* $A842: 20 */ nes_instruction_boundary(0xA842, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0844); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA842, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A845:;
    /* $A845: 90 */ nes_instruction_boundary(0xA845, 2); if (!g_cpu.C) goto label_A84C;
label_A847:;
    /* $A847: A2 */ nes_instruction_boundary(0xA847, 2); g_cpu.X = 0x77; FLAG_NZ(g_cpu.X);
label_A849:;
    /* $A849: 4C */ nes_instruction_boundary(0xA849, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A84C:;
    /* $A84C: 20 */ nes_instruction_boundary(0xA84C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA84C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A84F:;
    /* $A84F: 90 */ nes_instruction_boundary(0xA84F, 2); if (!g_cpu.C) goto label_A856;
label_A851:;
    /* $A851: A2 */ nes_instruction_boundary(0xA851, 2); g_cpu.X = 0x7B; FLAG_NZ(g_cpu.X);
label_A853:;
    /* $A853: 4C */ nes_instruction_boundary(0xA853, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_A856:;
    /* $A856: 20 */ nes_instruction_boundary(0xA856, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0858); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA85F, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA856, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A859:;
    /* $A859: 20 */ nes_instruction_boundary(0xA859, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x085B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA859, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A85C:;
    /* $A85C: 4C */ nes_instruction_boundary(0xA85C, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}
