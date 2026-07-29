/* kirbys-adventure_full_bank09_part03.c — PRG bank 9 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_B45F_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B45F_b9");
#endif
label_B45F:;
    /* $B45F: 60 */ nes_instruction_boundary(0xB45F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B49E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B49E_b9");
#endif
label_B49E:;
    /* $B49E: 60 */ nes_instruction_boundary(0xB49E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B052_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B052_b9");
#endif
label_B052:;
    /* $B052: 4C */ nes_instruction_boundary(0xB052, 3); nes_cpu_instruction_boundary(0xB27F, 2); call_by_address_tail(0xB27F, 9); return;
}

void func_83BF_b9_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8605;
        case 2: goto label_92D8;
        case 3: goto label_9214;
        case 4: goto label_8DAD;
        case 5: goto label_8C3E;
        case 6: goto label_8401;
        case 7: goto label_8403;
        case 8: goto label_83F5;
        case 9: goto label_8BEF;
        case 10: goto label_8BF2;
        case 11: goto label_8BF4;
        case 12: goto label_8BF6;
        case 13: goto label_8BF8;
        case 14: goto label_8BFE;
        case 15: goto label_8400;
        case 16: goto label_8402;
        case 17: goto label_8B8F;
        case 18: goto label_8B7F;
        case 19: goto label_8B83;
        case 20: goto label_8B8B;
        case 21: goto label_85A0;
        case 22: goto label_8D06;
        case 23: goto label_85ED;
        case 24: goto label_8C12;
        case 25: goto label_84FB;
        case 26: goto label_8633;
        case 27: goto label_8660;
        case 28: goto label_8DDD;
        case 29: goto label_8DDB;
        case 30: goto label_8533;
        case 31: goto label_84D4;
        case 32: goto label_84DD;
        case 33: goto label_84E2;
        case 34: goto label_8CB8;
        case 35: goto label_846E;
        case 36: goto label_8CB0;
        case 37: goto label_8C4A;
        case 38: goto label_8434;
        case 39: goto label_8454;
        case 40: goto label_8448;
        case 41: goto label_8456;
        case 42: goto label_845A;
        case 43: goto label_8C53;
    }
