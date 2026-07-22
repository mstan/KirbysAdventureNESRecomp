/* kirbys-adventure_full_bank18_part01.c — PRG bank 18 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8608_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8608_b18");
#endif
label_8608:;
    /* $8608: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_860A:;
    /* $860A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860D:;
    /* $860D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8610:;
    /* $8610: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8611:;
    /* $8611: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8613:;
    /* $8613: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8616:;
    /* $8616: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8621;
label_8618:;
    /* $8618: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861A:;
    /* $861A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_861B:;
    /* $861B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861E:;
    /* $861E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8621;
label_8620:;
    /* $8620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8621:;
    /* $8621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8626:;
    /* $8626: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA634 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA636 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_862E:;
    /* $862E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A510_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A510_b18");
#endif
label_A510:;
    /* $A510: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A522;
label_A512:;
    /* $A512: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A513:;
    /* $A513: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A516:;
    /* $A516: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A519:;
    /* $A519: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A51B:;
    /* $A51B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_A51D:;
    /* $A51D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A51F:;
    /* $A51F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_A522:;
    /* $A522: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A524:;
    /* $A524: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A525:;
    /* $A525: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A55C;
label_A527:;
    /* $A527: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A529:;
    /* $A529: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A52C:;
    /* $A52C: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A530;
label_A52E:;
    /* $A52E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_A530:;
    /* $A530: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A531:;
    /* $A531: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A533:;
    /* $A533: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0535); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA533, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A536:;
    /* $A536: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0538); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA536, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A539:;
    /* $A539: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A53B:;
    /* $A53B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A53C:;
    /* $A53C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F51 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A55C;
label_A541:;
    /* $A541: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A546:;
    /* $A546: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A54A;
label_A548:;
    /* $A548: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_A54A:;
    /* $A54A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A54B:;
    /* $A54B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A54D:;
    /* $A54D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x054F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA54D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A550:;
    /* $A550: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A555:;
    /* $A555: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A556:;
    /* $A556: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A557:;
    /* $A557: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F62 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A55A:;
    /* $A55A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A57F;
label_A55C:;
    /* $A55C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x055E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA55C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A55F:;
    /* $A55F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0561); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA55F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A562:;
    /* $A562: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A565:;
    /* $A565: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_A567:;
    /* $A567: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0569); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x882B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA567, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A56A:;
    /* $A56A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56D:;
    /* $A56D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A56F:;
    /* $A56F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A574:;
    /* $A574: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A577:;
    /* $A577: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A579:;
    /* $A579: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_A57B:;
    /* $A57B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A57E:;
    /* $A57E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A57F:;
    /* $A57F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A580:;
    /* $A580: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0582); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD8D5, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA580, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A583:;
    /* $A583: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A584:;
    /* $A584: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9848_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9848_b18");
#endif
label_9848:;
    /* $9848: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x4C + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_984A:;
    /* $984A: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_984C:;
    /* $984C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_984E:;
    /* $984E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9850:;
    /* $9850: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9853:;
    /* $9853: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8540_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8540_b18");
#endif
label_8540:;
    /* $8540: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04E0), 18); return; }
label_8542:;
    /* $8542: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0544); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8542, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8545:;
    /* $8545: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8546:;
    /* $8546: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8549:;
    /* $8549: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_854C;
label_854B:;
    /* $854B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_854C:;
    /* $854C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_854E:;
    /* $854E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_8550:;
    /* $8550: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA0, -1); return;
}

void func_85F9_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F9_b18");
#endif
label_85F9:;
    /* $85F9: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_864F;
label_85FB:;
    /* $85FB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85FD:;
    /* $85FD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_85FF:;
    /* $85FF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_8601:;
    /* $8601: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0603); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8601, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8604:;
    /* $8604: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8620;
label_8606:;
    /* $8606: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8608:;
    /* $8608: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_860A:;
    /* $860A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860D:;
    /* $860D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8610:;
    /* $8610: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8611:;
    /* $8611: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8613:;
    /* $8613: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8616:;
    /* $8616: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8621;
label_8618:;
    /* $8618: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861A:;
    /* $861A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_861B:;
    /* $861B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861E:;
    /* $861E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8621;
label_8620:;
    /* $8620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8621:;
    /* $8621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8626:;
    /* $8626: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA634 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA636 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_862E:;
    /* $862E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_864F:;
    /* $864F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8651:;
    /* $8651: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8651); return;
}

void func_9005_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9005_b18");
#endif
label_9005:;
    /* $9005: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9007:;
    /* $9007: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9009:;
    /* $9009: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_900C:;
    /* $900C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_900E:;
    /* $900E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAF; FLAG_NZ(g_cpu.Y);
label_9010:;
    /* $9010: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8634_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8634_b18");
#endif
label_8634:;
    /* $8634: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA5EF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8637:;
    /* $8637: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA6); FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x6EA4; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863C:;
    /* $863C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863F:;
    /* $863F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8640:;
    /* $8640: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA647 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8643:;
    /* $8643: 99 */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8646:;
    /* $8646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAAA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b18");
#endif
label_AAAA:;
    /* $AAAA: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x8DA2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAAD:;
    /* $AAAD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAB0:;
    /* $AAB0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98EA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98EA_b18");
#endif
label_98EA:;
    /* $98EA: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2228 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98ED:;
    /* $98ED: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98EF:;
    /* $98EF: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x901A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98F2:;
    /* $98F2: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_98F4:;
    /* $98F4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x18A3), 18); return; }
label_98F6:;
    /* $98F6: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_98F8:;
    /* $98F8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_98FA:;
    /* $98FA: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0B00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98FD:;
    /* $98FD: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_98FE:;
    /* $98FE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFF3A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9901:;
    /* $9901: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9901); return;
}

void func_AADF_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AADF_b18");
#endif
label_AADF:;
    /* $AADF: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_AAE1:;
    /* $AAE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB0C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAE4:;
    /* $AAE4: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAE7:;
    /* $AAE7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA56_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA56_b18");
#endif
label_AA56:;
    /* $AA56: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA57:;
    /* $AA57: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA58:;
    /* $AA58: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_AA5A:;
    /* $AA5A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_AA8E;
label_AA5C:;
    /* $AA5C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AA5D:;
    /* $AA5D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA5E:;
    /* $AA5E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_AA75;
label_AA60:;
    /* $AA60: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA61:;
    /* $AA61: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA62:;
    /* $AA62: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AA67;
label_AA64:;
    /* $AA64: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A66); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA64, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA67:;
    /* $AA67: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA69:;
    /* $AA69: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_AA6B:;
    /* $AA6B: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_AA6E:;
    /* $AA6E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEA; FLAG_NZ(g_cpu.A);
label_AA70:;
    /* $AA70: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA9; FLAG_NZ(g_cpu.Y);
label_AA72:;
    /* $AA72: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_AA75:;
    /* $AA75: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA78:;
    /* $AA78: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA7A:;
    /* $AA7A: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA7C:;
    /* $AA7C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_AA7E:;
    /* $AA7E: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_AA80:;
    /* $AA80: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA82:;
    /* $AA82: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_AA84:;
    /* $AA84: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_AA87:;
    /* $AA87: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_AA89:;
    /* $AA89: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_AA8B:;
    /* $AA8B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_AA8E:;
    /* $AA8E: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AA8F:;
    /* $AA8F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA90:;
    /* $AA90: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_AA95;
label_AA92:;
    /* $AA92: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A94); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA92, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA95:;
    /* $AA95: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA97:;
    /* $AA97: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8503, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA9A:;
    /* $AA9A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_AA9C:;
    /* $AA9C: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_AA9F:;
    /* $AA9F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA9; FLAG_NZ(g_cpu.Y);
label_AAA3:;
    /* $AAA3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A924_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A924_b18");
#endif
label_A924:;
    /* $A924: 94 */ maybe_trigger_vblank(4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A926:;
    /* $A926: 8D */ maybe_trigger_vblank(4); nes_write(0x004B, g_cpu.A);
label_A929:;
    /* $A929: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A92C:;
    /* $A92C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A92D:;
    /* $A92D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; } return;
}

void func_92A2_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92A2_b18");
#endif
label_92A2:;
    /* $92A2: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_92A4:;
    /* $92A4: 9D */ maybe_trigger_vblank(5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_92A7:;
    /* $92A7: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_92A9:;
    /* $92A9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_92D3;
label_92AB:;
    /* $92AB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_92AD:;
    /* $92AD: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92B0:;
    /* $92B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_92D3;
label_92B2:;
    /* $92B2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_92B4:;
    /* $92B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92B7:;
    /* $92B7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_92CE;
label_92B9:;
    /* $92B9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_92BB:;
    /* $92BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_92BD:;
    /* $92BD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92C0:;
    /* $92C0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_92C2:;
    /* $92C2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_92C5;
label_92C4:;
    /* $92C4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_92C5:;
    /* $92C5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_92C6:;
    /* $92C6: 9D */ maybe_trigger_vblank(5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_92C9:;
    /* $92C9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_92CB:;
    /* $92CB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB1B1, 18); return;
label_92CE:;
    /* $92CE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_92D0:;
    /* $92D0: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_92D3:;
    /* $92D3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A5DE_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5DE_b18");
#endif
label_A5DE:;
    /* $A5DE: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x01A9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5E1:;
    /* $A5E1: 85 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.A);
label_A5E3:;
    /* $A5E3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5E6:;
    /* $A5E6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5E7:;
    /* $A5E7: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A5E9:;
    /* $A5E9: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A5EB:;
    /* $A5EB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5EC:;
    /* $A5EC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5EE:;
    /* $A5EE: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5EF:;
    /* $A5EF: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F1:;
    /* $A5F1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A5F5;
label_A5F3:;
    /* $A5F3: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5F5:;
    /* $A5F5: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5F7:;
    /* $A5F7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A5F9:;
    /* $A5F9: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A5FE:;
    /* $A5FE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A5F3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5F3_b18");
#endif
label_A5F3:;
    /* $A5F3: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5F5:;
    /* $A5F5: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5F7:;
    /* $A5F7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A5F9:;
    /* $A5F9: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A5FE:;
    /* $A5FE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_94FD_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94FD_b18");
#endif
label_94FD:;
    /* $94FD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98A3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98A3_b18");
#endif
label_98A3:;
    /* $98A3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xE2CD); FLAG_NZ(g_cpu.A);
label_98A6:;
    /* $98A6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_98A8:;
    /* $98A8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98A9:;
    /* $98A9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8078_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8078_b18");
#endif
label_8078:;
    /* $8078: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA13E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8078, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_807B:;
    /* $807B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8090;
label_807D:;
    /* $807D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007F); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x807D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8080:;
    /* $8080: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_80C3;
label_8082:;
    /* $8082: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8083:;
    /* $8083: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_80BD;
label_8085:;
    /* $8085: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8087:;
    /* $8087: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8089:;
    /* $8089: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6236 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_808C:;
    /* $808C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_80B8;
label_808E:;
    /* $808E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8091;
label_8090:;
    /* $8090: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8091:;
    /* $8091: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8094:;
    /* $8094: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8090;
    }
label_8096:;
    /* $8096: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8098:;
    /* $8098: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x009A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8098, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_809B:;
    /* $809B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80B0;
label_809D:;
    /* $809D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_809F:;
    /* $809F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_80A1:;
    /* $80A1: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_80A4:;
    /* $80A4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_80A6:;
    /* $80A6: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_80A9:;
    /* $80A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x42; FLAG_NZ(g_cpu.A);
label_80AB:;
    /* $80AB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_80AD:;
    /* $80AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_80B0:;
    /* $80B0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_80B2:;
    /* $80B2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_80B4:;
    /* $80B4: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_80B7:;
    /* $80B7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_80B8:;
    /* $80B8: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80BB:;
    /* $80BB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8090;
    }
label_80BD:;
    /* $80BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80C0:;
    /* $80C0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA125, 18); return;
label_80C3:;
    /* $80C3: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_80C5:;
    /* $80C5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_80C7:;
    /* $80C7: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6236 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80CA:;
    /* $80CA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_80D1;
label_80CC:;
    /* $80CC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_80CE:;
    /* $80CE: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_80D1:;
    /* $80D1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_80D3:;
    /* $80D3: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_80D6:;
    /* $80D6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3B; FLAG_NZ(g_cpu.A);
label_80D8:;
    /* $80D8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_80DA:;
    /* $80DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_80DD_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8110;
    }
label_80DD:;
    /* $80DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA13E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E0:;
    /* $80E0: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8118;
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8119;
label_80E7:;
    /* $80E7: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_80E8:;
    /* $80E8: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_80EE;
label_80EB:;
    /* $80EB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80EE:;
    /* $80EE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80EF:;
    /* $80EF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_80F1:;
    /* $80F1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8102;
label_80F3:;
    /* $80F3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80F6:;
    /* $80F6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_80F8:;
    /* $80F8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_80FA:;
    /* $80FA: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6236 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80FD:;
    /* $80FD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8118;
label_80FF:;
    /* $80FF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE4, 18); return;
label_8102:;
    /* $8102: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8104:;
    /* $8104: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8106:;
    /* $8106: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8109:;
    /* $8109: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_810C:;
    /* $810C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_810E:;
    /* $810E: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_8110:;
    /* $8110: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8118;
label_8112:;
    /* $8112: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8115:;
    /* $8115: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8118:;
    /* $8118: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8119:;
    /* $8119: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x011D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x811B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_811E:;
    /* $811E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8120:;
    /* $8120: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x50; FLAG_NZ(g_cpu.A);
label_8122:;
    /* $8122: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8125:;
    /* $8125: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8127:;
    /* $8127: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8129:;
    /* $8129: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_812C:;
    /* $812C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_812E:;
    /* $812E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8130:;
    /* $8130: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_80DD_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80DD_b18");
#endif
    func_80DD_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8110_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8110_b18");
#endif
    func_80DD_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_877C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_877C_b18");
#endif
label_877C:;
    /* $877C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x077E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA766, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x877C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_877F:;
    /* $877F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_878F;
label_8781:;
    /* $8781: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8782:;
    /* $8782: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_8784:;
    /* $8784: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0786); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8784, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8787:;
    /* $8787: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8789:;
    /* $8789: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_878B:;
    /* $878B: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_878E:;
    /* $878E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_878F:;
    /* $878F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8791:;
    /* $8791: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8794:;
    /* $8794: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8797:;
    /* $8797: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0799); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8797, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_879A:;
    /* $879A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8782;
    }
label_879C:;
    /* $879C: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_879D:;
    /* $879D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_879E:;
    /* $879E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_87A3;
label_87A0:;
    /* $87A0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87A3:;
    /* $87A3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_87A4:;
    /* $87A4: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_87A6:;
    /* $87A6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_87AB;
label_87A8:;
    /* $87A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87AB:;
    /* $87AB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_87AD:;
    /* $87AD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87B0:;
    /* $87B0: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_87FB;
label_87B2:;
    /* $87B2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_87B3:;
    /* $87B3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87B6:;
    /* $87B6: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_87B8:;
    /* $87B8: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87B9:;
    /* $87B9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87BC:;
    /* $87BC: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_87BE:;
    /* $87BE: 8D */ maybe_trigger_vblank(4); nes_write(0x004C, g_cpu.A);
label_87C1:;
    /* $87C1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87C4:;
    /* $87C4: 8D */ maybe_trigger_vblank(4); nes_write(0x004B, g_cpu.A);
label_87C7:;
    /* $87C7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87CA:;
    /* $87CA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87CB:;
    /* $87CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F241(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87CE:;
    /* $87CE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_87D0:;
    /* $87D0: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_87DF;
label_87D2:;
    /* $87D2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0579); FLAG_NZ(g_cpu.A);
label_87D5:;
    /* $87D5: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_87E7;
label_87D7:;
    /* $87D7: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_87D9:;
    /* $87D9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_87DF;
label_87DB:;
    /* $87DB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_87DD:;
    /* $87DD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_87E1;
label_87DF:;
    /* $87DF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_87E1:;
    /* $87E1: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_87E4:;
    /* $87E4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA7FB, 18); return;
label_87E7:;
    /* $87E7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87EA:;
    /* $87EA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_87DF;
    }
label_87EC:;
    /* $87EC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9EC3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87EF:;
    /* $87EF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_87DF;
    }
label_87F1:;
    /* $87F1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0579); FLAG_NZ(g_cpu.A);
label_87F4:;
    /* $87F4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xF8; g_cpu.C=(g_cpu.A>=0xF8)?1:0; FLAG_NZ(r&0xFF); }
label_87F6:;
    /* $87F6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_87DF;
    }
label_87F8:;
    /* $87F8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA782, 18); return;
label_87FB:;
    /* $87FB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_87FD:;
    /* $87FD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8800:;
    /* $8800: 9D */ maybe_trigger_vblank(5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8803:;
    /* $8803: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8806:;
    /* $8806: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0808); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8806, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8809:;
    /* $8809: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE4, 18); return;
}

void func_8812_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_882B;
    }
label_8812:;
    /* $8812: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA766, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8815:;
    /* $8815: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8818;
label_8817:;
    /* $8817: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8818:;
    /* $8818: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x081A); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8818, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_881B:;
    /* $881B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8824;
label_881D:;
    /* $881D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_881E:;
    /* $881E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8823;
label_8820:;
    /* $8820: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x84B9, 18); return;
label_8823:;
    /* $8823: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8824:;
    /* $8824: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8826:;
    /* $8826: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8828:;
    /* $8828: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_882B:;
    /* $882B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_882D:;
    /* $882D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_882F:;
    /* $882F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8812_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8812_b18");
#endif
    func_8812_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_882B_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_882B_b18");
#endif
    func_8812_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8832_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8832_b18");
#endif
label_8832:;
    /* $8832: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8834:;
    /* $8834: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8836:;
    /* $8836: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0838); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86C5, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8836, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8839:;
    /* $8839: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_883B:;
    /* $883B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_884B;
label_883D:;
    /* $883D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_883F:;
    /* $883F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_884B;
label_8841:;
    /* $8841: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8843:;
    /* $8843: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0845); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8843, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8846:;
    /* $8846: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_884B;
label_8848:;
    /* $8848: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_884A:;
    /* $884A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_884B:;
    /* $884B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_884D:;
    /* $884D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x884D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8850:;
    /* $8850: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8852:;
    /* $8852: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8856;
label_8854:;
    /* $8854: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8856:;
    /* $8856: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9809_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_983B;
    }
label_9809:;
    /* $9809: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x180B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8B8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9809, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_980C:;
    /* $980C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_980F;
label_980E:;
    /* $980E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_980F:;
    /* $980F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1811); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x980F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9812:;
    /* $9812: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9814:;
    /* $9814: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9854;
label_9816:;
    /* $9816: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9817:;
    /* $9817: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_981C;
label_9819:;
    /* $9819: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x181B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9819, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_981C:;
    /* $981C: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_981F:;
    /* $981F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9822;
label_9821:;
    /* $9821: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9822:;
    /* $9822: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9825:;
    /* $9825: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9839;
label_9827:;
    /* $9827: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9829:;
    /* $9829: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x182B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9829, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_982C:;
    /* $982C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9840;
label_982E:;
    /* $982E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9830:;
    /* $9830: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9833:;
    /* $9833: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9835:;
    /* $9835: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9838:;
    /* $9838: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9839:;
    /* $9839: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_983B:;
    /* $983B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983E:;
    /* $983E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_984C;
label_9840:;
    /* $9840: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9842:;
    /* $9842: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9845:;
    /* $9845: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_9847:;
    /* $9847: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9849:;
    /* $9849: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_984C:;
    /* $984C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_984E:;
    /* $984E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9850:;
    /* $9850: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9853:;
    /* $9853: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9854:;
    /* $9854: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9856:;
    /* $9856: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9859:;
    /* $9859: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_985B:;
    /* $985B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_985D:;
    /* $985D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_985F:;
    /* $985F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9809_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9809_b18");
#endif
    func_9809_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_983B_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_983B_b18");
#endif
    func_9809_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_988C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_988C_b18");
#endif
label_988C:;
    /* $988C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x988C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988F:;
    /* $988F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_9891:;
    /* $9891: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1895); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9893, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9896:;
    /* $9896: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_98A9;
label_9898:;
    /* $9898: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x189A); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9898, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_989B:;
    /* $989B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_98AA;
label_989D:;
    /* $989D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_989F:;
    /* $989F: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05E3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98A2:;
    /* $98A2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_98B1;
label_98A4:;
    /* $98A4: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05E2); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98A7:;
    /* $98A7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_98B1;
label_98A9:;
    /* $98A9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98AA:;
    /* $98AA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_98AC:;
    /* $98AC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_98AE:;
    /* $98AE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA0, -1); return;
label_98B1:;
    /* $98B1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7E; FLAG_NZ(g_cpu.A);
label_98B3:;
    /* $98B3: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_98B5:;
    /* $98B5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA0, -1); return;
}

void func_98C3_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_98C8;
    }
label_98C3:;
    /* $98C3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_98C5:;
    /* $98C5: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05E3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98C8:;
    /* $98C8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_98E4;
label_98CA:;
    /* $98CA: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05E2); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98CD:;
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_98E4;
label_98CF:;
    /* $98CF: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_98D1:;
    /* $98D1: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_98D3:;
    /* $98D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86C5, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98D6:;
    /* $98D6: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_98D8:;
    /* $98D8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_98E1;
label_98DA:;
    /* $98DA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x48; g_cpu.C=(g_cpu.A>=0x48)?1:0; FLAG_NZ(r&0xFF); }
label_98DC:;
    /* $98DC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_98E1;
label_98DE:;
    /* $98DE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98E1:;
    /* $98E1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98E4:;
    /* $98E4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_98E6:;
    /* $98E6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98C3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C3_b18");
#endif
    func_98C3_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_98C8_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b18");
#endif
    func_98C3_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9939_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9939_b18");
#endif
label_9939:;
    /* $9939: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_993B:;
    /* $993B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_993D:;
    /* $993D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x193F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x993D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9940:;
    /* $9940: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9953;
label_9942:;
    /* $9942: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9944:;
    /* $9944: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9947:;
    /* $9947: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9948:;
    /* $9948: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_994A:;
    /* $994A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_994C:;
    /* $994C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9950;
label_994E:;
    /* $994E: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9950:;
    /* $9950: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9953:;
    /* $9953: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9983_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9983_b18");
#endif
label_9983:;
    /* $9983: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9985:;
    /* $9985: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9988:;
    /* $9988: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_998B:;
    /* $998B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_998C:;
    /* $998C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_998F:;
    /* $998F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9990:;
    /* $9990: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB9C0 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9993:;
    /* $9993: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9996:;
    /* $9996: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9999:;
    /* $9999: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_999A:;
    /* $999A: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB9C5 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_999D:;
    /* $999D: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A0:;
    /* $99A0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_99A2:;
    /* $99A2: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A5:;
    /* $99A5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_99A7:;
    /* $99A7: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_99A9:;
    /* $99A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_99AB:;
    /* $99AB: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_99AE:;
    /* $99AE: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_99B4;
label_99B0:;
    /* $99B0: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B2:;
    /* $99B2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF2; FLAG_NZ(g_cpu.A);
label_99B4:;
    /* $99B4: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_99B5:;
    /* $99B5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99B7:;
    /* $99B7: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_99B9:;
    /* $99B9: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_99BB:;
    /* $99BB: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99BD:;
    /* $99BD: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_99BF:;
    /* $99BF: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A8C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A8C_b18");
#endif
label_9A8C:;
    /* $9A8C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0048); FLAG_NZ(g_cpu.A);
label_9A8F:;
    /* $9A8F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9A90:;
    /* $9A90: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x21; FLAG_NZ(g_cpu.A);
label_9A92:;
    /* $9A92: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A94); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A92, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A95:;
    /* $9A95: 8E */ maybe_trigger_vblank(4); nes_write(0x6026, g_cpu.X);
label_9A98:;
    /* $9A98: 8C */ maybe_trigger_vblank(4); nes_write(0x6027, g_cpu.Y);
label_9A9B:;
    /* $9A9B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9A9D:;
    /* $9A9D: 8E */ maybe_trigger_vblank(4); nes_write(0x6028, g_cpu.X);
label_9AA0:;
    /* $9AA0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9AA3:;
    /* $9AA3: 8D */ maybe_trigger_vblank(4); nes_write(0x602B, g_cpu.A);
label_9AA6:;
    /* $9AA6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9AA9:;
    /* $9AA9: 8D */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.A);
label_9AAC:;
    /* $9AAC: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9AAF:;
    /* $9AAF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9AB2:;
    /* $9AB2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9AB3:;
    /* $9AB3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AB6:;
    /* $9AB6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9AB7:;
    /* $9AB7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AB9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AB7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ABA:;
    /* $9ABA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0AE_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A0C4;
        case 2: goto label_A0B3;
    }
label_A0AE:;
    /* $A0AE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA242, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B1:;
    /* $A0B1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0B3:;
    /* $A0B3: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0B6:;
    /* $A0B6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B9:;
    /* $A0B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA0E3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A0BC:;
    /* $A0BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0BF:;
    /* $A0BF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0CC;
label_A0C1:;
    /* $A0C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00C3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0C4:;
    /* $A0C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0CD;
label_A0C6:;
    /* $A0C6: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0CC;
label_A0C9:;
    /* $A0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0CC:;
    /* $A0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0CD:;
    /* $A0CD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0CF:;
    /* $A0CF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A0D1:;
    /* $A0D1: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0D4:;
    /* $A0D4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A0D8;
label_A0D6:;
    /* $A0D6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0DB:;
    /* $A0DB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0DD:;
    /* $A0DD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA257, 18); return;
}

void func_A0AE_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AE_b18");
#endif
    func_A0AE_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0C4_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C4_b18");
#endif
    func_A0AE_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0B3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0B3_b18");
#endif
    func_A0AE_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0E6_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A110;
    }
label_A0E6:;
    /* $A0E6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA242, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E9:;
    /* $A0E9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0EB:;
    /* $A0EB: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0EE:;
    /* $A0EE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA123 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F1:;
    /* $A0F1: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA126 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A0F4:;
    /* $A0F4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F7:;
    /* $A0F7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0FA;
label_A0F9:;
    /* $A0F9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0FA:;
    /* $A0FA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0FD:;
    /* $A0FD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A113;
label_A0FF:;
    /* $A0FF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A100:;
    /* $A100: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A110;
label_A102:;
    /* $A102: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A104:;
    /* $A104: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_A106:;
    /* $A106: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A109:;
    /* $A109: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A10D;
label_A10B:;
    /* $A10B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1B; FLAG_NZ(g_cpu.A);
label_A10D:;
    /* $A10D: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A110:;
    /* $A110: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA2BB, 18); return;
label_A113:;
    /* $A113: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A115:;
    /* $A115: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A118:;
    /* $A118: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A11D;
label_A11A:;
    /* $A11A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA257, 18); return;
label_A11D:;
    /* $A11D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x011F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA129, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA11D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A120:;
    /* $A120: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA135, 18); return;
}

void func_A0E6_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0E6_b18");
#endif
    func_A0E6_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A110_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A110_b18");
#endif
    func_A0E6_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A27A_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A2A2;
    }
label_A27A:;
    /* $A27A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84A4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA27A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A27D:;
    /* $A27D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A280:;
    /* $A280: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A283:;
    /* $A283: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A288:;
    /* $A288: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A28D;
label_A28A:;
    /* $A28A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A28B:;
    /* $A28B: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A28D:;
    /* $A28D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A28E:;
    /* $A28E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2A3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A294:;
    /* $A294: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A296:;
    /* $A296: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A299:;
    /* $A299: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A29B:;
    /* $A29B: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A29E:;
    /* $A29E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA29E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2A1:;
    /* $A2A1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2A2:;
    /* $A2A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A27A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A27A_b18");
#endif
    func_A27A_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2A2_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2A2_b18");
#endif
    func_A27A_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A585_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A5A6;
    }
label_A585:;
    /* $A585: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5B1, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A588:;
    /* $A588: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A598;
label_A58A:;
    /* $A58A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A58D:;
    /* $A58D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A590:;
    /* $A590: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A599;
label_A592:;
    /* $A592: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A593:;
    /* $A593: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A598;
label_A595:;
    /* $A595: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0597); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA595, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A598:;
    /* $A598: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A599:;
    /* $A599: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A59B:;
    /* $A59B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x059D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA59B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A59E:;
    /* $A59E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_A5A1:;
    /* $A5A1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A5A3:;
    /* $A5A3: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A5A6:;
    /* $A5A6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_A5A8:;
    /* $A5A8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_A5AA:;
    /* $A5AA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A585_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A585_b18");
#endif
    func_A585_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A5A6_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A6_b18");
#endif
    func_A585_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

