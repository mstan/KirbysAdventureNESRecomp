/* kirbys-adventure_full_bank05_part00.c — PRG bank 5 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8028_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b5");
#endif
label_8028:;
    /* $8028: 05 */ nes_instruction_boundary(0x8028, 3); g_cpu.A |= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_802A:;
    /* $802A: 1D */ nes_instruction_boundary(0x802A, 4); g_cpu.A |= nes_read((0x2005 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_802D:;
    /* $802D: 15 */ nes_instruction_boundary(0x802D, 4); g_cpu.A |= nes_read((0x08 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_802F:;
    /* $802F: 08 */ nes_instruction_boundary(0x802F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8030:;
    /* $8030: 0E */ nes_instruction_boundary(0x8030, 6); { uint16_t a=0x6B6C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8033:;
    /* $8033: 0C */ nes_instruction_boundary(0x8033, 4); (void)nes_read(0x151D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8036:;
    /* $8036: 14 */ nes_instruction_boundary(0x8036, 4); (void)nes_read((0x0C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8038:;
    /* $8038: 14 */ nes_instruction_boundary(0x8038, 4); (void)nes_read((0x24 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_803A:;
    /* $803A: 05 */ nes_instruction_boundary(0x803A, 3); g_cpu.A |= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_803C:;
    /* $803C: 14 */ nes_instruction_boundary(0x803C, 4); (void)nes_read((0x0C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_803E:;
    /* $803E: 08 */ nes_instruction_boundary(0x803E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_803F:;
    /* $803F: 08 */ nes_instruction_boundary(0x803F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8040:;
    /* $8040: 16 */ nes_instruction_boundary(0x8040, 6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8042:;
    /* $8042: 6C */ nes_instruction_boundary(0x8042, 5); { uint16_t _jt = nes_read16_jmpbug(0x0C7B); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8153_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b5");
#endif
label_8153:;
    /* $8153: 14 */ nes_instruction_boundary(0x8153, 4); (void)nes_read((0x63 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8155:;
    /* $8155: 84 */ nes_instruction_boundary(0x8155, 3); nes_write(0x01, g_cpu.Y);
label_8157:;
    /* $8157: CA */ nes_instruction_boundary(0x8157, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8158:;
    /* $8158: 01 */ nes_instruction_boundary(0x8158, 6); g_cpu.A |= nes_read(nes_read16zp((0x14 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_815A:;
    /* $815A: 0C */ nes_instruction_boundary(0x815A, 4); (void)nes_read(0x01C4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_815D:;
    /* $815D: C8 */ nes_instruction_boundary(0x815D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_815E:;
    /* $815E: 14 */ nes_instruction_boundary(0x815E, 4); (void)nes_read((0x15 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8160:;
    /* $8160: 14 */ nes_instruction_boundary(0x8160, 4); (void)nes_read((0x63 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8162:;
    /* $8162: 00 */ nes_instruction_boundary(0x8162, 7); nes_brk_executed(0x8162); return;
}

void func_92D8_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b5");
#endif
label_92D8:;
    /* $92D8: 83 */ nes_instruction_boundary(0x92D8, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_92DA:;
    /* $92DA: 24 */ nes_instruction_boundary(0x92DA, 3); { uint8_t m=nes_read(0x87); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_92DC:;
    /* $92DC: 01 */ nes_instruction_boundary(0x92DC, 6); g_cpu.A |= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92DE:;
    /* $92DE: 01 */ nes_instruction_boundary(0x92DE, 6); g_cpu.A |= nes_read(nes_read16zp((0x2A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92E0:;
    /* $92E0: 3A */ nes_instruction_boundary(0x92E0, 2); /* NOP */
label_92E1:;
    /* $92E1: 85 */ nes_instruction_boundary(0x92E1, 3); nes_write(0x01, g_cpu.A);
label_92E3:;
    /* $92E3: E8 */ nes_instruction_boundary(0x92E3, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_92E4:;
    /* $92E4: 88 */ nes_instruction_boundary(0x92E4, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_92E5:;
    /* $92E5: 01 */ nes_instruction_boundary(0x92E5, 6); g_cpu.A |= nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92E7:;
    /* $92E7: 02 */ nes_instruction_boundary(0x92E7, 2); /* ILLEGAL $02 — skip 1 */
label_92E8:;
    /* $92E8: 6D */ nes_instruction_boundary(0x92E8, 4); { uint8_t m=nes_read(0x2A2A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_92EB:;
    /* $92EB: 85 */ nes_instruction_boundary(0x92EB, 3); nes_write(0x01, g_cpu.A);
label_92ED:;
    /* $92ED: FA */ nes_instruction_boundary(0x92ED, 2); /* NOP */
label_92EE:;
    /* $92EE: 83 */ nes_instruction_boundary(0x92EE, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_92F0:;
    /* $92F0: FA */ nes_instruction_boundary(0x92F0, 2); /* NOP */
label_92F1:;
    /* $92F1: 94 */ nes_instruction_boundary(0x92F1, 4); nes_write((0x01 + g_cpu.X) & 0xFF, g_cpu.Y);
label_92F3:;
    /* $92F3: EC */ nes_instruction_boundary(0x92F3, 4); { uint8_t m=nes_read(0x2602); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_92F6:;
    /* $92F6: 2A */ nes_instruction_boundary(0x92F6, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_92F7:;
    /* $92F7: 3A */ nes_instruction_boundary(0x92F7, 2); /* NOP */
label_92F8:;
    /* $92F8: 85 */ nes_instruction_boundary(0x92F8, 3); nes_write(0x02, g_cpu.A);
label_92FA:;
    /* $92FA: 1C */ nes_instruction_boundary(0x92FA, 4); (void)nes_read((0x2A01 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92FD:;
    /* $92FD: 2A */ nes_instruction_boundary(0x92FD, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_92FE:;
    /* $92FE: 85 */ nes_instruction_boundary(0x92FE, 3); nes_write(0x01, g_cpu.A);
label_9300:;
    /* $9300: 32 */ nes_instruction_boundary(0x9300, 2); /* ILLEGAL $32 — skip 1 */
label_9301:;
    /* $9301: 83 */ nes_instruction_boundary(0x9301, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9303:;
    /* $9303: 20 */ nes_instruction_boundary(0x9303, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1305); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0285, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9303, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9306:;
    /* $9306: 2E */ nes_instruction_boundary(0x9306, 6); { uint16_t a=0x0183; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9309:;
    /* $9309: 54 */ nes_instruction_boundary(0x9309, 4); (void)nes_read((0x2B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_930B:;
    /* $930B: 07 */ nes_instruction_boundary(0x930B, 5); { uint16_t a=0x83; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_930D:;
    /* $930D: 01 */ nes_instruction_boundary(0x930D, 6); g_cpu.A |= nes_read(nes_read16zp((0x2C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_930F:;
    /* $930F: 83 */ nes_instruction_boundary(0x930F, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9311:;
    /* $9311: 95 */ nes_instruction_boundary(0x9311, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_9313:;
    /* $9313: C9 */ nes_instruction_boundary(0x9313, 2); { int r=g_cpu.A-0x84; g_cpu.C=(g_cpu.A>=0x84)?1:0; FLAG_NZ(r&0xFF); }
label_9315:;
    /* $9315: 01 */ nes_instruction_boundary(0x9315, 6); g_cpu.A |= nes_read(nes_read16zp((0x8C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9317:;
    /* $9317: 01 */ nes_instruction_boundary(0x9317, 6); g_cpu.A |= nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9319:;
    /* $9319: C9 */ nes_instruction_boundary(0x9319, 2); { int r=g_cpu.A-0x2F; g_cpu.C=(g_cpu.A>=0x2F)?1:0; FLAG_NZ(r&0xFF); }
label_931B:;
    /* $931B: 10 */ nes_instruction_boundary(0x931B, 2); if (!g_cpu.N) goto label_931E;
label_931D:;
    /* $931D: 2A */ nes_instruction_boundary(0x931D, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_931E:;
    /* $931E: 2A */ nes_instruction_boundary(0x931E, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_931F:;
    /* $931F: F0 */ nes_instruction_boundary(0x931F, 2); if (g_cpu.Z) goto label_936F;
label_9321:;
    /* $9321: 01 */ nes_instruction_boundary(0x9321, 6); g_cpu.A |= nes_read(nes_read16zp((0xAA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9323:;
    /* $9323: 00 */ nes_instruction_boundary(0x9323, 7); nes_brk_executed(0x9323); return;
label_9324:;
    /* $9324: 2A */ nes_instruction_boundary(0x9324, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_9325:;
    /* $9325: 8A */ nes_instruction_boundary(0x9325, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9326:;
    /* $9326: 01 */ nes_instruction_boundary(0x9326, 6); g_cpu.A |= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9328:;
    /* $9328: 93 */ nes_instruction_boundary(0x9328, 6); /* ILLEGAL $93 — skip 2 */
label_932A:;
    /* $932A: E7 */ nes_instruction_boundary(0x932A, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_932C:;
    /* $932C: 02 */ nes_instruction_boundary(0x932C, 2); /* ILLEGAL $02 — skip 1 */
label_932D:;
    /* $932D: 1F */ nes_instruction_boundary(0x932D, 7); { uint16_t a=(0x0283 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9330:;
    /* $9330: 06 */ nes_instruction_boundary(0x9330, 5); { uint16_t a=0x8B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9332:;
    /* $9332: 02 */ nes_instruction_boundary(0x9332, 2); /* ILLEGAL $02 — skip 1 */
label_9333:;
    /* $9333: 2E */ nes_instruction_boundary(0x9333, 6); { uint16_t a=0x0183; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9336:;
    /* $9336: 36 */ nes_instruction_boundary(0x9336, 6); { uint16_t a=(0x2B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9338:;
    /* $9338: 07 */ nes_instruction_boundary(0x9338, 5); { uint16_t a=0x83; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_933A:;
    /* $933A: 01 */ nes_instruction_boundary(0x933A, 6); g_cpu.A |= nes_read(nes_read16zp((0x46 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_933C:;
    /* $933C: 87 */ nes_instruction_boundary(0x933C, 3); nes_write(0x02, g_cpu.A & g_cpu.X); /* SAX */
label_933E:;
    /* $933E: 52 */ nes_instruction_boundary(0x933E, 2); /* ILLEGAL $52 — skip 1 */
label_933F:;
    /* $933F: 83 */ nes_instruction_boundary(0x933F, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9341:;
    /* $9341: 52 */ nes_instruction_boundary(0x9341, 2); /* ILLEGAL $52 — skip 1 */
label_9342:;
    /* $9342: 01 */ nes_instruction_boundary(0x9342, 6); g_cpu.A |= nes_read(nes_read16zp((0x53 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9344:;
    /* $9344: 1E */ nes_instruction_boundary(0x9344, 7); { uint16_t a=(0x00D1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9347:;
    /* $9347: EB */ nes_instruction_boundary(0x9347, 2); { uint8_t m=0x88; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9349:;
    /* $9349: 01 */ nes_instruction_boundary(0x9349, 6); g_cpu.A |= nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_934B:;
    /* $934B: 06 */ nes_instruction_boundary(0x934B, 5); { uint16_t a=0x3A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_934D:;
    /* $934D: 10 */ nes_instruction_boundary(0x934D, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x13AB), 5); return; }
label_934F:;
    /* $934F: 10 */ nes_instruction_boundary(0x934F, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1361), 5); return; }
label_9351:;
    /* $9351: 48 */ nes_instruction_boundary(0x9351, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9352:;
    /* $9352: 10 */ nes_instruction_boundary(0x9352, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x92E1, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_92E1;
    }
label_9354:;
    /* $9354: 03 */ nes_instruction_boundary(0x9354, 8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9356:;
    /* $9356: 01 */ nes_instruction_boundary(0x9356, 6); g_cpu.A |= nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9358:;
    /* $9358: 10 */ nes_instruction_boundary(0x9358, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x12E2), 5); return; }
label_935A:;
    /* $935A: 01 */ nes_instruction_boundary(0x935A, 6); g_cpu.A |= nes_read(nes_read16zp((0xCC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_935C:;
    /* $935C: 06 */ nes_instruction_boundary(0x935C, 5); { uint16_t a=0x3A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_935E:;
    /* $935E: 36 */ nes_instruction_boundary(0x935E, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9360:;
    /* $9360: 6B */ nes_instruction_boundary(0x9360, 2); { g_cpu.A &= 0x5B; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_9362:;
    /* $9362: 10 */ nes_instruction_boundary(0x9362, 2); if (!g_cpu.N) goto label_9374;
label_9364:;
    /* $9364: 88 */ nes_instruction_boundary(0x9364, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9365:;
    /* $9365: 01 */ nes_instruction_boundary(0x9365, 6); g_cpu.A |= nes_read(nes_read16zp((0xDC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9367:;
    /* $9367: 00 */ nes_instruction_boundary(0x9367, 7); nes_brk_executed(0x9367); return;
label_9368:;
    /* $9368: 6D */ nes_instruction_boundary(0x9368, 4); { uint8_t m=nes_read(0x0183); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_936B:;
    /* $936B: 24 */ nes_instruction_boundary(0x936B, 3); { uint8_t m=nes_read(0x01); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_936D:;
    /* $936D: 6B */ nes_instruction_boundary(0x936D, 2); { g_cpu.A &= 0x5B; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_936F:;
    /* $936F: 9E */ nes_instruction_boundary(0x936F, 5); /* ILLEGAL $9E — skip 3 */
label_9372:;
    /* $9372: F0 */ nes_instruction_boundary(0x9372, 2); if (g_cpu.Z) goto label_93B1;
label_9374:;
    /* $9374: 02 */ nes_instruction_boundary(0x9374, 2); /* ILLEGAL $02 — skip 1 */
label_9375:;
    /* $9375: A9 */ nes_instruction_boundary(0x9375, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9377:;
    /* $9377: 26 */ nes_instruction_boundary(0x9377, 5); { uint16_t a=0x2A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9379:;
    /* $9379: 3A */ nes_instruction_boundary(0x9379, 2); /* NOP */
label_937A:;
    /* $937A: 8D */ nes_instruction_boundary(0x937A, 4); nes_write(0xEA02, g_cpu.A);
label_937D:;
    /* $937D: 01 */ nes_instruction_boundary(0x937D, 6); g_cpu.A |= nes_read(nes_read16zp((0x2A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_937F:;
    /* $937F: 3A */ nes_instruction_boundary(0x937F, 2); /* NOP */
label_9380:;
    /* $9380: 2F */ nes_instruction_boundary(0x9380, 6); { uint16_t a=0x0010; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9383:;
    /* $9383: 28 */ nes_instruction_boundary(0x9383, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9384:;
    /* $9384: 25 */ nes_instruction_boundary(0x9384, 3); g_cpu.A &= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_9386:;
    /* $9386: 02 */ nes_instruction_boundary(0x9386, 2); /* ILLEGAL $02 — skip 1 */
label_9387:;
    /* $9387: 20 */ nes_instruction_boundary(0x9387, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1389); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3858, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9387, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_938A:;
    /* $938A: 25 */ nes_instruction_boundary(0x938A, 3); g_cpu.A &= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_938C:;
    /* $938C: 85 */ nes_instruction_boundary(0x938C, 3); nes_write(0x03, g_cpu.A);
label_938E:;
    /* $938E: F3 */ nes_instruction_boundary(0x938E, 8); { uint16_t a=(nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9390:;
    /* $9390: 20 */ nes_instruction_boundary(0x9390, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1392); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8610, 5)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9390, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9393:;
    /* $9393: 03 */ nes_instruction_boundary(0x9393, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9395:;
    /* $9395: 00 */ nes_instruction_boundary(0x9395, 7); nes_brk_executed(0x9395); return;
label_9396:;
    /* $9396: 08 */ nes_instruction_boundary(0x9396, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9397:;
    /* $9397: 85 */ nes_instruction_boundary(0x9397, 3); nes_write(0x03, g_cpu.A);
label_9399:;
    /* $9399: EA */ nes_instruction_boundary(0x9399, 2); /* NOP */
label_939A:;
    /* $939A: 01 */ nes_instruction_boundary(0x939A, 6); g_cpu.A |= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_939C:;
    /* $939C: 10 */ nes_instruction_boundary(0x939C, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9365, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9365;
    }
label_939E:;
    /* $939E: 04 */ nes_instruction_boundary(0x939E, 3); (void)nes_read(0x0A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93A0:;
    /* $93A0: 03 */ nes_instruction_boundary(0x93A0, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93A2:;
    /* $93A2: 28 */ nes_instruction_boundary(0x93A2, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_93A3:;
    /* $93A3: 20 */ nes_instruction_boundary(0x93A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8328, 5)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93A6:;
    /* $93A6: 03 */ nes_instruction_boundary(0x93A6, 8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93A8:;
    /* $93A8: 83 */ nes_instruction_boundary(0x93A8, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_93AA:;
    /* $93AA: 11 */ nes_instruction_boundary(0x93AA, 5); g_cpu.A |= nes_read((nes_read16zp(0x41) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93AC:;
    /* $93AC: 20 */ nes_instruction_boundary(0x93AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8328, 5)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93AF:;
    /* $93AF: 03 */ nes_instruction_boundary(0x93AF, 8); { uint16_t a=nes_read16zp((0x56 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93B1:;
    /* $93B1: 03 */ nes_instruction_boundary(0x93B1, 8); { uint16_t a=nes_read16zp((0x28 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93B3:;
    /* $93B3: 20 */ nes_instruction_boundary(0x93B3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13B5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1048, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93B6:;
    /* $93B6: 84 */ nes_instruction_boundary(0x93B6, 3); nes_write(0x04, g_cpu.Y);
label_93B8:;
    /* $93B8: 2C */ nes_instruction_boundary(0x93B8, 4); { uint8_t m=nes_read(0x6602); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_93BB:;
    /* $93BB: 10 */ nes_instruction_boundary(0x93BB, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1423), 5); return; }
label_93BD:;
    /* $93BD: 83 */ nes_instruction_boundary(0x93BD, 6); nes_write(nes_read16zp((0x03 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_93BF:;
    /* $93BF: 66 */ nes_instruction_boundary(0x93BF, 5); { uint16_t a=0x22; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93C1:;
    /* $93C1: 10 */ nes_instruction_boundary(0x93C1, 2); if (!g_cpu.N) goto label_93C4;
label_93C3:;
    /* $93C3: 38 */ nes_instruction_boundary(0x93C3, 2); g_cpu.C = 1;
label_93C4:;
    /* $93C4: 30 */ nes_instruction_boundary(0x93C4, 2); if (g_cpu.N) goto label_93E9;
label_93C6:;
    /* $93C6: 10 */ nes_instruction_boundary(0x93C6, 2); if (!g_cpu.N) goto label_93CC;
label_93C8:;
    /* $93C8: 64 */ nes_instruction_boundary(0x93C8, 3); (void)nes_read(0x10); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93CA:;
    /* $93CA: 64 */ nes_instruction_boundary(0x93CA, 3); (void)nes_read(0x2A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93CC:;
    /* $93CC: 3A */ nes_instruction_boundary(0x93CC, 2); /* NOP */
label_93CD:;
    /* $93CD: 84 */ nes_instruction_boundary(0x93CD, 3); nes_write(0x04, g_cpu.Y);
label_93CF:;
    /* $93CF: 3A */ nes_instruction_boundary(0x93CF, 2); /* NOP */
label_93D0:;
    /* $93D0: 08 */ nes_instruction_boundary(0x93D0, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93D1:;
    /* $93D1: 28 */ nes_instruction_boundary(0x93D1, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_93D2:;
    /* $93D2: 20 */ nes_instruction_boundary(0x93D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1010, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93D5:;
    /* $93D5: 36 */ nes_instruction_boundary(0x93D5, 6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93D7:;
    /* $93D7: 64 */ nes_instruction_boundary(0x93D7, 3); (void)nes_read(0x10); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93D9:;
    /* $93D9: 64 */ nes_instruction_boundary(0x93D9, 3); (void)nes_read(0x83); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93DB:;
    /* $93DB: 01 */ nes_instruction_boundary(0x93DB, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93DD:;
    /* $93DD: 86 */ nes_instruction_boundary(0x93DD, 3); nes_write(0x04, g_cpu.X);
label_93DF:;
    /* $93DF: 3A */ nes_instruction_boundary(0x93DF, 2); /* NOP */
label_93E0:;
    /* $93E0: 04 */ nes_instruction_boundary(0x93E0, 3); (void)nes_read(0x32); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93E2:;
    /* $93E2: E9 */ nes_instruction_boundary(0x93E2, 2); { uint8_t m=0x64; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_93E4:;
    /* $93E4: 10 */ nes_instruction_boundary(0x93E4, 2); if (!g_cpu.N) goto label_944A;
label_93E6:;
    /* $93E6: 87 */ nes_instruction_boundary(0x93E6, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_93E8:;
    /* $93E8: E8 */ nes_instruction_boundary(0x93E8, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_93E9:;
    /* $93E9: 07 */ nes_instruction_boundary(0x93E9, 5); { uint16_t a=0x6B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93EB:;
    /* $93EB: 5B */ nes_instruction_boundary(0x93EB, 7); { uint16_t a=(0x3210 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_93EE:;
    /* $93EE: 01 */ nes_instruction_boundary(0x93EE, 6); g_cpu.A |= nes_read(nes_read16zp((0x64 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93F0:;
    /* $93F0: 10 */ nes_instruction_boundary(0x93F0, 2); if (!g_cpu.N) goto label_9456;
label_93F2:;
    /* $93F2: 89 */ nes_instruction_boundary(0x93F2, 2); /* NOP */
label_93F4:;
    /* $93F4: 1C */ nes_instruction_boundary(0x93F4, 4); (void)nes_read((0x3E25 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93F7:;
    /* $93F7: 89 */ nes_instruction_boundary(0x93F7, 2); /* NOP */
label_93F9:;
    /* $93F9: EE */ nes_instruction_boundary(0x93F9, 6); { uint16_t a=0x3241; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93FC:;
    /* $93FC: 2A */ nes_instruction_boundary(0x93FC, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_93FD:;
    /* $93FD: 01 */ nes_instruction_boundary(0x93FD, 6); g_cpu.A |= nes_read(nes_read16zp((0x2A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93FF:;
    /* $93FF: 2A */ nes_instruction_boundary(0x93FF, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_9400:;
    /* $9400: FF */ nes_instruction_boundary(0x9400, 7); { uint16_t a=(0x0407 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9403:;
    /* $9403: 01 */ nes_instruction_boundary(0x9403, 6); g_cpu.A |= nes_read(nes_read16zp((0x0D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9405:;
    /* $9405: 0D */ nes_instruction_boundary(0x9405, 4); g_cpu.A |= nes_read(0x25A2); FLAG_NZ(g_cpu.A);
label_9408:;
    /* $9408: 1B */ nes_instruction_boundary(0x9408, 7); { uint16_t a=(0x630C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_940B:;
    /* $940B: 00 */ nes_instruction_boundary(0x940B, 7); nes_brk_executed(0x940B); return;
label_940C:;
    /* $940C: E4 */ nes_instruction_boundary(0x940C, 3); { uint8_t m=nes_read(0xE0); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_940E:;
    /* $940E: 00 */ nes_instruction_boundary(0x940E, 7); nes_brk_executed(0x940E); return;
label_940F:;
    /* $940F: 62 */ nes_instruction_boundary(0x940F, 2); /* ILLEGAL $62 — skip 1 */
label_9410:;
    /* $9410: A6 */ nes_instruction_boundary(0x9410, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_9412:;
    /* $9412: A5 */ nes_instruction_boundary(0x9412, 3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_9414:;
    /* $9414: 23 */ nes_instruction_boundary(0x9414, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9416:;
    /* $9416: 83 */ nes_instruction_boundary(0x9416, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9418:;
    /* $9418: ED */ nes_instruction_boundary(0x9418, 4); { uint8_t m=nes_read(0xBC07); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_941B:;
    /* $941B: 00 */ nes_instruction_boundary(0x941B, 7); nes_brk_executed(0x941B); return;
label_941C:;
    /* $941C: B8 */ nes_instruction_boundary(0x941C, 2); g_cpu.V = 0;
label_941D:;
    /* $941D: 00 */ nes_instruction_boundary(0x941D, 7); nes_brk_executed(0x941D); return;
label_941E:;
    /* $941E: 00 */ nes_instruction_boundary(0x941E, 7); nes_brk_executed(0x941E); return;
label_941F:;
    /* $941F: A9 */ nes_instruction_boundary(0x941F, 2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_9421:;
    /* $9421: A8 */ nes_instruction_boundary(0x9421, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9422:;
    /* $9422: 23 */ nes_instruction_boundary(0x9422, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9424:;
    /* $9424: 03 */ nes_instruction_boundary(0x9424, 8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9426:;
    /* $9426: 00 */ nes_instruction_boundary(0x9426, 7); nes_brk_executed(0x9426); return;
label_9427:;
    /* $9427: A9 */ nes_instruction_boundary(0x9427, 2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_9429:;
    /* $9429: 24 */ nes_instruction_boundary(0x9429, 3); { uint8_t m=nes_read(0x00); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_942B:;
    /* $942B: 02 */ nes_instruction_boundary(0x942B, 2); /* ILLEGAL $02 — skip 1 */
label_942C:;
    /* $942C: AC */ nes_instruction_boundary(0x942C, 4); g_cpu.Y = nes_read(0xADAC); FLAG_NZ(g_cpu.Y);
label_942F:;
    /* $942F: 84 */ nes_instruction_boundary(0x942F, 3); nes_write(0x00, g_cpu.Y);
label_9431:;
    /* $9431: FA */ nes_instruction_boundary(0x9431, 2); /* NOP */
label_9432:;
    /* $9432: 00 */ nes_instruction_boundary(0x9432, 7); nes_brk_executed(0x9432); return;
label_9433:;
    /* $9433: 00 */ nes_instruction_boundary(0x9433, 7); nes_brk_executed(0x9433); return;
label_9434:;
    /* $9434: C5 */ nes_instruction_boundary(0x9434, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9436:;
    /* $9436: 10 */ nes_instruction_boundary(0x9436, 2); if (!g_cpu.N) goto label_943B;
label_9438:;
    /* $9438: B8 */ nes_instruction_boundary(0x9438, 2); g_cpu.V = 0;
label_9439:;
    /* $9439: B0 */ nes_instruction_boundary(0x9439, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x13EF), 5); return; }
label_943B:;
    /* $943B: B5 */ nes_instruction_boundary(0x943B, 4); g_cpu.A = nes_read((0x25 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_943D:;
    /* $943D: 00 */ nes_instruction_boundary(0x943D, 7); nes_brk_executed(0x943D); return;
label_943E:;
    /* $943E: 01 */ nes_instruction_boundary(0x943E, 6); g_cpu.A |= nes_read(nes_read16zp((0xB7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9440:;
    /* $9440: B4 */ nes_instruction_boundary(0x9440, 4); g_cpu.Y = nes_read((0x83 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9442:;
    /* $9442: 01 */ nes_instruction_boundary(0x9442, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9444:;
    /* $9444: 01 */ nes_instruction_boundary(0x9444, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: B3 */ nes_instruction_boundary(0x9446, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9448:;
    /* $9448: 01 */ nes_instruction_boundary(0x9448, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_944A:;
    /* $944A: 03 */ nes_instruction_boundary(0x944A, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_944C:;
    /* $944C: B8 */ nes_instruction_boundary(0x944C, 2); g_cpu.V = 0;
label_944D:;
    /* $944D: 00 */ nes_instruction_boundary(0x944D, 7); nes_brk_executed(0x944D); return;
label_944E:;
    /* $944E: B5 */ nes_instruction_boundary(0x944E, 4); g_cpu.A = nes_read((0x84 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9450:;
    /* $9450: 01 */ nes_instruction_boundary(0x9450, 6); g_cpu.A |= nes_read(nes_read16zp((0x13 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9452:;
    /* $9452: 00 */ nes_instruction_boundary(0x9452, 7); nes_brk_executed(0x9452); return;
label_9453:;
    /* $9453: 00 */ nes_instruction_boundary(0x9453, 7); nes_brk_executed(0x9453); return;
label_9454:;
    /* $9454: CB */ nes_instruction_boundary(0x9454, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0x00)?1:0; g_cpu.X=(t-0x00)&0xFF; FLAG_NZ(g_cpu.X); }
label_9456:;
    /* $9456: ED */ nes_instruction_boundary(0x9456, 4); { uint8_t m=nes_read(0x4000); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9459:;
    /* $9459: 22 */ nes_instruction_boundary(0x9459, 2); /* ILLEGAL $22 — skip 1 */
label_945A:;
    /* $945A: 18 */ nes_instruction_boundary(0x945A, 2); g_cpu.C = 0;
label_945B:;
    /* $945B: 01 */ nes_instruction_boundary(0x945B, 6); g_cpu.A |= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_945D:;
    /* $945D: 00 */ nes_instruction_boundary(0x945D, 7); nes_brk_executed(0x945D); return;
label_945E:; return;
label_9460:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946A:; return;
label_946B:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9471:; return;
label_9473:; return;
label_9474:; return;
label_9477:; return;
label_9479:; return;
label_947A:; return;
label_947C:; return;
label_947D:; return;
label_947E:; return;
label_9480:; return;
label_9482:; return;
label_9484:; return;
label_9486:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_948F:; return;
label_9490:; return;
label_9491:; return;
label_9492:; return;
label_9493:; return;
label_9494:; return;
label_9496:; return;
label_9497:; return;
label_9499:; return;
label_949C:; return;
label_949E:; return;
label_94A0:; return;
label_94A2:; return;
label_94A5:; return;
label_94A8:; return;
label_94AB:; return;
label_94AD:; return;
label_94AF:; return;
label_94B1:; return;
label_94B4:; return;
label_94B5:; return;
label_94B7:; return;
label_94B9:; return;
label_94BA:; return;
label_94BC:; return;
label_94BE:; return;
label_94C0:; return;
label_94C2:; return;
label_94C4:; return;
label_94C7:; return;
label_94C8:; return;
label_94C9:; return;
label_94CB:; return;
label_94CE:; return;
label_94D1:; return;
label_94D4:; return;
label_94D5:; return;
label_94D7:; return;
label_94D8:; return;
label_94DB:; return;
label_94DE:; return;
label_94E1:; return;
label_94E3:; return;
label_94E5:; return;
label_94E8:; return;
label_94E9:; return;
label_94EB:; return;
label_94ED:; return;
label_94EF:; return;
label_94F0:; return;
label_94F3:; return;
label_94F4:; return;
label_94F5:; return;
label_94F7:; return;
label_94F8:; return;
label_94F9:; return;
label_94FB:; return;
label_94FC:; return;
label_94FE:; return;
label_9500:; return;
label_9502:; return;
label_9505:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_950E:; return;
label_9510:; return;
label_9513:; return;
label_9515:; return;
label_9516:; return;
label_9517:; return;
label_9518:; return;
label_951A:; return;
label_951D:; return;
label_951E:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_9529:; return;
label_952A:; return;
label_952B:; return;
label_952D:; return;
label_952E:; return;
label_952F:; return;
label_9531:; return;
label_9533:; return;
label_9534:; return;
label_9536:; return;
label_9539:; return;
label_953B:; return;
label_953C:; return;
label_953E:; return;
label_9541:; return;
label_9543:; return;
label_9544:; return;
label_9547:; return;
label_954A:; return;
label_954C:; return;
label_954D:; return;
label_954F:; return;
label_9551:; return;
label_9554:; return;
label_9555:; return;
label_9557:; return;
label_9558:; return;
label_955B:; return;
label_955D:; return;
label_955E:; return;
label_955F:; return;
label_9560:; return;
label_9561:; return;
label_9563:; return;
label_9564:; return;
label_9566:; return;
label_9568:; return;
label_9569:; return;
label_956B:; return;
label_956D:; return;
label_956F:; return;
label_9572:; return;
label_9573:; return;
label_9575:; return;
label_9577:; return;
label_9578:; return;
label_957B:; return;
label_957C:; return;
label_957E:; return;
label_9580:; return;
label_9583:; return;
label_9585:; return;
label_9586:; return;
label_9588:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958E:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9594:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A4:; return;
label_95A5:; return;
label_95A7:; return;
label_95A9:; return;
label_95AB:; return;
label_95AD:; return;
label_95AF:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B8:; return;
label_95BB:; return;
label_95BE:; return;
label_95C1:; return;
label_95C3:; return;
label_95C5:; return;
label_95C7:; return;
label_95C9:; return;
label_95CB:; return;
label_95CC:; return;
label_95CF:; return;
label_95D0:; return;
label_95D2:; return;
label_95D3:; return;
label_95D4:; return;
label_95D6:; return;
label_95D7:; return;
label_95D8:; return;
label_95DA:; return;
label_95DB:; return;
label_95DD:; return;
label_95DF:; return;
label_95E0:; return;
label_95E2:; return;
label_95E4:; return;
label_95E7:; return;
label_95E9:; return;
label_95EB:; return;
label_95EC:; return;
label_95EF:; return;
label_95F1:; return;
label_95F4:; return;
label_95F6:; return;
label_95F8:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9603:; return;
label_9604:; return;
label_9605:; return;
label_9606:; return;
label_9609:; return;
label_960C:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9616:; return;
label_9619:; return;
label_961C:; return;
label_961E:; return;
label_961F:; return;
label_9620:; return;
label_9621:; return;
label_9622:; return;
label_9624:; return;
label_9627:; return;
label_962A:; return;
label_962B:; return;
label_962D:; return;
label_962F:; return;
label_9631:; return;
label_9634:; return;
label_9637:; return;
label_9639:; return;
label_963C:; return;
label_963F:; return;
label_9642:; return;
label_9645:; return;
label_9647:; return;
label_964A:; return;
label_964C:; return;
label_964F:; return;
label_9651:; return;
label_9653:; return;
label_9655:; return;
label_9658:; return;
label_965A:; return;
label_965B:; return;
label_965C:; return;
label_965F:; return;
label_9661:; return;
label_9663:; return;
label_9665:; return;
label_9667:; return;
label_9669:; return;
label_966B:; return;
label_966D:; return;
label_966F:; return;
label_9670:; return;
label_9672:; return;
label_9674:; return;
label_9676:; return;
label_9678:; return;
label_9679:; return;
label_967A:; return;
label_967C:; return;
label_967E:; return;
label_967F:; return;
label_9682:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968C:; return;
label_968E:; return;
label_968F:; return;
label_9692:; return;
label_9693:; return;
label_9695:; return;
label_9696:; return;
label_9698:; return;
label_969B:; return;
label_969C:; return;
label_969D:; return;
label_969E:; return;
label_969F:; return;
label_96A0:; return;
label_96A2:; return;
label_96A3:; return;
label_96A5:; return;
label_96A7:; return;
label_96AA:; return;
label_96AD:; return;
label_96AF:; return;
label_96B0:; return;
label_96B3:; return;
label_96B5:; return;
label_96B8:; return;
label_96BA:; return;
label_96BC:; return;
label_96BD:; return;
label_96BF:; return;
label_96C1:; return;
label_96C3:; return;
label_96C6:; return;
label_96C8:; return;
label_96CA:; return;
label_96CD:; return;
label_96CF:; return;
label_96D1:; return;
label_96D4:; return;
label_96D6:; return;
label_96D9:; return;
label_96DC:; return;
label_96DF:; return;
label_96E1:; return;
label_96E3:; return;
label_96E4:; return;
label_96E7:; return;
label_96E9:; return;
label_96EB:; return;
label_96ED:; return;
label_96EF:; return;
label_96F1:; return;
label_96F4:; return;
label_96F6:; return;
label_96F8:; return;
label_96F9:; return;
label_96FB:; return;
label_96FE:; return;
label_9701:; return;
label_9703:; return;
label_9704:; return;
label_9707:; return;
label_9709:; return;
label_970B:; return;
label_970D:; return;
label_9710:; return;
label_9711:; return;
label_9713:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_9720:; return;
label_9722:; return;
label_9724:; return;
label_9726:; return;
label_9728:; return;
label_9729:; return;
label_972A:; return;
label_972B:; return;
label_972C:; return;
label_972F:; return;
label_9731:; return;
label_9732:; return;
label_9733:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973E:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9748:; return;
label_974A:; return;
label_974D:; return;
label_974E:; return;
label_9750:; return;
label_9752:; return;
label_9753:; return;
label_9756:; return;
label_9758:; return;
label_975A:; return;
label_975B:; return;
label_975D:; return;
label_975F:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9774:; return;
label_9777:; return;
label_9779:; return;
label_977B:; return;
label_977E:; return;
label_9780:; return;
label_9782:; return;
label_9784:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978E:; return;
label_9790:; return;
label_9791:; return;
label_9792:; return;
label_9794:; return;
label_9795:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979B:; return;
label_979C:; return;
label_979D:; return;
label_97A0:; return;
label_97A1:; return;
label_97A3:; return;
label_97A4:; return;
label_97A5:; return;
label_97A7:; return;
label_97AA:; return;
label_97AC:; return;
label_97AF:; return;
label_97B1:; return;
label_97B2:; return;
label_97B4:; return;
label_97B5:; return;
label_97B6:; return;
label_97B8:; return;
label_97B9:; return;
label_97BC:; return;
label_97BD:; return;
label_97BF:; return;
label_97C2:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97C8:; return;
label_97CB:; return;
label_97CD:; return;
label_97CE:; return;
label_97D1:; return;
label_97D2:; return;
label_97D3:; return;
label_97D5:; return;
label_97D6:; return;
label_97D8:; return;
label_97DA:; return;
label_97DC:; return;
label_97DE:; return;
label_97DF:; return;
label_97E1:; return;
label_97E2:; return;
label_97E3:; return;
label_97E6:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F4:; return;
label_97F6:; return;
label_97F7:; return;
label_97F9:; return;
label_97FC:; return;
label_97FE:; return;
label_9800:; return;
label_9801:; return;
label_9803:; return;
label_9805:; return;
label_9807:; return;
label_980A:; return;
label_980B:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_9819:; return;
label_981B:; return;
label_981C:; return;
label_981D:; return;
label_9820:; return;
label_9823:; return;
label_9824:; return;
label_9826:; return;
label_9829:; return;
label_982A:; return;
label_982B:; return;
label_982C:; return;
label_982F:; return;
label_9830:; return;
label_9831:; return;
label_9834:; return;
label_9837:; return;
label_983A:; return;
label_983B:; return;
label_983D:; return;
label_983E:; return;
label_9840:; return;
label_9842:; return;
label_9844:; return;
label_9846:; return;
label_9847:; return;
label_9848:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9856:; return;
label_9858:; return;
label_985B:; return;
label_985D:; return;
label_985F:; return;
label_9860:; return;
label_9862:; return;
label_9863:; return;
label_9864:; return;
label_9867:; return;
label_9868:; return;
label_986A:; return;
label_986C:; return;
label_986D:; return;
label_986F:; return;
label_9872:; return;
label_9874:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987A:; return;
label_987D:; return;
label_987F:; return;
label_9881:; return;
label_9882:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_988E:; return;
label_9891:; return;
label_9893:; return;
label_9895:; return;
label_9897:; return;
label_9899:; return;
label_989C:; return;
label_989E:; return;
label_98A0:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A5:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B6:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98BF:; return;
label_98C1:; return;
label_98C2:; return;
label_98C4:; return;
label_98C6:; return;
label_98C8:; return;
label_98CB:; return;
label_98CD:; return;
label_98D0:; return;
label_98D2:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DC:; return;
label_98DF:; return;
label_98E1:; return;
label_98E3:; return;
label_98E4:; return;
label_98E7:; return;
label_98E8:; return;
label_98EB:; return;
label_98ED:; return;
label_98EF:; return;
label_98F0:; return;
label_98F2:; return;
label_98F4:; return;
label_98F6:; return;
label_98F7:; return;
label_98F9:; return;
label_98FB:; return;
label_98FE:; return;
label_98FF:; return;
label_9901:; return;
label_9903:; return;
label_9906:; return;
label_9908:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9910:; return;
label_9913:; return;
label_9915:; return;
label_9916:; return;
label_9917:; return;
label_9919:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9925:; return;
label_9927:; return;
label_9928:; return;
label_992A:; return;
label_992B:; return;
label_992C:; return;
label_992E:; return;
label_992F:; return;
label_9930:; return;
label_9931:; return;
label_9932:; return;
label_9934:; return;
label_9936:; return;
label_9938:; return;
label_993B:; return;
label_993C:; return;
label_993D:; return;
label_993F:; return;
label_9942:; return;
label_9943:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994B:; return;
label_994D:; return;
label_994E:; return;
label_994F:; return;
label_9951:; return;
label_9952:; return;
label_9953:; return;
label_9954:; return;
label_9956:; return;
label_9958:; return;
label_9959:; return;
label_995A:; return;
label_995D:; return;
label_995E:; return;
label_9960:; return;
label_9961:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_9969:; return;
label_996C:; return;
label_996E:; return;
label_996F:; return;
label_9971:; return;
label_9972:; return;
label_9973:; return;
label_9975:; return;
label_9976:; return;
label_9979:; return;
label_997A:; return;
label_997C:; return;
label_997F:; return;
label_9980:; return;
label_9982:; return;
label_9984:; return;
label_9985:; return;
label_9988:; return;
label_998A:; return;
label_998B:; return;
label_998E:; return;
label_998F:; return;
label_9990:; return;
label_9992:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_9999:; return;
label_999B:; return;
label_999C:; return;
label_999E:; return;
label_999F:; return;
label_99A0:; return;
label_99A3:; return;
label_99A5:; return;
label_99A7:; return;
label_99A8:; return;
label_99AB:; return;
label_99AC:; return;
label_99AF:; return;
label_99B1:; return;
label_99B3:; return;
label_99B4:; return;
label_99B6:; return;
label_99B9:; return;
label_99BB:; return;
label_99BD:; return;
label_99BE:; return;
label_99C0:; return;
label_99C2:; return;
label_99C4:; return;
label_99C7:; return;
label_99C8:; return;
label_99CA:; return;
label_99CC:; return;
label_99CE:; return;
label_99CF:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D6:; return;
label_99D8:; return;
label_99D9:; return;
label_99DA:; return;
label_99DD:; return;
label_99E0:; return;
label_99E1:; return;
label_99E3:; return;
label_99E6:; return;
label_99E7:; return;
label_99E8:; return;
label_99E9:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F4:; return;
label_99F7:; return;
label_99F8:; return;
label_99FA:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A06:; return;
label_9A08:; return;
label_9A0A:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1C:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A20:; return;
label_9A21:; return;
label_9A24:; return;
label_9A25:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3E:; return;
label_9A3F:; return;
label_9A42:; return;
label_9A44:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4A:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A54:; return;
label_9A56:; return;
label_9A59:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A60:; return;
label_9A61:; return;
label_9A62:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A81:; return;
label_9A83:; return;
label_9A85:; return;
label_9A88:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A91:; return;
label_9A93:; return;
label_9A95:; return;
label_9A97:; return;
label_9A99:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA1:; return;
label_9AA4:; return;
label_9AA5:; return;
label_9AA8:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB3:; return;
label_9AB4:; return;
label_9AB6:; return;
label_9AB8:; return;
label_9ABB:; return;
label_9ABC:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACD:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD3:; return;
label_9AD4:; return;
label_9AD6:; return;
label_9AD8:; return;
label_9ADA:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE2:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AEC:; return;
label_9AED:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF3:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFA:; return;
label_9AFC:; return;
label_9AFF:; return;
label_9B00:; return;
label_9B03:; return;
label_9B05:; return;
label_9B06:; return;
label_9B07:; return;
label_9B08:; return;
label_9B0A:; return;
label_9B0B:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B10:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B16:; return;
label_9B17:; return;
label_9B1A:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B1E:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B24:; return;
label_9B26:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2C:; return;
label_9B2E:; return;
label_9B2F:; return;
label_9B30:; return;
label_9B32:; return;
label_9B33:; return;
label_9B36:; return;
label_9B37:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3D:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B42:; return;
label_9B45:; return;
label_9B47:; return;
label_9B48:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4D:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B52:; return;
label_9B54:; return;
label_9B56:; return;
label_9B58:; return;
label_9B59:; return;
label_9B5B:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B60:; return;
label_9B62:; return;
label_9B64:; return;
label_9B65:; return;
label_9B68:; return;
label_9B69:; return;
label_9B6C:; return;
label_9B6E:; return;
label_9B70:; return;
label_9B71:; return;
label_9B73:; return;
label_9B76:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7B:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B84:; return;
label_9B85:; return;
label_9B87:; return;
label_9B89:; return;
label_9B8B:; return;
label_9B8C:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B95:; return;
label_9B96:; return;
label_9B97:; return;
label_9B9A:; return;
label_9B9D:; return;
label_9B9E:; return;
label_9BA0:; return;
label_9BA3:; return;
label_9BA4:; return;
label_9BA5:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAA:; return;
label_9BAB:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB4:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BB8:; return;
label_9BBA:; return;
label_9BBC:; return;
label_9BBE:; return;
label_9BC0:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC3:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BCA:; return;
label_9BCC:; return;
label_9BCE:; return;
label_9BD0:; return;
label_9BD2:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDA:; return;
label_9BDC:; return;
label_9BDD:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE2:; return;
label_9BE4:; return;
label_9BE6:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEC:; return;
label_9BEE:; return;
label_9BEF:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF4:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFC:; return;
label_9BFF:; return;
label_9C01:; return;
label_9C03:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C13:; return;
label_9C16:; return;
label_9C18:; return;
label_9C1A:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1E:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C22:; return;
label_9C24:; return;
label_9C26:; return;
label_9C28:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2E:; return;
label_9C30:; return;
label_9C32:; return;
label_9C34:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3B:; return;
label_9C3C:; return;
label_9C3E:; return;
label_9C40:; return;
label_9C42:; return;
label_9C45:; return;
label_9C47:; return;
label_9C4A:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C52:; return;
label_9C54:; return;
label_9C56:; return;
label_9C59:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C62:; return;
label_9C65:; return;
label_9C67:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6E:; return;
label_9C70:; return;
label_9C71:; return;
label_9C73:; return;
label_9C75:; return;
label_9C78:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7D:; return;
label_9C80:; return;
label_9C82:; return;
label_9C84:; return;
label_9C86:; return;
label_9C88:; return;
label_9C8A:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C93:; return;
label_9C95:; return;
label_9C97:; return;
label_9C9A:; return;
label_9C9C:; return;
label_9C9F:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAE:; return;
label_9CB0:; return;
label_9CB2:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB7:; return;
label_9CB9:; return;
label_9CBC:; return;
label_9CBD:; return;
label_9CC0:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC5:; return;
label_9CC7:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCC:; return;
label_9CCD:; return;
label_9CCE:; return;
label_9CD0:; return;
label_9CD2:; return;
label_9CD3:; return;
label_9CD4:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDE:; return;
label_9CE1:; return;
label_9CE3:; return;
label_9CE6:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF0:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF6:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFE:; return;
label_9CFF:; return;
label_9D02:; return;
label_9D04:; return;
label_9D05:; return;
label_9D08:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D15:; return;
label_9D16:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1D:; return;
label_9D1F:; return;
label_9D21:; return;
label_9D22:; return;
label_9D25:; return;
label_9D26:; return;
label_9D29:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D30:; return;
label_9D33:; return;
label_9D35:; return;
label_9D37:; return;
label_9D38:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D41:; return;
label_9D42:; return;
label_9D44:; return;
label_9D46:; return;
label_9D48:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D50:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D57:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D60:; return;
label_9D61:; return;
label_9D62:; return;
label_9D63:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D6B:; return;
label_9D6E:; return;
label_9D71:; return;
label_9D72:; return;
label_9D74:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7E:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D82:; return;
label_9D84:; return;
label_9D87:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8F:; return;
label_9D92:; return;
label_9D94:; return;
label_9D96:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA4:; return;
label_9DA6:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DB9:; return;
label_9DBC:; return;
label_9DBE:; return;
label_9DC0:; return;
label_9DC2:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCC:; return;
label_9DCE:; return;
label_9DD0:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E02:; return;
label_9E04:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E16:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E22:; return;
label_9E24:; return;
label_9E26:; return;
label_9E27:; return;
label_9E29:; return;
label_9E2B:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E30:; return;
label_9E32:; return;
label_9E35:; return;
label_9E36:; return;
label_9E38:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E43:; return;
label_9E45:; return;
label_9E47:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4D:; return;
label_9E4E:; return;
label_9E50:; return;
label_9E52:; return;
label_9E54:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5C:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E72:; return;
label_9E73:; return;
label_9E74:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E80:; return;
label_9E82:; return;
label_9E83:; return;
label_9E85:; return;
label_9E86:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA3:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAE:; return;
label_9EB0:; return;
label_9EB3:; return;
label_9EB6:; return;
label_9EB9:; return;
label_9EBA:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EC0:; return;
label_9EC3:; return;
label_9EC6:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECC:; return;
label_9ECE:; return;
label_9ECF:; return;
label_9ED2:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED9:; return;
label_9EDC:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEA:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EF0:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF6:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFA:; return;
label_9EFD:; return;
label_9F00:; return;
label_9F02:; return;
label_9F04:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0E:; return;
label_9F10:; return;
label_9F11:; return;
label_9F14:; return;
label_9F16:; return;
label_9F17:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F20:; return;
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F26:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F30:; return;
label_9F32:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F3A:; return;
label_9F3D:; return;
label_9F40:; return;
label_9F42:; return;
label_9F44:; return;
label_9F47:; return;
label_9F4A:; return;
label_9F4C:; return;
label_9F4E:; return;
label_9F50:; return;
label_9F52:; return;
label_9F54:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F60:; return;
label_9F62:; return;
label_9F64:; return;
label_9F66:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F73:; return;
label_9F76:; return;
label_9F78:; return;
label_9F7A:; return;
label_9F7C:; return;
label_9F7E:; return;
label_9F80:; return;
label_9F82:; return;
label_9F85:; return;
label_9F87:; return;
label_9F88:; return;
label_9F8A:; return;
label_9F8C:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F90:; return;
label_9F92:; return;
label_9F94:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAD:; return;
label_9FB0:; return;
label_9FB2:; return;
label_9FB4:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDC:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF6:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A004:; return;
label_A006:; return;
label_A007:; return;
label_A009:; return;
label_A00A:; return;
label_A00B:; return;
label_A00D:; return;
label_A00E:; return;
label_A00F:; return;
label_A010:; return;
label_A012:; return;
label_A014:; return;
label_A015:; return;
label_A016:; return;
label_A019:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A020:; return;
label_A023:; return;
label_A025:; return;
label_A028:; return;
label_A02A:; return;
label_A02B:; return;
label_A02D:; return;
label_A02E:; return;
label_A02F:; return;
label_A031:; return;
label_A032:; return;
label_A035:; return;
label_A036:; return;
label_A038:; return;
label_A03B:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A041:; return;
label_A044:; return;
label_A046:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04C:; return;
label_A04E:; return;
label_A04F:; return;
label_A051:; return;
label_A053:; return;
label_A055:; return;
label_A057:; return;
label_A058:; return;
label_A05A:; return;
label_A05B:; return;
label_A05C:; return;
label_A05F:; return;
label_A061:; return;
label_A063:; return;
label_A064:; return;
label_A067:; return;
label_A068:; return;
label_A06B:; return;
label_A06D:; return;
label_A06F:; return;
label_A070:; return;
label_A072:; return;
label_A075:; return;
label_A077:; return;
label_A079:; return;
label_A07A:; return;
label_A07C:; return;
label_A07E:; return;
label_A080:; return;
label_A083:; return;
label_A084:; return;
label_A086:; return;
label_A088:; return;
label_A08A:; return;
label_A08B:; return;
label_A08C:; return;
label_A08E:; return;
label_A090:; return;
label_A092:; return;
label_A094:; return;
label_A095:; return;
label_A096:; return;
label_A099:; return;
label_A09C:; return;
label_A09D:; return;
label_A09F:; return;
label_A0A2:; return;
label_A0A3:; return;
label_A0A4:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AA:; return;
label_A0AD:; return;
label_A0B0:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C0:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0CF:; return;
label_A0D1:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D8:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DC:; return;
label_A0DD:; return;
label_A0E0:; return;
label_A0E1:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E6:; return;
label_A0E8:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EE:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FB:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A107:; return;
label_A10A:; return;
label_A10C:; return;
label_A10E:; return;
label_A110:; return;
label_A112:; return;
label_A115:; return;
label_A117:; return;
label_A119:; return;
label_A11A:; return;
label_A11C:; return;
label_A11D:; return;
label_A11E:; return;
label_A11F:; return;
label_A121:; return;
label_A123:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A133:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A149:; return;
label_A14B:; return;
label_A14D:; return;
label_A14F:; return;
label_A151:; return;
label_A153:; return;
label_A155:; return;
label_A158:; return;
label_A15A:; return;
label_A15C:; return;
label_A15D:; return;
label_A160:; return;
label_A161:; return;
label_A164:; return;
label_A166:; return;
label_A168:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A170:; return;
label_A172:; return;
label_A174:; return;
label_A177:; return;
label_A178:; return;
label_A17A:; return;
label_A17C:; return;
label_A17F:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A189:; return;
label_A18C:; return;
label_A18E:; return;
label_A18F:; return;
label_A190:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19B:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A1:; return;
label_A1A3:; return;
label_A1A4:; return;
label_A1A5:; return;
label_A1A7:; return;
label_A1A8:; return;
label_A1A9:; return;
label_A1AA:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AF:; return;
label_A1B1:; return;
label_A1B4:; return;
label_A1B5:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BB:; return;
label_A1BC:; return;
label_A1BF:; return;
label_A1C0:; return;
label_A1C2:; return;
label_A1C3:; return;
label_A1C4:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D3:; return;
label_A1D4:; return;
label_A1D7:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1DE:; return;
label_A1E0:; return;
}

void func_8040_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8040_b5");
#endif
label_8040:;
    /* $8040: 16 */ nes_instruction_boundary(0x8040, 6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8042:;
    /* $8042: 6C */ nes_instruction_boundary(0x8042, 5); { uint16_t _jt = nes_read16_jmpbug(0x0C7B); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B268_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B268_b5");
#endif
label_B268:;
    /* $B268: 01 */ nes_instruction_boundary(0xB268, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B26A:;
    /* $B26A: 04 */ nes_instruction_boundary(0xB26A, 3); (void)nes_read(0xF4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B26C:;
    /* $B26C: 41 */ nes_instruction_boundary(0xB26C, 6); g_cpu.A ^= nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B26E:;
    /* $B26E: F5 */ nes_instruction_boundary(0xB26E, 4); { uint8_t m=nes_read((0x1C + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B270:;
    /* $B270: 88 */ nes_instruction_boundary(0xB270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B271:;
    /* $B271: 01 */ nes_instruction_boundary(0xB271, 6); g_cpu.A |= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B273:;
    /* $B273: 84 */ nes_instruction_boundary(0xB273, 3); nes_write(0x03, g_cpu.Y);
label_B275:;
    /* $B275: 69 */ nes_instruction_boundary(0xB275, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B277:;
    /* $B277: F4 */ nes_instruction_boundary(0xB277, 4); (void)nes_read((0x1C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B279:;
    /* $B279: 89 */ nes_instruction_boundary(0xB279, 2); /* NOP */
label_B27B:;
    /* $B27B: C0 */ nes_instruction_boundary(0xB27B, 2); { int r=g_cpu.Y-0x83; g_cpu.C=(g_cpu.Y>=0x83)?1:0; FLAG_NZ(r&0xFF); }
label_B27D:;
    /* $B27D: 01 */ nes_instruction_boundary(0xB27D, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B27F:;
    /* $B27F: 01 */ nes_instruction_boundary(0xB27F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B281:;
    /* $B281: 1C */ nes_instruction_boundary(0xB281, 4); (void)nes_read((0x028C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B284:;
    /* $B284: D0 */ nes_instruction_boundary(0xB284, 2); if (!g_cpu.Z) goto label_B288;
label_B286:;
    /* $B286: 61 */ nes_instruction_boundary(0xB286, 6); { uint8_t m=nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B288:;
    /* $B288: 9E */ nes_instruction_boundary(0xB288, 5); /* ILLEGAL $9E — skip 3 */
label_B28B:;
    /* $B28B: 02 */ nes_instruction_boundary(0xB28B, 2); /* ILLEGAL $02 — skip 1 */
label_B28C:;
    /* $B28C: E0 */ nes_instruction_boundary(0xB28C, 2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_B28E:;
    /* $B28E: 07 */ nes_instruction_boundary(0xB28E, 5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B290:;
    /* $B290: 01 */ nes_instruction_boundary(0xB290, 6); g_cpu.A |= nes_read(nes_read16zp((0x19 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B292:;
    /* $B292: 2B */ nes_instruction_boundary(0xB292, 2); g_cpu.A &= 0x9E; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B294:;
    /* $B294: 22 */ nes_instruction_boundary(0xB294, 2); /* ILLEGAL $22 — skip 1 */
label_B295:;
    /* $B295: 1B */ nes_instruction_boundary(0xB295, 7); { uint16_t a=(0x620C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B298:;
    /* $B298: 00 */ nes_instruction_boundary(0xB298, 7); nes_brk_executed(0xB298); return;
}

void func_A993_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A993_b5");
#endif
label_A993:;
    /* $A993: 85 */ nes_instruction_boundary(0xA993, 3); nes_write(0x01, g_cpu.A);
label_A995:;
    /* $A995: 04 */ nes_instruction_boundary(0xA995, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A997:;
    /* $A997: B1 */ nes_instruction_boundary(0xA997, 5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A999:;
    /* $A999: 6E */ nes_instruction_boundary(0xA999, 6); { uint16_t a=0x0087; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: F1 */ nes_instruction_boundary(0xA99C, 5); { uint8_t m=nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A99E:;
    /* $A99E: 96 */ nes_instruction_boundary(0xA99E, 4); nes_write((0x03 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A9A0:;
    /* $A9A0: A0 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_A9A2:;
    /* $A9A2: B9 */ nes_instruction_boundary(0xA9A2, 4); g_cpu.A = nes_read((0x2B83 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9A5:;
    /* $A9A5: 96 */ nes_instruction_boundary(0xA9A5, 4); nes_write((0x03 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A9A7:;
    /* $A9A7: B8 */ nes_instruction_boundary(0xA9A7, 2); g_cpu.V = 0;
label_A9A8:;
    /* $A9A8: B9 */ nes_instruction_boundary(0xA9A8, 4); g_cpu.A = nes_read((0x8BB1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9AB:;
    /* $A9AB: 2B */ nes_instruction_boundary(0xA9AB, 2); g_cpu.A &= 0x96; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A9AD:;
    /* $A9AD: 00 */ nes_instruction_boundary(0xA9AD, 7); nes_brk_executed(0xA9AD); return;
}

void func_B801_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B801_b5");
#endif
label_B801:;
    /* $B801: 01 */ nes_instruction_boundary(0xB801, 6); g_cpu.A |= nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B803:;
    /* $B803: 83 */ nes_instruction_boundary(0xB803, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B805:;
    /* $B805: FC */ nes_instruction_boundary(0xB805, 4); (void)nes_read((0x01C3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B808:;
    /* $B808: 64 */ nes_instruction_boundary(0xB808, 3); (void)nes_read(0x87); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B80A:;
    /* $B80A: 01 */ nes_instruction_boundary(0xB80A, 6); g_cpu.A |= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B80C:;
    /* $B80C: 83 */ nes_instruction_boundary(0xB80C, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B80E:;
    /* $B80E: 16 */ nes_instruction_boundary(0xB80E, 6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B810:;
    /* $B810: BE */ nes_instruction_boundary(0xB810, 4); g_cpu.X = nes_read((0xBF00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B813:;
    /* $B813: 87 */ nes_instruction_boundary(0xB813, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_B815:;
    /* $B815: 32 */ nes_instruction_boundary(0xB815, 2); /* ILLEGAL $32 — skip 1 */
label_B816:;
    /* $B816: 03 */ nes_instruction_boundary(0xB816, 8); { uint16_t a=nes_read16zp((0x5B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B818:;
    /* $B818: 48 */ nes_instruction_boundary(0xB818, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B819:;
    /* $B819: 51 */ nes_instruction_boundary(0xB819, 5); g_cpu.A ^= nes_read((nes_read16zp(0x5B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B81B:;
    /* $B81B: C6 */ nes_instruction_boundary(0xB81B, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B81D:;
    /* $B81D: 84 */ nes_instruction_boundary(0xB81D, 3); nes_write(0x08, g_cpu.Y);
label_B81F:;
    /* $B81F: 51 */ nes_instruction_boundary(0xB81F, 5); g_cpu.A ^= nes_read((nes_read16zp(0x5B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B821:;
    /* $B821: 48 */ nes_instruction_boundary(0xB821, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B822:;
    /* $B822: 51 */ nes_instruction_boundary(0xB822, 5); g_cpu.A ^= nes_read((nes_read16zp(0x56) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B824:;
    /* $B824: 81 */ nes_instruction_boundary(0xB824, 6); nes_write(nes_read16zp((0x1A + g_cpu.X) & 0xFF), g_cpu.A);
label_B826:;
    /* $B826: 80 */ nes_instruction_boundary(0xB826, 2); /* NOP */
label_B828:;
    /* $B828: 26 */ nes_instruction_boundary(0xB828, 5); { uint16_t a=0x40; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B82A:;
    /* $B82A: 07 */ nes_instruction_boundary(0xB82A, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B82C:;
    /* $B82C: 23 */ nes_instruction_boundary(0xB82C, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B82E:;
    /* $B82E: 21 */ nes_instruction_boundary(0xB82E, 6); g_cpu.A &= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B830:;
    /* $B830: 89 */ nes_instruction_boundary(0xB830, 2); /* NOP */
label_B832:;
    /* $B832: 88 */ nes_instruction_boundary(0xB832, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B833:;
    /* $B833: 88 */ nes_instruction_boundary(0xB833, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B834:;
    /* $B834: 01 */ nes_instruction_boundary(0xB834, 6); g_cpu.A |= nes_read(nes_read16zp((0xDD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B836:;
    /* $B836: 07 */ nes_instruction_boundary(0xB836, 5); { uint16_t a=0x81; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B838:;
    /* $B838: 1A */ nes_instruction_boundary(0xB838, 2); /* NOP */
label_B839:;
    /* $B839: 80 */ nes_instruction_boundary(0xB839, 2); /* NOP */
label_B83B:;
    /* $B83B: 23 */ nes_instruction_boundary(0xB83B, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B83D:;
    /* $B83D: 21 */ nes_instruction_boundary(0xB83D, 6); g_cpu.A &= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B83F:;
    /* $B83F: 86 */ nes_instruction_boundary(0xB83F, 3); nes_write(0x01, g_cpu.X);
label_B841:;
    /* $B841: 5E */ nes_instruction_boundary(0xB841, 7); { uint16_t a=(0x2101 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B844:;
    /* $B844: 89 */ nes_instruction_boundary(0xB844, 2); /* NOP */
label_B846:;
    /* $B846: 2A */ nes_instruction_boundary(0xB846, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_B847:;
    /* $B847: 86 */ nes_instruction_boundary(0xB847, 3); nes_write(0x01, g_cpu.X);
label_B849:;
    /* $B849: DA */ nes_instruction_boundary(0xB849, 2); /* NOP */
label_B84A:;
    /* $B84A: 83 */ nes_instruction_boundary(0xB84A, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B84C:;
    /* $B84C: 71 */ nes_instruction_boundary(0xB84C, 5); { uint8_t m=nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B84E:;
    /* $B84E: 21 */ nes_instruction_boundary(0xB84E, 6); g_cpu.A &= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B850:;
    /* $B850: 22 */ nes_instruction_boundary(0xB850, 2); /* ILLEGAL $22 — skip 1 */
label_B851:;
    /* $B851: 48 */ nes_instruction_boundary(0xB851, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B852:;
    /* $B852: 03 */ nes_instruction_boundary(0xB852, 8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B854:;
    /* $B854: 2A */ nes_instruction_boundary(0xB854, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_B855:;
    /* $B855: 88 */ nes_instruction_boundary(0xB855, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B856:;
    /* $B856: 23 */ nes_instruction_boundary(0xB856, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B858:;
    /* $B858: 01 */ nes_instruction_boundary(0xB858, 6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B85A:;
    /* $B85A: 83 */ nes_instruction_boundary(0xB85A, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B85C:;
    /* $B85C: 15 */ nes_instruction_boundary(0xB85C, 4); g_cpu.A |= nes_read((0x03 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B85E:;
    /* $B85E: 19 */ nes_instruction_boundary(0xB85E, 4); g_cpu.A |= nes_read((0x4848 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B861:;
    /* $B861: 21 */ nes_instruction_boundary(0xB861, 6); g_cpu.A &= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B863:;
    /* $B863: 01 */ nes_instruction_boundary(0xB863, 6); g_cpu.A |= nes_read(nes_read16zp((0xDD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B865:;
    /* $B865: 04 */ nes_instruction_boundary(0xB865, 3); (void)nes_read(0x19); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B867:;
    /* $B867: 80 */ nes_instruction_boundary(0xB867, 2); /* NOP */
label_B869:;
    /* $B869: 48 */ nes_instruction_boundary(0xB869, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86A:;
    /* $B86A: 21 */ nes_instruction_boundary(0xB86A, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B86C:;
    /* $B86C: 01 */ nes_instruction_boundary(0xB86C, 6); g_cpu.A |= nes_read(nes_read16zp((0xED + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B86E:;
    /* $B86E: 00 */ nes_instruction_boundary(0xB86E, 7); nes_brk_executed(0xB86E); return;
}

void func_B805_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B805_b5");
#endif
label_B805:;
    /* $B805: FC */ nes_instruction_boundary(0xB805, 4); (void)nes_read((0x01C3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B808:;
    /* $B808: 64 */ nes_instruction_boundary(0xB808, 3); (void)nes_read(0x87); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B80A:;
    /* $B80A: 01 */ nes_instruction_boundary(0xB80A, 6); g_cpu.A |= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B80C:;
    /* $B80C: 83 */ nes_instruction_boundary(0xB80C, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B80E:;
    /* $B80E: 16 */ nes_instruction_boundary(0xB80E, 6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B810:;
    /* $B810: BE */ nes_instruction_boundary(0xB810, 4); g_cpu.X = nes_read((0xBF00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B813:;
    /* $B813: 87 */ nes_instruction_boundary(0xB813, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_B815:;
    /* $B815: 32 */ nes_instruction_boundary(0xB815, 2); /* ILLEGAL $32 — skip 1 */
label_B816:;
    /* $B816: 03 */ nes_instruction_boundary(0xB816, 8); { uint16_t a=nes_read16zp((0x5B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B818:;
    /* $B818: 48 */ nes_instruction_boundary(0xB818, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B819:;
    /* $B819: 51 */ nes_instruction_boundary(0xB819, 5); g_cpu.A ^= nes_read((nes_read16zp(0x5B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B81B:;
    /* $B81B: C6 */ nes_instruction_boundary(0xB81B, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B81D:;
    /* $B81D: 84 */ nes_instruction_boundary(0xB81D, 3); nes_write(0x08, g_cpu.Y);
label_B81F:;
    /* $B81F: 51 */ nes_instruction_boundary(0xB81F, 5); g_cpu.A ^= nes_read((nes_read16zp(0x5B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B821:;
    /* $B821: 48 */ nes_instruction_boundary(0xB821, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B822:;
    /* $B822: 51 */ nes_instruction_boundary(0xB822, 5); g_cpu.A ^= nes_read((nes_read16zp(0x56) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B824:;
    /* $B824: 81 */ nes_instruction_boundary(0xB824, 6); nes_write(nes_read16zp((0x1A + g_cpu.X) & 0xFF), g_cpu.A);
label_B826:;
    /* $B826: 80 */ nes_instruction_boundary(0xB826, 2); /* NOP */
label_B828:;
    /* $B828: 26 */ nes_instruction_boundary(0xB828, 5); { uint16_t a=0x40; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B82A:;
    /* $B82A: 07 */ nes_instruction_boundary(0xB82A, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B82C:;
    /* $B82C: 23 */ nes_instruction_boundary(0xB82C, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B82E:;
    /* $B82E: 21 */ nes_instruction_boundary(0xB82E, 6); g_cpu.A &= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B830:;
    /* $B830: 89 */ nes_instruction_boundary(0xB830, 2); /* NOP */
label_B832:;
    /* $B832: 88 */ nes_instruction_boundary(0xB832, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B833:;
    /* $B833: 88 */ nes_instruction_boundary(0xB833, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B834:;
    /* $B834: 01 */ nes_instruction_boundary(0xB834, 6); g_cpu.A |= nes_read(nes_read16zp((0xDD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B836:;
    /* $B836: 07 */ nes_instruction_boundary(0xB836, 5); { uint16_t a=0x81; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B838:;
    /* $B838: 1A */ nes_instruction_boundary(0xB838, 2); /* NOP */
label_B839:;
    /* $B839: 80 */ nes_instruction_boundary(0xB839, 2); /* NOP */
label_B83B:;
    /* $B83B: 23 */ nes_instruction_boundary(0xB83B, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B83D:;
    /* $B83D: 21 */ nes_instruction_boundary(0xB83D, 6); g_cpu.A &= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B83F:;
    /* $B83F: 86 */ nes_instruction_boundary(0xB83F, 3); nes_write(0x01, g_cpu.X);
label_B841:;
    /* $B841: 5E */ nes_instruction_boundary(0xB841, 7); { uint16_t a=(0x2101 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B844:;
    /* $B844: 89 */ nes_instruction_boundary(0xB844, 2); /* NOP */
label_B846:;
    /* $B846: 2A */ nes_instruction_boundary(0xB846, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_B847:;
    /* $B847: 86 */ nes_instruction_boundary(0xB847, 3); nes_write(0x01, g_cpu.X);
label_B849:;
    /* $B849: DA */ nes_instruction_boundary(0xB849, 2); /* NOP */
label_B84A:;
    /* $B84A: 83 */ nes_instruction_boundary(0xB84A, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B84C:;
    /* $B84C: 71 */ nes_instruction_boundary(0xB84C, 5); { uint8_t m=nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B84E:;
    /* $B84E: 21 */ nes_instruction_boundary(0xB84E, 6); g_cpu.A &= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B850:;
    /* $B850: 22 */ nes_instruction_boundary(0xB850, 2); /* ILLEGAL $22 — skip 1 */
label_B851:;
    /* $B851: 48 */ nes_instruction_boundary(0xB851, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B852:;
    /* $B852: 03 */ nes_instruction_boundary(0xB852, 8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B854:;
    /* $B854: 2A */ nes_instruction_boundary(0xB854, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_B855:;
    /* $B855: 88 */ nes_instruction_boundary(0xB855, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B856:;
    /* $B856: 23 */ nes_instruction_boundary(0xB856, 8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B858:;
    /* $B858: 01 */ nes_instruction_boundary(0xB858, 6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B85A:;
    /* $B85A: 83 */ nes_instruction_boundary(0xB85A, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B85C:;
    /* $B85C: 15 */ nes_instruction_boundary(0xB85C, 4); g_cpu.A |= nes_read((0x03 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B85E:;
    /* $B85E: 19 */ nes_instruction_boundary(0xB85E, 4); g_cpu.A |= nes_read((0x4848 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B861:;
    /* $B861: 21 */ nes_instruction_boundary(0xB861, 6); g_cpu.A &= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B863:;
    /* $B863: 01 */ nes_instruction_boundary(0xB863, 6); g_cpu.A |= nes_read(nes_read16zp((0xDD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B865:;
    /* $B865: 04 */ nes_instruction_boundary(0xB865, 3); (void)nes_read(0x19); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B867:;
    /* $B867: 80 */ nes_instruction_boundary(0xB867, 2); /* NOP */
label_B869:;
    /* $B869: 48 */ nes_instruction_boundary(0xB869, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86A:;
    /* $B86A: 21 */ nes_instruction_boundary(0xB86A, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B86C:;
    /* $B86C: 01 */ nes_instruction_boundary(0xB86C, 6); g_cpu.A |= nes_read(nes_read16zp((0xED + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B86E:;
    /* $B86E: 00 */ nes_instruction_boundary(0xB86E, 7); nes_brk_executed(0xB86E); return;
}

void func_9580_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9580_b5");
#endif
label_9580:;
    /* $9580: BC */ nes_instruction_boundary(0x9580, 4); g_cpu.Y = nes_read((0x0288 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9583:;
    /* $9583: 95 */ nes_instruction_boundary(0x9583, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_9585:;
    /* $9585: B8 */ nes_instruction_boundary(0x9585, 2); g_cpu.V = 0;
label_9586:;
    /* $9586: 89 */ nes_instruction_boundary(0x9586, 2); /* NOP */
label_9588:;
    /* $9588: B8 */ nes_instruction_boundary(0x9588, 2); g_cpu.V = 0;
label_9589:;
    /* $9589: 85 */ nes_instruction_boundary(0x9589, 3); nes_write(0x02, g_cpu.A);
label_958B:;
    /* $958B: A9 */ nes_instruction_boundary(0x958B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_958D:;
    /* $958D: 00 */ nes_instruction_boundary(0x958D, 7); nes_brk_executed(0x958D); return;
}

void func_A970_b5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A970_b5");
#endif
label_A970:;
    /* $A970: A8 */ nes_instruction_boundary(0xA970, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A971:;
    /* $A971: A9 */ nes_instruction_boundary(0xA971, 2); g_cpu.A = 0x8A; FLAG_NZ(g_cpu.A);
label_A973:;
    /* $A973: 01 */ nes_instruction_boundary(0xA973, 6); g_cpu.A |= nes_read(nes_read16zp((0xAC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A975:;
    /* $A975: 04 */ nes_instruction_boundary(0xA975, 3); (void)nes_read(0xB8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A977:;
    /* $A977: 97 */ nes_instruction_boundary(0xA977, 4); nes_write((0xAB + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A979:;
    /* $A979: B9 */ nes_instruction_boundary(0xA979, 4); g_cpu.A = nes_read((0x8DB1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97C:;
    /* $A97C: 01 */ nes_instruction_boundary(0xA97C, 6); g_cpu.A |= nes_read(nes_read16zp((0xAB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 02 */ nes_instruction_boundary(0xA97E, 2); /* ILLEGAL $02 — skip 1 */
label_A97F:;
    /* $A97F: B8 */ nes_instruction_boundary(0xA97F, 2); g_cpu.V = 0;
label_A980:;
    /* $A980: B9 */ nes_instruction_boundary(0xA980, 4); g_cpu.A = nes_read((0x8BB0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A983:;
    /* $A983: 00 */ nes_instruction_boundary(0xA983, 7); nes_brk_executed(0xA983); return;
}

