/* kirbys-adventure_full_bank18_part01.c — PRG bank 18 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A27A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A27A_b18");
#endif
label_A27A:;
    /* $A27A: 20 */ nes_instruction_boundary(0xA27A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84A4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA27A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A27D:;
    /* $A27D: BD */ nes_instruction_boundary(0xA27D, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A280:;
    /* $A280: 9D */ nes_instruction_boundary(0xA280, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A283:;
    /* $A283: A8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: C0 */ nes_instruction_boundary(0xA286, 2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A288:;
    /* $A288: F0 */ nes_instruction_boundary(0xA288, 2); if (g_cpu.Z) goto label_A28D;
label_A28A:;
    /* $A28A: 18 */ nes_instruction_boundary(0xA28A, 2); g_cpu.C = 0;
label_A28B:;
    /* $A28B: 69 */ nes_instruction_boundary(0xA28B, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A28D:;
    /* $A28D: 48 */ nes_instruction_boundary(0xA28D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A28E:;
    /* $A28E: B9 */ nes_instruction_boundary(0xA28E, 4); g_cpu.A = nes_read((0xA2A3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: 9D */ nes_instruction_boundary(0xA291, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A294:;
    /* $A294: A9 */ nes_instruction_boundary(0xA294, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A296:;
    /* $A296: 9D */ nes_instruction_boundary(0xA296, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A299:;
    /* $A299: A9 */ nes_instruction_boundary(0xA299, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A29B:;
    /* $A29B: 9D */ nes_instruction_boundary(0xA29B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A29E:;
    /* $A29E: 20 */ nes_instruction_boundary(0xA29E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA29E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2A1:;
    /* $A2A1: 68 */ nes_instruction_boundary(0xA2A1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2A2:;
    /* $A2A2: 60 */ nes_instruction_boundary(0xA2A2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A585_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A585_b18");
#endif
label_A585:;
    /* $A585: 20 */ nes_instruction_boundary(0xA585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5B1, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A588:;
    /* $A588: B0 */ nes_instruction_boundary(0xA588, 2); if (g_cpu.C) goto label_A598;
label_A58A:;
    /* $A58A: 20 */ nes_instruction_boundary(0xA58A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A58D:;
    /* $A58D: 20 */ nes_instruction_boundary(0xA58D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A590:;
    /* $A590: B0 */ nes_instruction_boundary(0xA590, 2); if (g_cpu.C) goto label_A599;
label_A592:;
    /* $A592: 4A */ nes_instruction_boundary(0xA592, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A593:;
    /* $A593: 90 */ nes_instruction_boundary(0xA593, 2); if (!g_cpu.C) goto label_A598;
label_A595:;
    /* $A595: 20 */ nes_instruction_boundary(0xA595, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0597); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA595, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A598:;
    /* $A598: 60 */ nes_instruction_boundary(0xA598, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A599:;
    /* $A599: A9 */ nes_instruction_boundary(0xA599, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A59B:;
    /* $A59B: 20 */ nes_instruction_boundary(0xA59B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x059D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA59B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A59E:;
    /* $A59E: AE */ nes_instruction_boundary(0xA59E, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_A5A1:;
    /* $A5A1: A9 */ nes_instruction_boundary(0xA5A1, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A5A3:;
    /* $A5A3: 8D */ nes_instruction_boundary(0xA5A3, 4); nes_write(0x6031, g_cpu.A);
label_A5A6:;
    /* $A5A6: A9 */ nes_instruction_boundary(0xA5A6, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_A5A8:;
    /* $A5A8: A0 */ nes_instruction_boundary(0xA5A8, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_A5AA:;
    /* $A5AA: 4C */ nes_instruction_boundary(0xA5AA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8222_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8222_b18");
#endif
label_8222:;
    /* $8222: 20 */ nes_instruction_boundary(0x8222, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0224); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA282, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8222, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8225:;
    /* $8225: B0 */ nes_instruction_boundary(0x8225, 2); if (g_cpu.C) goto label_824E;
label_8227:;
    /* $8227: 20 */ nes_instruction_boundary(0x8227, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0229); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8227, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_822A:;
    /* $822A: B0 */ nes_instruction_boundary(0x822A, 2); if (g_cpu.C) goto label_8252;
label_822C:;
    /* $822C: 48 */ nes_instruction_boundary(0x822C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_822D:;
    /* $822D: 4A */ nes_instruction_boundary(0x822D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_822E:;
    /* $822E: 90 */ nes_instruction_boundary(0x822E, 2); if (!g_cpu.C) goto label_8233;
label_8230:;
    /* $8230: 20 */ nes_instruction_boundary(0x8230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8233:;
    /* $8233: 68 */ nes_instruction_boundary(0x8233, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: 29 */ nes_instruction_boundary(0x8234, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_8236:;
    /* $8236: F0 */ nes_instruction_boundary(0x8236, 2); if (g_cpu.Z) goto label_824F;
label_8238:;
    /* $8238: A6 */ nes_instruction_boundary(0x8238, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_823A:;
    /* $823A: A9 */ nes_instruction_boundary(0x823A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_823C:;
    /* $823C: 9D */ nes_instruction_boundary(0x823C, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_823F:;
    /* $823F: 9D */ nes_instruction_boundary(0x823F, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8242:;
    /* $8242: A4 */ nes_instruction_boundary(0x8242, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_8244:;
    /* $8244: C0 */ nes_instruction_boundary(0x8244, 2); { int r=g_cpu.Y-0x09; g_cpu.C=(g_cpu.Y>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_8246:;
    /* $8246: 10 */ nes_instruction_boundary(0x8246, 2); if (!g_cpu.N) goto label_824E;
label_8248:;
    /* $8248: 9D */ nes_instruction_boundary(0x8248, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_824B:;
    /* $824B: 9D */ nes_instruction_boundary(0x824B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_824E:;
    /* $824E: 60 */ nes_instruction_boundary(0x824E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_824F:;
    /* $824F: 4C */ nes_instruction_boundary(0x824F, 3); nes_cpu_instruction_boundary(0x851C, 2); call_by_address_tail(0x851C, 18); return;
label_8252:;
    /* $8252: A9 */ nes_instruction_boundary(0x8252, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_8254:;
    /* $8254: 20 */ nes_instruction_boundary(0x8254, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0256); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8254, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8257:;
    /* $8257: A6 */ nes_instruction_boundary(0x8257, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8259:;
    /* $8259: B5 */ nes_instruction_boundary(0x8259, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_825B:;
    /* $825B: 9D */ nes_instruction_boundary(0x825B, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_825E:;
    /* $825E: B5 */ nes_instruction_boundary(0x825E, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8260:;
    /* $8260: 9D */ nes_instruction_boundary(0x8260, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8263:;
    /* $8263: A9 */ nes_instruction_boundary(0x8263, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8265:;
    /* $8265: 9D */ nes_instruction_boundary(0x8265, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8268:;
    /* $8268: 9D */ nes_instruction_boundary(0x8268, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_826B:;
    /* $826B: A9 */ nes_instruction_boundary(0x826B, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_826D:;
    /* $826D: 8D */ nes_instruction_boundary(0x826D, 4); nes_write(0x6031, g_cpu.A);
label_8270:;
    /* $8270: A9 */ nes_instruction_boundary(0x8270, 2); g_cpu.A = 0x62; FLAG_NZ(g_cpu.A);
label_8272:;
    /* $8272: A0 */ nes_instruction_boundary(0x8272, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8274:;
    /* $8274: 4C */ nes_instruction_boundary(0x8274, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8277_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8277_b18");
#endif
label_8277:;
    /* $8277: 20 */ nes_instruction_boundary(0x8277, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0279); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8277, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_827A:;
    /* $827A: A9 */ nes_instruction_boundary(0x827A, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_827C:;
    /* $827C: A2 */ nes_instruction_boundary(0x827C, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_827E:;
    /* $827E: 20 */ nes_instruction_boundary(0x827E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0280); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x827E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8281:;
    /* $8281: 60 */ nes_instruction_boundary(0x8281, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_828D_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_828D_b18");
#endif
label_828D:;
    /* $828D: 20 */ nes_instruction_boundary(0x828D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x028F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA282, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x828D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8290:;
    /* $8290: 90 */ nes_instruction_boundary(0x8290, 2); if (!g_cpu.C) goto label_8293;
label_8292:;
    /* $8292: 60 */ nes_instruction_boundary(0x8292, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8293:;
    /* $8293: 20 */ nes_instruction_boundary(0x8293, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0295); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8293, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8296:;
    /* $8296: B0 */ nes_instruction_boundary(0x8296, 2); if (g_cpu.C) goto label_82A4;
label_8298:;
    /* $8298: 4A */ nes_instruction_boundary(0x8298, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8299:;
    /* $8299: 90 */ nes_instruction_boundary(0x8299, 2); if (!g_cpu.C) goto label_829E;
label_829B:;
    /* $829B: 20 */ nes_instruction_boundary(0x829B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x029D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x829B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_829E:;
    /* $829E: 20 */ nes_instruction_boundary(0x829E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x829E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82A1:;
    /* $82A1: 4C */ nes_instruction_boundary(0x82A1, 3); nes_cpu_instruction_boundary(0x8CE4, 2); call_by_address_tail(0x8CE4, 18); return;
label_82A4:;
    /* $82A4: A6 */ nes_instruction_boundary(0x82A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_82A6:;
    /* $82A6: A9 */ nes_instruction_boundary(0x82A6, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_82A8:;
    /* $82A8: 8D */ nes_instruction_boundary(0x82A8, 4); nes_write(0x6031, g_cpu.A);
label_82AB:;
    /* $82AB: A9 */ nes_instruction_boundary(0x82AB, 2); g_cpu.A = 0x65; FLAG_NZ(g_cpu.A);
label_82AD:;
    /* $82AD: A0 */ nes_instruction_boundary(0x82AD, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_82AF:;
    /* $82AF: 4C */ nes_instruction_boundary(0x82AF, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_86F0_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86F0_b18");
#endif
label_86F0:;
    /* $86F0: A6 */ nes_instruction_boundary(0x86F0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_86F2:;
    /* $86F2: BD */ nes_instruction_boundary(0x86F2, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86F5:;
    /* $86F5: A0 */ nes_instruction_boundary(0x86F5, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_86F7:;
    /* $86F7: C9 */ nes_instruction_boundary(0x86F7, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_86F9:;
    /* $86F9: D0 */ nes_instruction_boundary(0x86F9, 2); if (!g_cpu.Z) goto label_86FC;
label_86FB:;
    /* $86FB: C8 */ nes_instruction_boundary(0x86FB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86FC:;
    /* $86FC: B9 */ nes_instruction_boundary(0x86FC, 4); g_cpu.A = nes_read((0xA6EA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86FF:;
    /* $86FF: 9D */ nes_instruction_boundary(0x86FF, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8702:;
    /* $8702: 98 */ nes_instruction_boundary(0x8702, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8703:;
    /* $8703: 0A */ nes_instruction_boundary(0x8703, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8704:;
    /* $8704: A8 */ nes_instruction_boundary(0x8704, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8705:;
    /* $8705: B9 */ nes_instruction_boundary(0x8705, 4); g_cpu.A = nes_read((0xA6EC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8708:;
    /* $8708: 9D */ nes_instruction_boundary(0x8708, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_870B:;
    /* $870B: B9 */ nes_instruction_boundary(0x870B, 4); g_cpu.A = nes_read((0xA6ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_870E:;
    /* $870E: 9D */ nes_instruction_boundary(0x870E, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8711:;
    /* $8711: 60 */ nes_instruction_boundary(0x8711, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8712_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8712_b18");
#endif
label_8712:;
    /* $8712: A6 */ nes_instruction_boundary(0x8712, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8714:;
    /* $8714: BD */ nes_instruction_boundary(0x8714, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8717:;
    /* $8717: 0A */ nes_instruction_boundary(0x8717, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8718:;
    /* $8718: 7E */ nes_instruction_boundary(0x8718, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_871B:;
    /* $871B: 7E */ nes_instruction_boundary(0x871B, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_871E:;
    /* $871E: 60 */ nes_instruction_boundary(0x871E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_880C_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_882B;
    }
label_880C:;
    /* $880C: 20 */ nes_instruction_boundary(0x880C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x080E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA771, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x880C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_880F:;
    /* $880F: 90 */ nes_instruction_boundary(0x880F, 2); if (!g_cpu.C) goto label_8818;
label_8811:;
    /* $8811: 60 */ nes_instruction_boundary(0x8811, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8812:;
    /* $8812: 20 */ nes_instruction_boundary(0x8812, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA766, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8815:;
    /* $8815: 90 */ nes_instruction_boundary(0x8815, 2); if (!g_cpu.C) goto label_8818;
label_8817:;
    /* $8817: 60 */ nes_instruction_boundary(0x8817, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8818:;
    /* $8818: 20 */ nes_instruction_boundary(0x8818, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x081A); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8818, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_881B:;
    /* $881B: 90 */ nes_instruction_boundary(0x881B, 2); if (!g_cpu.C) goto label_8824;
label_881D:;
    /* $881D: 4A */ nes_instruction_boundary(0x881D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_881E:;
    /* $881E: 90 */ nes_instruction_boundary(0x881E, 2); if (!g_cpu.C) goto label_8823;
label_8820:;
    /* $8820: 4C */ nes_instruction_boundary(0x8820, 3); nes_cpu_instruction_boundary(0x84B9, 2); call_by_address_tail(0x84B9, 18); return;
label_8823:;
    /* $8823: 60 */ nes_instruction_boundary(0x8823, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8824:;
    /* $8824: A6 */ nes_instruction_boundary(0x8824, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8826:;
    /* $8826: A9 */ nes_instruction_boundary(0x8826, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8828:;
    /* $8828: 8D */ nes_instruction_boundary(0x8828, 4); nes_write(0x6031, g_cpu.A);
label_882B:;
    /* $882B: A9 */ nes_instruction_boundary(0x882B, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_882D:;
    /* $882D: A0 */ nes_instruction_boundary(0x882D, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_882F:;
    /* $882F: 4C */ nes_instruction_boundary(0x882F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_880C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_880C_b18");
#endif
    func_880C_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_882B_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_882B_b18");
#endif
    func_880C_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_886A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_886A_b18");
#endif
label_886A:;
    /* $886A: AE */ nes_instruction_boundary(0x886A, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_886D:;
    /* $886D: BD */ nes_instruction_boundary(0x886D, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8870:;
    /* $8870: 85 */ nes_instruction_boundary(0x8870, 3); nes_write(0x00, g_cpu.A);
label_8872:;
    /* $8872: BD */ nes_instruction_boundary(0x8872, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8875:;
    /* $8875: 85 */ nes_instruction_boundary(0x8875, 3); nes_write(0x01, g_cpu.A);
label_8877:;
    /* $8877: A9 */ nes_instruction_boundary(0x8877, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_8879:;
    /* $8879: 20 */ nes_instruction_boundary(0x8879, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x087B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8879, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_887C:;
    /* $887C: A0 */ nes_instruction_boundary(0x887C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_887E:;
    /* $887E: 38 */ nes_instruction_boundary(0x887E, 2); g_cpu.C = 1;
label_887F:;
    /* $887F: E9 */ nes_instruction_boundary(0x887F, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8881:;
    /* $8881: B0 */ nes_instruction_boundary(0x8881, 2); if (g_cpu.C) goto label_8884;
label_8883:;
    /* $8883: 88 */ nes_instruction_boundary(0x8883, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8884:;
    /* $8884: 18 */ nes_instruction_boundary(0x8884, 2); g_cpu.C = 0;
label_8885:;
    /* $8885: 65 */ nes_instruction_boundary(0x8885, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8887:;
    /* $8887: 85 */ nes_instruction_boundary(0x8887, 3); nes_write(0x04, g_cpu.A);
label_8889:;
    /* $8889: 9D */ nes_instruction_boundary(0x8889, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_888C:;
    /* $888C: 98 */ nes_instruction_boundary(0x888C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_888D:;
    /* $888D: 65 */ nes_instruction_boundary(0x888D, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_888F:;
    /* $888F: 85 */ nes_instruction_boundary(0x888F, 3); nes_write(0x05, g_cpu.A);
label_8891:;
    /* $8891: 9D */ nes_instruction_boundary(0x8891, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8894:;
    /* $8894: BD */ nes_instruction_boundary(0x8894, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8897:;
    /* $8897: 85 */ nes_instruction_boundary(0x8897, 3); nes_write(0x02, g_cpu.A);
label_8899:;
    /* $8899: BD */ nes_instruction_boundary(0x8899, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_889C:;
    /* $889C: 85 */ nes_instruction_boundary(0x889C, 3); nes_write(0x03, g_cpu.A);
label_889E:;
    /* $889E: A9 */ nes_instruction_boundary(0x889E, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_88A0:;
    /* $88A0: 20 */ nes_instruction_boundary(0x88A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88A3:;
    /* $88A3: A0 */ nes_instruction_boundary(0x88A3, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_88A5:;
    /* $88A5: 38 */ nes_instruction_boundary(0x88A5, 2); g_cpu.C = 1;
label_88A6:;
    /* $88A6: E9 */ nes_instruction_boundary(0x88A6, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88A8:;
    /* $88A8: B0 */ nes_instruction_boundary(0x88A8, 2); if (g_cpu.C) goto label_88AB;
label_88AA:;
    /* $88AA: 88 */ nes_instruction_boundary(0x88AA, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88AB:;
    /* $88AB: 18 */ nes_instruction_boundary(0x88AB, 2); g_cpu.C = 0;
label_88AC:;
    /* $88AC: 65 */ nes_instruction_boundary(0x88AC, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88AE:;
    /* $88AE: 85 */ nes_instruction_boundary(0x88AE, 3); nes_write(0x06, g_cpu.A);
label_88B0:;
    /* $88B0: 9D */ nes_instruction_boundary(0x88B0, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88B3:;
    /* $88B3: 98 */ nes_instruction_boundary(0x88B3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_88B4:;
    /* $88B4: 65 */ nes_instruction_boundary(0x88B4, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88B6:;
    /* $88B6: 85 */ nes_instruction_boundary(0x88B6, 3); nes_write(0x07, g_cpu.A);
label_88B8:;
    /* $88B8: 9D */ nes_instruction_boundary(0x88B8, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88BB:;
    /* $88BB: 20 */ nes_instruction_boundary(0x88BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88BE:;
    /* $88BE: 9D */ nes_instruction_boundary(0x88BE, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88C1:;
    /* $88C1: 60 */ nes_instruction_boundary(0x88C1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8952_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8952_b18");
#endif
label_8952:;
    /* $8952: 20 */ nes_instruction_boundary(0x8952, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0954); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8952, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8955:;
    /* $8955: A9 */ nes_instruction_boundary(0x8955, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8957:;
    /* $8957: A2 */ nes_instruction_boundary(0x8957, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_8959:;
    /* $8959: 20 */ nes_instruction_boundary(0x8959, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x095B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8959, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_895C:;
    /* $895C: 60 */ nes_instruction_boundary(0x895C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8968_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8968_b18");
#endif
label_8968:;
    /* $8968: 20 */ nes_instruction_boundary(0x8968, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA95D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8968, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_896B:;
    /* $896B: 90 */ nes_instruction_boundary(0x896B, 2); if (!g_cpu.C) goto label_896E;
label_896D:;
    /* $896D: 60 */ nes_instruction_boundary(0x896D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_896E:;
    /* $896E: A6 */ nes_instruction_boundary(0x896E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8970:;
    /* $8970: BD */ nes_instruction_boundary(0x8970, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8973:;
    /* $8973: F0 */ nes_instruction_boundary(0x8973, 2); if (g_cpu.Z) goto label_8993;
label_8975:;
    /* $8975: 20 */ nes_instruction_boundary(0x8975, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0977); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8975, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8978:;
    /* $8978: 90 */ nes_instruction_boundary(0x8978, 2); if (!g_cpu.C) goto label_8990;
label_897A:;
    /* $897A: 4A */ nes_instruction_boundary(0x897A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_897B:;
    /* $897B: 90 */ nes_instruction_boundary(0x897B, 2); if (!g_cpu.C) goto label_898A;
label_897D:;
    /* $897D: 20 */ nes_instruction_boundary(0x897D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x897D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8980:;
    /* $8980: A6 */ nes_instruction_boundary(0x8980, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8982:;
    /* $8982: A9 */ nes_instruction_boundary(0x8982, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8984:;
    /* $8984: 9D */ nes_instruction_boundary(0x8984, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8987:;
    /* $8987: 9D */ nes_instruction_boundary(0x8987, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_898A:;
    /* $898A: 20 */ nes_instruction_boundary(0x898A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA4D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x898A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_898D:;
    /* $898D: F0 */ nes_instruction_boundary(0x898D, 2); if (g_cpu.Z) goto label_8990;
label_898F:;
    /* $898F: 60 */ nes_instruction_boundary(0x898F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8990:;
    /* $8990: 4C */ nes_instruction_boundary(0x8990, 3); nes_cpu_instruction_boundary(0xAA15, 2); call_by_address_tail(0xAA15, 18); return;
label_8993:;
    /* $8993: BD */ nes_instruction_boundary(0x8993, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8996:;
    /* $8996: 9D */ nes_instruction_boundary(0x8996, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8999:;
    /* $8999: 20 */ nes_instruction_boundary(0x8999, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x099B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8999, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_899C:;
    /* $899C: B0 */ nes_instruction_boundary(0x899C, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x898A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_898A;
    }
label_899E:;
    /* $899E: 48 */ nes_instruction_boundary(0x899E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_899F:;
    /* $899F: 4A */ nes_instruction_boundary(0x899F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_89A0:;
    /* $89A0: 90 */ nes_instruction_boundary(0x89A0, 2); if (!g_cpu.C) goto label_89A5;
label_89A2:;
    /* $89A2: 20 */ nes_instruction_boundary(0x89A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89A5:;
    /* $89A5: 68 */ nes_instruction_boundary(0x89A5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_89A6:;
    /* $89A6: 29 */ nes_instruction_boundary(0x89A6, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_89A8:;
    /* $89A8: F0 */ nes_instruction_boundary(0x89A8, 2); if (g_cpu.Z) goto label_89AD;
label_89AA:;
    /* $89AA: 20 */ nes_instruction_boundary(0x89AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89AD:;
    /* $89AD: A6 */ nes_instruction_boundary(0x89AD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_89AF:;
    /* $89AF: BD */ nes_instruction_boundary(0x89AF, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89B2:;
    /* $89B2: 10 */ nes_instruction_boundary(0x89B2, 2); if (!g_cpu.N) goto label_89FF;
label_89B4:;
    /* $89B4: 18 */ nes_instruction_boundary(0x89B4, 2); g_cpu.C = 0;
label_89B5:;
    /* $89B5: BD */ nes_instruction_boundary(0x89B5, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89B8:;
    /* $89B8: 69 */ nes_instruction_boundary(0x89B8, 2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_89BA:;
    /* $89BA: A8 */ nes_instruction_boundary(0x89BA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_89BB:;
    /* $89BB: BD */ nes_instruction_boundary(0x89BB, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89BE:;
    /* $89BE: 69 */ nes_instruction_boundary(0x89BE, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_89C0:;
    /* $89C0: 8D */ nes_instruction_boundary(0x89C0, 4); nes_write(0x004C, g_cpu.A);
label_89C3:;
    /* $89C3: BD */ nes_instruction_boundary(0x89C3, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89C6:;
    /* $89C6: 8D */ nes_instruction_boundary(0x89C6, 4); nes_write(0x004B, g_cpu.A);
label_89C9:;
    /* $89C9: BD */ nes_instruction_boundary(0x89C9, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89CC:;
    /* $89CC: AA */ nes_instruction_boundary(0x89CC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_89CD:;
    /* $89CD: 20 */ nes_instruction_boundary(0x89CD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F241(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89D0:;
    /* $89D0: 85 */ nes_instruction_boundary(0x89D0, 3); nes_write(0x0C, g_cpu.A);
label_89D2:;
    /* $89D2: A6 */ nes_instruction_boundary(0x89D2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_89D4:;
    /* $89D4: B0 */ nes_instruction_boundary(0x89D4, 2); if (g_cpu.C) goto label_89E3;
label_89D6:;
    /* $89D6: AD */ nes_instruction_boundary(0x89D6, 4); g_cpu.A = nes_read(0x0579); FLAG_NZ(g_cpu.A);
label_89D9:;
    /* $89D9: 30 */ nes_instruction_boundary(0x89D9, 2); if (g_cpu.N) goto label_89EB;
label_89DB:;
    /* $89DB: C9 */ nes_instruction_boundary(0x89DB, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_89DD:;
    /* $89DD: B0 */ nes_instruction_boundary(0x89DD, 2); if (g_cpu.C) goto label_89E3;
label_89DF:;
    /* $89DF: A9 */ nes_instruction_boundary(0x89DF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_89E1:;
    /* $89E1: F0 */ nes_instruction_boundary(0x89E1, 2); if (g_cpu.Z) goto label_89E5;
label_89E3:;
    /* $89E3: A9 */ nes_instruction_boundary(0x89E3, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_89E5:;
    /* $89E5: 9D */ nes_instruction_boundary(0x89E5, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89E8:;
    /* $89E8: 4C */ nes_instruction_boundary(0x89E8, 3); nes_cpu_instruction_boundary(0xA9FF, 2); call_by_address_tail(0xA9FF, 18); return;
label_89EB:;
    /* $89EB: BD */ nes_instruction_boundary(0x89EB, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89EE:;
    /* $89EE: D0 */ nes_instruction_boundary(0x89EE, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x89E3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E3;
    }
label_89F0:;
    /* $89F0: 20 */ nes_instruction_boundary(0x89F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9EC3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F3:;
    /* $89F3: 90 */ nes_instruction_boundary(0x89F3, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x89E3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E3;
    }
label_89F5:;
    /* $89F5: AD */ nes_instruction_boundary(0x89F5, 4); g_cpu.A = nes_read(0x0579); FLAG_NZ(g_cpu.A);
label_89F8:;
    /* $89F8: C9 */ nes_instruction_boundary(0x89F8, 2); { int r=g_cpu.A-0xF8; g_cpu.C=(g_cpu.A>=0xF8)?1:0; FLAG_NZ(r&0xFF); }
label_89FA:;
    /* $89FA: 90 */ nes_instruction_boundary(0x89FA, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x89E3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E3;
    }
label_89FC:;
    /* $89FC: 4C */ nes_instruction_boundary(0x89FC, 3); nes_cpu_instruction_boundary(0xA98A, 2); call_by_address_tail(0xA98A, 18); return;
label_89FF:;
    /* $89FF: BD */ nes_instruction_boundary(0x89FF, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A02:;
    /* $8A02: 9D */ nes_instruction_boundary(0x8A02, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A05:;
    /* $8A05: A6 */ nes_instruction_boundary(0x8A05, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8A07:;
    /* $8A07: BD */ nes_instruction_boundary(0x8A07, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A0A:;
    /* $8A0A: C9 */ nes_instruction_boundary(0x8A0A, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8A0C:;
    /* $8A0C: 90 */ nes_instruction_boundary(0x8A0C, 2); if (!g_cpu.C) goto label_8A14;
label_8A0E:;
    /* $8A0E: 20 */ nes_instruction_boundary(0x8A0E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A10); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A0E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A11:;
    /* $8A11: 20 */ nes_instruction_boundary(0x8A11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8CE4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A14:;
    /* $8A14: 60 */ nes_instruction_boundary(0x8A14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8ED1_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ED1_b18");
#endif
label_8ED1:;
    /* $8ED1: A9 */ nes_instruction_boundary(0x8ED1, 2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_8ED3:;
    /* $8ED3: A2 */ nes_instruction_boundary(0x8ED3, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_8ED5:;
    /* $8ED5: 20 */ nes_instruction_boundary(0x8ED5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ED7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ED5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ED8:;
    /* $8ED8: B0 */ nes_instruction_boundary(0x8ED8, 2); if (g_cpu.C) goto label_8EE6;
label_8EDA:;
    /* $8EDA: A0 */ nes_instruction_boundary(0x8EDA, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_8EDC:;
    /* $8EDC: 20 */ nes_instruction_boundary(0x8EDC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EDE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EDC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EDF:;
    /* $8EDF: B0 */ nes_instruction_boundary(0x8EDF, 2); if (g_cpu.C) goto label_8EE6;
label_8EE1:;
    /* $8EE1: C9 */ nes_instruction_boundary(0x8EE1, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8EE3:;
    /* $8EE3: D0 */ nes_instruction_boundary(0x8EE3, 2); if (!g_cpu.Z) goto label_8EE6;
label_8EE5:;
    /* $8EE5: 60 */ nes_instruction_boundary(0x8EE5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8EE6:;
    /* $8EE6: A6 */ nes_instruction_boundary(0x8EE6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EE8:;
    /* $8EE8: 4C */ nes_instruction_boundary(0x8EE8, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_8EEB_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EEB_b18");
#endif
label_8EEB:;
    /* $8EEB: A9 */ nes_instruction_boundary(0x8EEB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8EED:;
    /* $8EED: 85 */ nes_instruction_boundary(0x8EED, 3); nes_write(0x00, g_cpu.A);
label_8EEF:;
    /* $8EEF: A6 */ nes_instruction_boundary(0x8EEF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EF1:;
    /* $8EF1: A9 */ nes_instruction_boundary(0x8EF1, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8EF3:;
    /* $8EF3: BC */ nes_instruction_boundary(0x8EF3, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8EF6:;
    /* $8EF6: 10 */ nes_instruction_boundary(0x8EF6, 2); if (!g_cpu.N) goto label_8EFC;
label_8EF8:;
    /* $8EF8: A9 */ nes_instruction_boundary(0x8EF8, 2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8EFA:;
    /* $8EFA: C6 */ nes_instruction_boundary(0x8EFA, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EFC:;
    /* $8EFC: 18 */ nes_instruction_boundary(0x8EFC, 2); g_cpu.C = 0;
label_8EFD:;
    /* $8EFD: 75 */ nes_instruction_boundary(0x8EFD, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EFF:;
    /* $8EFF: 95 */ nes_instruction_boundary(0x8EFF, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F01:;
    /* $8F01: B5 */ nes_instruction_boundary(0x8F01, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F03:;
    /* $8F03: 65 */ nes_instruction_boundary(0x8F03, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F05:;
    /* $8F05: 95 */ nes_instruction_boundary(0x8F05, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F07:;
    /* $8F07: 60 */ nes_instruction_boundary(0x8F07, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8F21_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F21_b18");
#endif
label_8F21:;
    /* $8F21: A6 */ nes_instruction_boundary(0x8F21, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8F23:;
    /* $8F23: BC */ nes_instruction_boundary(0x8F23, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F26:;
    /* $8F26: B9 */ nes_instruction_boundary(0x8F26, 4); g_cpu.A = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F29:;
    /* $8F29: 29 */ nes_instruction_boundary(0x8F29, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8F2B:;
    /* $8F2B: A8 */ nes_instruction_boundary(0x8F2B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F2C:;
    /* $8F2C: B5 */ nes_instruction_boundary(0x8F2C, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F2E:;
    /* $8F2E: 18 */ nes_instruction_boundary(0x8F2E, 2); g_cpu.C = 0;
label_8F2F:;
    /* $8F2F: 79 */ nes_instruction_boundary(0x8F2F, 4); { uint8_t m=nes_read((0xAF3C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F32:;
    /* $8F32: 95 */ nes_instruction_boundary(0x8F32, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F34:;
    /* $8F34: B5 */ nes_instruction_boundary(0x8F34, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F36:;
    /* $8F36: 79 */ nes_instruction_boundary(0x8F36, 4); { uint8_t m=nes_read((0xAF40 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F39:;
    /* $8F39: 95 */ nes_instruction_boundary(0x8F39, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8F3B:;
    /* $8F3B: 60 */ nes_instruction_boundary(0x8F3B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9862_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9862_b18");
#endif
label_9862:;
    /* $9862: 20 */ nes_instruction_boundary(0x9862, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1864); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8B8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9862, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9865:;
    /* $9865: 90 */ nes_instruction_boundary(0x9865, 2); if (!g_cpu.C) goto label_9868;
label_9867:;
    /* $9867: 60 */ nes_instruction_boundary(0x9867, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9868:;
    /* $9868: 20 */ nes_instruction_boundary(0x9868, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986B:;
    /* $986B: B0 */ nes_instruction_boundary(0x986B, 2); if (g_cpu.C) goto label_9879;
label_986D:;
    /* $986D: 4A */ nes_instruction_boundary(0x986D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_986E:;
    /* $986E: 90 */ nes_instruction_boundary(0x986E, 2); if (!g_cpu.C) goto label_9873;
label_9870:;
    /* $9870: 20 */ nes_instruction_boundary(0x9870, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1872); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9870, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9873:;
    /* $9873: 20 */ nes_instruction_boundary(0x9873, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1875); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9873, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9876:;
    /* $9876: 4C */ nes_instruction_boundary(0x9876, 3); nes_cpu_instruction_boundary(0x8CE4, 2); call_by_address_tail(0x8CE4, 18); return;
label_9879:;
    /* $9879: A9 */ nes_instruction_boundary(0x9879, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_987B:;
    /* $987B: 20 */ nes_instruction_boundary(0x987B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x187D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x987B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_987E:;
    /* $987E: A6 */ nes_instruction_boundary(0x987E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9880:;
    /* $9880: A9 */ nes_instruction_boundary(0x9880, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9882:;
    /* $9882: 8D */ nes_instruction_boundary(0x9882, 4); nes_write(0x6031, g_cpu.A);
label_9885:;
    /* $9885: A9 */ nes_instruction_boundary(0x9885, 2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_9887:;
    /* $9887: A0 */ nes_instruction_boundary(0x9887, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9889:;
    /* $9889: 4C */ nes_instruction_boundary(0x9889, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9954_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9954_b18");
#endif
label_9954:;
    /* $9954: A9 */ nes_instruction_boundary(0x9954, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_9956:;
    /* $9956: A2 */ nes_instruction_boundary(0x9956, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_9958:;
    /* $9958: 20 */ nes_instruction_boundary(0x9958, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9958, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995B:;
    /* $995B: A0 */ nes_instruction_boundary(0x995B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_995D:;
    /* $995D: 20 */ nes_instruction_boundary(0x995D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x995D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9960:;
    /* $9960: B0 */ nes_instruction_boundary(0x9960, 2); if (g_cpu.C) goto label_997E;
label_9962:;
    /* $9962: C9 */ nes_instruction_boundary(0x9962, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9964:;
    /* $9964: D0 */ nes_instruction_boundary(0x9964, 2); if (!g_cpu.Z) goto label_997E;
label_9966:;
    /* $9966: AD */ nes_instruction_boundary(0x9966, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_9969:;
    /* $9969: 4A */ nes_instruction_boundary(0x9969, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_996A:;
    /* $996A: 90 */ nes_instruction_boundary(0x996A, 2); if (!g_cpu.C) goto label_997D;
label_996C:;
    /* $996C: A6 */ nes_instruction_boundary(0x996C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_996E:;
    /* $996E: BD */ nes_instruction_boundary(0x996E, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: 18 */ nes_instruction_boundary(0x9971, 2); g_cpu.C = 0;
label_9972:;
    /* $9972: 69 */ nes_instruction_boundary(0x9972, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_9974:;
    /* $9974: C9 */ nes_instruction_boundary(0x9974, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9976:;
    /* $9976: 90 */ nes_instruction_boundary(0x9976, 2); if (!g_cpu.C) goto label_997A;
label_9978:;
    /* $9978: E9 */ nes_instruction_boundary(0x9978, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_997A:;
    /* $997A: 9D */ nes_instruction_boundary(0x997A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_997D:;
    /* $997D: 60 */ nes_instruction_boundary(0x997D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_997E:;
    /* $997E: A6 */ nes_instruction_boundary(0x997E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9980:;
    /* $9980: 4C */ nes_instruction_boundary(0x9980, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_99CA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99CA_b18");
#endif
label_99CA:;
    /* $99CA: A0 */ nes_instruction_boundary(0x99CA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_99CC:;
    /* $99CC: 20 */ nes_instruction_boundary(0x99CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99CF:;
    /* $99CF: A6 */ nes_instruction_boundary(0x99CF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_99D1:;
    /* $99D1: BC */ nes_instruction_boundary(0x99D1, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_99D4:;
    /* $99D4: 10 */ nes_instruction_boundary(0x99D4, 2); if (!g_cpu.N) goto label_99E9;
label_99D6:;
    /* $99D6: C9 */ nes_instruction_boundary(0x99D6, 2); { int r=g_cpu.A-0xCC; g_cpu.C=(g_cpu.A>=0xCC)?1:0; FLAG_NZ(r&0xFF); }
label_99D8:;
    /* $99D8: 90 */ nes_instruction_boundary(0x99D8, 2); if (!g_cpu.C) goto label_99DF;
label_99DA:;
    /* $99DA: A9 */ nes_instruction_boundary(0x99DA, 2); g_cpu.A = 0xCC; FLAG_NZ(g_cpu.A);
label_99DC:;
    /* $99DC: 4C */ nes_instruction_boundary(0x99DC, 3); nes_cpu_instruction_boundary(0xB9E5, 2); call_by_address_tail(0xB9E5, 18); return;
label_99DF:;
    /* $99DF: C9 */ nes_instruction_boundary(0x99DF, 2); { int r=g_cpu.A-0xB4; g_cpu.C=(g_cpu.A>=0xB4)?1:0; FLAG_NZ(r&0xFF); }
label_99E1:;
    /* $99E1: B0 */ nes_instruction_boundary(0x99E1, 2); if (g_cpu.C) goto label_99E5;
label_99E3:;
    /* $99E3: A9 */ nes_instruction_boundary(0x99E3, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_99E5:;
    /* $99E5: 9D */ nes_instruction_boundary(0x99E5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99E8:;
    /* $99E8: 60 */ nes_instruction_boundary(0x99E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_99E9:;
    /* $99E9: C9 */ nes_instruction_boundary(0x99E9, 2); { int r=g_cpu.A-0x4C; g_cpu.C=(g_cpu.A>=0x4C)?1:0; FLAG_NZ(r&0xFF); }
label_99EB:;
    /* $99EB: 90 */ nes_instruction_boundary(0x99EB, 2); if (!g_cpu.C) goto label_99F2;
label_99ED:;
    /* $99ED: A9 */ nes_instruction_boundary(0x99ED, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_99EF:;
    /* $99EF: 4C */ nes_instruction_boundary(0x99EF, 3); nes_cpu_instruction_boundary(0xB9F8, 2); call_by_address_tail(0xB9F8, 18); return;
label_99F2:;
    /* $99F2: C9 */ nes_instruction_boundary(0x99F2, 2); { int r=g_cpu.A-0x34; g_cpu.C=(g_cpu.A>=0x34)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: B0 */ nes_instruction_boundary(0x99F4, 2); if (g_cpu.C) goto label_99F8;
label_99F6:;
    /* $99F6: A9 */ nes_instruction_boundary(0x99F6, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_99F8:;
    /* $99F8: 9D */ nes_instruction_boundary(0x99F8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99FB:;
    /* $99FB: 60 */ nes_instruction_boundary(0x99FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84AE_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84AE_b18");
#endif
label_84AE:;
    /* $84AE: A0 */ nes_instruction_boundary(0x84AE, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_84B0:;
    /* $84B0: B1 */ nes_instruction_boundary(0x84B0, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84B2:;
    /* $84B2: 0A */ nes_instruction_boundary(0x84B2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84B3:;
    /* $84B3: 0A */ nes_instruction_boundary(0x84B3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84B4:;
    /* $84B4: 0A */ nes_instruction_boundary(0x84B4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84B5:;
    /* $84B5: 85 */ nes_instruction_boundary(0x84B5, 3); nes_write(0x00, g_cpu.A);
label_84B7:;
    /* $84B7: A6 */ nes_instruction_boundary(0x84B7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84B9:;
    /* $84B9: BD */ nes_instruction_boundary(0x84B9, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84BC:;
    /* $84BC: 20 */ nes_instruction_boundary(0x84BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84BF:;
    /* $84BF: 18 */ nes_instruction_boundary(0x84BF, 2); g_cpu.C = 0;
label_84C0:;
    /* $84C0: 65 */ nes_instruction_boundary(0x84C0, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_84C2:;
    /* $84C2: 9D */ nes_instruction_boundary(0x84C2, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84C5:;
    /* $84C5: A0 */ nes_instruction_boundary(0x84C5, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_84C7:;
    /* $84C7: 4C */ nes_instruction_boundary(0x84C7, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 18); return;
}

void func_8538_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_854B;
        case 2: goto label_853F;
    }
label_8538:;
    /* $8538: 20 */ nes_instruction_boundary(0x8538, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x053A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA524, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8538, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_853B:;
    /* $853B: A2 */ nes_instruction_boundary(0x853B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_853D:;
    /* $853D: A0 */ nes_instruction_boundary(0x853D, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_853F:;
    /* $853F: 20 */ nes_instruction_boundary(0x853F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0541); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x853F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8542:;
    /* $8542: 20 */ nes_instruction_boundary(0x8542, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0544); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8542, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8545:;
    /* $8545: A8 */ nes_instruction_boundary(0x8545, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8546:;
    /* $8546: B9 */ nes_instruction_boundary(0x8546, 4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_854C;
label_854B:;
    /* $854B: 60 */ nes_instruction_boundary(0x854B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_854C:;
    /* $854C: A9 */ nes_instruction_boundary(0x854C, 2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_854E:;
    /* $854E: A0 */ nes_instruction_boundary(0x854E, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_8550:;
    /* $8550: 4C */ nes_instruction_boundary(0x8550, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_8538_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8538_b18");
#endif
    func_8538_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_854B_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_854B_b18");
#endif
    func_8538_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_853F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_853F_b18");
#endif
    func_8538_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8444_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8461;
    }
label_8444:;
    /* $8444: A0 */ nes_instruction_boundary(0x8444, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8446:;
    /* $8446: 20 */ nes_instruction_boundary(0x8446, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0448); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8446, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8449:;
    /* $8449: 18 */ nes_instruction_boundary(0x8449, 2); g_cpu.C = 0;
label_844A:;
    /* $844A: 69 */ nes_instruction_boundary(0x844A, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_844C:;
    /* $844C: 20 */ nes_instruction_boundary(0x844C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x044E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x844C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_844F:;
    /* $844F: 48 */ nes_instruction_boundary(0x844F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8450:;
    /* $8450: A6 */ nes_instruction_boundary(0x8450, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8452:;
    /* $8452: BD */ nes_instruction_boundary(0x8452, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8455:;
    /* $8455: 20 */ nes_instruction_boundary(0x8455, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0457); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8455, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8458:;
    /* $8458: AA */ nes_instruction_boundary(0x8458, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8459:;
    /* $8459: A9 */ nes_instruction_boundary(0x8459, 2); g_cpu.A = 0x7A; FLAG_NZ(g_cpu.A);
label_845B:;
    /* $845B: 18 */ nes_instruction_boundary(0x845B, 2); g_cpu.C = 0;
label_845C:;
    /* $845C: 7D */ nes_instruction_boundary(0x845C, 4); { uint8_t m=nes_read((0xA4A2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_845F:;
    /* $845F: 85 */ nes_instruction_boundary(0x845F, 3); nes_write(0x00, g_cpu.A);
label_8461:;
    /* $8461: A9 */ nes_instruction_boundary(0x8461, 2); g_cpu.A = 0xA4; FLAG_NZ(g_cpu.A);
label_8463:;
    /* $8463: 69 */ nes_instruction_boundary(0x8463, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8465:;
    /* $8465: 85 */ nes_instruction_boundary(0x8465, 3); nes_write(0x01, g_cpu.A);
label_8467:;
    /* $8467: 68 */ nes_instruction_boundary(0x8467, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8468:;
    /* $8468: A8 */ nes_instruction_boundary(0x8468, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8469:;
    /* $8469: B1 */ nes_instruction_boundary(0x8469, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: C9 */ nes_instruction_boundary(0x846B, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_846D:;
    /* $846D: F0 */ nes_instruction_boundary(0x846D, 2); if (g_cpu.Z) goto label_8477;
label_846F:;
    /* $846F: A6 */ nes_instruction_boundary(0x846F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8471:;
    /* $8471: 9D */ nes_instruction_boundary(0x8471, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8474:;
    /* $8474: A9 */ nes_instruction_boundary(0x8474, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8476:;
    /* $8476: 60 */ nes_instruction_boundary(0x8476, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8477:;
    /* $8477: A9 */ nes_instruction_boundary(0x8477, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8479:;
    /* $8479: 60 */ nes_instruction_boundary(0x8479, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8444_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8444_b18");
#endif
    func_8444_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8461_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b18");
#endif
    func_8444_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