label_83BF:;
    /* $83BF: 20 */ nes_instruction_boundary(0x83BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C1); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 9)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C2:;
    /* $83C2: CC */ nes_instruction_boundary(0x83C2, 4); { uint8_t m=nes_read(0x6083); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_83C5:;
    /* $83C5: 03 */ nes_instruction_boundary(0x83C5, 8); { uint16_t a=nes_read16zp((0xC0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_83C7:;
    /* $83C7: 23 */ nes_instruction_boundary(0x83C7, 8); { uint16_t a=nes_read16zp((0x20 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_83C9:;
    /* $83C9: 02 */ nes_instruction_boundary(0x83C9, 2); /* ILLEGAL $02 — skip 1 */
label_83CA:;
    /* $83CA: ED */ nes_instruction_boundary(0x83CA, 4); { uint8_t m=nes_read(0x0366); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_83CD:;
    /* $83CD: C0 */ nes_instruction_boundary(0x83CD, 2); { int r=g_cpu.Y-0x2B; g_cpu.C=(g_cpu.Y>=0x2B)?1:0; FLAG_NZ(r&0xFF); }
label_83CF:;
    /* $83CF: 20 */ nes_instruction_boundary(0x83CF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2D01, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83D2:;
    /* $83D2: 67 */ nes_instruction_boundary(0x83D2, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_83D4:;
    /* $83D4: 20 */ nes_instruction_boundary(0x83D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83D7:;
    /* $83D7: 20 */ nes_instruction_boundary(0x83D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83DA:;
    /* $83DA: 20 */ nes_instruction_boundary(0x83DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83DD:;
    /* $83DD: 20 */ nes_instruction_boundary(0x83DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83E0:;
    /* $83E0: 02 */ nes_instruction_boundary(0x83E0, 2); /* ILLEGAL $02 — skip 1 */
label_83E1:;
    /* $83E1: 22 */ nes_instruction_boundary(0x83E1, 2); /* ILLEGAL $22 — skip 1 */
label_83E2:;
    /* $83E2: 02 */ nes_instruction_boundary(0x83E2, 2); /* ILLEGAL $02 — skip 1 */
label_83E3:;
    /* $83E3: 05 */ nes_instruction_boundary(0x83E3, 3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_83E5:;
    /* $83E5: 03 */ nes_instruction_boundary(0x83E5, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_83E7:;
    /* $83E7: 04 */ nes_instruction_boundary(0x83E7, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83E9:;
    /* $83E9: 02 */ nes_instruction_boundary(0x83E9, 2); /* ILLEGAL $02 — skip 1 */
label_83EA:;
    /* $83EA: 02 */ nes_instruction_boundary(0x83EA, 2); /* ILLEGAL $02 — skip 1 */
label_83EB:;
    /* $83EB: 02 */ nes_instruction_boundary(0x83EB, 2); /* ILLEGAL $02 — skip 1 */
label_83EC:;
    /* $83EC: 02 */ nes_instruction_boundary(0x83EC, 2); /* ILLEGAL $02 — skip 1 */
label_83ED:;
    /* $83ED: 02 */ nes_instruction_boundary(0x83ED, 2); /* ILLEGAL $02 — skip 1 */
label_83EE:;
    /* $83EE: 02 */ nes_instruction_boundary(0x83EE, 2); /* ILLEGAL $02 — skip 1 */
label_83EF:;
    /* $83EF: 09 */ nes_instruction_boundary(0x83EF, 2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_83F1:;
    /* $83F1: 0A */ nes_instruction_boundary(0x83F1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_83F2:;
    /* $83F2: 0A */ nes_instruction_boundary(0x83F2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_83F3:;
    /* $83F3: 0B */ nes_instruction_boundary(0x83F3, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_83F5:;
    /* $83F5: 01 */ nes_instruction_boundary(0x83F5, 6); g_cpu.A |= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83F7:;
    /* $83F7: 2E */ nes_instruction_boundary(0x83F7, 6); { uint16_t a=0x200F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83FA:;
    /* $83FA: 2D */ nes_instruction_boundary(0x83FA, 4); g_cpu.A &= nes_read(0x2020); FLAG_NZ(g_cpu.A);
label_83FD:;
    /* $83FD: 02 */ nes_instruction_boundary(0x83FD, 2); /* ILLEGAL $02 — skip 1 */
label_83FE:;
    /* $83FE: 02 */ nes_instruction_boundary(0x83FE, 2); /* ILLEGAL $02 — skip 1 */
label_83FF:;
    /* $83FF: 02 */ nes_instruction_boundary(0x83FF, 2); /* ILLEGAL $02 — skip 1 */
label_8400:;
    /* $8400: 02 */ nes_instruction_boundary(0x8400, 2); /* ILLEGAL $02 — skip 1 */
label_8401:;
    /* $8401: 02 */ nes_instruction_boundary(0x8401, 2); /* ILLEGAL $02 — skip 1 */
label_8402:;
    /* $8402: 02 */ nes_instruction_boundary(0x8402, 2); /* ILLEGAL $02 — skip 1 */
label_8403:;
    /* $8403: A0 */ nes_instruction_boundary(0x8403, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8405:;
    /* $8405: A0 */ nes_instruction_boundary(0x8405, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8407:;
    /* $8407: A0 */ nes_instruction_boundary(0x8407, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_8409:;
    /* $8409: A0 */ nes_instruction_boundary(0x8409, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840B:;
    /* $840B: A0 */ nes_instruction_boundary(0x840B, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840D:;
    /* $840D: A0 */ nes_instruction_boundary(0x840D, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_840F:;
    /* $840F: A0 */ nes_instruction_boundary(0x840F, 2); g_cpu.Y = 0x82; FLAG_NZ(g_cpu.Y);
label_8411:;
    /* $8411: A2 */ nes_instruction_boundary(0x8411, 2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_8413:;
    /* $8413: 85 */ nes_instruction_boundary(0x8413, 3); nes_write(0x86, g_cpu.A);
label_8415:;
    /* $8415: 83 */ nes_instruction_boundary(0x8415, 6); nes_write(nes_read16zp((0x83 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8417:;
    /* $8417: 84 */ nes_instruction_boundary(0x8417, 3); nes_write(0x84, g_cpu.Y);
label_8419:;
    /* $8419: 82 */ nes_instruction_boundary(0x8419, 2); /* NOP */
label_841B:;
    /* $841B: 82 */ nes_instruction_boundary(0x841B, 2); /* NOP */
label_841D:;
    /* $841D: 82 */ nes_instruction_boundary(0x841D, 2); /* NOP */
label_841F:;
    /* $841F: 89 */ nes_instruction_boundary(0x841F, 2); /* NOP */
label_8421:;
    /* $8421: 8A */ nes_instruction_boundary(0x8421, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8422:;
    /* $8422: 8A */ nes_instruction_boundary(0x8422, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8423:;
    /* $8423: 8B */ nes_instruction_boundary(0x8423, 2); /* ILLEGAL $8B — skip 2 */
label_8425:;
    /* $8425: 81 */ nes_instruction_boundary(0x8425, 6); nes_write(nes_read16zp((0xA1 + g_cpu.X) & 0xFF), g_cpu.A);
label_8427:;
    /* $8427: AE */ nes_instruction_boundary(0x8427, 4); g_cpu.X = nes_read(0xA08F); FLAG_NZ(g_cpu.X);
label_842A:;
    /* $842A: AD */ nes_instruction_boundary(0x842A, 4); g_cpu.A = nes_read(0xA0A0); FLAG_NZ(g_cpu.A);
label_842D:;
    /* $842D: 82 */ nes_instruction_boundary(0x842D, 2); /* NOP */
label_842F:;
    /* $842F: 82 */ nes_instruction_boundary(0x842F, 2); /* NOP */
label_8431:;
    /* $8431: 82 */ nes_instruction_boundary(0x8431, 2); /* NOP */
label_8433:;
    /* $8433: 42 */ nes_instruction_boundary(0x8433, 2); /* ILLEGAL $42 — skip 1 */
label_8434:;
    /* $8434: 62 */ nes_instruction_boundary(0x8434, 2); /* ILLEGAL $62 — skip 1 */
label_8435:;
    /* $8435: 42 */ nes_instruction_boundary(0x8435, 2); /* ILLEGAL $42 — skip 1 */
label_8436:;
    /* $8436: 45 */ nes_instruction_boundary(0x8436, 3); g_cpu.A ^= nes_read(0x46); FLAG_NZ(g_cpu.A);
label_8438:;
    /* $8438: 43 */ nes_instruction_boundary(0x8438, 8); { uint16_t a=nes_read16zp((0x43 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_843A:;
    /* $843A: 44 */ nes_instruction_boundary(0x843A, 3); (void)nes_read(0x44); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_843C:;
    /* $843C: 42 */ nes_instruction_boundary(0x843C, 2); /* ILLEGAL $42 — skip 1 */
label_843D:;
    /* $843D: 42 */ nes_instruction_boundary(0x843D, 2); /* ILLEGAL $42 — skip 1 */
label_843E:;
    /* $843E: 42 */ nes_instruction_boundary(0x843E, 2); /* ILLEGAL $42 — skip 1 */
label_843F:;
    /* $843F: 42 */ nes_instruction_boundary(0x843F, 2); /* ILLEGAL $42 — skip 1 */
label_8440:;
    /* $8440: 42 */ nes_instruction_boundary(0x8440, 2); /* ILLEGAL $42 — skip 1 */
label_8441:;
    /* $8441: 42 */ nes_instruction_boundary(0x8441, 2); /* ILLEGAL $42 — skip 1 */
label_8442:;
    /* $8442: 49 */ nes_instruction_boundary(0x8442, 2); g_cpu.A ^= 0x49; FLAG_NZ(g_cpu.A);
label_8444:;
    /* $8444: 4A */ nes_instruction_boundary(0x8444, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8445:;
    /* $8445: 4A */ nes_instruction_boundary(0x8445, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8446:;
    /* $8446: 4B */ nes_instruction_boundary(0x8446, 2); g_cpu.A &= 0x4C; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_8448:;
    /* $8448: 41 */ nes_instruction_boundary(0x8448, 6); g_cpu.A ^= nes_read(nes_read16zp((0x29 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_844A:;
    /* $844A: 30 */ nes_instruction_boundary(0x844A, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x83F5, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_83F5;
    }
label_844C:;
    /* $844C: 0D */ nes_instruction_boundary(0x844C, 4); g_cpu.A |= nes_read(0x0D0D); FLAG_NZ(g_cpu.A);
label_844F:;
    /* $844F: 0D */ nes_instruction_boundary(0x844F, 4); g_cpu.A |= nes_read(0x0D0D); FLAG_NZ(g_cpu.A);
label_8452:;
    /* $8452: 80 */ nes_instruction_boundary(0x8452, 2); /* NOP */
label_8454:;
    /* $8454: 04 */ nes_instruction_boundary(0x8454, 3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8456:;
    /* $8456: 01 */ nes_instruction_boundary(0x8456, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8458:;
    /* $8458: 09 */ nes_instruction_boundary(0x8458, 2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_845A:;
    /* $845A: 06 */ nes_instruction_boundary(0x845A, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_845C:;
    /* $845C: 03 */ nes_instruction_boundary(0x845C, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_845E:;
    /* $845E: 0B */ nes_instruction_boundary(0x845E, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8460:;
    /* $8460: 80 */ nes_instruction_boundary(0x8460, 2); /* NOP */
label_8462:;
    /* $8462: 80 */ nes_instruction_boundary(0x8462, 2); /* NOP */
label_8464:;
    /* $8464: 80 */ nes_instruction_boundary(0x8464, 2); /* NOP */
label_8466:;
    /* $8466: 80 */ nes_instruction_boundary(0x8466, 2); /* NOP */
label_8468:;
    /* $8468: 80 */ nes_instruction_boundary(0x8468, 2); /* NOP */
label_846A:;
    /* $846A: 80 */ nes_instruction_boundary(0x846A, 2); /* NOP */
label_846C:;
    /* $846C: 80 */ nes_instruction_boundary(0x846C, 2); /* NOP */
label_846E:;
    /* $846E: 90 */ nes_instruction_boundary(0x846E, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8400, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8400;
    }
label_8470:;
    /* $8470: 90 */ nes_instruction_boundary(0x8470, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8402, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8402;
    }
label_8472:;
    /* $8472: 90 */ nes_instruction_boundary(0x8472, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0404), 9); return; }
label_8474:;
    /* $8474: 80 */ nes_instruction_boundary(0x8474, 2); /* NOP */
label_8476:;
    /* $8476: 80 */ nes_instruction_boundary(0x8476, 2); /* NOP */
label_8478:;
    /* $8478: 80 */ nes_instruction_boundary(0x8478, 2); /* NOP */
label_847A:;
    /* $847A: 80 */ nes_instruction_boundary(0x847A, 2); /* NOP */
label_847C:;
    /* $847C: 80 */ nes_instruction_boundary(0x847C, 2); /* NOP */
label_847E:;
    /* $847E: 80 */ nes_instruction_boundary(0x847E, 2); /* NOP */
label_8480:;
    /* $8480: 80 */ nes_instruction_boundary(0x8480, 2); /* NOP */
label_8482:;
    /* $8482: 80 */ nes_instruction_boundary(0x8482, 2); /* NOP */
label_8484:;
    /* $8484: 04 */ nes_instruction_boundary(0x8484, 3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8486:;
    /* $8486: 01 */ nes_instruction_boundary(0x8486, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8488:;
    /* $8488: 09 */ nes_instruction_boundary(0x8488, 2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_848A:;
    /* $848A: 06 */ nes_instruction_boundary(0x848A, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_848C:;
    /* $848C: 03 */ nes_instruction_boundary(0x848C, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_848E:;
    /* $848E: 0B */ nes_instruction_boundary(0x848E, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8490:;
    /* $8490: 80 */ nes_instruction_boundary(0x8490, 2); /* NOP */
label_8492:;
    /* $8492: 80 */ nes_instruction_boundary(0x8492, 2); /* NOP */
label_8494:;
    /* $8494: 80 */ nes_instruction_boundary(0x8494, 2); /* NOP */
label_8496:;
    /* $8496: 80 */ nes_instruction_boundary(0x8496, 2); /* NOP */
label_8498:;
    /* $8498: 80 */ nes_instruction_boundary(0x8498, 2); /* NOP */
label_849A:;
    /* $849A: 80 */ nes_instruction_boundary(0x849A, 2); /* NOP */
label_849C:;
    /* $849C: 80 */ nes_instruction_boundary(0x849C, 2); /* NOP */
label_849E:;
    /* $849E: 90 */ nes_instruction_boundary(0x849E, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0430), 9); return; }
label_84A0:;
    /* $84A0: 90 */ nes_instruction_boundary(0x84A0, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0432), 9); return; }
label_84A2:;
    /* $84A2: 90 */ nes_instruction_boundary(0x84A2, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8434, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8434;
    }
label_84A4:;
    /* $84A4: 80 */ nes_instruction_boundary(0x84A4, 2); /* NOP */
label_84A6:;
    /* $84A6: 80 */ nes_instruction_boundary(0x84A6, 2); /* NOP */
label_84A8:;
    /* $84A8: 80 */ nes_instruction_boundary(0x84A8, 2); /* NOP */
label_84AA:;
    /* $84AA: 80 */ nes_instruction_boundary(0x84AA, 2); /* NOP */
label_84AC:;
    /* $84AC: 80 */ nes_instruction_boundary(0x84AC, 2); /* NOP */
label_84AE:;
    /* $84AE: 80 */ nes_instruction_boundary(0x84AE, 2); /* NOP */
label_84B0:;
    /* $84B0: 80 */ nes_instruction_boundary(0x84B0, 2); /* NOP */
label_84B2:;
    /* $84B2: 80 */ nes_instruction_boundary(0x84B2, 2); /* NOP */
label_84B4:;
    /* $84B4: 80 */ nes_instruction_boundary(0x84B4, 2); /* NOP */
label_84B6:;
    /* $84B6: 80 */ nes_instruction_boundary(0x84B6, 2); /* NOP */
label_84B8:;
    /* $84B8: 80 */ nes_instruction_boundary(0x84B8, 2); /* NOP */
label_84BA:;
    /* $84BA: 80 */ nes_instruction_boundary(0x84BA, 2); /* NOP */
label_84BC:;
    /* $84BC: 80 */ nes_instruction_boundary(0x84BC, 2); /* NOP */
label_84BE:;
    /* $84BE: 80 */ nes_instruction_boundary(0x84BE, 2); /* NOP */
label_84C0:;
    /* $84C0: 80 */ nes_instruction_boundary(0x84C0, 2); /* NOP */
label_84C2:;
    /* $84C2: 90 */ nes_instruction_boundary(0x84C2, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8454, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8454;
    }
label_84C4:;
    /* $84C4: 90 */ nes_instruction_boundary(0x84C4, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8456, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8456;
    }
label_84C6:;
    /* $84C6: 90 */ nes_instruction_boundary(0x84C6, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8448, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8448;
    }
label_84C8:;
    /* $84C8: 90 */ nes_instruction_boundary(0x84C8, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x845A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_845A;
    }
label_84CA:;
    /* $84CA: 90 */ nes_instruction_boundary(0x84CA, 2); if (!g_cpu.C) goto label_84CC;
label_84CC:;
    /* $84CC: 01 */ nes_instruction_boundary(0x84CC, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84CE:;
    /* $84CE: 03 */ nes_instruction_boundary(0x84CE, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D0:;
    /* $84D0: 05 */ nes_instruction_boundary(0x84D0, 3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_84D2:;
    /* $84D2: 03 */ nes_instruction_boundary(0x84D2, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D4:;
    /* $84D4: 03 */ nes_instruction_boundary(0x84D4, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D6:;
    /* $84D6: 03 */ nes_instruction_boundary(0x84D6, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84D8:;
    /* $84D8: 10 */ nes_instruction_boundary(0x84D8, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0467), 9); return; }
label_84DA:;
    /* $84DA: 8F */ nes_instruction_boundary(0x84DA, 4); nes_write(0x8090, g_cpu.A & g_cpu.X); /* SAX */
label_84DD:;
    /* $84DD: 90 */ nes_instruction_boundary(0x84DD, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x846E, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_846E;
    }
label_84DF:;
    /* $84DF: 8C */ nes_instruction_boundary(0x84DF, 4); nes_write(0x8E86, g_cpu.Y);
label_84E2:;
    /* $84E2: 88 */ nes_instruction_boundary(0x84E2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_84E3:;
    /* $84E3: 8F */ nes_instruction_boundary(0x84E3, 4); nes_write(0x8F8D, g_cpu.A & g_cpu.X); /* SAX */
label_84E6:;
    /* $84E6: 0F */ nes_instruction_boundary(0x84E6, 6); { uint16_t a=0x100F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84E9:;
    /* $84E9: 0F */ nes_instruction_boundary(0x84E9, 6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84EC:;
    /* $84EC: 0F */ nes_instruction_boundary(0x84EC, 6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84EF:;
    /* $84EF: 0B */ nes_instruction_boundary(0x84EF, 2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84F1:;
    /* $84F1: 0B */ nes_instruction_boundary(0x84F1, 2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84F3:;
    /* $84F3: 0A */ nes_instruction_boundary(0x84F3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84F4:;
    /* $84F4: 0A */ nes_instruction_boundary(0x84F4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84F5:;
    /* $84F5: 06 */ nes_instruction_boundary(0x84F5, 5); { uint16_t a=0x90; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84F7:;
    /* $84F7: 90 */ nes_instruction_boundary(0x84F7, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0489), 9); return; }
label_84F9:;
    /* $84F9: 90 */ nes_instruction_boundary(0x84F9, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x048B), 9); return; }
label_84FB:;
    /* $84FB: 05 */ nes_instruction_boundary(0x84FB, 3); g_cpu.A |= nes_read(0x09); FLAG_NZ(g_cpu.A);
label_84FD:;
    /* $84FD: 09 */ nes_instruction_boundary(0x84FD, 2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_84FF:;
    /* $84FF: 10 */ nes_instruction_boundary(0x84FF, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0509), 9); return; }
label_8501:;
    /* $8501: 0E */ nes_instruction_boundary(0x8501, 6); { uint16_t a=0x070B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8504:;
    /* $8504: 0C */ nes_instruction_boundary(0x8504, 4); (void)nes_read(0x090F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8507:;
    /* $8507: 0A */ nes_instruction_boundary(0x8507, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8508:;
    /* $8508: 0D */ nes_instruction_boundary(0x8508, 4); g_cpu.A |= nes_read(0x0D09); FLAG_NZ(g_cpu.A);
label_850B:;
    /* $850B: 09 */ nes_instruction_boundary(0x850B, 2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_850D:;
    /* $850D: 05 */ nes_instruction_boundary(0x850D, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_850F:;
    /* $850F: 0F */ nes_instruction_boundary(0x850F, 6); { uint16_t a=0x0B0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8512:;
    /* $8512: 0F */ nes_instruction_boundary(0x8512, 6); { uint16_t a=0x0910; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8515:;
    /* $8515: 10 */ nes_instruction_boundary(0x8515, 2); if (!g_cpu.N) goto label_851F;
label_8517:;
    /* $8517: 0C */ nes_instruction_boundary(0x8517, 4); (void)nes_read(0x100C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_851A:;
    /* $851A: 10 */ nes_instruction_boundary(0x851A, 2); if (!g_cpu.N) goto label_8528;
label_851C:;
    /* $851C: 0A */ nes_instruction_boundary(0x851C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 07 */ nes_instruction_boundary(0x851D, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_851F:;
    /* $851F: 10 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.N) goto label_8531;
label_8521:;
    /* $8521: 10 */ nes_instruction_boundary(0x8521, 2); if (!g_cpu.N) goto label_8530;
label_8523:;
    /* $8523: 0B */ nes_instruction_boundary(0x8523, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8525:;
    /* $8525: 10 */ nes_instruction_boundary(0x8525, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0537), 9); return; }
label_8527:;
    /* $8527: 08 */ nes_instruction_boundary(0x8527, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8528:;
    /* $8528: 01 */ nes_instruction_boundary(0x8528, 6); g_cpu.A |= nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_852A:;
    /* $852A: 0F */ nes_instruction_boundary(0x852A, 6); { uint16_t a=0x0D0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_852D:;
    /* $852D: 0E */ nes_instruction_boundary(0x852D, 6); { uint16_t a=0x0E07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8530:;
    /* $8530: 08 */ nes_instruction_boundary(0x8530, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8531:;
    /* $8531: 10 */ nes_instruction_boundary(0x8531, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x053B), 9); return; }
label_8533:;
    /* $8533: 0C */ nes_instruction_boundary(0x8533, 4); (void)nes_read(0x1010); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8536:;
    /* $8536: 10 */ nes_instruction_boundary(0x8536, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0541), 9); return; }
label_8538:;
    /* $8538: 10 */ nes_instruction_boundary(0x8538, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0545), 9); return; }
label_853A:;
    /* $853A: 0F */ nes_instruction_boundary(0x853A, 6); { uint16_t a=0x1090; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_853D:;
    /* $853D: 0F */ nes_instruction_boundary(0x853D, 6); { uint16_t a=0x0E08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8540:;
    /* $8540: 0B */ nes_instruction_boundary(0x8540, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8542:;
    /* $8542: 10 */ nes_instruction_boundary(0x8542, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x84D4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84D4;
    }
label_8544:;
    /* $8544: 8E */ nes_instruction_boundary(0x8544, 4); nes_write(0x8E8F, g_cpu.X);
label_8547:;
    /* $8547: 90 */ nes_instruction_boundary(0x8547, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04D7), 9); return; }
label_8549:;
    /* $8549: 90 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04D9), 9); return; }
label_854B:;
    /* $854B: 90 */ nes_instruction_boundary(0x854B, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04DB), 9); return; }
label_854D:;
    /* $854D: 90 */ nes_instruction_boundary(0x854D, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x84DD, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84DD;
    }
label_854F:;
    /* $854F: 8F */ nes_instruction_boundary(0x854F, 4); nes_write(0x8E90, g_cpu.A & g_cpu.X); /* SAX */
label_8552:;
    /* $8552: 90 */ nes_instruction_boundary(0x8552, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x84E2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84E2;
    }
label_8554:;
    /* $8554: 90 */ nes_instruction_boundary(0x8554, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x04E4), 9); return; }
label_8556:;
    /* $8556: 8D */ nes_instruction_boundary(0x8556, 4); nes_write(0x908E, g_cpu.A);
label_8559:;
    /* $8559: 8E */ nes_instruction_boundary(0x8559, 4); nes_write(0x8E90, g_cpu.X);
label_855C:;
    /* $855C: 80 */ nes_instruction_boundary(0x855C, 2); /* NOP */
label_855E:;
    /* $855E: 0A */ nes_instruction_boundary(0x855E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_855F:;
    /* $855F: 0C */ nes_instruction_boundary(0x855F, 4); (void)nes_read(0x0A0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8562:;
    /* $8562: 0A */ nes_instruction_boundary(0x8562, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8563:;
    /* $8563: 0C */ nes_instruction_boundary(0x8563, 4); (void)nes_read(0x090B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8566:;
    /* $8566: 0F */ nes_instruction_boundary(0x8566, 6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8569:;
    /* $8569: 0F */ nes_instruction_boundary(0x8569, 6); { uint16_t a=0x070D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_856C:;
    /* $856C: 0A */ nes_instruction_boundary(0x856C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_856D:;
    /* $856D: 0C */ nes_instruction_boundary(0x856D, 4); (void)nes_read(0x090E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8570:;
    /* $8570: 0D */ nes_instruction_boundary(0x8570, 4); g_cpu.A |= nes_read(0x0C0B); FLAG_NZ(g_cpu.A);
label_8573:;
    /* $8573: 0E */ nes_instruction_boundary(0x8573, 6); { uint16_t a=0x100B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8576:;
    /* $8576: 0B */ nes_instruction_boundary(0x8576, 2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8578:;
    /* $8578: 0F */ nes_instruction_boundary(0x8578, 6); { uint16_t a=0x0610; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857B:;
    /* $857B: 07 */ nes_instruction_boundary(0x857B, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857D:;
    /* $857D: 08 */ nes_instruction_boundary(0x857D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_857E:;
    /* $857E: 0F */ nes_instruction_boundary(0x857E, 6); { uint16_t a=0x0E0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8581:;
    /* $8581: 05 */ nes_instruction_boundary(0x8581, 3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_8583:;
    /* $8583: 0D */ nes_instruction_boundary(0x8583, 4); g_cpu.A |= nes_read(0x8F02); FLAG_NZ(g_cpu.A);
label_8586:;
    /* $8586: 0E */ nes_instruction_boundary(0x8586, 6); { uint16_t a=0x100D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8589:;
    /* $8589: 06 */ nes_instruction_boundary(0x8589, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_858B:;
    /* $858B: 0C */ nes_instruction_boundary(0x858B, 4); (void)nes_read(0x100C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_858E:;
    /* $858E: 05 */ nes_instruction_boundary(0x858E, 3); g_cpu.A |= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_8590:;
    /* $8590: 04 */ nes_instruction_boundary(0x8590, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8592:;
    /* $8592: 0F */ nes_instruction_boundary(0x8592, 6); { uint16_t a=0x1006; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8595:;
    /* $8595: 0F */ nes_instruction_boundary(0x8595, 6); { uint16_t a=0x0C0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8598:;
    /* $8598: 0F */ nes_instruction_boundary(0x8598, 6); { uint16_t a=0x0E10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_859B:;
    /* $859B: 0B */ nes_instruction_boundary(0x859B, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_859D:;
    /* $859D: 0D */ nes_instruction_boundary(0x859D, 4); g_cpu.A |= nes_read(0x0D0B); FLAG_NZ(g_cpu.A);
label_85A0:;
    /* $85A0: 0A */ nes_instruction_boundary(0x85A0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85A1:;
    /* $85A1: 10 */ nes_instruction_boundary(0x85A1, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8533, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8533;
    }
label_85A3:;
    /* $85A3: 90 */ nes_instruction_boundary(0x85A3, 2); if (!g_cpu.C) goto label_85AE;
label_85A5:;
    /* $85A5: 0C */ nes_instruction_boundary(0x85A5, 4); (void)nes_read(0x0D0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85A8:;
    /* $85A8: 10 */ nes_instruction_boundary(0x85A8, 2); if (!g_cpu.N) goto label_85B9;
label_85AA:;
    /* $85AA: 06 */ nes_instruction_boundary(0x85AA, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85AC:;
    /* $85AC: 90 */ nes_instruction_boundary(0x85AC, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05BE), 9); return; }
label_85AE:;
    /* $85AE: 0A */ nes_instruction_boundary(0x85AE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85AF:;
    /* $85AF: 10 */ nes_instruction_boundary(0x85AF, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05BD), 9); return; }
label_85B1:;
    /* $85B1: 0E */ nes_instruction_boundary(0x85B1, 6); { uint16_t a=0x100F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B4:;
    /* $85B4: 10 */ nes_instruction_boundary(0x85B4, 2); if (!g_cpu.N) goto label_85C4;
label_85B6:;
    /* $85B6: 0D */ nes_instruction_boundary(0x85B6, 4); g_cpu.A |= nes_read(0x090C); FLAG_NZ(g_cpu.A);
label_85B9:;
    /* $85B9: 0F */ nes_instruction_boundary(0x85B9, 6); { uint16_t a=0x0C10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85BC:;
    /* $85BC: 0D */ nes_instruction_boundary(0x85BC, 4); g_cpu.A |= nes_read(0x0C09); FLAG_NZ(g_cpu.A);
label_85BF:;
    /* $85BF: 0B */ nes_instruction_boundary(0x85BF, 2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_85C1:;
    /* $85C1: 0D */ nes_instruction_boundary(0x85C1, 4); g_cpu.A |= nes_read(0x0410); FLAG_NZ(g_cpu.A);
label_85C4:;
    /* $85C4: 0F */ nes_instruction_boundary(0x85C4, 6); { uint16_t a=0x1008; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85C7:;
    /* $85C7: 0B */ nes_instruction_boundary(0x85C7, 2); g_cpu.A &= 0x8F; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_85C9:;
    /* $85C9: 0D */ nes_instruction_boundary(0x85C9, 4); g_cpu.A |= nes_read(0x0010); FLAG_NZ(g_cpu.A);
label_85CC:;
    /* $85CC: 0F */ nes_instruction_boundary(0x85CC, 6); { uint16_t a=0x0D05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85CF:;
    /* $85CF: 10 */ nes_instruction_boundary(0x85CF, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05DA), 9); return; }
label_85D1:;
    /* $85D1: 03 */ nes_instruction_boundary(0x85D1, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85D3:;
    /* $85D3: 0D */ nes_instruction_boundary(0x85D3, 4); g_cpu.A |= nes_read(0x060B); FLAG_NZ(g_cpu.A);
label_85D6:;
    /* $85D6: 0E */ nes_instruction_boundary(0x85D6, 6); { uint16_t a=0x0D11; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D9:;
    /* $85D9: 8F */ nes_instruction_boundary(0x85D9, 4); nes_write(0x0C09, g_cpu.A & g_cpu.X); /* SAX */
label_85DC:;
    /* $85DC: 09 */ nes_instruction_boundary(0x85DC, 2); g_cpu.A |= 0x8F; FLAG_NZ(g_cpu.A);
label_85DE:;
    /* $85DE: 09 */ nes_instruction_boundary(0x85DE, 2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 10 */ nes_instruction_boundary(0x85E0, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05EF), 9); return; }
label_85E2:;
    /* $85E2: 05 */ nes_instruction_boundary(0x85E2, 3); g_cpu.A |= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_85E4:;
    /* $85E4: 08 */ nes_instruction_boundary(0x85E4, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85E5:;
    /* $85E5: 0F */ nes_instruction_boundary(0x85E5, 6); { uint16_t a=0x0F07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85E8:;
    /* $85E8: 07 */ nes_instruction_boundary(0x85E8, 5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85EA:;
    /* $85EA: 0E */ nes_instruction_boundary(0x85EA, 6); { uint16_t a=0x0F07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85ED:;
    /* $85ED: 0E */ nes_instruction_boundary(0x85ED, 6); { uint16_t a=0x0B0B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: 01 */ nes_instruction_boundary(0x85F0, 6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85F2:;
    /* $85F2: 10 */ nes_instruction_boundary(0x85F2, 2); if (!g_cpu.N) goto label_85FF;
label_85F4:;
    /* $85F4: 04 */ nes_instruction_boundary(0x85F4, 3); (void)nes_read(0x90); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85F6:;
    /* $85F6: 04 */ nes_instruction_boundary(0x85F6, 3); (void)nes_read(0x0B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85F8:;
    /* $85F8: 0E */ nes_instruction_boundary(0x85F8, 6); { uint16_t a=0x0A10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85FB:;
    /* $85FB: 00 */ nes_instruction_boundary(0x85FB, 7); nes_brk_executed(0x85FB); return;
label_85FC:;
    /* $85FC: 0E */ nes_instruction_boundary(0x85FC, 6); { uint16_t a=0x0C0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85FF:;
    /* $85FF: 08 */ nes_instruction_boundary(0x85FF, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8600:;
    /* $8600: 0A */ nes_instruction_boundary(0x8600, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 0C */ nes_instruction_boundary(0x8601, 4); (void)nes_read(0x070A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8604:;
    /* $8604: 08 */ nes_instruction_boundary(0x8604, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8605:;
    /* $8605: 0F */ nes_instruction_boundary(0x8605, 6); { uint16_t a=0x0F0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8608:;
    /* $8608: 10 */ nes_instruction_boundary(0x8608, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x060F), 9); return; }
label_860A:;
    /* $860A: 0F */ nes_instruction_boundary(0x860A, 6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_860D:;
    /* $860D: 0F */ nes_instruction_boundary(0x860D, 6); { uint16_t a=0x1110; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8610:;
    /* $8610: 10 */ nes_instruction_boundary(0x8610, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0622), 9); return; }
label_8612:;
    /* $8612: 11 */ nes_instruction_boundary(0x8612, 5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 10 */ nes_instruction_boundary(0x8614, 2); if (!g_cpu.N) goto label_8626;
label_8616:;
    /* $8616: 0F */ nes_instruction_boundary(0x8616, 6); { uint16_t a=0x1510; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8619:;
    /* $8619: 16 */ nes_instruction_boundary(0x8619, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861B:;
    /* $861B: 18 */ nes_instruction_boundary(0x861B, 2); g_cpu.C = 0;
label_861C:;
    /* $861C: 19 */ nes_instruction_boundary(0x861C, 4); g_cpu.A |= nes_read((0x1B1A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_861F:;
    /* $861F: 03 */ nes_instruction_boundary(0x861F, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8621:;
    /* $8621: 0F */ nes_instruction_boundary(0x8621, 6); { uint16_t a=0x0008; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8624:;
    /* $8624: 01 */ nes_instruction_boundary(0x8624, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8626:;
    /* $8626: 14 */ nes_instruction_boundary(0x8626, 4); (void)nes_read((0x0D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8628:;
    /* $8628: 0D */ nes_instruction_boundary(0x8628, 4); g_cpu.A |= nes_read(0x140D); FLAG_NZ(g_cpu.A);
label_862B:;
    /* $862B: 14 */ nes_instruction_boundary(0x862B, 4); (void)nes_read((0x11 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_862D:;
    /* $862D: 11 */ nes_instruction_boundary(0x862D, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 11 */ nes_instruction_boundary(0x862F, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8631:;
    /* $8631: 11 */ nes_instruction_boundary(0x8631, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 11 */ nes_instruction_boundary(0x8633, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8635:;
    /* $8635: 11 */ nes_instruction_boundary(0x8635, 5); g_cpu.A |= nes_read((nes_read16zp(0x1C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: 1C */ nes_instruction_boundary(0x8637, 4); (void)nes_read((0x1C1C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863A:;
    /* $863A: 1C */ nes_instruction_boundary(0x863A, 4); (void)nes_read((0x1C1C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863D:;
    /* $863D: 14 */ nes_instruction_boundary(0x863D, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_863F:;
    /* $863F: 14 */ nes_instruction_boundary(0x863F, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8641:;
    /* $8641: 14 */ nes_instruction_boundary(0x8641, 4); (void)nes_read((0x13 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8643:;
    /* $8643: 07 */ nes_instruction_boundary(0x8643, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8645:;
    /* $8645: 0A */ nes_instruction_boundary(0x8645, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8646:;
    /* $8646: 03 */ nes_instruction_boundary(0x8646, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8648:;
    /* $8648: 07 */ nes_instruction_boundary(0x8648, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_864A:;
    /* $864A: 02 */ nes_instruction_boundary(0x864A, 2); /* ILLEGAL $02 — skip 1 */
label_864B:;
    /* $864B: 02 */ nes_instruction_boundary(0x864B, 2); /* ILLEGAL $02 — skip 1 */
label_864C:;
    /* $864C: 0A */ nes_instruction_boundary(0x864C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_864D:;
    /* $864D: 07 */ nes_instruction_boundary(0x864D, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_864F:;
    /* $864F: 10 */ nes_instruction_boundary(0x864F, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x065B), 9); return; }
label_8651:;
    /* $8651: 05 */ nes_instruction_boundary(0x8651, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 05 */ nes_instruction_boundary(0x8653, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8655:;
    /* $8655: 10 */ nes_instruction_boundary(0x8655, 2); if (!g_cpu.N) goto label_8667;
label_8657:;
    /* $8657: 07 */ nes_instruction_boundary(0x8657, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8659:;
    /* $8659: 02 */ nes_instruction_boundary(0x8659, 2); /* ILLEGAL $02 — skip 1 */
label_865A:;
    /* $865A: 09 */ nes_instruction_boundary(0x865A, 2); g_cpu.A |= 0x0A; FLAG_NZ(g_cpu.A);
label_865C:;
    /* $865C: 00 */ nes_instruction_boundary(0x865C, 7); nes_brk_executed(0x865C); return;
label_865D:;
    /* $865D: 00 */ nes_instruction_boundary(0x865D, 7); nes_brk_executed(0x865D); return;
label_865E:;
    /* $865E: 07 */ nes_instruction_boundary(0x865E, 5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8660:;
    /* $8660: 0C */ nes_instruction_boundary(0x8660, 4); (void)nes_read(0x0609); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8663:;
    /* $8663: 06 */ nes_instruction_boundary(0x8663, 5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8665:;
    /* $8665: 06 */ nes_instruction_boundary(0x8665, 5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 06 */ nes_instruction_boundary(0x8667, 5); { uint16_t a=0x0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8669:;
    /* $8669: 0E */ nes_instruction_boundary(0x8669, 6); { uint16_t a=0x0906; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866C:;
    /* $866C: 06 */ nes_instruction_boundary(0x866C, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866E:;
    /* $866E: 0E */ nes_instruction_boundary(0x866E, 6); { uint16_t a=0x0E02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8671:;
    /* $8671: 02 */ nes_instruction_boundary(0x8671, 2); /* ILLEGAL $02 — skip 1 */
label_8672:;
    /* $8672: 0E */ nes_instruction_boundary(0x8672, 6); { uint16_t a=0x0C0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8675:;
    /* $8675: 07 */ nes_instruction_boundary(0x8675, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8677:;
    /* $8677: 0A */ nes_instruction_boundary(0x8677, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8678:;
    /* $8678: 00 */ nes_instruction_boundary(0x8678, 7); nes_brk_executed(0x8678); return;
label_8679:;
    /* $8679: 0C */ nes_instruction_boundary(0x8679, 4); (void)nes_read(0x0900); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_867C:;
    /* $867C: 0B */ nes_instruction_boundary(0x867C, 2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_867E:;
    /* $867E: 0C */ nes_instruction_boundary(0x867E, 4); (void)nes_read(0x1009); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8681:;
    /* $8681: 0C */ nes_instruction_boundary(0x8681, 4); (void)nes_read(0x0C0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8684:;
    /* $8684: 12 */ nes_instruction_boundary(0x8684, 2); /* ILLEGAL $12 — skip 1 */
label_8685:;
    /* $8685: 0C */ nes_instruction_boundary(0x8685, 4); (void)nes_read(0x040C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8688:;
    /* $8688: 0C */ nes_instruction_boundary(0x8688, 4); (void)nes_read(0x0901); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_868B:;
    /* $868B: 01 */ nes_instruction_boundary(0x868B, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868D:;
    /* $868D: 01 */ nes_instruction_boundary(0x868D, 6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868F:;
    /* $868F: 01 */ nes_instruction_boundary(0x868F, 6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8691:;
    /* $8691: 01 */ nes_instruction_boundary(0x8691, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8693:;
    /* $8693: 01 */ nes_instruction_boundary(0x8693, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8695:;
    /* $8695: 01 */ nes_instruction_boundary(0x8695, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8697:;
    /* $8697: 09 */ nes_instruction_boundary(0x8697, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8699:;
    /* $8699: 06 */ nes_instruction_boundary(0x8699, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_869B:;
    /* $869B: 0C */ nes_instruction_boundary(0x869B, 4); (void)nes_read(0x0A01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_869E:;
    /* $869E: 01 */ nes_instruction_boundary(0x869E, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A0:;
    /* $86A0: 01 */ nes_instruction_boundary(0x86A0, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A2:;
    /* $86A2: 01 */ nes_instruction_boundary(0x86A2, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A4:;
    /* $86A4: 00 */ nes_instruction_boundary(0x86A4, 7); nes_brk_executed(0x86A4); return;
label_86A5:;
    /* $86A5: 01 */ nes_instruction_boundary(0x86A5, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86A7:;
    /* $86A7: 03 */ nes_instruction_boundary(0x86A7, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A9:;
    /* $86A9: 0C */ nes_instruction_boundary(0x86A9, 4); (void)nes_read(0x0A0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86AC:;
    /* $86AC: 07 */ nes_instruction_boundary(0x86AC, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86AE:;
    /* $86AE: 03 */ nes_instruction_boundary(0x86AE, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86B0:;
    /* $86B0: 03 */ nes_instruction_boundary(0x86B0, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86B2:;
    /* $86B2: 07 */ nes_instruction_boundary(0x86B2, 5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86B4:;
    /* $86B4: 0B */ nes_instruction_boundary(0x86B4, 2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_86B6:;
    /* $86B6: 0E */ nes_instruction_boundary(0x86B6, 6); { uint16_t a=0x0002; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86B9:;
    /* $86B9: 00 */ nes_instruction_boundary(0x86B9, 7); nes_brk_executed(0x86B9); return;
label_86BA:;
    /* $86BA: 00 */ nes_instruction_boundary(0x86BA, 7); nes_brk_executed(0x86BA); return;
label_86BB:;
    /* $86BB: 03 */ nes_instruction_boundary(0x86BB, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86BD:;
    /* $86BD: 03 */ nes_instruction_boundary(0x86BD, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86BF:;
    /* $86BF: 03 */ nes_instruction_boundary(0x86BF, 8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86C1:;
    /* $86C1: 0E */ nes_instruction_boundary(0x86C1, 6); { uint16_t a=0x0207; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86C4:;
    /* $86C4: 05 */ nes_instruction_boundary(0x86C4, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_86C6:;
    /* $86C6: 02 */ nes_instruction_boundary(0x86C6, 2); /* ILLEGAL $02 — skip 1 */
label_86C7:;
    /* $86C7: 04 */ nes_instruction_boundary(0x86C7, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86C9:;
    /* $86C9: 0E */ nes_instruction_boundary(0x86C9, 6); { uint16_t a=0x0202; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86CC:;
    /* $86CC: 0E */ nes_instruction_boundary(0x86CC, 6); { uint16_t a=0x0E0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86CF:;
    /* $86CF: 10 */ nes_instruction_boundary(0x86CF, 2); if (!g_cpu.N) goto label_86D1;
label_86D1:;
    /* $86D1: 0E */ nes_instruction_boundary(0x86D1, 6); { uint16_t a=0x0200; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86D4:;
    /* $86D4: 0E */ nes_instruction_boundary(0x86D4, 6); { uint16_t a=0x0507; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86D7:;
    /* $86D7: 05 */ nes_instruction_boundary(0x86D7, 3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86D9:;
    /* $86D9: 0E */ nes_instruction_boundary(0x86D9, 6); { uint16_t a=0x0007; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86DC:;
    /* $86DC: 00 */ nes_instruction_boundary(0x86DC, 7); nes_brk_executed(0x86DC); return;
label_86DD:;
    /* $86DD: 00 */ nes_instruction_boundary(0x86DD, 7); nes_brk_executed(0x86DD); return;
label_86DE:;
    /* $86DE: 0B */ nes_instruction_boundary(0x86DE, 2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_86E0:;
    /* $86E0: 06 */ nes_instruction_boundary(0x86E0, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86E2:;
    /* $86E2: 09 */ nes_instruction_boundary(0x86E2, 2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_86E4:;
    /* $86E4: 09 */ nes_instruction_boundary(0x86E4, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_86E6:;
    /* $86E6: 02 */ nes_instruction_boundary(0x86E6, 2); /* ILLEGAL $02 — skip 1 */
label_86E7:;
    /* $86E7: 09 */ nes_instruction_boundary(0x86E7, 2); g_cpu.A |= 0x0A; FLAG_NZ(g_cpu.A);
label_86E9:;
    /* $86E9: 09 */ nes_instruction_boundary(0x86E9, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_86EB:;
    /* $86EB: 00 */ nes_instruction_boundary(0x86EB, 7); nes_brk_executed(0x86EB); return;
label_86EC:;
    /* $86EC: 01 */ nes_instruction_boundary(0x86EC, 6); g_cpu.A |= nes_read(nes_read16zp((0x09 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86EE:;
    /* $86EE: 09 */ nes_instruction_boundary(0x86EE, 2); g_cpu.A |= 0x0B; FLAG_NZ(g_cpu.A);
label_86F0:;
    /* $86F0: 01 */ nes_instruction_boundary(0x86F0, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86F2:;
    /* $86F2: 01 */ nes_instruction_boundary(0x86F2, 6); g_cpu.A |= nes_read(nes_read16zp((0x09 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86F4:;
    /* $86F4: 02 */ nes_instruction_boundary(0x86F4, 2); /* ILLEGAL $02 — skip 1 */
label_86F5:;
    /* $86F5: 00 */ nes_instruction_boundary(0x86F5, 7); nes_brk_executed(0x86F5); return;
label_86F6:;
    /* $86F6: 07 */ nes_instruction_boundary(0x86F6, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F8:;
    /* $86F8: 0B */ nes_instruction_boundary(0x86F8, 2); g_cpu.A &= 0x0A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_86FA:;
    /* $86FA: 02 */ nes_instruction_boundary(0x86FA, 2); /* ILLEGAL $02 — skip 1 */
label_86FB:;
    /* $86FB: 0A */ nes_instruction_boundary(0x86FB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86FC:;
    /* $86FC: 09 */ nes_instruction_boundary(0x86FC, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_86FE:;
    /* $86FE: 01 */ nes_instruction_boundary(0x86FE, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8700:;
    /* $8700: 02 */ nes_instruction_boundary(0x8700, 2); /* ILLEGAL $02 — skip 1 */
label_8701:;
    /* $8701: 06 */ nes_instruction_boundary(0x8701, 5); { uint16_t a=0x12; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8703:;
    /* $8703: 02 */ nes_instruction_boundary(0x8703, 2); /* ILLEGAL $02 — skip 1 */
label_8704:;
    /* $8704: 00 */ nes_instruction_boundary(0x8704, 7); nes_brk_executed(0x8704); return;
label_8705:;
    /* $8705: 00 */ nes_instruction_boundary(0x8705, 7); nes_brk_executed(0x8705); return;
label_8706:;
    /* $8706: 00 */ nes_instruction_boundary(0x8706, 7); nes_brk_executed(0x8706); return;
label_8707:;
    /* $8707: 0C */ nes_instruction_boundary(0x8707, 4); (void)nes_read(0x1000); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_870A:;
    /* $870A: 0B */ nes_instruction_boundary(0x870A, 2); g_cpu.A &= 0x09; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_870C:;
    /* $870C: 09 */ nes_instruction_boundary(0x870C, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_870E:;
    /* $870E: 09 */ nes_instruction_boundary(0x870E, 2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_8710:;
    /* $8710: 0A */ nes_instruction_boundary(0x8710, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8711:;
    /* $8711: 00 */ nes_instruction_boundary(0x8711, 7); nes_brk_executed(0x8711); return;
label_8712:;
    /* $8712: 06 */ nes_instruction_boundary(0x8712, 5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8714:;
    /* $8714: 06 */ nes_instruction_boundary(0x8714, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8716:;
    /* $8716: 06 */ nes_instruction_boundary(0x8716, 5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8718:;
    /* $8718: 05 */ nes_instruction_boundary(0x8718, 3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_871A:;
    /* $871A: 0B */ nes_instruction_boundary(0x871A, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_871C:;
    /* $871C: 00 */ nes_instruction_boundary(0x871C, 7); nes_brk_executed(0x871C); return;
label_871D:;
    /* $871D: 09 */ nes_instruction_boundary(0x871D, 2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_871F:;
    /* $871F: 0B */ nes_instruction_boundary(0x871F, 2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8721:;
    /* $8721: 0B */ nes_instruction_boundary(0x8721, 2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8723:;
    /* $8723: 09 */ nes_instruction_boundary(0x8723, 2); g_cpu.A |= 0x0B; FLAG_NZ(g_cpu.A);
label_8725:;
    /* $8725: 12 */ nes_instruction_boundary(0x8725, 2); /* ILLEGAL $12 — skip 1 */
label_8726:;
    /* $8726: 09 */ nes_instruction_boundary(0x8726, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8728:;
    /* $8728: 0A */ nes_instruction_boundary(0x8728, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8729:;
    /* $8729: 00 */ nes_instruction_boundary(0x8729, 7); nes_brk_executed(0x8729); return;
label_872A:;
    /* $872A: 05 */ nes_instruction_boundary(0x872A, 3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_872C:;
    /* $872C: 0C */ nes_instruction_boundary(0x872C, 4); (void)nes_read(0x0A0A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_872F:;
    /* $872F: 02 */ nes_instruction_boundary(0x872F, 2); /* ILLEGAL $02 — skip 1 */
label_8730:;
    /* $8730: 10 */ nes_instruction_boundary(0x8730, 2); if (!g_cpu.N) goto label_8737;
label_8732:;
    /* $8732: 0A */ nes_instruction_boundary(0x8732, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8733:;
    /* $8733: 0E */ nes_instruction_boundary(0x8733, 6); { uint16_t a=0x0202; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8736:;
    /* $8736: 0A */ nes_instruction_boundary(0x8736, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8737:;
    /* $8737: 05 */ nes_instruction_boundary(0x8737, 3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_8739:;
    /* $8739: 0C */ nes_instruction_boundary(0x8739, 4); (void)nes_read(0x0202); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_873C:;
    /* $873C: 02 */ nes_instruction_boundary(0x873C, 2); /* ILLEGAL $02 — skip 1 */
label_873D:;
    /* $873D: 0A */ nes_instruction_boundary(0x873D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_873E:;
    /* $873E: 10 */ nes_instruction_boundary(0x873E, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0745), 9); return; }
label_8740:;
    /* $8740: 0A */ nes_instruction_boundary(0x8740, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8741:;
    /* $8741: 0A */ nes_instruction_boundary(0x8741, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8742:;
    /* $8742: 05 */ nes_instruction_boundary(0x8742, 3); g_cpu.A |= nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_8744:;
    /* $8744: 05 */ nes_instruction_boundary(0x8744, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8746:;
    /* $8746: 05 */ nes_instruction_boundary(0x8746, 3); g_cpu.A |= nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_8748:;
    /* $8748: 05 */ nes_instruction_boundary(0x8748, 3); g_cpu.A |= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_874A:;
    /* $874A: 02 */ nes_instruction_boundary(0x874A, 2); /* ILLEGAL $02 — skip 1 */
label_874B:;
    /* $874B: 0E */ nes_instruction_boundary(0x874B, 6); { uint16_t a=0x0210; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_874E:;
    /* $874E: 11 */ nes_instruction_boundary(0x874E, 5); g_cpu.A |= nes_read((nes_read16zp(0x14) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8750:;
    /* $8750: 07 */ nes_instruction_boundary(0x8750, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8752:;
    /* $8752: 09 */ nes_instruction_boundary(0x8752, 2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_8754:;
    /* $8754: 09 */ nes_instruction_boundary(0x8754, 2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8756:;
    /* $8756: 00 */ nes_instruction_boundary(0x8756, 7); nes_brk_executed(0x8756); return;
label_8757:;
    /* $8757: 00 */ nes_instruction_boundary(0x8757, 7); nes_brk_executed(0x8757); return;
label_8758:;
    /* $8758: 00 */ nes_instruction_boundary(0x8758, 7); nes_brk_executed(0x8758); return;
label_8759:;
    /* $8759: 00 */ nes_instruction_boundary(0x8759, 7); nes_brk_executed(0x8759); return;
label_875A:;
    /* $875A: 00 */ nes_instruction_boundary(0x875A, 7); nes_brk_executed(0x875A); return;
label_875B:;
    /* $875B: 00 */ nes_instruction_boundary(0x875B, 7); nes_brk_executed(0x875B); return;
label_875C:;
    /* $875C: 00 */ nes_instruction_boundary(0x875C, 7); nes_brk_executed(0x875C); return;
label_875D:;
    /* $875D: 0C */ nes_instruction_boundary(0x875D, 4); (void)nes_read(0xB60C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8760:;
    /* $8760: AF */ nes_instruction_boundary(0x8760, 4); g_cpu.A = g_cpu.X = nes_read(0xB3A0); FLAG_NZ(g_cpu.A);
label_8763:;
    /* $8763: AB */ nes_instruction_boundary(0x8763, 2); g_cpu.A = g_cpu.X = 0xBA; FLAG_NZ(g_cpu.A);
label_8765:;
    /* $8765: A2 */ nes_instruction_boundary(0x8765, 2); g_cpu.X = 0xA1; FLAG_NZ(g_cpu.X);
label_8767:;
    /* $8767: A2 */ nes_instruction_boundary(0x8767, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_8769:;
    /* $8769: B1 */ nes_instruction_boundary(0x8769, 5); g_cpu.A = nes_read((nes_read16zp(0xB5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_876B:;
    /* $876B: AE */ nes_instruction_boundary(0x876B, 4); g_cpu.X = nes_read(0xBEBF); FLAG_NZ(g_cpu.X);
label_876E:;
    /* $876E: B3 */ nes_instruction_boundary(0x876E, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8770:;
    /* $8770: B4 */ nes_instruction_boundary(0x8770, 4); g_cpu.Y = nes_read((0xAB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8772:;
    /* $8772: A7 */ nes_instruction_boundary(0x8772, 3); g_cpu.A = g_cpu.X = nes_read(0xA9); FLAG_NZ(g_cpu.A);
label_8774:;
    /* $8774: AE */ nes_instruction_boundary(0x8774, 4); g_cpu.X = nes_read(0xA0B6); FLAG_NZ(g_cpu.X);
label_8777:;
    /* $8777: A8 */ nes_instruction_boundary(0x8777, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8778:;
    /* $8778: A4 */ nes_instruction_boundary(0x8778, 3); g_cpu.Y = nes_read(0xB6); FLAG_NZ(g_cpu.Y);
label_877A:;
    /* $877A: A3 */ nes_instruction_boundary(0x877A, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xB7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_877C:;
    /* $877C: A7 */ nes_instruction_boundary(0x877C, 3); g_cpu.A = g_cpu.X = nes_read(0xA3); FLAG_NZ(g_cpu.A);
label_877E:;
    /* $877E: BB */ nes_instruction_boundary(0x877E, 4); /* ILLEGAL $BB — skip 3 */
label_8781:;
    /* $8781: B9 */ nes_instruction_boundary(0x8781, 4); g_cpu.A = nes_read((0xBEB7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8784:;
    /* $8784: B6 */ nes_instruction_boundary(0x8784, 4); g_cpu.X = nes_read((0xB6 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8786:;
    /* $8786: B6 */ nes_instruction_boundary(0x8786, 4); g_cpu.X = nes_read((0xB7 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8788:;
    /* $8788: B7 */ nes_instruction_boundary(0x8788, 4); g_cpu.A = g_cpu.X = nes_read((0xA3 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_878A:;
    /* $878A: A8 */ nes_instruction_boundary(0x878A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_878B:;
    /* $878B: BA */ nes_instruction_boundary(0x878B, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_878C:;
    /* $878C: A8 */ nes_instruction_boundary(0x878C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_878D:;
    /* $878D: B9 */ nes_instruction_boundary(0x878D, 4); g_cpu.A = nes_read((0xB3AB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8790:;
    /* $8790: B9 */ nes_instruction_boundary(0x8790, 4); g_cpu.A = nes_read((0xB6BD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8793:;
    /* $8793: AC */ nes_instruction_boundary(0x8793, 4); g_cpu.Y = nes_read(0xA9A4); FLAG_NZ(g_cpu.Y);
label_8796:;
    /* $8796: A1 */ nes_instruction_boundary(0x8796, 6); g_cpu.A = nes_read(nes_read16zp((0xB6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8798:;
    /* $8798: A3 */ nes_instruction_boundary(0x8798, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xB4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_879A:;
    /* $879A: A0 */ nes_instruction_boundary(0x879A, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_879C:;
    /* $879C: B9 */ nes_instruction_boundary(0x879C, 4); g_cpu.A = nes_read((0xB7B3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_879F:;
    /* $879F: BC */ nes_instruction_boundary(0x879F, 4); g_cpu.Y = nes_read((0xBCA1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_87A2:;
    /* $87A2: A2 */ nes_instruction_boundary(0x87A2, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_87A4:;
    /* $87A4: AD */ nes_instruction_boundary(0x87A4, 4); g_cpu.A = nes_read(0xA7BB); FLAG_NZ(g_cpu.A);
label_87A7:;
    /* $87A7: A6 */ nes_instruction_boundary(0x87A7, 3); g_cpu.X = nes_read(0xBA); FLAG_NZ(g_cpu.X);
label_87A9:;
    /* $87A9: B1 */ nes_instruction_boundary(0x87A9, 5); g_cpu.A = nes_read((nes_read16zp(0xBE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87AB:;
    /* $87AB: BB */ nes_instruction_boundary(0x87AB, 4); /* ILLEGAL $BB — skip 3 */
label_87AE:;
    /* $87AE: A6 */ nes_instruction_boundary(0x87AE, 3); g_cpu.X = nes_read(0xBD); FLAG_NZ(g_cpu.X);
label_87B0:;
    /* $87B0: B2 */ nes_instruction_boundary(0x87B0, 2); /* ILLEGAL $B2 — skip 1 */
label_87B1:;
    /* $87B1: BA */ nes_instruction_boundary(0x87B1, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_87B2:;
    /* $87B2: A8 */ nes_instruction_boundary(0x87B2, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87B3:;
    /* $87B3: B1 */ nes_instruction_boundary(0x87B3, 5); g_cpu.A = nes_read((nes_read16zp(0xA1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87B5:;
    /* $87B5: A2 */ nes_instruction_boundary(0x87B5, 2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_87B7:;
    /* $87B7: AD */ nes_instruction_boundary(0x87B7, 4); g_cpu.A = nes_read(0xB6BA); FLAG_NZ(g_cpu.A);
label_87BA:;
    /* $87BA: AE */ nes_instruction_boundary(0x87BA, 4); g_cpu.X = nes_read(0xA7A4); FLAG_NZ(g_cpu.X);
label_87BD:;
    /* $87BD: B8 */ nes_instruction_boundary(0x87BD, 2); g_cpu.V = 0;
label_87BE:;
    /* $87BE: B9 */ nes_instruction_boundary(0x87BE, 4); g_cpu.A = nes_read((0xB7A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87C1:;
    /* $87C1: A5 */ nes_instruction_boundary(0x87C1, 3); g_cpu.A = nes_read(0xB8); FLAG_NZ(g_cpu.A);
label_87C3:;
    /* $87C3: A2 */ nes_instruction_boundary(0x87C3, 2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_87C5:;
    /* $87C5: AA */ nes_instruction_boundary(0x87C5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_87C6:;
    /* $87C6: BD */ nes_instruction_boundary(0x87C6, 4); g_cpu.A = nes_read((0xB2A5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87C9:;
    /* $87C9: A9 */ nes_instruction_boundary(0x87C9, 2); g_cpu.A = 0xBC; FLAG_NZ(g_cpu.A);
label_87CB:;
    /* $87CB: B4 */ nes_instruction_boundary(0x87CB, 4); g_cpu.Y = nes_read((0xBD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_87CD:;
    /* $87CD: BA */ nes_instruction_boundary(0x87CD, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_87CE:;
    /* $87CE: AB */ nes_instruction_boundary(0x87CE, 2); g_cpu.A = g_cpu.X = 0xBC; FLAG_NZ(g_cpu.A);
label_87D0:;
    /* $87D0: AC */ nes_instruction_boundary(0x87D0, 4); g_cpu.Y = nes_read(0xABA7); FLAG_NZ(g_cpu.Y);
label_87D3:;
    /* $87D3: BF */ nes_instruction_boundary(0x87D3, 4); g_cpu.A = g_cpu.X = nes_read((0xBAA7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87D6:;
    /* $87D6: A8 */ nes_instruction_boundary(0x87D6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87D7:;
    /* $87D7: A7 */ nes_instruction_boundary(0x87D7, 3); g_cpu.A = g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.A);
label_87D9:;
    /* $87D9: AB */ nes_instruction_boundary(0x87D9, 2); g_cpu.A = g_cpu.X = 0xA7; FLAG_NZ(g_cpu.A);
label_87DB:;
    /* $87DB: AF */ nes_instruction_boundary(0x87DB, 4); g_cpu.A = g_cpu.X = nes_read(0xB8AA); FLAG_NZ(g_cpu.A);
label_87DE:;
    /* $87DE: A8 */ nes_instruction_boundary(0x87DE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87DF:;
    /* $87DF: A9 */ nes_instruction_boundary(0x87DF, 2); g_cpu.A = 0xB2; FLAG_NZ(g_cpu.A);
label_87E1:;
    /* $87E1: AF */ nes_instruction_boundary(0x87E1, 4); g_cpu.A = g_cpu.X = nes_read(0xADBA); FLAG_NZ(g_cpu.A);
label_87E4:;
    /* $87E4: BF */ nes_instruction_boundary(0x87E4, 4); g_cpu.A = g_cpu.X = nes_read((0xAAB0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87E7:;
    /* $87E7: AE */ nes_instruction_boundary(0x87E7, 4); g_cpu.X = nes_read(0xACB0); FLAG_NZ(g_cpu.X);
label_87EA:;
    /* $87EA: BF */ nes_instruction_boundary(0x87EA, 4); g_cpu.A = g_cpu.X = nes_read((0xA5A9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87ED:;
    /* $87ED: BF */ nes_instruction_boundary(0x87ED, 4); g_cpu.A = g_cpu.X = nes_read((0xA1B3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87F0:;
    /* $87F0: B4 */ nes_instruction_boundary(0x87F0, 4); g_cpu.Y = nes_read((0xAE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_87F2:;
    /* $87F2: AD */ nes_instruction_boundary(0x87F2, 4); g_cpu.A = nes_read(0xA1BC); FLAG_NZ(g_cpu.A);
label_87F5:;
    /* $87F5: A0 */ nes_instruction_boundary(0x87F5, 2); g_cpu.Y = 0xA5; FLAG_NZ(g_cpu.Y);
label_87F7:;
    /* $87F7: A6 */ nes_instruction_boundary(0x87F7, 3); g_cpu.X = nes_read(0xA0); FLAG_NZ(g_cpu.X);
label_87F9:;
    /* $87F9: A5 */ nes_instruction_boundary(0x87F9, 3); g_cpu.A = nes_read(0xA0); FLAG_NZ(g_cpu.A);
label_87FB:;
    /* $87FB: BA */ nes_instruction_boundary(0x87FB, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_87FC:;
    /* $87FC: B9 */ nes_instruction_boundary(0x87FC, 4); g_cpu.A = nes_read((0xB6A6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87FF:;
    /* $87FF: B4 */ nes_instruction_boundary(0x87FF, 4); g_cpu.Y = nes_read((0xB9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8801:;
    /* $8801: B5 */ nes_instruction_boundary(0x8801, 4); g_cpu.A = nes_read((0xB2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8803:;
    /* $8803: B3 */ nes_instruction_boundary(0x8803, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xAF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8805:;
    /* $8805: B5 */ nes_instruction_boundary(0x8805, 4); g_cpu.A = nes_read((0xBE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8807:;
    /* $8807: B5 */ nes_instruction_boundary(0x8807, 4); g_cpu.A = nes_read((0xA5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: AA */ nes_instruction_boundary(0x8809, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_880A:;
    /* $880A: AB */ nes_instruction_boundary(0x880A, 2); g_cpu.A = g_cpu.X = 0xB2; FLAG_NZ(g_cpu.A);
label_880C:;
    /* $880C: A2 */ nes_instruction_boundary(0x880C, 2); g_cpu.X = 0xA1; FLAG_NZ(g_cpu.X);
label_880E:;
    /* $880E: BD */ nes_instruction_boundary(0x880E, 4); g_cpu.A = nes_read((0xA0A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8811:;
    /* $8811: AC */ nes_instruction_boundary(0x8811, 4); g_cpu.Y = nes_read(0xB5BC); FLAG_NZ(g_cpu.Y);
label_8814:;
    /* $8814: A5 */ nes_instruction_boundary(0x8814, 3); g_cpu.A = nes_read(0xB9); FLAG_NZ(g_cpu.A);
label_8816:;
    /* $8816: BB */ nes_instruction_boundary(0x8816, 4); /* ILLEGAL $BB — skip 3 */
label_8819:;
    /* $8819: B4 */ nes_instruction_boundary(0x8819, 4); g_cpu.Y = nes_read((0xAB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_881B:;
    /* $881B: BB */ nes_instruction_boundary(0x881B, 4); /* ILLEGAL $BB — skip 3 */
label_881E:;
    /* $881E: BC */ nes_instruction_boundary(0x881E, 4); g_cpu.Y = nes_read((0xBDB9 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8821:;
    /* $8821: BB */ nes_instruction_boundary(0x8821, 4); /* ILLEGAL $BB — skip 3 */
label_8824:;
    /* $8824: A9 */ nes_instruction_boundary(0x8824, 2); g_cpu.A = 0xA3; FLAG_NZ(g_cpu.A);
label_8826:;
    /* $8826: BA */ nes_instruction_boundary(0x8826, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8827:;
    /* $8827: A3 */ nes_instruction_boundary(0x8827, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8829:;
    /* $8829: BF */ nes_instruction_boundary(0x8829, 4); g_cpu.A = g_cpu.X = nes_read((0xADB5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_882C:;
    /* $882C: B5 */ nes_instruction_boundary(0x882C, 4); g_cpu.A = nes_read((0xB1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_882E:;
    /* $882E: AB */ nes_instruction_boundary(0x882E, 2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8830:;
    /* $8830: B8 */ nes_instruction_boundary(0x8830, 2); g_cpu.V = 0;
label_8831:;
    /* $8831: A4 */ nes_instruction_boundary(0x8831, 3); g_cpu.Y = nes_read(0xA0); FLAG_NZ(g_cpu.Y);
label_8833:;
    /* $8833: A4 */ nes_instruction_boundary(0x8833, 3); g_cpu.Y = nes_read(0xB5); FLAG_NZ(g_cpu.Y);
label_8835:;
    /* $8835: BD */ nes_instruction_boundary(0x8835, 4); g_cpu.A = nes_read((0xA5A0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8838:;
    /* $8838: A0 */ nes_instruction_boundary(0x8838, 2); g_cpu.Y = 0xB1; FLAG_NZ(g_cpu.Y);
label_883A:;
    /* $883A: AC */ nes_instruction_boundary(0x883A, 4); g_cpu.Y = nes_read(0xACB9); FLAG_NZ(g_cpu.Y);
label_883D:;
    /* $883D: A4 */ nes_instruction_boundary(0x883D, 3); g_cpu.Y = nes_read(0xB5); FLAG_NZ(g_cpu.Y);
label_883F:;
    /* $883F: BE */ nes_instruction_boundary(0x883F, 4); g_cpu.X = nes_read((0xA9AE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8842:;
    /* $8842: B4 */ nes_instruction_boundary(0x8842, 4); g_cpu.Y = nes_read((0xB4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8844:;
    /* $8844: BA */ nes_instruction_boundary(0x8844, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8845:;
    /* $8845: AA */ nes_instruction_boundary(0x8845, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8846:;
    /* $8846: BE */ nes_instruction_boundary(0x8846, 4); g_cpu.X = nes_read((0xBBAC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8849:;
    /* $8849: AF */ nes_instruction_boundary(0x8849, 4); g_cpu.A = g_cpu.X = nes_read(0xB2BB); FLAG_NZ(g_cpu.A);
label_884C:;
    /* $884C: BD */ nes_instruction_boundary(0x884C, 4); g_cpu.A = nes_read((0xB0A1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_884F:;
    /* $884F: A4 */ nes_instruction_boundary(0x884F, 3); g_cpu.Y = nes_read(0xAE); FLAG_NZ(g_cpu.Y);
label_8851:;
    /* $8851: A7 */ nes_instruction_boundary(0x8851, 3); g_cpu.A = g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.A);
label_8853:;
    /* $8853: B0 */ nes_instruction_boundary(0x8853, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0808), 9); return; }
label_8855:;
    /* $8855: BD */ nes_instruction_boundary(0x8855, 4); g_cpu.A = nes_read((0xAFB7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8858:;
    /* $8858: A2 */ nes_instruction_boundary(0x8858, 2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_885A:;
    /* $885A: B0 */ nes_instruction_boundary(0x885A, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x87FC, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_87FC;
    }
label_885C:;
    /* $885C: B7 */ nes_instruction_boundary(0x885C, 4); g_cpu.A = g_cpu.X = nes_read((0xAF + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_885E:;
    /* $885E: AE */ nes_instruction_boundary(0x885E, 4); g_cpu.X = nes_read(0xAFBE); FLAG_NZ(g_cpu.X);
label_8861:;
    /* $8861: BE */ nes_instruction_boundary(0x8861, 4); g_cpu.X = nes_read((0xABA6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8864:;
    /* $8864: B6 */ nes_instruction_boundary(0x8864, 4); g_cpu.X = nes_read((0xA2 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8866:;
    /* $8866: A6 */ nes_instruction_boundary(0x8866, 3); g_cpu.X = nes_read(0xB0); FLAG_NZ(g_cpu.X);
label_8868:;
    /* $8868: B8 */ nes_instruction_boundary(0x8868, 2); g_cpu.V = 0;
label_8869:;
    /* $8869: AD */ nes_instruction_boundary(0x8869, 4); g_cpu.A = nes_read(0xB9B0); FLAG_NZ(g_cpu.A);
label_886C:;
    /* $886C: AC */ nes_instruction_boundary(0x886C, 4); g_cpu.Y = nes_read(0xB2B9); FLAG_NZ(g_cpu.Y);
label_886F:;
    /* $886F: BC */ nes_instruction_boundary(0x886F, 4); g_cpu.Y = nes_read((0xB3BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8872:;
    /* $8872: A7 */ nes_instruction_boundary(0x8872, 3); g_cpu.A = g_cpu.X = nes_read(0xB8); FLAG_NZ(g_cpu.A);
label_8874:;
    /* $8874: B9 */ nes_instruction_boundary(0x8874, 4); g_cpu.A = nes_read((0xB1A3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8877:;
    /* $8877: B7 */ nes_instruction_boundary(0x8877, 4); g_cpu.A = g_cpu.X = nes_read((0xBC + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8879:;
    /* $8879: B4 */ nes_instruction_boundary(0x8879, 4); g_cpu.Y = nes_read((0xAD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_887B:;
    /* $887B: B2 */ nes_instruction_boundary(0x887B, 2); /* ILLEGAL $B2 — skip 1 */
label_887C:;
    /* $887C: AA */ nes_instruction_boundary(0x887C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_887D:;
    /* $887D: B0 */ nes_instruction_boundary(0x887D, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x082D), 9); return; }
label_887F:;
    /* $887F: A7 */ nes_instruction_boundary(0x887F, 3); g_cpu.A = g_cpu.X = nes_read(0xAB); FLAG_NZ(g_cpu.A);
label_8881:;
    /* $8881: B7 */ nes_instruction_boundary(0x8881, 4); g_cpu.A = g_cpu.X = nes_read((0xAE + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8883:;
    /* $8883: B2 */ nes_instruction_boundary(0x8883, 2); /* ILLEGAL $B2 — skip 1 */
label_8884:;
    /* $8884: B5 */ nes_instruction_boundary(0x8884, 4); g_cpu.A = nes_read((0xA8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8886:;
    /* $8886: A3 */ nes_instruction_boundary(0x8886, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xAF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8888:;
    /* $8888: A3 */ nes_instruction_boundary(0x8888, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xAF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_888A:;
    /* $888A: BB */ nes_instruction_boundary(0x888A, 4); /* ILLEGAL $BB — skip 3 */
label_888D:;
    /* $888D: A9 */ nes_instruction_boundary(0x888D, 2); g_cpu.A = 0xAE; FLAG_NZ(g_cpu.A);
label_888F:;
    /* $888F: B2 */ nes_instruction_boundary(0x888F, 2); /* ILLEGAL $B2 — skip 1 */
label_8890:;
    /* $8890: B2 */ nes_instruction_boundary(0x8890, 2); /* ILLEGAL $B2 — skip 1 */
label_8891:;
    /* $8891: AC */ nes_instruction_boundary(0x8891, 4); g_cpu.Y = nes_read(0xAFBB); FLAG_NZ(g_cpu.Y);
label_8894:;
    /* $8894: BD */ nes_instruction_boundary(0x8894, 4); g_cpu.A = nes_read((0xB7AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8897:;
    /* $8897: B0 */ nes_instruction_boundary(0x8897, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0854), 9); return; }
label_8899:;
    /* $8899: BC */ nes_instruction_boundary(0x8899, 4); g_cpu.Y = nes_read((0xBCBB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_889C:;
    /* $889C: BE */ nes_instruction_boundary(0x889C, 4); g_cpu.X = nes_read((0xBDA3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_889F:;
    /* $889F: BE */ nes_instruction_boundary(0x889F, 4); g_cpu.X = nes_read((0xBDA0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_88A2:;
    /* $88A2: BF */ nes_instruction_boundary(0x88A2, 4); g_cpu.A = g_cpu.X = nes_read((0xABBE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88A5:;
    /* $88A5: B4 */ nes_instruction_boundary(0x88A5, 4); g_cpu.Y = nes_read((0xA0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_88A7:;
    /* $88A7: 82 */ nes_instruction_boundary(0x88A7, 2); /* NOP */
label_88A9:;
    /* $88A9: 51 */ nes_instruction_boundary(0x88A9, 5); g_cpu.A ^= nes_read((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88AB:;
    /* $88AB: DA */ nes_instruction_boundary(0x88AB, 2); /* NOP */
label_88AC:;
    /* $88AC: 9B */ nes_instruction_boundary(0x88AC, 5); /* ILLEGAL $9B — skip 3 */
label_88AF:;
    /* $88AF: AB */ nes_instruction_boundary(0x88AF, 2); g_cpu.A = g_cpu.X = 0x40; FLAG_NZ(g_cpu.A);
label_88B1:;
    /* $88B1: 3A */ nes_instruction_boundary(0x88B1, 2); /* NOP */
label_88B2:;
    /* $88B2: 96 */ nes_instruction_boundary(0x88B2, 4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.X);
label_88B4:;
    /* $88B4: 53 */ nes_instruction_boundary(0x88B4, 8); { uint16_t a=(nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_88B6:;
    /* $88B6: 19 */ nes_instruction_boundary(0x88B6, 4); g_cpu.A |= nes_read((0x1AC3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88B9:;
    /* $88B9: 75 */ nes_instruction_boundary(0x88B9, 4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88BB:;
    /* $88BB: D9 */ nes_instruction_boundary(0x88BB, 4); { uint8_t m=nes_read((0x8A0E + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88BE:;
    /* $88BE: 8A */ nes_instruction_boundary(0x88BE, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_88BF:;
    /* $88BF: A0 */ nes_instruction_boundary(0x88BF, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_88C1:;
    /* $88C1: F8 */ nes_instruction_boundary(0x88C1, 2); g_cpu.D = 1;
label_88C2:;
    /* $88C2: CA */ nes_instruction_boundary(0x88C2, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_88C3:;
    /* $88C3: E4 */ nes_instruction_boundary(0x88C3, 3); { uint8_t m=nes_read(0x78); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88C5:;
    /* $88C5: 01 */ nes_instruction_boundary(0x88C5, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_88C7:;
    /* $88C7: BE */ nes_instruction_boundary(0x88C7, 4); g_cpu.X = nes_read((0x8744 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_88CA:;
    /* $88CA: 40 */ nes_instruction_boundary(0x88CA, 6); /* RTI */ g_rti_source = 0x88CA; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_88CB:;
    /* $88CB: DB */ nes_instruction_boundary(0x88CB, 7); { uint16_t a=(0x197A + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_88CE:;
    /* $88CE: 9D */ nes_instruction_boundary(0x88CE, 5); nes_write((0x69FE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88D1:;
    /* $88D1: 8D */ nes_instruction_boundary(0x88D1, 4); nes_write(0xF44E, g_cpu.A);
label_88D4:;
    /* $88D4: 1D */ nes_instruction_boundary(0x88D4, 4); g_cpu.A |= nes_read((0x5EA6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88D7:;
    /* $88D7: 01 */ nes_instruction_boundary(0x88D7, 6); g_cpu.A |= nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_88D9:;
    /* $88D9: AA */ nes_instruction_boundary(0x88D9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_88DA:;
    /* $88DA: 5D */ nes_instruction_boundary(0x88DA, 4); g_cpu.A ^= nes_read((0x3557 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88DD:;
    /* $88DD: 40 */ nes_instruction_boundary(0x88DD, 6); /* RTI */ g_rti_source = 0x88DD; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_88DE:;
    /* $88DE: 83 */ nes_instruction_boundary(0x88DE, 6); nes_write(nes_read16zp((0xBE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_88E0:;
    /* $88E0: 8D */ nes_instruction_boundary(0x88E0, 4); nes_write(0x1800, g_cpu.A);
label_88E3:;
    /* $88E3: 6D */ nes_instruction_boundary(0x88E3, 4); { uint8_t m=nes_read(0xF8B1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88E6:;
    /* $88E6: 20 */ nes_instruction_boundary(0x88E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x6DFE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88E9:;
    /* $88E9: 2F */ nes_instruction_boundary(0x88E9, 6); { uint16_t a=0xF04E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88EC:;
    /* $88EC: CE */ nes_instruction_boundary(0x88EC, 6); { uint16_t a=0xCF79; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88EF:;
    /* $88EF: D9 */ nes_instruction_boundary(0x88EF, 4); { uint8_t m=nes_read((0x7B54 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88F2:;
    /* $88F2: 6F */ nes_instruction_boundary(0x88F2, 6); { uint16_t a=0xC987; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88F5:;
    /* $88F5: 4C */ nes_instruction_boundary(0x88F5, 3); nes_cpu_instruction_boundary(0x4005, 2); call_by_address_tail(0x4005, -1); return;
label_8B7F:;
    /* $8B7F: 11 */ nes_instruction_boundary(0x8B7F, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B81:;
    /* $8B81: 11 */ nes_instruction_boundary(0x8B81, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B83:;
    /* $8B83: 11 */ nes_instruction_boundary(0x8B83, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B85:;
    /* $8B85: 11 */ nes_instruction_boundary(0x8B85, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B87:;
    /* $8B87: 11 */ nes_instruction_boundary(0x8B87, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B89:;
    /* $8B89: 11 */ nes_instruction_boundary(0x8B89, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B8B:;
    /* $8B8B: 11 */ nes_instruction_boundary(0x8B8B, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B8D:;
    /* $8B8D: 11 */ nes_instruction_boundary(0x8B8D, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B8F:;
    /* $8B8F: 11 */ nes_instruction_boundary(0x8B8F, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B91:;
    /* $8B91: 11 */ nes_instruction_boundary(0x8B91, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B93:;
    /* $8B93: 11 */ nes_instruction_boundary(0x8B93, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B95:;
    /* $8B95: 11 */ nes_instruction_boundary(0x8B95, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B97:;
    /* $8B97: 11 */ nes_instruction_boundary(0x8B97, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B99:;
    /* $8B99: 11 */ nes_instruction_boundary(0x8B99, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B9B:;
    /* $8B9B: 11 */ nes_instruction_boundary(0x8B9B, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B9D:;
    /* $8B9D: 11 */ nes_instruction_boundary(0x8B9D, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B9F:;
    /* $8B9F: 10 */ nes_instruction_boundary(0x8B9F, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BB2), 9); return; }
label_8BA1:;
    /* $8BA1: 03 */ nes_instruction_boundary(0x8BA1, 8); { uint16_t a=nes_read16zp((0x11 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BA3:;
    /* $8BA3: 11 */ nes_instruction_boundary(0x8BA3, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BA5:;
    /* $8BA5: 10 */ nes_instruction_boundary(0x8BA5, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BB8), 9); return; }
label_8BA7:;
    /* $8BA7: 11 */ nes_instruction_boundary(0x8BA7, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BA9:;
    /* $8BA9: 10 */ nes_instruction_boundary(0x8BA9, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BBC), 9); return; }
label_8BAB:;
    /* $8BAB: 11 */ nes_instruction_boundary(0x8BAB, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BAD:;
    /* $8BAD: 11 */ nes_instruction_boundary(0x8BAD, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BAF:;
    /* $8BAF: 11 */ nes_instruction_boundary(0x8BAF, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB1:;
    /* $8BB1: 11 */ nes_instruction_boundary(0x8BB1, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB3:;
    /* $8BB3: 11 */ nes_instruction_boundary(0x8BB3, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB5:;
    /* $8BB5: 11 */ nes_instruction_boundary(0x8BB5, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB7:;
    /* $8BB7: 11 */ nes_instruction_boundary(0x8BB7, 5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BB9:;
    /* $8BB9: 11 */ nes_instruction_boundary(0x8BB9, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BBB:;
    /* $8BBB: 11 */ nes_instruction_boundary(0x8BBB, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BBD:;
    /* $8BBD: 11 */ nes_instruction_boundary(0x8BBD, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BBF:;
    /* $8BBF: 11 */ nes_instruction_boundary(0x8BBF, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC1:;
    /* $8BC1: 11 */ nes_instruction_boundary(0x8BC1, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC3:;
    /* $8BC3: 11 */ nes_instruction_boundary(0x8BC3, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC5:;
    /* $8BC5: 11 */ nes_instruction_boundary(0x8BC5, 5); g_cpu.A |= nes_read((nes_read16zp(0x11) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC7:;
    /* $8BC7: AF */ nes_instruction_boundary(0x8BC7, 4); g_cpu.A = g_cpu.X = nes_read(0xB0AE); FLAG_NZ(g_cpu.A);
label_8BCA:;
    /* $8BCA: AE */ nes_instruction_boundary(0x8BCA, 4); g_cpu.X = nes_read(0xAEAE); FLAG_NZ(g_cpu.X);
label_8BCD:;
    /* $8BCD: AF */ nes_instruction_boundary(0x8BCD, 4); g_cpu.A = g_cpu.X = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8BD0:;
    /* $8BD0: B0 */ nes_instruction_boundary(0x8BD0, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B82), 9); return; }
label_8BD2:;
    /* $8BD2: A5 */ nes_instruction_boundary(0x8BD2, 3); g_cpu.A = nes_read(0xAE); FLAG_NZ(g_cpu.A);
label_8BD4:;
    /* $8BD4: B0 */ nes_instruction_boundary(0x8BD4, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8B83, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B83;
    }
label_8BD6:;
    /* $8BD6: AD */ nes_instruction_boundary(0x8BD6, 4); g_cpu.A = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8BD9:;
    /* $8BD9: B0 */ nes_instruction_boundary(0x8BD9, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8B8B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B8B;
    }
label_8BDB:;
    /* $8BDB: B0 */ nes_instruction_boundary(0x8BDB, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8B8B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B8B;
    }
label_8BDD:;
    /* $8BDD: B0 */ nes_instruction_boundary(0x8BDD, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B8E), 9); return; }
label_8BDF:;
    /* $8BDF: B0 */ nes_instruction_boundary(0x8BDF, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8B8F, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B8F;
    }
label_8BE1:;
    /* $8BE1: B0 */ nes_instruction_boundary(0x8BE1, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B92), 9); return; }
label_8BE3:;
    /* $8BE3: AE */ nes_instruction_boundary(0x8BE3, 4); g_cpu.X = nes_read(0xA9B0); FLAG_NZ(g_cpu.X);
label_8BE6:;
    /* $8BE6: A9 */ nes_instruction_boundary(0x8BE6, 2); g_cpu.A = 0xA9; FLAG_NZ(g_cpu.A);
label_8BE8:;
    /* $8BE8: A9 */ nes_instruction_boundary(0x8BE8, 2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_8BEA:;
    /* $8BEA: AA */ nes_instruction_boundary(0x8BEA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BEB:;
    /* $8BEB: AA */ nes_instruction_boundary(0x8BEB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BEC:;
    /* $8BEC: AF */ nes_instruction_boundary(0x8BEC, 4); g_cpu.A = g_cpu.X = nes_read(0xAFAF); FLAG_NZ(g_cpu.A);
label_8BEF:;
    /* $8BEF: AF */ nes_instruction_boundary(0x8BEF, 4); g_cpu.A = g_cpu.X = nes_read(0xAEAF); FLAG_NZ(g_cpu.A);
label_8BF2:;
    /* $8BF2: A6 */ nes_instruction_boundary(0x8BF2, 3); g_cpu.X = nes_read(0xA9); FLAG_NZ(g_cpu.X);
label_8BF4:;
    /* $8BF4: A6 */ nes_instruction_boundary(0x8BF4, 3); g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.X);
label_8BF6:;
    /* $8BF6: A7 */ nes_instruction_boundary(0x8BF6, 3); g_cpu.A = g_cpu.X = nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_8BF8:;
    /* $8BF8: AA */ nes_instruction_boundary(0x8BF8, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BF9:;
    /* $8BF9: A2 */ nes_instruction_boundary(0x8BF9, 2); g_cpu.X = 0xAC; FLAG_NZ(g_cpu.X);
label_8BFB:;
    /* $8BFB: AE */ nes_instruction_boundary(0x8BFB, 4); g_cpu.X = nes_read(0xA7A7); FLAG_NZ(g_cpu.X);
label_8BFE:;
    /* $8BFE: AB */ nes_instruction_boundary(0x8BFE, 2); g_cpu.A = g_cpu.X = 0xBF; FLAG_NZ(g_cpu.A);
label_8C00:;
    /* $8C00: AD */ nes_instruction_boundary(0x8C00, 4); g_cpu.A = nes_read(0xAAA2); FLAG_NZ(g_cpu.A);
label_8C03:;
    /* $8C03: A0 */ nes_instruction_boundary(0x8C03, 2); g_cpu.Y = 0xA2; FLAG_NZ(g_cpu.Y);
label_8C05:;
    /* $8C05: AF */ nes_instruction_boundary(0x8C05, 4); g_cpu.A = g_cpu.X = nes_read(0xA0A2); FLAG_NZ(g_cpu.A);
label_8C08:;
    /* $8C08: AE */ nes_instruction_boundary(0x8C08, 4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8C0B:;
    /* $8C0B: AE */ nes_instruction_boundary(0x8C0B, 4); g_cpu.X = nes_read(0xA3A4); FLAG_NZ(g_cpu.X);
label_8C0E:;
    /* $8C0E: BF */ nes_instruction_boundary(0x8C0E, 4); g_cpu.A = g_cpu.X = nes_read((0xAFAE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C11:;
    /* $8C11: A8 */ nes_instruction_boundary(0x8C11, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C12:;
    /* $8C12: AB */ nes_instruction_boundary(0x8C12, 2); g_cpu.A = g_cpu.X = 0xA3; FLAG_NZ(g_cpu.A);
label_8C14:;
    /* $8C14: AE */ nes_instruction_boundary(0x8C14, 4); g_cpu.X = nes_read(0xAEAE); FLAG_NZ(g_cpu.X);
label_8C17:;
    /* $8C17: AF */ nes_instruction_boundary(0x8C17, 4); g_cpu.A = g_cpu.X = nes_read(0xA5A6); FLAG_NZ(g_cpu.A);
label_8C1A:;
    /* $8C1A: AD */ nes_instruction_boundary(0x8C1A, 4); g_cpu.A = nes_read(0xB0AF); FLAG_NZ(g_cpu.A);
label_8C1D:;
    /* $8C1D: A1 */ nes_instruction_boundary(0x8C1D, 6); g_cpu.A = nes_read(nes_read16zp((0xBF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C1F:;
    /* $8C1F: AE */ nes_instruction_boundary(0x8C1F, 4); g_cpu.X = nes_read(0xA6AF); FLAG_NZ(g_cpu.X);
label_8C22:;
    /* $8C22: A3 */ nes_instruction_boundary(0x8C22, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C24:;
    /* $8C24: A6 */ nes_instruction_boundary(0x8C24, 3); g_cpu.X = nes_read(0xAB); FLAG_NZ(g_cpu.X);
label_8C26:;
    /* $8C26: A0 */ nes_instruction_boundary(0x8C26, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_8C28:;
    /* $8C28: A9 */ nes_instruction_boundary(0x8C28, 2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_8C2A:;
    /* $8C2A: B0 */ nes_instruction_boundary(0x8C2A, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BDA), 9); return; }
label_8C2C:;
    /* $8C2C: AF */ nes_instruction_boundary(0x8C2C, 4); g_cpu.A = g_cpu.X = nes_read(0xAEA3); FLAG_NZ(g_cpu.A);
label_8C2F:;
    /* $8C2F: A6 */ nes_instruction_boundary(0x8C2F, 3); g_cpu.X = nes_read(0xB0); FLAG_NZ(g_cpu.X);
label_8C31:;
    /* $8C31: B0 */ nes_instruction_boundary(0x8C31, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BE2), 9); return; }
label_8C33:;
    /* $8C33: AF */ nes_instruction_boundary(0x8C33, 4); g_cpu.A = g_cpu.X = nes_read(0xA8BF); FLAG_NZ(g_cpu.A);
label_8C36:;
    /* $8C36: A2 */ nes_instruction_boundary(0x8C36, 2); g_cpu.X = 0xB0; FLAG_NZ(g_cpu.X);
label_8C38:;
    /* $8C38: BF */ nes_instruction_boundary(0x8C38, 4); g_cpu.A = g_cpu.X = nes_read((0xBFAF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C3B:;
    /* $8C3B: AF */ nes_instruction_boundary(0x8C3B, 4); g_cpu.A = g_cpu.X = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8C3E:;
    /* $8C3E: B0 */ nes_instruction_boundary(0x8C3E, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8BEF, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BEF;
    }
label_8C40:;
    /* $8C40: B0 */ nes_instruction_boundary(0x8C40, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8BF2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF2;
    }
label_8C42:;
    /* $8C42: B0 */ nes_instruction_boundary(0x8C42, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8BF4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF4;
    }
label_8C44:;
    /* $8C44: B0 */ nes_instruction_boundary(0x8C44, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8BF6, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF6;
    }
label_8C46:;
    /* $8C46: B0 */ nes_instruction_boundary(0x8C46, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8BF8, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BF8;
    }
label_8C48:;
    /* $8C48: B0 */ nes_instruction_boundary(0x8C48, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BFA), 9); return; }
label_8C4A:;
    /* $8C4A: B0 */ nes_instruction_boundary(0x8C4A, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0BFC), 9); return; }
label_8C4C:;
    /* $8C4C: B0 */ nes_instruction_boundary(0x8C4C, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8BFE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BFE;
    }
label_8C4E:;
    /* $8C4E: AF */ nes_instruction_boundary(0x8C4E, 4); g_cpu.A = g_cpu.X = nes_read(0xAFB0); FLAG_NZ(g_cpu.A);
label_8C51:;
    /* $8C51: B0 */ nes_instruction_boundary(0x8C51, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C02), 9); return; }
label_8C53:;
    /* $8C53: AC */ nes_instruction_boundary(0x8C53, 4); g_cpu.Y = nes_read(0xB1AE); FLAG_NZ(g_cpu.Y);
label_8C56:;
    /* $8C56: AE */ nes_instruction_boundary(0x8C56, 4); g_cpu.X = nes_read(0xA4A4); FLAG_NZ(g_cpu.X);
label_8C59:;
    /* $8C59: BF */ nes_instruction_boundary(0x8C59, 4); g_cpu.A = g_cpu.X = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C5C:;
    /* $8C5C: AD */ nes_instruction_boundary(0x8C5C, 4); g_cpu.A = nes_read(0xACAD); FLAG_NZ(g_cpu.A);
label_8C5F:;
    /* $8C5F: AD */ nes_instruction_boundary(0x8C5F, 4); g_cpu.A = nes_read(0xA1A7); FLAG_NZ(g_cpu.A);
label_8C62:;
    /* $8C62: AB */ nes_instruction_boundary(0x8C62, 2); g_cpu.A = g_cpu.X = 0xA8; FLAG_NZ(g_cpu.A);
label_8C64:;
    /* $8C64: AB */ nes_instruction_boundary(0x8C64, 2); g_cpu.A = g_cpu.X = 0xA3; FLAG_NZ(g_cpu.A);
label_8C66:;
    /* $8C66: A8 */ nes_instruction_boundary(0x8C66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C67:;
    /* $8C67: A6 */ nes_instruction_boundary(0x8C67, 3); g_cpu.X = nes_read(0xA8); FLAG_NZ(g_cpu.X);
label_8C69:;
    /* $8C69: AD */ nes_instruction_boundary(0x8C69, 4); g_cpu.A = nes_read(0xAEAA); FLAG_NZ(g_cpu.A);
label_8C6C:;
    /* $8C6C: A5 */ nes_instruction_boundary(0x8C6C, 3); g_cpu.A = nes_read(0xAA); FLAG_NZ(g_cpu.A);
label_8C6E:;
    /* $8C6E: AC */ nes_instruction_boundary(0x8C6E, 4); g_cpu.Y = nes_read(0xA4B1); FLAG_NZ(g_cpu.Y);
label_8C71:;
    /* $8C71: A6 */ nes_instruction_boundary(0x8C71, 3); g_cpu.X = nes_read(0xAE); FLAG_NZ(g_cpu.X);
label_8C73:;
    /* $8C73: BF */ nes_instruction_boundary(0x8C73, 4); g_cpu.A = g_cpu.X = nes_read((0xAFAE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C76:;
    /* $8C76: AE */ nes_instruction_boundary(0x8C76, 4); g_cpu.X = nes_read(0xACA1); FLAG_NZ(g_cpu.X);
label_8C79:;
    /* $8C79: AF */ nes_instruction_boundary(0x8C79, 4); g_cpu.A = g_cpu.X = nes_read(0xAFA8); FLAG_NZ(g_cpu.A);
label_8C7C:;
    /* $8C7C: AC */ nes_instruction_boundary(0x8C7C, 4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8C7F:;
    /* $8C7F: A2 */ nes_instruction_boundary(0x8C7F, 2); g_cpu.X = 0xAB; FLAG_NZ(g_cpu.X);
label_8C81:;
    /* $8C81: AB */ nes_instruction_boundary(0x8C81, 2); g_cpu.A = g_cpu.X = 0xAC; FLAG_NZ(g_cpu.A);
label_8C83:;
    /* $8C83: AE */ nes_instruction_boundary(0x8C83, 4); g_cpu.X = nes_read(0xACA8); FLAG_NZ(g_cpu.X);
label_8C86:;
    /* $8C86: A6 */ nes_instruction_boundary(0x8C86, 3); g_cpu.X = nes_read(0xA4); FLAG_NZ(g_cpu.X);
label_8C88:;
    /* $8C88: AE */ nes_instruction_boundary(0x8C88, 4); g_cpu.X = nes_read(0xAEA1); FLAG_NZ(g_cpu.X);
label_8C8B:;
    /* $8C8B: A9 */ nes_instruction_boundary(0x8C8B, 2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8C8D:;
    /* $8C8D: AC */ nes_instruction_boundary(0x8C8D, 4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8C90:;
    /* $8C90: AB */ nes_instruction_boundary(0x8C90, 2); g_cpu.A = g_cpu.X = 0xAE; FLAG_NZ(g_cpu.A);
label_8C92:;
    /* $8C92: B0 */ nes_instruction_boundary(0x8C92, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8C3E, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8C3E;
    }
label_8C94:;
    /* $8C94: A7 */ nes_instruction_boundary(0x8C94, 3); g_cpu.A = g_cpu.X = nes_read(0xA9); FLAG_NZ(g_cpu.A);
label_8C96:;
    /* $8C96: AA */ nes_instruction_boundary(0x8C96, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8C97:;
    /* $8C97: AC */ nes_instruction_boundary(0x8C97, 4); g_cpu.Y = nes_read(0xB0B0); FLAG_NZ(g_cpu.Y);
label_8C9A:;
    /* $8C9A: BF */ nes_instruction_boundary(0x8C9A, 4); g_cpu.A = g_cpu.X = nes_read((0xACA7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C9D:;
    /* $8C9D: AC */ nes_instruction_boundary(0x8C9D, 4); g_cpu.Y = nes_read(0xAFAD); FLAG_NZ(g_cpu.Y);
label_8CA0:;
    /* $8CA0: AD */ nes_instruction_boundary(0x8CA0, 4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CA3:;
    /* $8CA3: BF */ nes_instruction_boundary(0x8CA3, 4); g_cpu.A = g_cpu.X = nes_read((0xADA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CA6:;
    /* $8CA6: A5 */ nes_instruction_boundary(0x8CA6, 3); g_cpu.A = nes_read(0xAA); FLAG_NZ(g_cpu.A);
label_8CA8:;
    /* $8CA8: AF */ nes_instruction_boundary(0x8CA8, 4); g_cpu.A = g_cpu.X = nes_read(0xADAE); FLAG_NZ(g_cpu.A);
label_8CAB:;
    /* $8CAB: AC */ nes_instruction_boundary(0x8CAB, 4); g_cpu.Y = nes_read(0xA9AA); FLAG_NZ(g_cpu.Y);
label_8CAE:;
    /* $8CAE: AB */ nes_instruction_boundary(0x8CAE, 2); g_cpu.A = g_cpu.X = 0xAF; FLAG_NZ(g_cpu.A);
label_8CB0:;
    /* $8CB0: AF */ nes_instruction_boundary(0x8CB0, 4); g_cpu.A = g_cpu.X = nes_read(0xABAB); FLAG_NZ(g_cpu.A);
label_8CB3:;
    /* $8CB3: A9 */ nes_instruction_boundary(0x8CB3, 2); g_cpu.A = 0xAB; FLAG_NZ(g_cpu.A);
label_8CB5:;
    /* $8CB5: AD */ nes_instruction_boundary(0x8CB5, 4); g_cpu.A = nes_read(0xABA5); FLAG_NZ(g_cpu.A);
label_8CB8:;
    /* $8CB8: AF */ nes_instruction_boundary(0x8CB8, 4); g_cpu.A = g_cpu.X = nes_read(0xADA7); FLAG_NZ(g_cpu.A);
label_8CBB:;
    /* $8CBB: AA */ nes_instruction_boundary(0x8CBB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8CBC:;
    /* $8CBC: AD */ nes_instruction_boundary(0x8CBC, 4); g_cpu.A = nes_read(0xAFA7); FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: AD */ nes_instruction_boundary(0x8CBF, 4); g_cpu.A = nes_read(0xBEAF); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: AE */ nes_instruction_boundary(0x8CC2, 4); g_cpu.X = nes_read(0xACA0); FLAG_NZ(g_cpu.X);
label_8CC5:;
    /* $8CC5: B0 */ nes_instruction_boundary(0x8CC5, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C6A), 9); return; }
label_8CC7:;
    /* $8CC7: A4 */ nes_instruction_boundary(0x8CC7, 3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_8CC9:;
    /* $8CC9: AD */ nes_instruction_boundary(0x8CC9, 4); g_cpu.A = nes_read(0xA3AC); FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: AB */ nes_instruction_boundary(0x8CCC, 2); g_cpu.A = g_cpu.X = 0xB0; FLAG_NZ(g_cpu.A);
label_8CCE:;
    /* $8CCE: AE */ nes_instruction_boundary(0x8CCE, 4); g_cpu.X = nes_read(0xA5AF); FLAG_NZ(g_cpu.X);
label_8CD1:;
    /* $8CD1: A4 */ nes_instruction_boundary(0x8CD1, 3); g_cpu.Y = nes_read(0xA5); FLAG_NZ(g_cpu.Y);
label_8CD3:;
    /* $8CD3: AF */ nes_instruction_boundary(0x8CD3, 4); g_cpu.A = g_cpu.X = nes_read(0xAFA4); FLAG_NZ(g_cpu.A);
label_8CD6:;
    /* $8CD6: AF */ nes_instruction_boundary(0x8CD6, 4); g_cpu.A = g_cpu.X = nes_read(0xA4AC); FLAG_NZ(g_cpu.A);
label_8CD9:;
    /* $8CD9: AD */ nes_instruction_boundary(0x8CD9, 4); g_cpu.A = nes_read(0xAEA1); FLAG_NZ(g_cpu.A);
label_8CDC:;
    /* $8CDC: A6 */ nes_instruction_boundary(0x8CDC, 3); g_cpu.X = nes_read(0xB1); FLAG_NZ(g_cpu.X);
label_8CDE:;
    /* $8CDE: A8 */ nes_instruction_boundary(0x8CDE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CDF:;
    /* $8CDF: AE */ nes_instruction_boundary(0x8CDF, 4); g_cpu.X = nes_read(0xAAAD); FLAG_NZ(g_cpu.X);
label_8CE2:;
    /* $8CE2: AF */ nes_instruction_boundary(0x8CE2, 4); g_cpu.A = g_cpu.X = nes_read(0xA8AA); FLAG_NZ(g_cpu.A);
label_8CE5:;
    /* $8CE5: A9 */ nes_instruction_boundary(0x8CE5, 2); g_cpu.A = 0xBF; FLAG_NZ(g_cpu.A);
label_8CE7:;
    /* $8CE7: AC */ nes_instruction_boundary(0x8CE7, 4); g_cpu.Y = nes_read(0xADBF); FLAG_NZ(g_cpu.Y);
label_8CEA:;
    /* $8CEA: A7 */ nes_instruction_boundary(0x8CEA, 3); g_cpu.A = g_cpu.X = nes_read(0xAF); FLAG_NZ(g_cpu.A);
label_8CEC:;
    /* $8CEC: BF */ nes_instruction_boundary(0x8CEC, 4); g_cpu.A = g_cpu.X = nes_read((0xACAB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CEF:;
    /* $8CEF: B0 */ nes_instruction_boundary(0x8CEF, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8CB0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB0;
    }
label_8CF1:;
    /* $8CF1: A1 */ nes_instruction_boundary(0x8CF1, 6); g_cpu.A = nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CF3:;
    /* $8CF3: B0 */ nes_instruction_boundary(0x8CF3, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CA1), 9); return; }
label_8CF5:;
    /* $8CF5: A5 */ nes_instruction_boundary(0x8CF5, 3); g_cpu.A = nes_read(0xB0); FLAG_NZ(g_cpu.A);
label_8CF7:;
    /* $8CF7: AF */ nes_instruction_boundary(0x8CF7, 4); g_cpu.A = g_cpu.X = nes_read(0xA9A1); FLAG_NZ(g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ nes_instruction_boundary(0x8CFA, 2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: AD */ nes_instruction_boundary(0x8CFC, 4); g_cpu.A = nes_read(0xB0B0); FLAG_NZ(g_cpu.A);
label_8CFF:;
    /* $8CFF: BF */ nes_instruction_boundary(0x8CFF, 4); g_cpu.A = g_cpu.X = nes_read((0xB0B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D02:;
    /* $8D02: B0 */ nes_instruction_boundary(0x8D02, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB4), 9); return; }
label_8D04:;
    /* $8D04: B0 */ nes_instruction_boundary(0x8D04, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CB7), 9); return; }
label_8D06:;
    /* $8D06: B0 */ nes_instruction_boundary(0x8D06, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8CB8, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CB8;
    }
label_8D08:;
    /* $8D08: B0 */ nes_instruction_boundary(0x8D08, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CBA), 9); return; }
label_8D0A:;
    /* $8D0A: B1 */ nes_instruction_boundary(0x8D0A, 5); g_cpu.A = nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: AD */ nes_instruction_boundary(0x8D0C, 4); g_cpu.A = nes_read(0x44B1); FLAG_NZ(g_cpu.A);
label_8D0F:;
    /* $8D0F: 10 */ nes_instruction_boundary(0x8D0F, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0C98), 9); return; }
label_8D11:;
    /* $8D11: 20 */ nes_instruction_boundary(0x8D11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2838, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: 3E */ nes_instruction_boundary(0x8D14, 7); { uint16_t a=(0x32E5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D17:;
    /* $8D17: 91 */ nes_instruction_boundary(0x8D17, 6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: D3 */ nes_instruction_boundary(0x8D19, 8); { uint16_t a=(nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D1B:;
    /* $8D1B: EB */ nes_instruction_boundary(0x8D1B, 2); { uint8_t m=0x4C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D1D:;
    /* $8D1D: A4 */ nes_instruction_boundary(0x8D1D, 3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_8D1F:;
    /* $8D1F: 4A */ nes_instruction_boundary(0x8D1F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D20:;
    /* $8D20: D9 */ nes_instruction_boundary(0x8D20, 4); { uint8_t m=nes_read((0x78B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D23:;
    /* $8D23: AE */ nes_instruction_boundary(0x8D23, 4); g_cpu.X = nes_read(0x1764); FLAG_NZ(g_cpu.X);
label_8D26:;
    /* $8D26: 50 */ nes_instruction_boundary(0x8D26, 2); if (!g_cpu.V) {
    nes_instruction_boundary(0x8D23, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D23;
    }
label_8D28:;
    /* $8D28: 3C */ nes_instruction_boundary(0x8D28, 4); (void)nes_read((0xED09 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D2B:;
    /* $8D2B: 2D */ nes_instruction_boundary(0x8D2B, 4); g_cpu.A &= nes_read(0x917E); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: A4 */ nes_instruction_boundary(0x8D2E, 3); g_cpu.Y = nes_read(0xDD); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: 16 */ nes_instruction_boundary(0x8D30, 6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D32:;
    /* $8D32: 4F */ nes_instruction_boundary(0x8D32, 6); { uint16_t a=0xE2EC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D35:;
    /* $8D35: D8 */ nes_instruction_boundary(0x8D35, 2); g_cpu.D = 0;
label_8D36:;
    /* $8D36: CE */ nes_instruction_boundary(0x8D36, 6); { uint16_t a=0xD1C9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D39:;
    /* $8D39: 3F */ nes_instruction_boundary(0x8D39, 7); { uint16_t a=(0x8D42 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D3C:;
    /* $8D3C: 9C */ nes_instruction_boundary(0x8D3C, 5); /* ILLEGAL $9C — skip 3 */
label_8D3F:;
    /* $8D3F: 29 */ nes_instruction_boundary(0x8D3F, 2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8D41:;
    /* $8D41: D1 */ nes_instruction_boundary(0x8D41, 5); { uint8_t m=nes_read((nes_read16zp(0x68) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D43:;
    /* $8D43: 22 */ nes_instruction_boundary(0x8D43, 2); /* ILLEGAL $22 — skip 1 */
label_8D44:;
    /* $8D44: 52 */ nes_instruction_boundary(0x8D44, 2); /* ILLEGAL $52 — skip 1 */
label_8D45:;
    /* $8D45: 37 */ nes_instruction_boundary(0x8D45, 6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D47:;
    /* $8D47: 88 */ nes_instruction_boundary(0x8D47, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 17 */ nes_instruction_boundary(0x8D48, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D4A:;
    /* $8D4A: 7A */ nes_instruction_boundary(0x8D4A, 2); /* NOP */
label_8D4B:;
    /* $8D4B: 7F */ nes_instruction_boundary(0x8D4B, 7); { uint16_t a=(0xC374 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D4E:;
    /* $8D4E: 52 */ nes_instruction_boundary(0x8D4E, 2); /* ILLEGAL $52 — skip 1 */
label_8D4F:;
    /* $8D4F: DF */ nes_instruction_boundary(0x8D4F, 7); { uint16_t a=(0x7FC4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D52:;
    /* $8D52: B5 */ nes_instruction_boundary(0x8D52, 4); g_cpu.A = nes_read((0x5E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: A7 */ nes_instruction_boundary(0x8D54, 3); g_cpu.A = g_cpu.X = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 76 */ nes_instruction_boundary(0x8D56, 6); { uint16_t a=(0x5B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D58:;
    /* $8D58: C5 */ nes_instruction_boundary(0x8D58, 3); { uint8_t m=nes_read(0x67); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D5A:;
    /* $8D5A: 27 */ nes_instruction_boundary(0x8D5A, 5); { uint16_t a=0x6F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D5C:;
    /* $8D5C: 7D */ nes_instruction_boundary(0x8D5C, 4); { uint8_t m=nes_read((0x6F84 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: D9 */ nes_instruction_boundary(0x8D5F, 4); { uint8_t m=nes_read((0xDAEE + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D62:;
    /* $8D62: 25 */ nes_instruction_boundary(0x8D62, 3); g_cpu.A &= nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_8D64:;
    /* $8D64: F3 */ nes_instruction_boundary(0x8D64, 8); { uint16_t a=(nes_read16zp(0xC0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D66:;
    /* $8D66: A0 */ nes_instruction_boundary(0x8D66, 2); g_cpu.Y = 0x88; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: 09 */ nes_instruction_boundary(0x8D68, 2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8D6A:;
    /* $8D6A: A1 */ nes_instruction_boundary(0x8D6A, 6); g_cpu.A = nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: F7 */ nes_instruction_boundary(0x8D6C, 6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6E:;
    /* $8D6E: 41 */ nes_instruction_boundary(0x8D6E, 6); g_cpu.A ^= nes_read(nes_read16zp((0x56 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D70:;
    /* $8D70: 00 */ nes_instruction_boundary(0x8D70, 7); nes_brk_executed(0x8D70); return;
label_8D71:;
    /* $8D71: E2 */ nes_instruction_boundary(0x8D71, 2); /* NOP */
label_8D73:;
    /* $8D73: DD */ nes_instruction_boundary(0x8D73, 4); { uint8_t m=nes_read((0xF4E5 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D76:;
    /* $8D76: 73 */ nes_instruction_boundary(0x8D76, 8); { uint16_t a=(nes_read16zp(0xFD) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D78:;
    /* $8D78: 00 */ nes_instruction_boundary(0x8D78, 7); nes_brk_executed(0x8D78); return;
label_8D79:;
    /* $8D79: F1 */ nes_instruction_boundary(0x8D79, 5); { uint8_t m=nes_read((nes_read16zp(0xE7) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D7B:;
    /* $8D7B: E2 */ nes_instruction_boundary(0x8D7B, 2); /* NOP */
label_8D7D:;
    /* $8D7D: 3B */ nes_instruction_boundary(0x8D7D, 7); { uint16_t a=(0xFD55 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8D80:;
    /* $8D80: A6 */ nes_instruction_boundary(0x8D80, 3); g_cpu.X = nes_read(0xFC); FLAG_NZ(g_cpu.X);
label_8D82:;
    /* $8D82: 65 */ nes_instruction_boundary(0x8D82, 3); { uint8_t m=nes_read(0xA5); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D84:;
    /* $8D84: 97 */ nes_instruction_boundary(0x8D84, 4); nes_write((0xAD + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8D86:;
    /* $8D86: D3 */ nes_instruction_boundary(0x8D86, 8); { uint16_t a=(nes_read16zp(0xB9) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D88:;
    /* $8D88: 05 */ nes_instruction_boundary(0x8D88, 3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_8D8A:;
    /* $8D8A: 0F */ nes_instruction_boundary(0x8D8A, 6); { uint16_t a=0x1ED1; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D8D:;
    /* $8D8D: 5F */ nes_instruction_boundary(0x8D8D, 7); { uint16_t a=(0x0AC1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D90:;
    /* $8D90: C5 */ nes_instruction_boundary(0x8D90, 3); { uint8_t m=nes_read(0x5A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D92:;
    /* $8D92: CD */ nes_instruction_boundary(0x8D92, 4); { uint8_t m=nes_read(0xD514); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D95:;
    /* $8D95: F6 */ nes_instruction_boundary(0x8D95, 6); { uint16_t a=(0xC9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D97:;
    /* $8D97: 92 */ nes_instruction_boundary(0x8D97, 2); /* ILLEGAL $92 — skip 1 */
label_8D98:;
    /* $8D98: B5 */ nes_instruction_boundary(0x8D98, 4); g_cpu.A = nes_read((0xBA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8D9A:;
    /* $8D9A: 16 */ nes_instruction_boundary(0x8D9A, 6); { uint16_t a=(0x48 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D9C:;
    /* $8D9C: 0C */ nes_instruction_boundary(0x8D9C, 4); (void)nes_read(0x2258); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D9F:;
    /* $8D9F: 40 */ nes_instruction_boundary(0x8D9F, 6); /* RTI */ g_rti_source = 0x8D9F; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DA0:;
    /* $8DA0: E7 */ nes_instruction_boundary(0x8DA0, 5); { uint16_t a=0xB2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DA2:;
    /* $8DA2: A1 */ nes_instruction_boundary(0x8DA2, 6); g_cpu.A = nes_read(nes_read16zp((0x41 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: 20 */ nes_instruction_boundary(0x8DA4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x15FF, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DA7:;
    /* $8DA7: FA */ nes_instruction_boundary(0x8DA7, 2); /* NOP */
label_8DA8:;
    /* $8DA8: 5F */ nes_instruction_boundary(0x8DA8, 7); { uint16_t a=(0xF026 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DAB:;
    /* $8DAB: 47 */ nes_instruction_boundary(0x8DAB, 5); { uint16_t a=0x87; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DAD:;
    /* $8DAD: 83 */ nes_instruction_boundary(0x8DAD, 6); nes_write(nes_read16zp((0xA7 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8DAF:;
    /* $8DAF: DB */ nes_instruction_boundary(0x8DAF, 7); { uint16_t a=(0x037E + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8DB2:;
    /* $8DB2: E6 */ nes_instruction_boundary(0x8DB2, 5); { uint16_t a=0x0F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB4:;
    /* $8DB4: F3 */ nes_instruction_boundary(0x8DB4, 8); { uint16_t a=(nes_read16zp(0x94) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DB6:;
    /* $8DB6: 0F */ nes_instruction_boundary(0x8DB6, 6); { uint16_t a=0xF2B8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DB9:;
    /* $8DB9: 40 */ nes_instruction_boundary(0x8DB9, 6); /* RTI */ g_rti_source = 0x8DB9; g_rti_bank = 9; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8DBA:;
    /* $8DBA: E8 */ nes_instruction_boundary(0x8DBA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8DBB:;
    /* $8DBB: D8 */ nes_instruction_boundary(0x8DBB, 2); g_cpu.D = 0;
label_8DBC:;
    /* $8DBC: 38 */ nes_instruction_boundary(0x8DBC, 2); g_cpu.C = 1;
label_8DBD:;
    /* $8DBD: BC */ nes_instruction_boundary(0x8DBD, 4); g_cpu.Y = nes_read((0x34CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8DC0:;
    /* $8DC0: 50 */ nes_instruction_boundary(0x8DC0, 2); if (!g_cpu.V) {
    nes_instruction_boundary(0x8D71, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D71;
    }
label_8DC2:;
    /* $8DC2: 56 */ nes_instruction_boundary(0x8DC2, 6); { uint16_t a=(0x50 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8DC4:;
    /* $8DC4: 74 */ nes_instruction_boundary(0x8DC4, 4); (void)nes_read((0x02 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DC6:;
    /* $8DC6: E5 */ nes_instruction_boundary(0x8DC6, 3); { uint8_t m=nes_read(0xA7); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DC8:;
    /* $8DC8: B7 */ nes_instruction_boundary(0x8DC8, 4); g_cpu.A = g_cpu.X = nes_read((0x5E + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 8B */ nes_instruction_boundary(0x8DCA, 2); /* ILLEGAL $8B — skip 2 */
label_8DCC:;
    /* $8DCC: 7A */ nes_instruction_boundary(0x8DCC, 2); /* NOP */
label_8DCD:;
    /* $8DCD: 24 */ nes_instruction_boundary(0x8DCD, 3); { uint8_t m=nes_read(0xD5); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8DCF:;
    /* $8DCF: 07 */ nes_instruction_boundary(0x8DCF, 5); { uint16_t a=0x84; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DD1:;
    /* $8DD1: 92 */ nes_instruction_boundary(0x8DD1, 2); /* ILLEGAL $92 — skip 1 */
label_8DD2:;
    /* $8DD2: 1A */ nes_instruction_boundary(0x8DD2, 2); /* NOP */
label_8DD3:;
    /* $8DD3: 87 */ nes_instruction_boundary(0x8DD3, 3); nes_write(0x25, g_cpu.A & g_cpu.X); /* SAX */
label_8DD5:;
    /* $8DD5: 36 */ nes_instruction_boundary(0x8DD5, 6); { uint16_t a=(0xB0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD7:;
    /* $8DD7: 97 */ nes_instruction_boundary(0x8DD7, 4); nes_write((0x18 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8DD9:;
    /* $8DD9: F1 */ nes_instruction_boundary(0x8DD9, 5); { uint8_t m=nes_read((nes_read16zp(0xE1) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: E2 */ nes_instruction_boundary(0x8DDB, 2); /* NOP */
label_8DDD:;
    /* $8DDD: 87 */ nes_instruction_boundary(0x8DDD, 3); nes_write(0xE9, g_cpu.A & g_cpu.X); /* SAX */
label_8DDF:;
    /* $8DDF: 28 */ nes_instruction_boundary(0x8DDF, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8DE0:;
    /* $8DE0: 19 */ nes_instruction_boundary(0x8DE0, 4); g_cpu.A |= nes_read((0x6AE6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE3:;
    /* $8DE3: 6C */ nes_instruction_boundary(0x8DE3, 5); { uint16_t _jt = nes_read16_jmpbug(0xD1B9); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_9214:;
    /* $9214: 00 */ nes_instruction_boundary(0x9214, 7); nes_brk_executed(0x9214); return;
label_9215:;
    /* $9215: 00 */ nes_instruction_boundary(0x9215, 7); nes_brk_executed(0x9215); return;
label_9216:;
    /* $9216: 02 */ nes_instruction_boundary(0x9216, 2); /* ILLEGAL $02 — skip 1 */
label_9217:;
    /* $9217: 46 */ nes_instruction_boundary(0x9217, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9219:;
    /* $9219: 00 */ nes_instruction_boundary(0x9219, 7); nes_brk_executed(0x9219); return;
label_921A:;
    /* $921A: 08 */ nes_instruction_boundary(0x921A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_921B:;
    /* $921B: 00 */ nes_instruction_boundary(0x921B, 7); nes_brk_executed(0x921B); return;
label_921C:;
    /* $921C: 13 */ nes_instruction_boundary(0x921C, 8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_921E:;
    /* $921E: 00 */ nes_instruction_boundary(0x921E, 7); nes_brk_executed(0x921E); return;
label_921F:;
    /* $921F: 09 */ nes_instruction_boundary(0x921F, 2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_9221:;
    /* $9221: 26 */ nes_instruction_boundary(0x9221, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9223:;
    /* $9223: 00 */ nes_instruction_boundary(0x9223, 7); nes_brk_executed(0x9223); return;
label_9224:;
    /* $9224: 0A */ nes_instruction_boundary(0x9224, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9225:;
    /* $9225: 00 */ nes_instruction_boundary(0x9225, 7); nes_brk_executed(0x9225); return;
label_9226:;
    /* $9226: 86 */ nes_instruction_boundary(0x9226, 3); nes_write(0x00, g_cpu.X);
label_9228:;
    /* $9228: 00 */ nes_instruction_boundary(0x9228, 7); nes_brk_executed(0x9228); return;
label_9229:;
    /* $9229: 0B */ nes_instruction_boundary(0x9229, 2); g_cpu.A &= 0x0B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_922B:;
    /* $922B: 39 */ nes_instruction_boundary(0x922B, 4); g_cpu.A &= nes_read((0x0000 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_922E:;
    /* $922E: 0C */ nes_instruction_boundary(0x922E, 4); (void)nes_read(0x3102); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9231:;
    /* $9231: 00 */ nes_instruction_boundary(0x9231, 7); nes_brk_executed(0x9231); return;
label_9232:;
    /* $9232: 00 */ nes_instruction_boundary(0x9232, 7); nes_brk_executed(0x9232); return;
label_9233:;
    /* $9233: 6C */ nes_instruction_boundary(0x9233, 5); { uint16_t _jt = nes_read16_jmpbug(0x2900); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_92D8:;
    /* $92D8: 26 */ nes_instruction_boundary(0x92D8, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92DA:;
    /* $92DA: 29 */ nes_instruction_boundary(0x92DA, 2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_92DC:;
    /* $92DC: D7 */ nes_instruction_boundary(0x92DC, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_92DE:;
    /* $92DE: 11 */ nes_instruction_boundary(0x92DE, 5); g_cpu.A |= nes_read((nes_read16zp(0xD7) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92E0:;
    /* $92E0: E3 */ nes_instruction_boundary(0x92E0, 8); { uint16_t a=nes_read16zp((0x28 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92E2:;
    /* $92E2: 02 */ nes_instruction_boundary(0x92E2, 2); /* ILLEGAL $02 — skip 1 */
label_92E3:;
    /* $92E3: 10 */ nes_instruction_boundary(0x92E3, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x135C), 9); return; }
label_92E5:;
    /* $92E5: C0 */ nes_instruction_boundary(0x92E5, 2); { int r=g_cpu.Y-0x39; g_cpu.C=(g_cpu.Y>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_92E7:;
    /* $92E7: 03 */ nes_instruction_boundary(0x92E7, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_92E9:;
    /* $92E9: 39 */ nes_instruction_boundary(0x92E9, 4); g_cpu.A &= nes_read((0x7513 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92EC:;
    /* $92EC: EC */ nes_instruction_boundary(0x92EC, 4); { uint8_t m=nes_read(0x3300); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_92EF:;
    /* $92EF: 23 */ nes_instruction_boundary(0x92EF, 8); { uint16_t a=nes_read16zp((0xA0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_92F1:;
    /* $92F1: F2 */ nes_instruction_boundary(0x92F1, 2); /* ILLEGAL $F2 — skip 1 */
label_92F2:;
    /* $92F2: 00 */ nes_instruction_boundary(0x92F2, 7); nes_brk_executed(0x92F2); return;
label_88F8:; return;
label_88FA:; return;
label_88FD:; return;
label_88FE:; return;
label_8900:; return;
label_8903:; return;
label_8905:; return;
label_8906:; return;
label_8908:; return;
label_890B:; return;
label_890C:; return;
label_890F:; return;
label_8911:; return;
label_8912:; return;
label_8914:; return;
label_8916:; return;
label_8919:; return;
label_891B:; return;
label_891E:; return;
label_891F:; return;
label_8922:; return;
label_8924:; return;
label_8927:; return;
label_8928:; return;
label_892A:; return;
label_892C:; return;
label_892D:; return;
label_892F:; return;
label_8930:; return;
label_8933:; return;
label_8934:; return;
label_8936:; return;
label_8937:; return;
label_8939:; return;
label_893C:; return;
label_893D:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894E:; return;
label_894F:; return;
label_8951:; return;
label_8954:; return;
label_8957:; return;
label_8958:; return;
label_895A:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_8960:; return;
label_8962:; return;
label_8965:; return;
label_8968:; return;
label_896A:; return;
label_896D:; return;
label_896F:; return;
label_8972:; return;
label_8973:; return;
label_8975:; return;
label_8976:; return;
label_8978:; return;
label_897A:; return;
label_897C:; return;
label_897D:; return;
label_897E:; return;
label_8981:; return;
label_8983:; return;
label_8986:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8997:; return;
label_899A:; return;
label_899B:; return;
label_899D:; return;
label_899F:; return;
label_89A2:; return;
label_89A3:; return;
label_89A4:; return;
label_89A7:; return;
label_89AA:; return;
label_89AB:; return;
label_89AD:; return;
label_89AE:; return;
label_89B1:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BB:; return;
label_89BD:; return;
label_89C0:; return;
label_89C2:; return;
label_89C5:; return;
label_89C8:; return;
label_89CA:; return;
label_89CC:; return;
label_89CF:; return;
label_89D1:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E2:; return;
label_89E5:; return;
label_89E7:; return;
label_89E8:; return;
label_89EA:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F3:; return;
label_89F4:; return;
label_89F6:; return;
label_89F8:; return;
label_89FA:; return;
label_89FB:; return;
label_89FC:; return;
label_89FE:; return;
label_89FF:; return;
label_8A01:; return;
label_8A03:; return;
label_8A04:; return;
label_8A05:; return;
label_8A06:; return;
label_8A07:; return;
label_8A09:; return;
label_8A0B:; return;
label_8A0C:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A13:; return;
label_8A14:; return;
label_8A15:; return;
label_8A16:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1B:; return;
label_8A1C:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A22:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3B:; return;
label_8A3C:; return;
label_8A3D:; return;
label_8A3E:; return;
label_8A3F:; return;
label_8A40:; return;
label_8A42:; return;
label_8A44:; return;
label_8A45:; return;
label_8A46:; return;
label_8A47:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4B:; return;
label_8A4C:; return;
label_8A4D:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A52:; return;
label_8A54:; return;
label_8A56:; return;
label_8A58:; return;
label_8A5B:; return;
label_8A5C:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A62:; return;
label_8A65:; return;
label_8A67:; return;
label_8A68:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6D:; return;
label_8A6E:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A72:; return;
label_8A74:; return;
label_8A75:; return;
label_8A76:; return;
label_8A77:; return;
label_8A78:; return;
label_8A79:; return;
label_8A7A:; return;
label_8A7B:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A82:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A8A:; return;
label_8A8C:; return;
label_8A8E:; return;
label_8A90:; return;
label_8A92:; return;
label_8A94:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9A:; return;
label_8A9C:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA2:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB2:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACC:; return;
label_8ACE:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD8:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADE:; return;
label_8AE0:; return;
label_8AE2:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE8:; return;
label_8AEA:; return;
label_8AEC:; return;
label_8AEE:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF4:; return;
label_8AF6:; return;
label_8AF8:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B02:; return;
label_8B04:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0C:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B13:; return;
label_8B15:; return;
label_8B17:; return;
label_8B19:; return;
label_8B1B:; return;
label_8B1D:; return;
label_8B1F:; return;
label_8B21:; return;
label_8B23:; return;
label_8B25:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2B:; return;
label_8B2D:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B35:; return;
label_8B37:; return;
label_8B39:; return;
label_8B3B:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B43:; return;
label_8B45:; return;
label_8B47:; return;
label_8B49:; return;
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
label_8B6B:; return;
label_8B6D:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7D:; return;
label_8DE6:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DED:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF4:; return;
label_8DF5:; return;
label_8DF7:; return;
label_8DFA:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E01:; return;
label_8E04:; return;
label_8E06:; return;
label_8E07:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0D:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E14:; return;
label_8E15:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1B:; return;
label_8E1C:; return;
label_8E1D:; return;
label_8E20:; return;
label_8E21:; return;
label_8E23:; return;
label_8E25:; return;
label_8E27:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E35:; return;
label_8E38:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E49:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E52:; return;
label_8E54:; return;
label_8E55:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E60:; return;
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
label_8E81:; return;
label_8E84:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9C:; return;
label_8E9F:; return;
label_8EA2:; return;
label_8EA5:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAE:; return;
label_8EB1:; return;
label_8EB4:; return;
label_8EB7:; return;
label_8EBA:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE4:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EEB:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF9:; return;
label_8EFC:; return;
label_8EFF:; return;
label_8F02:; return;
label_8F05:; return;
label_8F08:; return;
label_8F0B:; return;
label_8F0E:; return;
label_8F11:; return;
label_8F13:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1D:; return;
label_8F20:; return;
label_8F23:; return;
label_8F26:; return;
label_8F29:; return;
label_8F2C:; return;
label_8F2F:; return;
label_8F32:; return;
label_8F35:; return;
label_8F38:; return;
label_8F3B:; return;
label_8F3E:; return;
label_8F41:; return;
label_8F44:; return;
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
label_8F6B:; return;
label_8F6E:; return;
label_8F71:; return;
label_8F74:; return;
label_8F77:; return;
label_8F7A:; return;
label_8F7D:; return;
label_8F80:; return;
label_8F83:; return;
label_8F85:; return;
label_8F87:; return;
label_8F89:; return;
label_8F8C:; return;
label_8F8D:; return;
label_8F8E:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F91:; return;
label_8F92:; return;
label_8F93:; return;
label_8F94:; return;
label_8F95:; return;
label_8F96:; return;
label_8F97:; return;
label_8F99:; return;
label_8F9B:; return;
label_8F9E:; return;
label_8F9F:; return;
label_8FA2:; return;
label_8FA3:; return;
label_8FA4:; return;
label_8FA7:; return;
label_8FA8:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FAF:; return;
label_8FB1:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FBB:; return;
label_8FBD:; return;
label_8FBF:; return;
label_8FC1:; return;
label_8FC2:; return;
label_8FC4:; return;
label_8FC6:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCC:; return;
label_8FCE:; return;
label_8FCF:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD5:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDE:; return;
label_8FE0:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF6:; return;
label_8FF7:; return;
label_8FFA:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9007:; return;
label_900A:; return;
label_900D:; return;
label_9010:; return;
label_9011:; return;
label_9014:; return;
label_9017:; return;
label_901A:; return;
label_901D:; return;
label_901F:; return;
label_9021:; return;
label_9023:; return;
label_9025:; return;
label_9027:; return;
label_902A:; return;
label_902C:; return;
label_902D:; return;
label_9030:; return;
label_9032:; return;
label_9034:; return;
label_9036:; return;
label_9038:; return;
label_903A:; return;
label_903D:; return;
label_903F:; return;
label_9042:; return;
label_9045:; return;
label_9046:; return;
label_9049:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9064:; return;
label_9067:; return;
label_906A:; return;
label_906C:; return;
label_906F:; return;
label_9072:; return;
label_9073:; return;
label_9075:; return;
label_9077:; return;
label_9079:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9094:; return;
label_9096:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_90A0:; return;
label_90A2:; return;
label_90A4:; return;
label_90A6:; return;
label_90A9:; return;
label_90AB:; return;
label_90AD:; return;
label_90AF:; return;
label_90B2:; return;
label_90B3:; return;
label_90B6:; return;
label_90B8:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C9:; return;
label_90CA:; return;
label_90CB:; return;
label_90CC:; return;
label_90CD:; return;
label_90CE:; return;
label_90CF:; return;
label_90D1:; return;
label_90D3:; return;
label_90D5:; return;
label_90D7:; return;
label_90D9:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E1:; return;
label_90E3:; return;
label_90E5:; return;
label_90E7:; return;
label_90E9:; return;
label_90EB:; return;
label_90ED:; return;
label_90EF:; return;
label_90F1:; return;
label_90F3:; return;
label_90F5:; return;
label_90F7:; return;
label_90F9:; return;
label_90FB:; return;
label_90FD:; return;
label_90FF:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9109:; return;
label_910B:; return;
label_910D:; return;
label_910F:; return;
label_9111:; return;
label_9113:; return;
label_9115:; return;
label_9117:; return;
label_9119:; return;
label_911B:; return;
label_911D:; return;
label_911F:; return;
label_9121:; return;
label_9123:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9133:; return;
label_9135:; return;
label_9137:; return;
label_9139:; return;
label_913B:; return;
label_913D:; return;
label_913F:; return;
label_9141:; return;
label_9143:; return;
label_9145:; return;
label_9147:; return;
label_9149:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9151:; return;
label_9153:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915B:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9165:; return;
label_9167:; return;
label_9169:; return;
label_916B:; return;
label_916D:; return;
label_916F:; return;
label_9171:; return;
label_9173:; return;
label_9175:; return;
label_9176:; return;
label_9177:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917B:; return;
label_917C:; return;
label_917D:; return;
label_917E:; return;
label_917F:; return;
label_9180:; return;
label_9181:; return;
label_9182:; return;
label_9183:; return;
label_9184:; return;
label_9185:; return;
label_9186:; return;
label_9187:; return;
label_9188:; return;
label_9189:; return;
label_918A:; return;
label_918B:; return;
label_918C:; return;
label_918D:; return;
label_918E:; return;
label_918F:; return;
label_9190:; return;
label_9191:; return;
label_9192:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9196:; return;
label_9197:; return;
label_9198:; return;
label_9199:; return;
label_919A:; return;
label_919B:; return;
label_919E:; return;
label_91A1:; return;
label_91A4:; return;
label_91A7:; return;
label_91AA:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B6:; return;
label_91B9:; return;
label_91BC:; return;
label_91BF:; return;
label_91C0:; return;
label_91C1:; return;
label_91C2:; return;
label_91C3:; return;
label_91C4:; return;
label_91C5:; return;
label_91C6:; return;
label_91C7:; return;
label_91C8:; return;
label_91C9:; return;
label_91CA:; return;
label_91CB:; return;
label_91CC:; return;
label_91CD:; return;
label_91CE:; return;
label_91CF:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D3:; return;
label_91D4:; return;
label_91D5:; return;
label_91D6:; return;
label_91D7:; return;
label_91D8:; return;
label_91D9:; return;
label_91DA:; return;
label_91DB:; return;
label_91DC:; return;
label_91DD:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E1:; return;
label_91E2:; return;
label_91E3:; return;
label_91E6:; return;
label_91E9:; return;
label_91EC:; return;
label_91EF:; return;
label_91F2:; return;
label_91F5:; return;
label_91F8:; return;
label_91FB:; return;
label_91FE:; return;
label_9201:; return;
label_9204:; return;
label_9207:; return;
label_920A:; return;
label_920D:; return;
label_9210:; return;
label_9213:; return;
label_9236:; return;
label_9237:; return;
label_9238:; return;
label_923B:; return;
label_923C:; return;
label_923E:; return;
label_923F:; return;
label_9241:; return;
label_9243:; return;
label_9244:; return;
label_9246:; return;
label_9249:; return;
label_924C:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925B:; return;
label_925D:; return;
label_925F:; return;
label_9261:; return;
label_9262:; return;
label_9264:; return;
label_9266:; return;
label_9268:; return;
label_926A:; return;
label_926C:; return;
label_926D:; return;
label_926F:; return;
label_9271:; return;
label_9273:; return;
label_9275:; return;
label_9276:; return;
label_9278:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_927F:; return;
label_9280:; return;
label_9281:; return;
label_9283:; return;
label_9285:; return;
label_9287:; return;
label_9289:; return;
label_928B:; return;
label_928D:; return;
label_928F:; return;
label_9291:; return;
label_9293:; return;
label_9294:; return;
label_9296:; return;
label_9298:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92AA:; return;
label_92AB:; return;
label_92AC:; return;
label_92AE:; return;
label_92B0:; return;
label_92B2:; return;
label_92B3:; return;
label_92B4:; return;
label_92B6:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C6:; return;
label_92C8:; return;
label_92CA:; return;
label_92CB:; return;
label_92CD:; return;
label_92CF:; return;
label_92D1:; return;
label_92D3:; return;
label_92D6:; return;
label_92F3:; return;
label_92F5:; return;
label_92F7:; return;
label_92F9:; return;
label_92FB:; return;
label_92FE:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9304:; return;
label_9306:; return;
label_9307:; return;
label_9309:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9313:; return;
label_9315:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931D:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9325:; return;
label_9327:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_932F:; return;
label_9331:; return;
label_9333:; return;
label_9335:; return;
label_9337:; return;
label_933A:; return;
label_933C:; return;
label_933E:; return;
label_9340:; return;
label_9342:; return;
label_9344:; return;
label_9346:; return;
label_9349:; return;
label_934B:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9351:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935B:; return;
label_935D:; return;
label_935E:; return;
label_9361:; return;
label_9362:; return;
label_9364:; return;
label_9365:; return;
label_9366:; return;
label_9368:; return;
label_9369:; return;
label_936B:; return;
label_936E:; return;
label_9371:; return;
label_9373:; return;
label_9376:; return;
label_9378:; return;
label_937A:; return;
label_937C:; return;
label_937E:; return;
label_9380:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9389:; return;
label_938C:; return;
label_938E:; return;
label_9390:; return;
label_9392:; return;
label_9393:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939A:; return;
label_939C:; return;
label_939D:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A4:; return;
label_93A6:; return;
label_93A7:; return;
label_93AA:; return;
label_93AC:; return;
label_93AF:; return;
label_93B1:; return;
label_93B4:; return;
label_93B6:; return;
label_93B8:; return;
label_93B9:; return;
label_93BC:; return;
label_93BD:; return;
label_93BF:; return;
label_93C0:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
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
label_93E7:; return;
label_93E8:; return;
label_93EA:; return;
label_93EC:; return;
label_93EE:; return;
label_93EF:; return;
label_93F1:; return;
label_93F2:; return;
label_93F3:; return;
label_93F4:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9403:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940C:; return;
label_940D:; return;
label_9410:; return;
label_9412:; return;
}

void func_83BF_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83BF_b9");
#endif
    func_83BF_b9_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8605_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b9");
#endif
    func_83BF_b9_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_92D8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b9");
#endif
    func_83BF_b9_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9214_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9214_b9");
#endif
    func_83BF_b9_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DAD_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b9");
#endif
    func_83BF_b9_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C3E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C3E_b9");
#endif
    func_83BF_b9_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8401_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8401_b9");
#endif
    func_83BF_b9_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8403_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8403_b9");
#endif
    func_83BF_b9_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_83F5_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83F5_b9");
#endif
    func_83BF_b9_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BEF_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BEF_b9");
#endif
    func_83BF_b9_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF2_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF2_b9");
#endif
    func_83BF_b9_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF4_b9");
#endif
    func_83BF_b9_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF6_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF6_b9");
#endif
    func_83BF_b9_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BF8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF8_b9");
#endif
    func_83BF_b9_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BFE_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BFE_b9");
#endif
    func_83BF_b9_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8400_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8400_b9");
#endif
    func_83BF_b9_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8402_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8402_b9");
#endif
    func_83BF_b9_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B8F_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B8F_b9");
#endif
    func_83BF_b9_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B7F_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B7F_b9");
#endif
    func_83BF_b9_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B83_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B83_b9");
#endif
    func_83BF_b9_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B8B_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B8B_b9");
#endif
    func_83BF_b9_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_85A0_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85A0_b9");
#endif
    func_83BF_b9_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D06_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D06_b9");
#endif
    func_83BF_b9_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_85ED_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85ED_b9");
#endif
    func_83BF_b9_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C12_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C12_b9");
#endif
    func_83BF_b9_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84FB_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84FB_b9");
#endif
    func_83BF_b9_body(25);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8633_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8633_b9");
#endif
    func_83BF_b9_body(26);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8660_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8660_b9");
#endif
    func_83BF_b9_body(27);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DDD_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DDD_b9");
#endif
    func_83BF_b9_body(28);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DDB_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DDB_b9");
#endif
    func_83BF_b9_body(29);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8533_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8533_b9");
#endif
    func_83BF_b9_body(30);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84D4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84D4_b9");
#endif
    func_83BF_b9_body(31);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84DD_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84DD_b9");
#endif
    func_83BF_b9_body(32);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84E2_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E2_b9");
#endif
    func_83BF_b9_body(33);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CB8_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CB8_b9");
#endif
    func_83BF_b9_body(34);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_846E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_846E_b9");
#endif
    func_83BF_b9_body(35);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CB0_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CB0_b9");
#endif
    func_83BF_b9_body(36);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C4A_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C4A_b9");
#endif
    func_83BF_b9_body(37);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8434_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8434_b9");
#endif
    func_83BF_b9_body(38);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8454_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8454_b9");
#endif
    func_83BF_b9_body(39);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8448_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8448_b9");
#endif
    func_83BF_b9_body(40);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8456_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8456_b9");
#endif
    func_83BF_b9_body(41);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_845A_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_845A_b9");
#endif
    func_83BF_b9_body(42);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C53_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C53_b9");
#endif
    func_83BF_b9_body(43);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_83C4_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83C4_b9");
#endif
label_83C4:;
    /* $83C4: 60 */ nes_instruction_boundary(0x83C4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFE0_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFE0_b9");
#endif
label_AFE0:;
    /* $AFE0: 60 */ nes_instruction_boundary(0xAFE0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A162_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A162_b9");
#endif
label_A162:;
    /* $A162: 29 */ nes_instruction_boundary(0xA162, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A164:;
    /* $A164: F0 */ nes_instruction_boundary(0xA164, 2); if (g_cpu.Z) goto label_A169;
label_A166:;
    /* $A166: 4C */ nes_instruction_boundary(0xA166, 3); nes_cpu_instruction_boundary(0xA1FE, 2); call_by_address_tail(0xA1FE, 9); return;
label_A169:;
    /* $A169: A5 */ nes_instruction_boundary(0xA169, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A16B:;
    /* $A16B: 29 */ nes_instruction_boundary(0xA16B, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A16D:;
    /* $A16D: C9 */ nes_instruction_boundary(0xA16D, 2); { int r=g_cpu.A-0x70; g_cpu.C=(g_cpu.A>=0x70)?1:0; FLAG_NZ(r&0xFF); }
label_A16F:;
    /* $A16F: D0 */ nes_instruction_boundary(0xA16F, 2); if (!g_cpu.Z) goto label_A198;
label_A171:;
    /* $A171: AD */ nes_instruction_boundary(0xA171, 4); g_cpu.A = nes_read(0x0566); FLAG_NZ(g_cpu.A);
label_A174:;
    /* $A174: 8D */ nes_instruction_boundary(0xA174, 4); nes_write(0x055E, g_cpu.A);
label_A177:;
    /* $A177: 8D */ nes_instruction_boundary(0xA177, 4); nes_write(0x0562, g_cpu.A);
label_A17A:;
    /* $A17A: AD */ nes_instruction_boundary(0xA17A, 4); g_cpu.A = nes_read(0x0567); FLAG_NZ(g_cpu.A);
label_A17D:;
    /* $A17D: 8D */ nes_instruction_boundary(0xA17D, 4); nes_write(0x055F, g_cpu.A);
label_A180:;
    /* $A180: 8D */ nes_instruction_boundary(0xA180, 4); nes_write(0x0563, g_cpu.A);
label_A183:;
    /* $A183: AD */ nes_instruction_boundary(0xA183, 4); g_cpu.A = nes_read(0x0568); FLAG_NZ(g_cpu.A);
label_A186:;
    /* $A186: 8D */ nes_instruction_boundary(0xA186, 4); nes_write(0x0560, g_cpu.A);
label_A189:;
    /* $A189: 8D */ nes_instruction_boundary(0xA189, 4); nes_write(0x0564, g_cpu.A);
label_A18C:;
    /* $A18C: AD */ nes_instruction_boundary(0xA18C, 4); g_cpu.A = nes_read(0x0569); FLAG_NZ(g_cpu.A);
label_A18F:;
    /* $A18F: 8D */ nes_instruction_boundary(0xA18F, 4); nes_write(0x0561, g_cpu.A);
label_A192:;
    /* $A192: 8D */ nes_instruction_boundary(0xA192, 4); nes_write(0x0565, g_cpu.A);
label_A195:;
    /* $A195: 4C */ nes_instruction_boundary(0xA195, 3); nes_cpu_instruction_boundary(0xA319, 2); call_by_address_tail(0xA319, 9); return;
label_A198:;
    /* $A198: C9 */ nes_instruction_boundary(0xA198, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A19A:;
    /* $A19A: D0 */ nes_instruction_boundary(0xA19A, 2); if (!g_cpu.Z) goto label_A1A3;
label_A19C:;
    /* $A19C: A9 */ nes_instruction_boundary(0xA19C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A19E:;
    /* $A19E: 8D */ nes_instruction_boundary(0xA19E, 4); nes_write(0x0520, g_cpu.A);
label_A1A1:;
    /* $A1A1: F0 */ nes_instruction_boundary(0xA1A1, 2); if (g_cpu.Z) goto label_A1C9;
label_A1A3:;
    /* $A1A3: C9 */ nes_instruction_boundary(0xA1A3, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1A5:;
    /* $A1A5: D0 */ nes_instruction_boundary(0xA1A5, 2); if (!g_cpu.Z) goto label_A1AE;
label_A1A7:;
    /* $A1A7: A9 */ nes_instruction_boundary(0xA1A7, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A1A9:;
    /* $A1A9: 8D */ nes_instruction_boundary(0xA1A9, 4); nes_write(0x0520, g_cpu.A);
label_A1AC:;
    /* $A1AC: D0 */ nes_instruction_boundary(0xA1AC, 2); if (!g_cpu.Z) goto label_A1C9;
label_A1AE:;
    /* $A1AE: AD */ nes_instruction_boundary(0xA1AE, 4); g_cpu.A = nes_read(0x0562); FLAG_NZ(g_cpu.A);
label_A1B1:;
    /* $A1B1: 8D */ nes_instruction_boundary(0xA1B1, 4); nes_write(0x055E, g_cpu.A);
label_A1B4:;
    /* $A1B4: AD */ nes_instruction_boundary(0xA1B4, 4); g_cpu.A = nes_read(0x0563); FLAG_NZ(g_cpu.A);
label_A1B7:;
    /* $A1B7: 8D */ nes_instruction_boundary(0xA1B7, 4); nes_write(0x055F, g_cpu.A);
label_A1BA:;
    /* $A1BA: AD */ nes_instruction_boundary(0xA1BA, 4); g_cpu.A = nes_read(0x0564); FLAG_NZ(g_cpu.A);
label_A1BD:;
    /* $A1BD: 8D */ nes_instruction_boundary(0xA1BD, 4); nes_write(0x0560, g_cpu.A);
label_A1C0:;
    /* $A1C0: AD */ nes_instruction_boundary(0xA1C0, 4); g_cpu.A = nes_read(0x0565); FLAG_NZ(g_cpu.A);
label_A1C3:;
    /* $A1C3: 8D */ nes_instruction_boundary(0xA1C3, 4); nes_write(0x0561, g_cpu.A);
label_A1C6:;
    /* $A1C6: 4C */ nes_instruction_boundary(0xA1C6, 3); nes_cpu_instruction_boundary(0xA319, 2); call_by_address_tail(0xA319, 9); return;
label_A1C9:;
    /* $A1C9: A5 */ nes_instruction_boundary(0xA1C9, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A1CB:;
    /* $A1CB: 8D */ nes_instruction_boundary(0xA1CB, 4); nes_write(0x0562, g_cpu.A);
label_A1CE:;
    /* $A1CE: A5 */ nes_instruction_boundary(0xA1CE, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A1D0:;
    /* $A1D0: 8D */ nes_instruction_boundary(0xA1D0, 4); nes_write(0x0563, g_cpu.A);
label_A1D3:;
    /* $A1D3: A5 */ nes_instruction_boundary(0xA1D3, 3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: 8D */ nes_instruction_boundary(0xA1D5, 4); nes_write(0x0564, g_cpu.A);
label_A1D8:;
    /* $A1D8: A5 */ nes_instruction_boundary(0xA1D8, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A1DA:;
    /* $A1DA: 8D */ nes_instruction_boundary(0xA1DA, 4); nes_write(0x0565, g_cpu.A);
label_A1DD:;
    /* $A1DD: A9 */ nes_instruction_boundary(0xA1DD, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_A1DF:;
    /* $A1DF: 20 */ nes_instruction_boundary(0xA1DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F859(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: A9 */ nes_instruction_boundary(0xA1E2, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_A1E4:;
    /* $A1E4: 8D */ nes_instruction_boundary(0xA1E4, 4); nes_write(0x055E, g_cpu.A);
label_A1E7:;
    /* $A1E7: A9 */ nes_instruction_boundary(0xA1E7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A1E9:;
    /* $A1E9: 8D */ nes_instruction_boundary(0xA1E9, 4); nes_write(0x055F, g_cpu.A);
label_A1EC:;
    /* $A1EC: A9 */ nes_instruction_boundary(0xA1EC, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A1EE:;
    /* $A1EE: 8D */ nes_instruction_boundary(0xA1EE, 4); nes_write(0x0560, g_cpu.A);
label_A1F1:;
    /* $A1F1: A9 */ nes_instruction_boundary(0xA1F1, 2); g_cpu.A = 0x8B; FLAG_NZ(g_cpu.A);
label_A1F3:;
    /* $A1F3: 8D */ nes_instruction_boundary(0xA1F3, 4); nes_write(0x0561, g_cpu.A);
label_A1F6:;
    /* $A1F6: A9 */ nes_instruction_boundary(0xA1F6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A1F8:;
    /* $A1F8: 8D */ nes_instruction_boundary(0xA1F8, 4); nes_write(0x051C, g_cpu.A);
label_A1FB:;
    /* $A1FB: 4C */ nes_instruction_boundary(0xA1FB, 3); nes_cpu_instruction_boundary(0xA319, 2); call_by_address_tail(0xA319, 9); return;
}

void func_A495_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A495_b9");
#endif
label_A495:;
    /* $A495: 8E */ nes_instruction_boundary(0xA495, 4); nes_write(0x6030, g_cpu.X);
label_A498:;
    /* $A498: A9 */ nes_instruction_boundary(0xA498, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A49A:;
    /* $A49A: A6 */ nes_instruction_boundary(0xA49A, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_A49C:;
    /* $A49C: A4 */ nes_instruction_boundary(0xA49C, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_A49E:;
    /* $A49E: 20 */ nes_instruction_boundary(0xA49E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA49E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4A1:;
    /* $A4A1: AD */ nes_instruction_boundary(0xA4A1, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_A4A4:;
    /* $A4A4: C9 */ nes_instruction_boundary(0xA4A4, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A4A6:;
    /* $A4A6: D0 */ nes_instruction_boundary(0xA4A6, 2); if (!g_cpu.Z) goto label_A4C3;
label_A4A8:;
    /* $A4A8: AD */ nes_instruction_boundary(0xA4A8, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: C9 */ nes_instruction_boundary(0xA4AB, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A4AD:;
    /* $A4AD: D0 */ nes_instruction_boundary(0xA4AD, 2); if (!g_cpu.Z) goto label_A4C3;
label_A4AF:;
    /* $A4AF: A2 */ nes_instruction_boundary(0xA4AF, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_A4B1:;
    /* $A4B1: 8E */ nes_instruction_boundary(0xA4B1, 4); nes_write(0x602F, g_cpu.X);
label_A4B4:;
    /* $A4B4: A2 */ nes_instruction_boundary(0xA4B4, 2); g_cpu.X = 0x12; FLAG_NZ(g_cpu.X);
label_A4B6:;
    /* $A4B6: 8E */ nes_instruction_boundary(0xA4B6, 4); nes_write(0x6030, g_cpu.X);
label_A4B9:;
    /* $A4B9: A9 */ nes_instruction_boundary(0xA4B9, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A4BB:;
    /* $A4BB: 8D */ nes_instruction_boundary(0xA4BB, 4); nes_write(0x6023, g_cpu.A);
label_A4BE:;
    /* $A4BE: A9 */ nes_instruction_boundary(0xA4BE, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A4C0:;
    /* $A4C0: 20 */ nes_instruction_boundary(0xA4C0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4C3:;
    /* $A4C3: AD */ nes_instruction_boundary(0xA4C3, 4); g_cpu.A = nes_read(0x67EF); FLAG_NZ(g_cpu.A);
label_A4C6:;
    /* $A4C6: A2 */ nes_instruction_boundary(0xA4C6, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_A4C8:;
    /* $A4C8: 20 */ nes_instruction_boundary(0xA4C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4CB:;
    /* $A4CB: 18 */ nes_instruction_boundary(0xA4CB, 2); g_cpu.C = 0;
label_A4CC:;
    /* $A4CC: 69 */ nes_instruction_boundary(0xA4CC, 2); { uint16_t r = g_cpu.A + 0x48 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x48); g_cpu.A=r&0xFF; }
label_A4CE:;
    /* $A4CE: 8D */ nes_instruction_boundary(0xA4CE, 4); nes_write(0x05C6, g_cpu.A);
label_A4D1:;
    /* $A4D1: 8A */ nes_instruction_boundary(0xA4D1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A4D2:;
    /* $A4D2: 69 */ nes_instruction_boundary(0xA4D2, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A4D4:;
    /* $A4D4: 8D */ nes_instruction_boundary(0xA4D4, 4); nes_write(0x05C7, g_cpu.A);
label_A4D7:;
    /* $A4D7: A9 */ nes_instruction_boundary(0xA4D7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A4D9:;
    /* $A4D9: 8D */ nes_instruction_boundary(0xA4D9, 4); nes_write(0x05C0, g_cpu.A);
label_A4DC:;
    /* $A4DC: 8D */ nes_instruction_boundary(0xA4DC, 4); nes_write(0x05C1, g_cpu.A);
label_A4DF:;
    /* $A4DF: 8D */ nes_instruction_boundary(0xA4DF, 4); nes_write(0x05C5, g_cpu.A);
label_A4E2:;
    /* $A4E2: 8D */ nes_instruction_boundary(0xA4E2, 4); nes_write(0x05C2, g_cpu.A);
label_A4E5:;
    /* $A4E5: A9 */ nes_instruction_boundary(0xA4E5, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A4E7:;
    /* $A4E7: 8D */ nes_instruction_boundary(0xA4E7, 4); nes_write(0x05C4, g_cpu.A);
label_A4EA:;
    /* $A4EA: AD */ nes_instruction_boundary(0xA4EA, 4); g_cpu.A = nes_read(0x67EE); FLAG_NZ(g_cpu.A);
label_A4ED:;
    /* $A4ED: 8D */ nes_instruction_boundary(0xA4ED, 4); nes_write(0x05C3, g_cpu.A);
label_A4F0:;
    /* $A4F0: AD */ nes_instruction_boundary(0xA4F0, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_A4F3:;
    /* $A4F3: C9 */ nes_instruction_boundary(0xA4F3, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_A4F5:;
    /* $A4F5: D0 */ nes_instruction_boundary(0xA4F5, 2); if (!g_cpu.Z) goto label_A50E;
label_A4F7:;
    /* $A4F7: AD */ nes_instruction_boundary(0xA4F7, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_A4FA:;
    /* $A4FA: C9 */ nes_instruction_boundary(0xA4FA, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A4FC:;
    /* $A4FC: D0 */ nes_instruction_boundary(0xA4FC, 2); if (!g_cpu.Z) goto label_A50E;
label_A4FE:;
    /* $A4FE: A0 */ nes_instruction_boundary(0xA4FE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A500:;
    /* $A500: 84 */ nes_instruction_boundary(0xA500, 3); nes_write(0xDD, g_cpu.Y);
label_A502:;
    /* $A502: C8 */ nes_instruction_boundary(0xA502, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A503:;
    /* $A503: 8C */ nes_instruction_boundary(0xA503, 4); nes_write(0x05C1, g_cpu.Y);
label_A506:;
    /* $A506: 84 */ nes_instruction_boundary(0xA506, 3); nes_write(0xDE, g_cpu.Y);
label_A508:;
    /* $A508: C8 */ nes_instruction_boundary(0xA508, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A509:;
    /* $A509: 8C */ nes_instruction_boundary(0xA509, 4); nes_write(0x05C3, g_cpu.Y);
label_A50C:;
    /* $A50C: D0 */ nes_instruction_boundary(0xA50C, 2); if (!g_cpu.Z) goto label_A56A;
label_A50E:;
    /* $A50E: A4 */ nes_instruction_boundary(0xA50E, 3); g_cpu.Y = nes_read(0xDE); FLAG_NZ(g_cpu.Y);
label_A510:;
    /* $A510: A5 */ nes_instruction_boundary(0xA510, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_A512:;
    /* $A512: CC */ nes_instruction_boundary(0xA512, 4); { uint8_t m=nes_read(0x05C1); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A515:;
    /* $A515: F0 */ nes_instruction_boundary(0xA515, 2); if (g_cpu.Z) goto label_A519;
label_A517:;
    /* $A517: B0 */ nes_instruction_boundary(0xA517, 2); if (g_cpu.C) goto label_A524;
label_A519:;
    /* $A519: CD */ nes_instruction_boundary(0xA519, 4); { uint8_t m=nes_read(0x05C0); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A51C:;
    /* $A51C: B0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.C) goto label_A524;
label_A51E:;
    /* $A51E: AD */ nes_instruction_boundary(0xA51E, 4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_A521:;
    /* $A521: AC */ nes_instruction_boundary(0xA521, 4); g_cpu.Y = nes_read(0x05C1); FLAG_NZ(g_cpu.Y);
label_A524:;
    /* $A524: C8 */ nes_instruction_boundary(0xA524, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A525:;
    /* $A525: CC */ nes_instruction_boundary(0xA525, 4); { uint8_t m=nes_read(0x05C3); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A528:;
    /* $A528: 90 */ nes_instruction_boundary(0xA528, 2); if (!g_cpu.C) goto label_A537;
label_A52A:;
    /* $A52A: D0 */ nes_instruction_boundary(0xA52A, 2); if (!g_cpu.Z) goto label_A531;
label_A52C:;
    /* $A52C: CD */ nes_instruction_boundary(0xA52C, 4); { uint8_t m=nes_read(0x05C2); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A52F:;
    /* $A52F: 90 */ nes_instruction_boundary(0xA52F, 2); if (!g_cpu.C) goto label_A537;
label_A531:;
    /* $A531: AD */ nes_instruction_boundary(0xA531, 4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: AC */ nes_instruction_boundary(0xA534, 4); g_cpu.Y = nes_read(0x05C3); FLAG_NZ(g_cpu.Y);
label_A537:;
    /* $A537: 88 */ nes_instruction_boundary(0xA537, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A538:;
    /* $A538: 84 */ nes_instruction_boundary(0xA538, 3); nes_write(0xDE, g_cpu.Y);
label_A53A:;
    /* $A53A: 85 */ nes_instruction_boundary(0xA53A, 3); nes_write(0xDD, g_cpu.A);
label_A53C:;
    /* $A53C: A4 */ nes_instruction_boundary(0xA53C, 3); g_cpu.Y = nes_read(0xE1); FLAG_NZ(g_cpu.Y);
label_A53E:;
    /* $A53E: A5 */ nes_instruction_boundary(0xA53E, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A540:;
    /* $A540: CC */ nes_instruction_boundary(0xA540, 4); { uint8_t m=nes_read(0x05C5); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A543:;
    /* $A543: F0 */ nes_instruction_boundary(0xA543, 2); if (g_cpu.Z) goto label_A547;
label_A545:;
    /* $A545: B0 */ nes_instruction_boundary(0xA545, 2); if (g_cpu.C) goto label_A552;
label_A547:;
    /* $A547: CD */ nes_instruction_boundary(0xA547, 4); { uint8_t m=nes_read(0x05C4); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) goto label_A552;
label_A54C:;
    /* $A54C: AD */ nes_instruction_boundary(0xA54C, 4); g_cpu.A = nes_read(0x05C4); FLAG_NZ(g_cpu.A);
label_A54F:;
    /* $A54F: AC */ nes_instruction_boundary(0xA54F, 4); g_cpu.Y = nes_read(0x05C5); FLAG_NZ(g_cpu.Y);
label_A552:;
    /* $A552: C8 */ nes_instruction_boundary(0xA552, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A553:;
    /* $A553: CC */ nes_instruction_boundary(0xA553, 4); { uint8_t m=nes_read(0x05C7); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A556:;
    /* $A556: 90 */ nes_instruction_boundary(0xA556, 2); if (!g_cpu.C) goto label_A565;
label_A558:;
    /* $A558: D0 */ nes_instruction_boundary(0xA558, 2); if (!g_cpu.Z) goto label_A55F;
label_A55A:;
    /* $A55A: CD */ nes_instruction_boundary(0xA55A, 4); { uint8_t m=nes_read(0x05C6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A55D:;
    /* $A55D: 90 */ nes_instruction_boundary(0xA55D, 2); if (!g_cpu.C) goto label_A565;
label_A55F:;
    /* $A55F: AD */ nes_instruction_boundary(0xA55F, 4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_A562:;
    /* $A562: AC */ nes_instruction_boundary(0xA562, 4); g_cpu.Y = nes_read(0x05C7); FLAG_NZ(g_cpu.Y);
label_A565:;
    /* $A565: 88 */ nes_instruction_boundary(0xA565, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A566:;
    /* $A566: 84 */ nes_instruction_boundary(0xA566, 3); nes_write(0xE1, g_cpu.Y);
label_A568:;
    /* $A568: 85 */ nes_instruction_boundary(0xA568, 3); nes_write(0xE0, g_cpu.A);
label_A56A:;
    /* $A56A: 20 */ nes_instruction_boundary(0xA56A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA904, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA56A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A56D:;
    /* $A56D: 20 */ nes_instruction_boundary(0xA56D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA916, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA56D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A570:;
    /* $A570: AD */ nes_instruction_boundary(0xA570, 4); g_cpu.A = nes_read(0x05C4); FLAG_NZ(g_cpu.A);
label_A573:;
    /* $A573: 18 */ nes_instruction_boundary(0xA573, 2); g_cpu.C = 0;
label_A574:;
    /* $A574: 69 */ nes_instruction_boundary(0xA574, 2); { uint16_t r = g_cpu.A + 0x1C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1C); g_cpu.A=r&0xFF; }
label_A576:;
    /* $A576: 8D */ nes_instruction_boundary(0xA576, 4); nes_write(0x05CC, g_cpu.A);
label_A579:;
    /* $A579: AD */ nes_instruction_boundary(0xA579, 4); g_cpu.A = nes_read(0x05C5); FLAG_NZ(g_cpu.A);
label_A57C:;
    /* $A57C: 69 */ nes_instruction_boundary(0xA57C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A57E:;
    /* $A57E: 8D */ nes_instruction_boundary(0xA57E, 4); nes_write(0x05CD, g_cpu.A);
label_A581:;
    /* $A581: AC */ nes_instruction_boundary(0xA581, 4); g_cpu.Y = nes_read(0x051E); FLAG_NZ(g_cpu.Y);
label_A584:;
    /* $A584: C0 */ nes_instruction_boundary(0xA584, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A586:;
    /* $A586: 90 */ nes_instruction_boundary(0xA586, 2); if (!g_cpu.C) goto label_A5BE;
label_A588:;
    /* $A588: B9 */ nes_instruction_boundary(0xA588, 4); g_cpu.A = nes_read((0xA5B0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A58B:;
    /* $A58B: 8D */ nes_instruction_boundary(0xA58B, 4); nes_write(0x05C0, g_cpu.A);
label_A58E:;
    /* $A58E: 8D */ nes_instruction_boundary(0xA58E, 4); nes_write(0x051F, g_cpu.A);
label_A591:;
    /* $A591: A9 */ nes_instruction_boundary(0xA591, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A593:;
    /* $A593: 8D */ nes_instruction_boundary(0xA593, 4); nes_write(0x05C1, g_cpu.A);
label_A596:;
    /* $A596: 20 */ nes_instruction_boundary(0xA596, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0598); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA904, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA596, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A599:;
    /* $A599: 85 */ nes_instruction_boundary(0xA599, 3); nes_write(0xDE, g_cpu.A);
label_A59B:;
    /* $A59B: AD */ nes_instruction_boundary(0xA59B, 4); g_cpu.A = nes_read(0x05C8); FLAG_NZ(g_cpu.A);
label_A59E:;
    /* $A59E: 85 */ nes_instruction_boundary(0xA59E, 3); nes_write(0xDD, g_cpu.A);
label_A5A0:;
    /* $A5A0: B9 */ nes_instruction_boundary(0xA5A0, 4); g_cpu.A = nes_read((0xA5B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A3:;
    /* $A5A3: 8D */ nes_instruction_boundary(0xA5A3, 4); nes_write(0x05C2, g_cpu.A);
label_A5A6:;
    /* $A5A6: B9 */ nes_instruction_boundary(0xA5A6, 4); g_cpu.A = nes_read((0xA5B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A9:;
    /* $A5A9: 8D */ nes_instruction_boundary(0xA5A9, 4); nes_write(0x05C3, g_cpu.A);
label_A5AC:;
    /* $A5AC: 20 */ nes_instruction_boundary(0xA5AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA916, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5AF:;
    /* $A5AF: 4C */ nes_instruction_boundary(0xA5AF, 3); nes_cpu_instruction_boundary(0xA5BE, 2); call_by_address_tail(0xA5BE, 9); return;
label_A5BE:;
    /* $A5BE: A5 */ nes_instruction_boundary(0xA5BE, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A5C0:;
    /* $A5C0: 48 */ nes_instruction_boundary(0xA5C0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5C1:;
    /* $A5C1: 29 */ nes_instruction_boundary(0xA5C1, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A5C3:;
    /* $A5C3: 85 */ nes_instruction_boundary(0xA5C3, 3); nes_write(0xE0, g_cpu.A);
label_A5C5:;
    /* $A5C5: A5 */ nes_instruction_boundary(0xA5C5, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_A5C7:;
    /* $A5C7: 48 */ nes_instruction_boundary(0xA5C7, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5C8:;
    /* $A5C8: A9 */ nes_instruction_boundary(0xA5C8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5CA:;
    /* $A5CA: 8D */ nes_instruction_boundary(0xA5CA, 4); nes_write(0x0578, g_cpu.A);
label_A5CD:;
    /* $A5CD: 20 */ nes_instruction_boundary(0xA5CD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7D0, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D0:;
    /* $A5D0: A9 */ nes_instruction_boundary(0xA5D0, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_A5D2:;
    /* $A5D2: 85 */ nes_instruction_boundary(0xA5D2, 3); nes_write(0x0F, g_cpu.A);
label_A5D4:;
    /* $A5D4: 20 */ nes_instruction_boundary(0xA5D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8170, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D7:;
    /* $A5D7: C6 */ nes_instruction_boundary(0xA5D7, 5); { uint16_t a=0x0F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5D9:;
    /* $A5D9: F0 */ nes_instruction_boundary(0xA5D9, 2); if (g_cpu.Z) goto label_A5F7;
label_A5DB:;
    /* $A5DB: A5 */ nes_instruction_boundary(0xA5DB, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_A5DD:;
    /* $A5DD: 18 */ nes_instruction_boundary(0xA5DD, 2); g_cpu.C = 0;
label_A5DE:;
    /* $A5DE: 69 */ nes_instruction_boundary(0xA5DE, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A5E0:;
    /* $A5E0: C9 */ nes_instruction_boundary(0xA5E0, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_A5E2:;
    /* $A5E2: B0 */ nes_instruction_boundary(0xA5E2, 2); if (g_cpu.C) goto label_A5E8;
label_A5E4:;
    /* $A5E4: 85 */ nes_instruction_boundary(0xA5E4, 3); nes_write(0x12, g_cpu.A);
label_A5E6:;
    /* $A5E6: 90 */ nes_instruction_boundary(0xA5E6, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA5D4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A5D4;
    }
label_A5E8:;
    /* $A5E8: E9 */ nes_instruction_boundary(0xA5E8, 2); { uint8_t m=0xC0; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5EA:;
    /* $A5EA: 85 */ nes_instruction_boundary(0xA5EA, 3); nes_write(0x12, g_cpu.A);
label_A5EC:;
    /* $A5EC: A5 */ nes_instruction_boundary(0xA5EC, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A5EE:;
    /* $A5EE: 18 */ nes_instruction_boundary(0xA5EE, 2); g_cpu.C = 0;
label_A5EF:;
    /* $A5EF: 6D */ nes_instruction_boundary(0xA5EF, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F2:;
    /* $A5F2: 85 */ nes_instruction_boundary(0xA5F2, 3); nes_write(0x10, g_cpu.A);
label_A5F4:;
    /* $A5F4: 4C */ nes_instruction_boundary(0xA5F4, 3); nes_instruction_boundary(0xA5D4, 2);
    goto label_A5D4;
label_A5F7:;
    /* $A5F7: 68 */ nes_instruction_boundary(0xA5F7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5F8:;
    /* $A5F8: 85 */ nes_instruction_boundary(0xA5F8, 3); nes_write(0xE1, g_cpu.A);
label_A5FA:;
    /* $A5FA: 68 */ nes_instruction_boundary(0xA5FA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5FB:;
    /* $A5FB: 85 */ nes_instruction_boundary(0xA5FB, 3); nes_write(0xE0, g_cpu.A);
label_A5FD:;
    /* $A5FD: 20 */ nes_instruction_boundary(0xA5FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xADCB, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A600:;
    /* $A600: AD */ nes_instruction_boundary(0xA600, 4); g_cpu.A = nes_read(0x67F2); FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: 85 */ nes_instruction_boundary(0xA603, 3); nes_write(0x43, g_cpu.A);
label_A605:;
    /* $A605: A9 */ nes_instruction_boundary(0xA605, 2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_A607:;
    /* $A607: 8D */ nes_instruction_boundary(0xA607, 4); nes_write(0x0197, g_cpu.A);
label_A60A:;
    /* $A60A: A9 */ nes_instruction_boundary(0xA60A, 2); g_cpu.A = 0x37; FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 8D */ nes_instruction_boundary(0xA60C, 4); nes_write(0x0198, g_cpu.A);
label_A60F:;
    /* $A60F: A9 */ nes_instruction_boundary(0xA60F, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_A611:;
    /* $A611: 8D */ nes_instruction_boundary(0xA611, 4); nes_write(0x0199, g_cpu.A);
label_A614:;
    /* $A614: AD */ nes_instruction_boundary(0xA614, 4); g_cpu.A = nes_read(0x67F3); FLAG_NZ(g_cpu.A);
label_A617:;
    /* $A617: A2 */ nes_instruction_boundary(0xA617, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_A619:;
    /* $A619: 20 */ nes_instruction_boundary(0xA619, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x061B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 9)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA619, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A61C:;
    /* $A61C: 18 */ nes_instruction_boundary(0xA61C, 2); g_cpu.C = 0;
label_A61D:;
    /* $A61D: 69 */ nes_instruction_boundary(0xA61D, 2); { uint16_t r = g_cpu.A + 0x55 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x55); g_cpu.A=r&0xFF; }
label_A61F:;
    /* $A61F: 85 */ nes_instruction_boundary(0xA61F, 3); nes_write(0x16, g_cpu.A);
label_A621:;
    /* $A621: 8A */ nes_instruction_boundary(0xA621, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: 69 */ nes_instruction_boundary(0xA622, 2); { uint16_t r = g_cpu.A + 0x8E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x8E); g_cpu.A=r&0xFF; }
label_A624:;
    /* $A624: 85 */ nes_instruction_boundary(0xA624, 3); nes_write(0x17, g_cpu.A);
label_A626:;
    /* $A626: A0 */ nes_instruction_boundary(0xA626, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A628:;
    /* $A628: B1 */ nes_instruction_boundary(0xA628, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A62A:;
    /* $A62A: 99 */ nes_instruction_boundary(0xA62A, 5); nes_write((0x019B + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A62D:;
    /* $A62D: C8 */ nes_instruction_boundary(0xA62D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A62E:;
    /* $A62E: C0 */ nes_instruction_boundary(0xA62E, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A630:;
    /* $A630: 90 */ nes_instruction_boundary(0xA630, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA628, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A628;
    }
label_A632:;
    /* $A632: B1 */ nes_instruction_boundary(0xA632, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A634:;
    /* $A634: 99 */ nes_instruction_boundary(0xA634, 5); nes_write((0x019C + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A637:;
    /* $A637: C8 */ nes_instruction_boundary(0xA637, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A638:;
    /* $A638: C0 */ nes_instruction_boundary(0xA638, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A63A:;
    /* $A63A: 90 */ nes_instruction_boundary(0xA63A, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA632, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A632;
    }
label_A63C:;
    /* $A63C: A0 */ nes_instruction_boundary(0xA63C, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A63E:;
    /* $A63E: A9 */ nes_instruction_boundary(0xA63E, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A640:;
    /* $A640: 99 */ nes_instruction_boundary(0xA640, 5); nes_write((0x057F + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A643:;
    /* $A643: 88 */ nes_instruction_boundary(0xA643, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A644:;
    /* $A644: 10 */ nes_instruction_boundary(0xA644, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xA640, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A640;
    }
label_A646:;
    /* $A646: AC */ nes_instruction_boundary(0xA646, 4); g_cpu.Y = nes_read(0x055E); FLAG_NZ(g_cpu.Y);
label_A649:;
    /* $A649: AD */ nes_instruction_boundary(0xA649, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_A64C:;
    /* $A64C: D0 */ nes_instruction_boundary(0xA64C, 2); if (!g_cpu.Z) goto label_A65D;
label_A64E:;
    /* $A64E: B9 */ nes_instruction_boundary(0xA64E, 4); g_cpu.A = nes_read((0x8A80 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A651:;
    /* $A651: 8D */ nes_instruction_boundary(0xA651, 4); nes_write(0x057D, g_cpu.A);
label_A654:;
    /* $A654: B9 */ nes_instruction_boundary(0xA654, 4); g_cpu.A = nes_read((0x8D0E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A657:;
    /* $A657: BE */ nes_instruction_boundary(0xA657, 4); g_cpu.X = nes_read((0x8BC7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A65A:;
    /* $A65A: 4C */ nes_instruction_boundary(0xA65A, 3); nes_cpu_instruction_boundary(0xA669, 2); call_by_address_tail(0xA669, 9); return;
label_A65D:;
    /* $A65D: B9 */ nes_instruction_boundary(0xA65D, 4); g_cpu.A = nes_read((0x8B80 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A660:;
    /* $A660: 8D */ nes_instruction_boundary(0xA660, 4); nes_write(0x057D, g_cpu.A);
label_A663:;
    /* $A663: B9 */ nes_instruction_boundary(0xA663, 4); g_cpu.A = nes_read((0x8E0E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A666:;
    /* $A666: BE */ nes_instruction_boundary(0xA666, 4); g_cpu.X = nes_read((0x8CC7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A669:;
    /* $A669: 85 */ nes_instruction_boundary(0xA669, 3); nes_write(0x16, g_cpu.A);
label_A66B:;
    /* $A66B: 18 */ nes_instruction_boundary(0xA66B, 2); g_cpu.C = 0;
label_A66C:;
    /* $A66C: 69 */ nes_instruction_boundary(0xA66C, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A66E:;
    /* $A66E: 85 */ nes_instruction_boundary(0xA66E, 3); nes_write(0xED, g_cpu.A);
label_A670:;
    /* $A670: 86 */ nes_instruction_boundary(0xA670, 3); nes_write(0x17, g_cpu.X);
label_A672:;
    /* $A672: 8A */ nes_instruction_boundary(0xA672, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A673:;
    /* $A673: 69 */ nes_instruction_boundary(0xA673, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A675:;
    /* $A675: 85 */ nes_instruction_boundary(0xA675, 3); nes_write(0xEE, g_cpu.A);
label_A677:;
    /* $A677: A5 */ nes_instruction_boundary(0xA677, 3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_A679:;
    /* $A679: 85 */ nes_instruction_boundary(0xA679, 3); nes_write(0x4B, g_cpu.A);
label_A67B:;
    /* $A67B: A5 */ nes_instruction_boundary(0xA67B, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_A67D:;
    /* $A67D: 85 */ nes_instruction_boundary(0xA67D, 3); nes_write(0x4C, g_cpu.A);
label_A67F:;
    /* $A67F: A5 */ nes_instruction_boundary(0xA67F, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_A681:;
    /* $A681: 85 */ nes_instruction_boundary(0xA681, 3); nes_write(0x11, g_cpu.A);
label_A683:;
    /* $A683: 8D */ nes_instruction_boundary(0xA683, 4); nes_write(0x057B, g_cpu.A);
label_A686:;
    /* $A686: A5 */ nes_instruction_boundary(0xA686, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_A688:;
    /* $A688: 85 */ nes_instruction_boundary(0xA688, 3); nes_write(0x12, g_cpu.A);
label_A68A:;
    /* $A68A: 8D */ nes_instruction_boundary(0xA68A, 4); nes_write(0x057C, g_cpu.A);
label_A68D:;
    /* $A68D: 4C */ nes_instruction_boundary(0xA68D, 3); nes_cpu_instruction_boundary(0xE684, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E684(); g_code_window_base = _swb; } return;
}

void func_B1F3_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1F3_b9");
#endif
label_B1F3:;
    /* $B1F3: 4C */ nes_instruction_boundary(0xB1F3, 3); nes_cpu_instruction_boundary(0xB203, 2); call_by_address_tail(0xB203, 9); return;
}

void func_B275_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B275_b9");
#endif
label_B275:;
    /* $B275: 4C */ nes_instruction_boundary(0xB275, 3); nes_cpu_instruction_boundary(0xB27F, 2); call_by_address_tail(0xB27F, 9); return;
}

void func_B399_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B399_b9");
#endif
label_B399:;
    /* $B399: 4C */ nes_instruction_boundary(0xB399, 3); nes_cpu_instruction_boundary(0xB41E, 2); call_by_address_tail(0xB41E, 9); return;
}

void func_B3A1_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3A1_b9");
#endif
label_B3A1:;
    /* $B3A1: 4C */ nes_instruction_boundary(0xB3A1, 3); nes_cpu_instruction_boundary(0xB41E, 2); call_by_address_tail(0xB41E, 9); return;
}

void func_B44E_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B44E_b9");
#endif
label_B44E:;
    /* $B44E: 60 */ nes_instruction_boundary(0xB44E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B129_b9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B129_b9");
#endif
label_B129:;
    /* $B129: 4C */ nes_instruction_boundary(0xB129, 3); nes_cpu_instruction_boundary(0xB203, 2); call_by_address_tail(0xB203, 9); return;
}

