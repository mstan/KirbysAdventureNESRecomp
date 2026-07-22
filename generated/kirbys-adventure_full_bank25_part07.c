/* kirbys-adventure_full_bank25_part07.c — PRG bank 25 function bodies (sub-part 7).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8408_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8408_b25");
#endif
label_8408:;
    /* $8408: DC */ maybe_trigger_vblank(4); (void)nes_read((0x0CC1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_840B:;
    /* $840B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_840D:;
    /* $840D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xEF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_840F:;
    /* $840F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8410:;
    /* $8410: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8411:;
    /* $8411: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8413:;
    /* $8413: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8413); return;
}

void func_A408_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A408_b25");
#endif
label_A408:;
    /* $A408: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A40A:;
    /* $A40A: C2 */ maybe_trigger_vblank(2); /* NOP */
label_A40C:;
    /* $A40C: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A40E:;
    /* $A40E: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A410:;
    /* $A410: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A415:;
    /* $A415: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A416:;
    /* $A416: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x88; g_cpu.C=(g_cpu.X>=0x88)?1:0; FLAG_NZ(r&0xFF); }
label_A418:;
    /* $A418: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x3A89); FLAG_NZ(g_cpu.A);
label_A41B:;
    /* $A41B: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A41D:;
    /* $A41D: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A41F:;
    /* $A41F: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x8A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A422:;
    /* $A422: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A424:;
    /* $A424: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A427:;
    /* $A427: FC */ maybe_trigger_vblank(4); (void)nes_read((0x98EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A42A:;
    /* $A42A: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A42C:;
    /* $A42C: EE */ maybe_trigger_vblank(6); { uint16_t a=0x4388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A42F:;
    /* $A42F: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A431:;
    /* $A431: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFC43); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A434:;
    /* $A434: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x439A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A437:;
    /* $A437: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A439:;
    /* $A439: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A43C:;
    /* $A43C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A43E:;
    /* $A43E: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A43F:;
    /* $A43F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A441:;
    /* $A441: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A444:;
    /* $A444: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A446:;
    /* $A446: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A447:;
    /* $A447: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A449:;
    /* $A449: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A44C:;
    /* $A44C: FC */ maybe_trigger_vblank(4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A44F:;
    /* $A44F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A451:;
    /* $A451: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x038A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A454:;
    /* $A454: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A456:;
    /* $A456: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A459:;
    /* $A459: FC */ maybe_trigger_vblank(4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A45C:;
    /* $A45C: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A45E:;
    /* $A45E: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A461:;
    /* $A461: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD8FE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A464:;
    /* $A464: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A466:;
    /* $A466: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A469:;
    /* $A469: FC */ maybe_trigger_vblank(4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A46C:;
    /* $A46C: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A46E:;
    /* $A46E: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A470:;
    /* $A470: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_A472:;
    /* $A472: FC */ maybe_trigger_vblank(4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A475:;
    /* $A475: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A477:;
    /* $A477: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A47A:;
    /* $A47A: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD8FE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A47D:;
    /* $A47D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A47F:;
    /* $A47F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A482:;
    /* $A482: FC */ maybe_trigger_vblank(4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A485:;
    /* $A485: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A487:;
    /* $A487: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A489:;
    /* $A489: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A48A:;
    /* $A48A: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A48C:;
    /* $A48C: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A48F:;
    /* $A48F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xEF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A492:;
    /* $A492: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A494:;
    /* $A494: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x43D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A497:;
    /* $A497: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A49A:;
    /* $A49A: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A49C:;
    /* $A49C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A49F:;
    /* $A49F: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4A1:;
    /* $A4A1: EF */ maybe_trigger_vblank(6); { uint16_t a=0x03CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A4:;
    /* $A4A4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x98EF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A7:;
    /* $A4A7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4A9:;
    /* $A4A9: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4AC:;
    /* $A4AC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4AE:;
    /* $A4AE: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B0:;
    /* $A4B0: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B3:;
    /* $A4B3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4B5:;
    /* $A4B5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4B8:;
    /* $A4B8: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xF1; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4BA:;
    /* $A4BA: EF */ maybe_trigger_vblank(6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4BD:;
    /* $A4BD: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x98EF + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4C0:;
    /* $A4C0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4C2:;
    /* $A4C2: EF */ maybe_trigger_vblank(6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4C5:;
    /* $A4C5: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C7:;
    /* $A4C7: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x43 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C9:;
    /* $A4C9: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4CC:;
    /* $A4CC: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4CE:;
    /* $A4CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4D1:;
    /* $A4D1: EE */ maybe_trigger_vblank(6); { uint16_t a=0xD6EA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4D4:;
    /* $A4D4: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x07 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A4D6:;
    /* $A4D6: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xEF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4D8:;
    /* $A4D8: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4D9:;
    /* $A4D9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4DB:;
    /* $A4DB: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4DE:;
    /* $A4DE: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E0:;
    /* $A4E0: DA */ maybe_trigger_vblank(2); /* NOP */
label_A4E1:;
    /* $A4E1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4E3:;
    /* $A4E3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E6:;
    /* $A4E6: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4E9:;
    /* $A4E9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4EB:;
    /* $A4EB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4EE:;
    /* $A4EE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A4EF:;
    /* $A4EF: EA */ maybe_trigger_vblank(2); /* NOP */
label_A4F0:;
    /* $A4F0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4F2:;
    /* $A4F2: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4F4:;
    /* $A4F4: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x43D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F7:;
    /* $A4F7: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F9:;
    /* $A4F9: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4FA:;
    /* $A4FA: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4FC:;
    /* $A4FC: EE */ maybe_trigger_vblank(6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4FF:;
    /* $A4FF: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEE); FLAG_NZ(g_cpu.A);
label_A501:;
    /* $A501: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A502:;
    /* $A502: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A504:;
    /* $A504: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A507:;
    /* $A507: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A50A:;
    /* $A50A: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A50C:;
    /* $A50C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A50F:;
    /* $A50F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A511:;
    /* $A511: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A514:;
    /* $A514: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A516:;
    /* $A516: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A517:;
    /* $A517: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A519:;
    /* $A519: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A51E:;
    /* $A51E: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A51F:;
    /* $A51F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A521:;
    /* $A521: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A524:;
    /* $A524: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A529:;
    /* $A529: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A52D:;
    /* $A52D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0528), 25); return; }
label_A52F:;
    /* $A52F: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A530:;
    /* $A530: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A532:;
    /* $A532: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A535:;
    /* $A535: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x98EE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A538:;
    /* $A538: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A53A:;
    /* $A53A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A53D:;
    /* $A53D: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A53F:;
    /* $A53F: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A541:;
    /* $A541: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x43; FLAG_NZ(g_cpu.X);
label_A545:;
    /* $A545: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xE9) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A547:;
    /* $A547: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x83 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A549:;
    /* $A549: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A54C:;
    /* $A54C: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A54E:;
    /* $A54E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A54F:;
    /* $A54F: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A552:;
    /* $A552: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A554:;
    /* $A554: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A555:;
    /* $A555: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A557:;
    /* $A557: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A55A:;
    /* $A55A: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A55C:;
    /* $A55C: DA */ maybe_trigger_vblank(2); /* NOP */
label_A55D:;
    /* $A55D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A55F:;
    /* $A55F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A562:;
    /* $A562: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A564:;
    /* $A564: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A566:;
    /* $A566: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56A:;
    /* $A56A: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A56F:;
    /* $A56F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B6), 25); return; }
label_A573:;
    /* $A573: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A574:;
    /* $A574: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4382 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A577:;
    /* $A577: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA577); return;
label_A578:; return;
label_A57B:; return;
label_A57C:; return;
label_A57F:; return;
label_A581:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A589:; return;
label_A58C:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A595:; return;
label_A596:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D2:; return;
label_A5D4:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FD:; return;
label_A600:; return;
label_A602:; return;
label_A605:; return;
label_A608:; return;
label_A609:; return;
label_A60B:; return;
label_A60E:; return;
label_A611:; return;
label_A613:; return;
label_A615:; return;
label_A617:; return;
label_A618:; return;
label_A61A:; return;
label_A61D:; return;
label_A61F:; return;
label_A621:; return;
label_A623:; return;
label_A626:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A635:; return;
label_A637:; return;
label_A63A:; return;
label_A63C:; return;
label_A63E:; return;
label_A63F:; return;
label_A642:; return;
label_A643:; return;
label_A644:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64D:; return;
label_A64E:; return;
label_A64F:; return;
label_A651:; return;
label_A652:; return;
label_A654:; return;
label_A657:; return;
label_A65A:; return;
label_A65C:; return;
label_A65F:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66C:; return;
label_A66E:; return;
label_A66F:; return;
label_A670:; return;
label_A673:; return;
label_A675:; return;
label_A678:; return;
label_A67B:; return;
label_A67D:; return;
label_A680:; return;
label_A682:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A4:; return;
label_A6A6:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C2:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FE:; return;
label_A6FF:; return;
label_A702:; return;
label_A705:; return;
label_A707:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70E:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71F:; return;
label_A720:; return;
label_A723:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73C:; return;
label_A73E:; return;
label_A740:; return;
label_A743:; return;
label_A746:; return;
label_A748:; return;
label_A74B:; return;
label_A74D:; return;
label_A74E:; return;
label_A750:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75C:; return;
label_A75F:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A767:; return;
label_A769:; return;
label_A76C:; return;
label_A76E:; return;
label_A770:; return;
label_A771:; return;
label_A772:; return;
label_A775:; return;
label_A776:; return;
label_A779:; return;
label_A77B:; return;
label_A77C:; return;
label_A77D:; return;
label_A780:; return;
label_A781:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A796:; return;
label_A799:; return;
label_A79A:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A2:; return;
label_A7A4:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A9:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BB:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CB:; return;
label_A7CD:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F3:; return;
label_A7F6:; return;
label_A7F9:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A801:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A807:; return;
label_A808:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A815:; return;
label_A818:; return;
label_A81A:; return;
label_A81B:; return;
label_A81D:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85C:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A869:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A885:; return;
label_A886:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A88F:; return;
label_A892:; return;
label_A893:; return;
label_A896:; return;
label_A897:; return;
label_A898:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AF:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8B8:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A909:; return;
label_A90B:; return;
label_A90D:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A92A:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A931:; return;
label_A933:; return;
label_A936:; return;
label_A938:; return;
label_A93A:; return;
label_A93B:; return;
label_A93E:; return;
label_A940:; return;
label_A943:; return;
label_A945:; return;
label_A946:; return;
label_A948:; return;
label_A94B:; return;
label_A94D:; return;
label_A950:; return;
label_A953:; return;
label_A956:; return;
label_A958:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96A:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A989:; return;
label_A98C:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9C0:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1D:; return;
label_AA20:; return;
label_AA22:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA42:; return;
label_AA43:; return;
label_AA46:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA55:; return;
label_AA58:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA63:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8A:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD7:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AADF:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB11:; return;
label_AB12:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB25:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB42:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB55:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB63:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB84:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB91:; return;
label_AB93:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9C:; return;
label_AB9D:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAD:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFC:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC30:; return;
label_AC32:; return;
label_AC35:; return;
label_AC37:; return;
label_AC38:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC56:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC74:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC94:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9E:; return;
label_ACA1:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD35:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD66:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBC:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE35:; return;
label_AE37:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECE:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED6:; return;
label_AED8:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF7:; return;
label_AEF9:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF04:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF13:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3E:; return;
label_AF40:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF51:; return;
label_AF54:; return;
label_AF55:; return;
label_AF58:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6D:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF75:; return;
label_AF76:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF85:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFED:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01D:; return;
label_B01E:; return;
label_B020:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02F:; return;
label_B031:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B040:; return;
label_B041:; return;
label_B044:; return;
label_B045:; return;
label_B048:; return;
label_B049:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05E:; return;
label_B061:; return;
label_B062:; return;
label_B065:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06C:; return;
label_B06E:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B07F:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B097:; return;
label_B09A:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EA:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F8:; return;
label_B0FA:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B131:; return;
label_B134:; return;
label_B137:; return;
label_B138:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B142:; return;
label_B144:; return;
label_B146:; return;
label_B148:; return;
label_B14B:; return;
label_B14D:; return;
label_B150:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B160:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B174:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B181:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B191:; return;
label_B193:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B8:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DD:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F7:; return;
label_B1FA:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B200:; return;
label_B203:; return;
label_B204:; return;
label_B207:; return;
label_B208:; return;
label_B20B:; return;
label_B20C:; return;
label_B20F:; return;
label_B210:; return;
label_B213:; return;
label_B214:; return;
label_B217:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21F:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B227:; return;
label_B229:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B234:; return;
label_B235:; return;
label_B238:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B251:; return;
label_B252:; return;
label_B255:; return;
label_B256:; return;
label_B259:; return;
label_B25A:; return;
label_B25D:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B266:; return;
label_B267:; return;
label_B26A:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B276:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27F:; return;
label_B280:; return;
label_B283:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28C:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B296:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A6:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AD:; return;
label_B2B0:; return;
label_B2B2:; return;
label_B2B4:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D4:; return;
label_B2D6:; return;
label_B2D8:; return;
label_B2DA:; return;
label_B2DC:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FD:; return;
label_B300:; return;
label_B302:; return;
label_B303:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30B:; return;
label_B30D:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31E:; return;
label_B321:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B329:; return;
label_B32B:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B336:; return;
label_B337:; return;
label_B339:; return;
label_B33C:; return;
label_B33E:; return;
label_B33F:; return;
label_B342:; return;
label_B343:; return;
label_B345:; return;
label_B348:; return;
label_B34A:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B354:; return;
label_B357:; return;
label_B359:; return;
label_B35A:; return;
label_B35C:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B364:; return;
label_B366:; return;
label_B369:; return;
label_B36B:; return;
label_B36C:; return;
label_B36F:; return;
label_B370:; return;
label_B372:; return;
label_B375:; return;
label_B377:; return;
label_B378:; return;
label_B37A:; return;
label_B37C:; return;
label_B37F:; return;
label_B381:; return;
label_B384:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38C:; return;
label_B38E:; return;
label_B391:; return;
label_B394:; return;
label_B395:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B3A0:; return;
label_B3A1:; return;
label_B3A3:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B2:; return;
label_B3B5:; return;
label_B3B7:; return;
label_B3BA:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F6:; return;
label_B3F8:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B400:; return;
label_B402:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B413:; return;
label_B415:; return;
label_B417:; return;
label_B419:; return;
label_B41B:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B423:; return;
label_B425:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43C:; return;
label_B43D:; return;
label_B440:; return;
label_B441:; return;
label_B444:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44B:; return;
label_B44E:; return;
label_B451:; return;
label_B453:; return;
label_B455:; return;
label_B457:; return;
label_B45A:; return;
label_B45B:; return;
label_B45E:; return;
label_B45F:; return;
label_B462:; return;
label_B463:; return;
label_B466:; return;
label_B468:; return;
label_B46B:; return;
label_B46C:; return;
label_B46F:; return;
label_B471:; return;
label_B472:; return;
label_B474:; return;
label_B477:; return;
label_B479:; return;
label_B47A:; return;
label_B47D:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B486:; return;
label_B489:; return;
label_B48A:; return;
label_B48B:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B493:; return;
label_B495:; return;
label_B498:; return;
label_B49B:; return;
label_B49E:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A7:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AD:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C4:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CA:; return;
label_B4CC:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DE:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E7:; return;
label_B4E9:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4EF:; return;
label_B4F2:; return;
label_B4F3:; return;
label_B4F6:; return;
label_B4F7:; return;
}

void func_9BB8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BB8_b25");
#endif
label_9BB8:;
    /* $9BB8: 96 */ maybe_trigger_vblank(4); nes_write((0x43 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9BBA:;
    /* $9BBA: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BBC:;
    /* $9BBC: 94 */ maybe_trigger_vblank(4); nes_write((0x43 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9BBE:;
    /* $9BBE: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xA600 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9BC1:;
    /* $9BC1: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BC3:;
    /* $9BC3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B69), 25); return; }
label_9BC5:;
    /* $9BC5: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BC7:;
    /* $9BC7: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9BC9:;
    /* $9BC9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BAD), 25); return; }
label_9BCB:;
    /* $9BCB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BCD:;
    /* $9BCD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xE6; g_cpu.C=(g_cpu.X>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_9BCF:;
    /* $9BCF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BD1:;
    /* $9BD1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B5B), 25); return; }
label_9BD3:;
    /* $9BD3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BD5:;
    /* $9BD5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B6F), 25); return; }
label_9BD7:;
    /* $9BD7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x1A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BD9:;
    /* $9BD9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B83), 25); return; }
label_9BDB:;
    /* $9BDB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BDD:;
    /* $9BDD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xB8; g_cpu.C=(g_cpu.X>=0xB8)?1:0; FLAG_NZ(r&0xFF); }
label_9BDF:;
    /* $9BDF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BE1:;
    /* $9BE1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC8; g_cpu.C=(g_cpu.X>=0xC8)?1:0; FLAG_NZ(r&0xFF); }
label_9BE3:;
    /* $9BE3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x1A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BE5:;
    /* $9BE5: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD8; g_cpu.C=(g_cpu.X>=0xD8)?1:0; FLAG_NZ(r&0xFF); }
label_9BE7:;
    /* $9BE7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BE9:;
    /* $9BE9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9BE9); return;
}

void func_BBB8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBB8_b25");
#endif
label_BBB8:;
    /* $BBB8: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BBB9:;
    /* $BBB9: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BBBA:;
    /* $BBBA: EF */ maybe_trigger_vblank(6); { uint16_t a=0x02D0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BBBD:;
    /* $BBBD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BAE), 25); return; }
label_BBBF:;
    /* $BBBF: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0802; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BBC2:;
    /* $BBC2: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BBC3:;
    /* $BBC3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x02EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BBC6:;
    /* $BBC6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBBC6); return;
}

void func_B905_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b25");
#endif
label_B905:;
    /* $B905: C2 */ maybe_trigger_vblank(2); /* NOP */
label_B907:;
    /* $B907: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB907); return;
}

void func_997D_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_997D_b25");
#endif
label_997D:;
    /* $997D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_997F:;
    /* $997F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x195F), 25); return; }
label_9981:;
    /* $9981: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9983:;
    /* $9983: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1961), 25); return; }
label_9985:;
    /* $9985: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9987:;
    /* $9987: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9987); return;
}

void func_B97D_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B97D_b25");
#endif
label_B97D:;
    /* $B97D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0EC1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B980:;
    /* $B980: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_B982:;
    /* $B982: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B984:;
    /* $B984: FA */ maybe_trigger_vblank(2); /* NOP */
label_B985:;
    /* $B985: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x42 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B987:;
    /* $B987: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B988:;
    /* $B988: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x429C + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B98B:;
    /* $B98B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB98B); return;
}

void func_9963_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b25");
#endif
label_9963:;
    /* $9963: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9965:;
    /* $9965: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9967:;
    /* $9967: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9968:;
    /* $9968: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996A:;
    /* $996A: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x42); FLAG_NZ(g_cpu.Y);
label_996C:;
    /* $996C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996E:;
    /* $996E: EA */ maybe_trigger_vblank(2); /* NOP */
label_996F:;
    /* $996F: EA */ maybe_trigger_vblank(2); /* NOP */
label_9970:;
    /* $9970: 8C */ maybe_trigger_vblank(4); nes_write(0xEE03, g_cpu.Y);
label_9973:;
    /* $9973: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9974:;
    /* $9974: 8E */ maybe_trigger_vblank(4); nes_write(0xEE03, g_cpu.X);
label_9977:;
    /* $9977: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9977); return;
}

void func_9863_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b25");
#endif
label_9863:;
    /* $9863: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9865:;
    /* $9865: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD2; g_cpu.C=(g_cpu.X>=0xD2)?1:0; FLAG_NZ(r&0xFF); }
label_9867:;
    /* $9867: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9869:;
    /* $9869: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_986B:;
    /* $986B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_986D:;
    /* $986D: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0294 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9870:;
    /* $9870: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9872:;
    /* $9872: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_9874:;
    /* $9874: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x11 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9876:;
    /* $9876: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9877:;
    /* $9877: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9877); return;
}

void func_8F00_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F00_b25");
#endif
label_8F00:;
    /* $8F00: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F02:;
    /* $8F02: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF403 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F05:;
    /* $8F05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 25); return; }
label_8F07:;
    /* $8F07: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8F09:;
    /* $8F09: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F0B:;
    /* $8F0B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F0D:;
    /* $8F0D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xFC; FLAG_NZ(g_cpu.A);
label_8F0F:;
    /* $8F0F: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8F10:;
    /* $8F10: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F13:;
    /* $8F13: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F14:;
    /* $8F14: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0603 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F17:;
    /* $8F17: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC3BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1A:;
    /* $8F1A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1C:;
    /* $8F1C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF143 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F1F:;
    /* $8F1F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x83BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F22:;
    /* $8F22: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F24:;
    /* $8F24: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F27:;
    /* $8F27: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8F28:;
    /* $8F28: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF183); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F2B:;
    /* $8F2B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2E:;
    /* $8F2E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F30:;
    /* $8F30: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD243); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F33:;
    /* $8F33: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xDD09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F36:;
    /* $8F36: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xEE03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F39:;
    /* $8F39: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03CC + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F3C:;
    /* $8F3C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCC2D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3F:;
    /* $8F3F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F41:;
    /* $8F41: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x83BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F44:;
    /* $8F44: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBC0D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F47:;
    /* $8F47: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F49:;
    /* $8F49: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC3BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F4C:;
    /* $8F4C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xBD; FLAG_NZ(g_cpu.A);
label_8F4E:;
    /* $8F4E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xEE03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F51:;
    /* $8F51: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x83BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F54:;
    /* $8F54: EE */ maybe_trigger_vblank(6); { uint16_t a=0xBCBD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F57:;
    /* $8F57: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F59:;
    /* $8F59: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x83CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F5C:;
    /* $8F5C: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCCCD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5F:;
    /* $8F5F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F61:;
    /* $8F61: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x43CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F64:;
    /* $8F64: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F65:;
    /* $8F65: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x30FC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F68:;
    /* $8F68: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F69:;
    /* $8F69: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F6B:;
    /* $8F6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x03CA, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F6E:;
    /* $8F6E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8F6F:;
    /* $8F6F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F72:;
    /* $8F72: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F74:;
    /* $8F74: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F75:;
    /* $8F75: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F77:;
    /* $8F77: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F7A:;
    /* $8F7A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F7C:;
    /* $8F7C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F7D:;
    /* $8F7D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F7F:;
    /* $8F7F: DC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F82:;
    /* $8F82: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F84:;
    /* $8F84: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F85:;
    /* $8F85: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F87:;
    /* $8F87: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F8A:;
    /* $8F8A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F8C:;
    /* $8F8C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F8D:;
    /* $8F8D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F8F:;
    /* $8F8F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0F5B), 25); return; }
label_8F91:;
    /* $8F91: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F93:;
    /* $8F93: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F93); return;
}

void func_AF00_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF00_b25");
#endif
label_AF00:;
    /* $AF00: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF02:;
    /* $AF02: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_AF03:;
    /* $AF03: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF05:;
    /* $AF05: FC */ maybe_trigger_vblank(4); (void)nes_read((0xB8FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF08:;
    /* $AF08: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AF0A:;
    /* $AF0A: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4398 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF0D:;
    /* $AF0D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF0F:;
    /* $AF0F: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x80; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AF11:;
    /* $AF11: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF13:;
    /* $AF13: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xF443 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF16:;
    /* $AF16: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF19:;
    /* $AF19: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF1B:;
    /* $AF1B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF1E:;
    /* $AF1E: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF21:;
    /* $AF21: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF23:;
    /* $AF23: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF26:;
    /* $AF26: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF28:;
    /* $AF28: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AF29:;
    /* $AF29: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF2B:;
    /* $AF2B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC046 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AF2E:;
    /* $AF2E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF30:;
    /* $AF30: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF33:;
    /* $AF33: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF36:;
    /* $AF36: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF38:;
    /* $AF38: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF3B:;
    /* $AF3B: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF3E:;
    /* $AF3E: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF40:;
    /* $AF40: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43E2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF43:;
    /* $AF43: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF45:;
    /* $AF45: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_AF47:;
    /* $AF47: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xFA; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF49:;
    /* $AF49: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AF4B:;
    /* $AF4B: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF4D:;
    /* $AF4D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF50:;
    /* $AF50: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_AF51:;
    /* $AF51: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AF54:;
    /* $AF54: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF55:;
    /* $AF55: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF58:;
    /* $AF58: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF59:;
    /* $AF59: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AF5C:;
    /* $AF5C: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF5E:;
    /* $AF5E: E2 */ maybe_trigger_vblank(2); /* NOP */
label_AF60:;
    /* $AF60: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF62:;
    /* $AF62: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_AF64:;
    /* $AF64: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFA) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AF66:;
    /* $AF66: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x40; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AF68:;
    /* $AF68: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF6A:;
    /* $AF6A: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF6D:;
    /* $AF6D: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_AF6E:;
    /* $AF6E: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AF71:;
    /* $AF71: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF72:;
    /* $AF72: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF75:;
    /* $AF75: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF76:;
    /* $AF76: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0783); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AF79:;
    /* $AF79: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF7B:;
    /* $AF7B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AF7C:;
    /* $AF7C: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AF7E:;
    /* $AF7E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF80:;
    /* $AF80: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AF82:;
    /* $AF82: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x46 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF84:;
    /* $AF84: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF84); return;
}

void func_9B69_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B69_b25");
#endif
label_9B69:;
    /* $9B69: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B1D), 25); return; }
label_9B6B:;
    /* $9B6B: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9B6C:;
    /* $9B6C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC2F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B6F:;
    /* $9B6F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B71:;
    /* $9B71: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9B73:;
    /* $9B73: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B75:;
    /* $9B75: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B77:;
    /* $9B77: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B5B), 25); return; }
label_9B79:;
    /* $9B79: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B7B:;
    /* $9B7B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xE6; g_cpu.C=(g_cpu.X>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_9B7D:;
    /* $9B7D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B7F:;
    /* $9B7F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B09), 25); return; }
label_9B81:;
    /* $9B81: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B83:;
    /* $9B83: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B1D), 25); return; }
label_9B85:;
    /* $9B85: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B87:;
    /* $9B87: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B31), 25); return; }
label_9B89:;
    /* $9B89: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B8B:;
    /* $9B8B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xB8; g_cpu.C=(g_cpu.X>=0xB8)?1:0; FLAG_NZ(r&0xFF); }
label_9B8D:;
    /* $9B8D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B8F:;
    /* $9B8F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC8; g_cpu.C=(g_cpu.X>=0xC8)?1:0; FLAG_NZ(r&0xFF); }
label_9B91:;
    /* $9B91: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B93:;
    /* $9B93: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD8; g_cpu.C=(g_cpu.X>=0xD8)?1:0; FLAG_NZ(r&0xFF); }
label_9B95:;
    /* $9B95: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B97:;
    /* $9B97: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B97); return;
}

void func_9BAD_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BAD_b25");
#endif
label_9BAD:;
    /* $9BAD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BAF:;
    /* $9BAF: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B65), 25); return; }
label_9BB1:;
    /* $9BB1: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BB3:;
    /* $9BB3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B39), 25); return; }
label_9BB5:;
    /* $9BB5: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BB7:;
    /* $9BB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9BB7); return;
}

void func_9B6F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B6F_b25");
#endif
label_9B6F:;
    /* $9B6F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B71:;
    /* $9B71: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9B73:;
    /* $9B73: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B75:;
    /* $9B75: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B77:;
    /* $9B77: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B5B), 25); return; }
label_9B79:;
    /* $9B79: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B7B:;
    /* $9B7B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xE6; g_cpu.C=(g_cpu.X>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_9B7D:;
    /* $9B7D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B7F:;
    /* $9B7F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B09), 25); return; }
label_9B81:;
    /* $9B81: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B83:;
    /* $9B83: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B1D), 25); return; }
label_9B85:;
    /* $9B85: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B87:;
    /* $9B87: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B31), 25); return; }
label_9B89:;
    /* $9B89: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B8B:;
    /* $9B8B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xB8; g_cpu.C=(g_cpu.X>=0xB8)?1:0; FLAG_NZ(r&0xFF); }
label_9B8D:;
    /* $9B8D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B8F:;
    /* $9B8F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC8; g_cpu.C=(g_cpu.X>=0xC8)?1:0; FLAG_NZ(r&0xFF); }
label_9B91:;
    /* $9B91: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B93:;
    /* $9B93: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD8; g_cpu.C=(g_cpu.X>=0xD8)?1:0; FLAG_NZ(r&0xFF); }
label_9B95:;
    /* $9B95: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B97:;
    /* $9B97: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B97); return;
}

void func_BBAE_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBAE_b25");
#endif
label_BBAE:;
    /* $BBAE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x02D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BBB1:;
    /* $BBB1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BB2), 25); return; }
label_BBB3:;
    /* $BBB3: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_BBB4:;
    /* $BBB4: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BBB5:;
    /* $BBB5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBBB5); return;
label_BBB6:; return;
label_BBB9:; return;
label_BBBA:; return;
label_BBBD:; return;
label_BBBF:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC6:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCE:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD2:; return;
label_BBD3:; return;
label_BBD6:; return;
label_BBD7:; return;
label_BBDA:; return;
label_BBDB:; return;
label_BBDE:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE4:; return;
label_BBE6:; return;
label_BBE8:; return;
label_BBEB:; return;
label_BBEC:; return;
label_BBEF:; return;
label_BBF0:; return;
label_BBF3:; return;
label_BBF4:; return;
label_BBF7:; return;
label_BBF8:; return;
label_BBFB:; return;
label_BBFC:; return;
label_BBFF:; return;
label_BC00:; return;
label_BC03:; return;
label_BC05:; return;
label_BC08:; return;
label_BC09:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC10:; return;
label_BC12:; return;
label_BC13:; return;
label_BC14:; return;
label_BC15:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1C:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC24:; return;
label_BC26:; return;
label_BC28:; return;
label_BC2B:; return;
label_BC2E:; return;
label_BC2F:; return;
label_BC32:; return;
label_BC35:; return;
label_BC37:; return;
label_BC39:; return;
label_BC3B:; return;
label_BC3E:; return;
label_BC41:; return;
label_BC42:; return;
label_BC45:; return;
label_BC46:; return;
label_BC49:; return;
label_BC4A:; return;
label_BC4D:; return;
label_BC4E:; return;
label_BC51:; return;
label_BC52:; return;
label_BC55:; return;
label_BC57:; return;
label_BC5A:; return;
label_BC5B:; return;
label_BC5E:; return;
label_BC5F:; return;
label_BC62:; return;
label_BC63:; return;
label_BC66:; return;
label_BC67:; return;
label_BC6A:; return;
label_BC6B:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC72:; return;
label_BC74:; return;
label_BC75:; return;
label_BC77:; return;
label_BC78:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC83:; return;
label_BC85:; return;
label_BC87:; return;
label_BC8A:; return;
label_BC8B:; return;
label_BC8D:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC91:; return;
label_BC94:; return;
label_BC95:; return;
label_BC98:; return;
label_BC99:; return;
label_BC9C:; return;
label_BC9D:; return;
label_BCA0:; return;
label_BCA2:; return;
label_BCA3:; return;
label_BCA4:; return;
label_BCA5:; return;
label_BCA8:; return;
label_BCA9:; return;
label_BCAC:; return;
label_BCAE:; return;
label_BCB0:; return;
label_BCB2:; return;
label_BCB5:; return;
label_BCB6:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBD:; return;
label_BCBF:; return;
label_BCC0:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC5:; return;
label_BCC6:; return;
label_BCC9:; return;
label_BCCB:; return;
label_BCCD:; return;
label_BCCF:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD3:; return;
label_BCD6:; return;
label_BCD7:; return;
label_BCDA:; return;
label_BCDC:; return;
label_BCDF:; return;
label_BCE1:; return;
label_BCE2:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE8:; return;
label_BCEA:; return;
label_BCEC:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF2:; return;
label_BCF3:; return;
label_BCF4:; return;
label_BCF6:; return;
label_BCF7:; return;
label_BCF9:; return;
label_BCFB:; return;
label_BCFD:; return;
label_BCFF:; return;
label_BD00:; return;
label_BD01:; return;
label_BD04:; return;
label_BD05:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0C:; return;
label_BD0D:; return;
label_BD10:; return;
label_BD11:; return;
label_BD14:; return;
label_BD15:; return;
label_BD18:; return;
label_BD1A:; return;
label_BD1C:; return;
label_BD1D:; return;
label_BD1E:; return;
label_BD21:; return;
label_BD22:; return;
label_BD25:; return;
label_BD27:; return;
label_BD29:; return;
label_BD2A:; return;
label_BD2D:; return;
label_BD2E:; return;
label_BD31:; return;
label_BD33:; return;
label_BD35:; return;
label_BD38:; return;
label_BD3B:; return;
label_BD3C:; return;
label_BD3F:; return;
label_BD41:; return;
label_BD43:; return;
label_BD46:; return;
label_BD49:; return;
label_BD4B:; return;
label_BD4E:; return;
label_BD51:; return;
label_BD52:; return;
label_BD53:; return;
label_BD55:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5E:; return;
label_BD60:; return;
label_BD62:; return;
label_BD64:; return;
label_BD65:; return;
label_BD67:; return;
label_BD69:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6E:; return;
label_BD70:; return;
label_BD72:; return;
label_BD74:; return;
label_BD76:; return;
label_BD77:; return;
label_BD79:; return;
label_BD7B:; return;
label_BD7D:; return;
label_BD7F:; return;
label_BD80:; return;
label_BD82:; return;
label_BD84:; return;
label_BD86:; return;
label_BD88:; return;
label_BD89:; return;
label_BD8B:; return;
label_BD8D:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD92:; return;
label_BD94:; return;
label_BD96:; return;
label_BD98:; return;
label_BD9A:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BD9F:; return;
label_BDA1:; return;
label_BDA3:; return;
label_BDA5:; return;
label_BDA7:; return;
label_BDA8:; return;
label_BDAA:; return;
label_BDAC:; return;
label_BDAE:; return;
label_BDB0:; return;
label_BDB3:; return;
label_BDB5:; return;
label_BDB7:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBD:; return;
label_BDBF:; return;
label_BDC1:; return;
label_BDC3:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC8:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCF:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD5:; return;
label_BDD6:; return;
label_BDD8:; return;
label_BDDA:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE1:; return;
label_BDE3:; return;
label_BDE6:; return;
label_BDE9:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE06:; return;
label_BE07:; return;
label_BE09:; return;
label_BE0B:; return;
label_BE0D:; return;
label_BE0F:; return;
label_BE12:; return;
label_BE15:; return;
label_BE18:; return;
label_BE1A:; return;
label_BE1B:; return;
label_BE1D:; return;
label_BE1E:; return;
label_BE1F:; return;
label_BE21:; return;
label_BE22:; return;
label_BE24:; return;
label_BE25:; return;
label_BE27:; return;
label_BE29:; return;
label_BE2B:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE31:; return;
label_BE33:; return;
label_BE35:; return;
label_BE37:; return;
label_BE38:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE42:; return;
label_BE45:; return;
label_BE46:; return;
label_BE48:; return;
label_BE4B:; return;
label_BE4E:; return;
label_BE50:; return;
label_BE53:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5B:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE63:; return;
label_BE66:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6E:; return;
label_BE71:; return;
label_BE74:; return;
label_BE76:; return;
label_BE79:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE82:; return;
label_BE84:; return;
label_BE86:; return;
label_BE88:; return;
label_BE8A:; return;
label_BE8C:; return;
label_BE8E:; return;
label_BE90:; return;
label_BE92:; return;
label_BE94:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA0:; return;
label_BEA3:; return;
label_BEA5:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB3:; return;
label_BEB5:; return;
label_BEB8:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC2:; return;
label_BEC5:; return;
label_BEC7:; return;
label_BEC9:; return;
label_BECB:; return;
label_BECE:; return;
label_BED1:; return;
label_BED3:; return;
label_BED5:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDE:; return;
label_BEE0:; return;
label_BEE2:; return;
label_BEE4:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEEA:; return;
label_BEEC:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF6:; return;
label_BEF8:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BF00:; return;
label_BF02:; return;
label_BF03:; return;
label_BF05:; return;
label_BF07:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF11:; return;
label_BF13:; return;
label_BF15:; return;
label_BF17:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1D:; return;
label_BF1F:; return;
label_BF20:; return;
label_BF22:; return;
label_BF24:; return;
label_BF25:; return;
label_BF27:; return;
label_BF2A:; return;
label_BF2C:; return;
label_BF2D:; return;
label_BF2F:; return;
label_BF32:; return;
label_BF34:; return;
label_BF36:; return;
label_BF38:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF42:; return;
label_BF44:; return;
label_BF46:; return;
label_BF48:; return;
label_BF4A:; return;
label_BF4C:; return;
label_BF4F:; return;
label_BF51:; return;
label_BF53:; return;
label_BF55:; return;
label_BF57:; return;
label_BF59:; return;
label_BF5B:; return;
label_BF5D:; return;
label_BF5F:; return;
label_BF61:; return;
label_BF63:; return;
label_BF65:; return;
label_BF67:; return;
label_BF69:; return;
label_BF6C:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF72:; return;
label_BF73:; return;
label_BF75:; return;
label_BF77:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7B:; return;
label_BF7D:; return;
label_BF80:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8D:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF92:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9D:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA2:; return;
label_BFA4:; return;
label_BFA5:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFA9:; return;
label_BFAA:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCD:; return;
label_BFCE:; return;
label_BFD0:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD4:; return;
label_BFD6:; return;
label_BFD8:; return;
label_BFDA:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE3:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF6:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_BFFF:; return;
label_C000:; return;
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
label_C7E5:; return;
label_C7E6:; return;
label_C7E7:; return;
label_C7E8:; return;
label_C7E9:; return;
label_C7EA:; return;
label_C7EB:; return;
label_C7EC:; return;
label_C7ED:; return;
label_C7EE:; return;
label_C7EF:; return;
label_C7F0:; return;
label_C7F1:; return;
label_C7F2:; return;
label_C7F3:; return;
label_C7F4:; return;
label_C7F6:; return;
label_C7F8:; return;
label_C7FA:; return;
label_C7FC:; return;
label_C7FE:; return;
label_C7FF:; return;
label_C800:; return;
label_C801:; return;
label_C802:; return;
label_C803:; return;
label_C804:; return;
label_C805:; return;
label_C807:; return;
label_C809:; return;
label_C80B:; return;
label_C80D:; return;
label_C80F:; return;
label_C811:; return;
label_C813:; return;
label_C815:; return;
label_C817:; return;
label_C819:; return;
label_C81B:; return;
label_C81D:; return;
label_C81E:; return;
label_C81F:; return;
label_C820:; return;
label_C821:; return;
label_C823:; return;
label_C825:; return;
label_C826:; return;
label_C827:; return;
label_C828:; return;
label_C829:; return;
label_C82B:; return;
label_C82D:; return;
label_C830:; return;
label_C833:; return;
label_C836:; return;
label_C839:; return;
label_C83B:; return;
label_C83D:; return;
label_C83E:; return;
label_C83F:; return;
label_C840:; return;
label_C842:; return;
label_C844:; return;
label_C846:; return;
label_C848:; return;
label_C84A:; return;
label_C84C:; return;
label_C84D:; return;
label_C84E:; return;
label_C84F:; return;
label_C852:; return;
label_C853:; return;
label_C856:; return;
label_C859:; return;
label_C85C:; return;
label_C85F:; return;
label_C861:; return;
label_C862:; return;
label_C863:; return;
label_C865:; return;
label_C867:; return;
label_C869:; return;
label_C86B:; return;
label_C86D:; return;
label_C86E:; return;
label_C870:; return;
label_C871:; return;
label_C872:; return;
label_C874:; return;
label_C877:; return;
label_C87A:; return;
label_C87C:; return;
label_C87E:; return;
label_C87F:; return;
label_C881:; return;
label_C883:; return;
label_C885:; return;
label_C887:; return;
label_C888:; return;
label_C88B:; return;
label_C88E:; return;
label_C891:; return;
label_C894:; return;
label_C896:; return;
label_C897:; return;
label_C899:; return;
label_C89B:; return;
label_C89D:; return;
label_C89E:; return;
label_C89F:; return;
label_C8A1:; return;
label_C8A3:; return;
label_C8AC:; return;
label_C8AE:; return;
label_C8B0:; return;
label_C8B2:; return;
label_C8B3:; return;
label_C8B6:; return;
label_C8B9:; return;
label_C8BC:; return;
label_C8BE:; return;
label_C8BF:; return;
label_C8C1:; return;
label_C8C3:; return;
label_C8C5:; return;
label_C8C7:; return;
label_C8C8:; return;
label_C8CA:; return;
label_C8CD:; return;
label_C8CF:; return;
label_C8D0:; return;
label_C8D2:; return;
label_C8D4:; return;
label_C8D6:; return;
label_C8D9:; return;
label_C8DC:; return;
label_C8DF:; return;
label_C8E0:; return;
label_C8E1:; return;
label_C8E3:; return;
label_C8E4:; return;
label_C8E6:; return;
label_C8E8:; return;
label_C8EA:; return;
label_C8EC:; return;
label_C8ED:; return;
label_C8EE:; return;
label_C8F0:; return;
label_C8F1:; return;
label_C8F3:; return;
label_C8F4:; return;
label_C8F5:; return;
label_C8F7:; return;
label_C8F9:; return;
label_C8FB:; return;
label_C8FD:; return;
label_C8FE:; return;
label_C900:; return;
label_C901:; return;
label_C902:; return;
label_C904:; return;
label_C907:; return;
label_C909:; return;
label_C90A:; return;
label_C90B:; return;
label_C90D:; return;
label_C90E:; return;
label_C910:; return;
label_C911:; return;
label_C912:; return;
label_C914:; return;
label_C916:; return;
label_C918:; return;
label_C91A:; return;
label_C91C:; return;
label_C91F:; return;
label_C920:; return;
label_C922:; return;
label_C924:; return;
label_C926:; return;
label_C928:; return;
label_C92B:; return;
label_C92E:; return;
label_C92F:; return;
label_C931:; return;
label_C932:; return;
label_C933:; return;
label_C935:; return;
label_C937:; return;
label_C939:; return;
label_C93B:; return;
label_C93D:; return;
label_C93F:; return;
label_C941:; return;
label_C943:; return;
label_C945:; return;
label_C947:; return;
label_C949:; return;
label_C94C:; return;
label_C94F:; return;
label_C950:; return;
label_C952:; return;
label_C954:; return;
label_C956:; return;
label_C958:; return;
label_C95B:; return;
label_C95D:; return;
label_C960:; return;
label_C963:; return;
label_C966:; return;
label_C967:; return;
label_C969:; return;
label_C96B:; return;
label_C96D:; return;
label_C970:; return;
label_C972:; return;
label_C975:; return;
label_C976:; return;
label_C978:; return;
label_C97A:; return;
label_C97C:; return;
label_C97F:; return;
label_C982:; return;
label_C985:; return;
label_C986:; return;
label_C988:; return;
label_C98A:; return;
label_C98C:; return;
label_C98F:; return;
label_C991:; return;
label_C994:; return;
label_C995:; return;
label_C997:; return;
label_C999:; return;
label_C99A:; return;
label_C99C:; return;
label_C99E:; return;
label_C9A0:; return;
label_C9A2:; return;
label_C9A5:; return;
label_C9A8:; return;
label_C9AA:; return;
label_C9AD:; return;
label_C9AE:; return;
label_C9B1:; return;
label_C9B3:; return;
label_C9B5:; return;
label_C9B7:; return;
label_C9B9:; return;
label_C9BB:; return;
label_C9BC:; return;
label_C9BF:; return;
label_C9C1:; return;
label_C9C3:; return;
label_C9C5:; return;
label_C9C7:; return;
label_C9C9:; return;
label_C9CB:; return;
label_C9CC:; return;
label_C9CE:; return;
label_C9CF:; return;
label_C9D0:; return;
label_C9D2:; return;
label_C9D3:; return;
label_C9D5:; return;
label_C9D6:; return;
label_C9D7:; return;
label_C9D8:; return;
label_C9DB:; return;
label_C9DD:; return;
label_C9DF:; return;
label_C9E1:; return;
label_C9E2:; return;
label_C9E3:; return;
label_C9E5:; return;
label_C9E7:; return;
label_C9E9:; return;
label_C9EA:; return;
label_C9EB:; return;
label_C9ED:; return;
label_C9EF:; return;
label_C9F1:; return;
label_C9F2:; return;
label_C9F3:; return;
label_C9F4:; return;
label_C9F6:; return;
label_C9F8:; return;
label_C9FA:; return;
label_C9FB:; return;
label_C9FC:; return;
label_C9FD:; return;
label_C9FF:; return;
label_CA01:; return;
label_CA02:; return;
label_CA03:; return;
label_CA05:; return;
label_CA07:; return;
label_CA09:; return;
label_CA0B:; return;
label_CA0D:; return;
label_CA0F:; return;
label_CA11:; return;
label_CA12:; return;
label_CA14:; return;
label_CA16:; return;
label_CA17:; return;
label_CA19:; return;
label_CA1A:; return;
label_CA1C:; return;
label_CA1F:; return;
label_CA22:; return;
label_CA25:; return;
label_CA28:; return;
label_CA29:; return;
label_CA2A:; return;
label_CA2C:; return;
label_CA2E:; return;
label_CA30:; return;
label_CA32:; return;
label_CA34:; return;
label_CA35:; return;
label_CA37:; return;
label_CA39:; return;
label_CA3B:; return;
label_CA3C:; return;
label_CA3E:; return;
label_CA3F:; return;
label_CA40:; return;
label_CA41:; return;
label_CA42:; return;
label_CA44:; return;
label_CA46:; return;
label_CA48:; return;
label_CA4A:; return;
label_CA4C:; return;
label_CA4F:; return;
label_CA51:; return;
label_CA52:; return;
label_CA54:; return;
label_CA56:; return;
label_CA57:; return;
label_CA59:; return;
label_CA5A:; return;
label_CA5C:; return;
label_CA5F:; return;
label_CA62:; return;
label_CA65:; return;
label_CA68:; return;
label_CA69:; return;
label_CA6A:; return;
label_CA6C:; return;
label_CA6E:; return;
label_CA70:; return;
label_CA72:; return;
label_CA74:; return;
label_CA75:; return;
label_CA77:; return;
label_CA79:; return;
label_CA7B:; return;
label_CA7C:; return;
label_CA7E:; return;
label_CA7F:; return;
label_CA80:; return;
label_CA81:; return;
label_CA83:; return;
label_CA85:; return;
label_CA87:; return;
label_CA89:; return;
label_CA8B:; return;
label_CA8E:; return;
label_CA91:; return;
label_CA94:; return;
label_CA96:; return;
label_CA99:; return;
label_CA9C:; return;
label_CA9F:; return;
label_CAA1:; return;
label_CAA3:; return;
label_CAA5:; return;
label_CAA8:; return;
label_CAAB:; return;
label_CAAC:; return;
label_CAAE:; return;
label_CAB1:; return;
label_CAB3:; return;
label_CAB6:; return;
label_CAB9:; return;
label_CABC:; return;
label_CABF:; return;
label_CAC0:; return;
label_CAC2:; return;
label_CAC4:; return;
label_CAC5:; return;
label_CAC7:; return;
label_CAC8:; return;
label_CACB:; return;
label_CACD:; return;
label_CACF:; return;
label_CAD1:; return;
label_CAD3:; return;
label_CAD5:; return;
label_CAD8:; return;
label_CADA:; return;
label_CADD:; return;
label_CADF:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAF0:; return;
label_CAF3:; return;
label_CAF6:; return;
label_CAF7:; return;
label_CAFA:; return;
label_CAFC:; return;
label_CAFE:; return;
label_CB00:; return;
label_CB02:; return;
label_CB04:; return;
label_CB06:; return;
label_CB08:; return;
label_CB0B:; return;
label_CB0D:; return;
label_CB0E:; return;
label_CB10:; return;
label_CB12:; return;
label_CB15:; return;
label_CB17:; return;
label_CB1A:; return;
label_CB1D:; return;
label_CB1F:; return;
label_CB21:; return;
label_CB23:; return;
label_CB25:; return;
label_CB27:; return;
label_CB29:; return;
label_CB2B:; return;
}

void func_995F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_995F_b25");
#endif
label_995F:;
    /* $995F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9961:;
    /* $9961: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD2; g_cpu.C=(g_cpu.X>=0xD2)?1:0; FLAG_NZ(r&0xFF); }
label_9963:;
    /* $9963: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9965:;
    /* $9965: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9967:;
    /* $9967: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9968:;
    /* $9968: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996A:;
    /* $996A: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x42); FLAG_NZ(g_cpu.Y);
label_996C:;
    /* $996C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996E:;
    /* $996E: EA */ maybe_trigger_vblank(2); /* NOP */
label_996F:;
    /* $996F: EA */ maybe_trigger_vblank(2); /* NOP */
label_9970:;
    /* $9970: 8C */ maybe_trigger_vblank(4); nes_write(0xEE03, g_cpu.Y);
label_9973:;
    /* $9973: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9974:;
    /* $9974: 8E */ maybe_trigger_vblank(4); nes_write(0xEE03, g_cpu.X);
label_9977:;
    /* $9977: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9977); return;
}

void func_9961_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9961_b25");
#endif
label_9961:;
    /* $9961: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD2; g_cpu.C=(g_cpu.X>=0xD2)?1:0; FLAG_NZ(r&0xFF); }
label_9963:;
    /* $9963: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9965:;
    /* $9965: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9967:;
    /* $9967: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9968:;
    /* $9968: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996A:;
    /* $996A: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x42); FLAG_NZ(g_cpu.Y);
label_996C:;
    /* $996C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996E:;
    /* $996E: EA */ maybe_trigger_vblank(2); /* NOP */
label_996F:;
    /* $996F: EA */ maybe_trigger_vblank(2); /* NOP */
label_9970:;
    /* $9970: 8C */ maybe_trigger_vblank(4); nes_write(0xEE03, g_cpu.Y);
label_9973:;
    /* $9973: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9974:;
    /* $9974: 8E */ maybe_trigger_vblank(4); nes_write(0xEE03, g_cpu.X);
label_9977:;
    /* $9977: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9977); return;
}

void func_8EC3_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EC3_b25");
#endif
label_8EC3:;
    /* $8EC3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EC5:;
    /* $8EC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E79), 25); return; }
label_8EC7:;
    /* $8EC7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EC9:;
    /* $8EC9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E8F), 25); return; }
label_8ECB:;
    /* $8ECB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ECD:;
    /* $8ECD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8ECF:;
    /* $8ECF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED1:;
    /* $8ED1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8ED3:;
    /* $8ED3: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED5:;
    /* $8ED5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E75), 25); return; }
label_8ED7:;
    /* $8ED7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED9:;
    /* $8ED9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EDB:;
    /* $8EDB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x83BC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EDE:;
    /* $8EDE: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE1:;
    /* $8EE1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EE3:;
    /* $8EE3: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE5:;
    /* $8EE5: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EE7:;
    /* $8EE7: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EE9:;
    /* $8EE9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EEB:;
    /* $8EEB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EED:;
    /* $8EED: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EEF:;
    /* $8EEF: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EF1:;
    /* $8EF1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EF3:;
    /* $8EF3: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EF5:;
    /* $8EF5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EF7:;
    /* $8EF7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EF9:;
    /* $8EF9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EFB:;
    /* $8EFB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EFD:;
    /* $8EFD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EBB), 25); return; }
label_8EFF:;
    /* $8EFF: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8F01:;
    /* $8F01: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F03:;
    /* $8F03: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F05:;
    /* $8F05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EC3;
    }
label_8F07:;
    /* $8F07: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8F09:;
    /* $8F09: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F0B:;
    /* $8F0B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F0D:;
    /* $8F0D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xFC; FLAG_NZ(g_cpu.A);
label_8F0F:;
    /* $8F0F: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8F10:;
    /* $8F10: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F13:;
    /* $8F13: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F14:;
    /* $8F14: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0603 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F17:;
    /* $8F17: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC3BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1A:;
    /* $8F1A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1C:;
    /* $8F1C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF143 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F1F:;
    /* $8F1F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x83BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F22:;
    /* $8F22: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F24:;
    /* $8F24: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F27:;
    /* $8F27: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8F28:;
    /* $8F28: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF183); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F2B:;
    /* $8F2B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2E:;
    /* $8F2E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F30:;
    /* $8F30: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD243); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F33:;
    /* $8F33: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xDD09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F36:;
    /* $8F36: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xEE03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F39:;
    /* $8F39: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03CC + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F3C:;
    /* $8F3C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCC2D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3F:;
    /* $8F3F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F41:;
    /* $8F41: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x83BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F44:;
    /* $8F44: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBC0D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F47:;
    /* $8F47: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F49:;
    /* $8F49: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC3BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F4C:;
    /* $8F4C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xBD; FLAG_NZ(g_cpu.A);
label_8F4E:;
    /* $8F4E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xEE03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F51:;
    /* $8F51: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x83BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F54:;
    /* $8F54: EE */ maybe_trigger_vblank(6); { uint16_t a=0xBCBD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F57:;
    /* $8F57: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F59:;
    /* $8F59: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x83CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F5C:;
    /* $8F5C: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCCCD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5F:;
    /* $8F5F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F61:;
    /* $8F61: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x43CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F64:;
    /* $8F64: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F65:;
    /* $8F65: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x30FC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F68:;
    /* $8F68: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F69:;
    /* $8F69: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F6B:;
    /* $8F6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x03CA, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F6E:;
    /* $8F6E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8F6F:;
    /* $8F6F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F72:;
    /* $8F72: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F74:;
    /* $8F74: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F75:;
    /* $8F75: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F77:;
    /* $8F77: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F7A:;
    /* $8F7A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F7C:;
    /* $8F7C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F7D:;
    /* $8F7D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F7F:;
    /* $8F7F: DC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F82:;
    /* $8F82: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F84:;
    /* $8F84: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F85:;
    /* $8F85: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F87:;
    /* $8F87: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F8A:;
    /* $8F8A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F8C:;
    /* $8F8C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F8D:;
    /* $8F8D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F8F:;
    /* $8F8F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0F5B), 25); return; }
label_8F91:;
    /* $8F91: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F93:;
    /* $8F93: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F93); return;
}

void func_8E79_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E79_b25");
#endif
label_8E79:;
    /* $8E79: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E7B:;
    /* $8E7B: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x43C6); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E7E:;
    /* $8E7E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xE623 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E81:;
    /* $8E81: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E83:;
    /* $8E83: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x43D6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E86:;
    /* $8E86: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E88:;
    /* $8E88: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x43); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8A:;
    /* $8E8A: EF */ maybe_trigger_vblank(6); { uint16_t a=0xB400; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E8D:;
    /* $8E8D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E8F:;
    /* $8E8F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E43), 25); return; }
label_8E91:;
    /* $8E91: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E93:;
    /* $8E93: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E59), 25); return; }
label_8E95:;
    /* $8E95: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E97:;
    /* $8E97: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8E99:;
    /* $8E99: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E9B:;
    /* $8E9B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8E9D:;
    /* $8E9D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E9F:;
    /* $8E9F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E3F), 25); return; }
label_8EA1:;
    /* $8EA1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EA3:;
    /* $8EA3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xE012); FLAG_NZ(g_cpu.A);
label_8EA6:;
    /* $8EA6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8EEB; }
label_8EA8:;
    /* $8EA8: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8EA9:;
    /* $8EA9: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8EAA:;
    /* $8EAA: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_8EAB:;
    /* $8EAB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EAD:;
    /* $8EAD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E65), 25); return; }
label_8EAF:;
    /* $8EAF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EB1:;
    /* $8EB1: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03C6); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB4:;
    /* $8EB4: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xE623 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EB7:;
    /* $8EB7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EB9:;
    /* $8EB9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x03D6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EBC:;
    /* $8EBC: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8EBD:;
    /* $8EBD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EBD); return;
label_8EBE:;
    /* $8EBE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EC0:;
    /* $8EC0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8EC1:;
    /* $8EC1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EC1); return;
label_8EC2:;
    /* $8EC2: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x03 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8EC4:;
    /* $8EC4: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8EC5:;
    /* $8EC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E79;
    }
label_8EC7:;
    /* $8EC7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EC9:;
    /* $8EC9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E8F;
    }
label_8ECB:;
    /* $8ECB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ECD:;
    /* $8ECD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8ECF:;
    /* $8ECF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED1:;
    /* $8ED1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8ED3:;
    /* $8ED3: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED5:;
    /* $8ED5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E75), 25); return; }
label_8ED7:;
    /* $8ED7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED9:;
    /* $8ED9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EDB:;
    /* $8EDB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x83BC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EDE:;
    /* $8EDE: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE1:;
    /* $8EE1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EE3:;
    /* $8EE3: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE5:;
    /* $8EE5: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EE7:;
    /* $8EE7: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EE9:;
    /* $8EE9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EEB:;
    /* $8EEB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EED:;
    /* $8EED: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EEF:;
    /* $8EEF: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EF1:;
    /* $8EF1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EF3:;
    /* $8EF3: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EF5:;
    /* $8EF5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EF7:;
    /* $8EF7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EF9:;
    /* $8EF9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EFB:;
    /* $8EFB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EFD:;
    /* $8EFD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EBB), 25); return; }
label_8EFF:;
    /* $8EFF: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8F01:;
    /* $8F01: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F03:;
    /* $8F03: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F05:;
    /* $8F05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 25); return; }
label_8F07:;
    /* $8F07: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8F09:;
    /* $8F09: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F0B:;
    /* $8F0B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F0D:;
    /* $8F0D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xFC; FLAG_NZ(g_cpu.A);
label_8F0F:;
    /* $8F0F: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8F10:;
    /* $8F10: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F13:;
    /* $8F13: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F14:;
    /* $8F14: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0603 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F17:;
    /* $8F17: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC3BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1A:;
    /* $8F1A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1C:;
    /* $8F1C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF143 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F1F:;
    /* $8F1F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x83BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F22:;
    /* $8F22: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F24:;
    /* $8F24: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F27:;
    /* $8F27: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8F28:;
    /* $8F28: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF183); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F2B:;
    /* $8F2B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2E:;
    /* $8F2E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F30:;
    /* $8F30: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD243); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F33:;
    /* $8F33: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xDD09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F36:;
    /* $8F36: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xEE03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F39:;
    /* $8F39: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03CC + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F3C:;
    /* $8F3C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCC2D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3F:;
    /* $8F3F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F41:;
    /* $8F41: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x83BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F44:;
    /* $8F44: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBC0D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F47:;
    /* $8F47: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F49:;
    /* $8F49: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC3BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F4C:;
    /* $8F4C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xBD; FLAG_NZ(g_cpu.A);
label_8F4E:;
    /* $8F4E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xEE03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F51:;
    /* $8F51: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x83BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F54:;
    /* $8F54: EE */ maybe_trigger_vblank(6); { uint16_t a=0xBCBD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F57:;
    /* $8F57: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F59:;
    /* $8F59: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x83CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F5C:;
    /* $8F5C: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCCCD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5F:;
    /* $8F5F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F61:;
    /* $8F61: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x43CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F64:;
    /* $8F64: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F65:;
    /* $8F65: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x30FC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F68:;
    /* $8F68: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F69:;
    /* $8F69: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F6B:;
    /* $8F6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x03CA, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F6E:;
    /* $8F6E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8F6F:;
    /* $8F6F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F72:;
    /* $8F72: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F74:;
    /* $8F74: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F75:;
    /* $8F75: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F77:;
    /* $8F77: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F7A:;
    /* $8F7A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F7C:;
    /* $8F7C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F7D:;
    /* $8F7D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F7F:;
    /* $8F7F: DC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F82:;
    /* $8F82: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F84:;
    /* $8F84: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F85:;
    /* $8F85: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F87:;
    /* $8F87: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F8A:;
    /* $8F8A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F8C:;
    /* $8F8C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F8D:;
    /* $8F8D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F8F:;
    /* $8F8F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0F5B), 25); return; }
label_8F91:;
    /* $8F91: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F93:;
    /* $8F93: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F93); return;
}

void func_8E8F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E8F_b25");
#endif
label_8E8F:;
    /* $8E8F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E43), 25); return; }
label_8E91:;
    /* $8E91: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E93:;
    /* $8E93: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E59), 25); return; }
label_8E95:;
    /* $8E95: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E97:;
    /* $8E97: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8E99:;
    /* $8E99: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E9B:;
    /* $8E9B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8E9D:;
    /* $8E9D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E9F:;
    /* $8E9F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E3F), 25); return; }
label_8EA1:;
    /* $8EA1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EA3:;
    /* $8EA3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xE012); FLAG_NZ(g_cpu.A);
label_8EA6:;
    /* $8EA6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8EEB; }
label_8EA8:;
    /* $8EA8: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8EA9:;
    /* $8EA9: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8EAA:;
    /* $8EAA: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_8EAB:;
    /* $8EAB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EAD:;
    /* $8EAD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E65), 25); return; }
label_8EAF:;
    /* $8EAF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EB1:;
    /* $8EB1: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03C6); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB4:;
    /* $8EB4: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xE623 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EB7:;
    /* $8EB7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EB9:;
    /* $8EB9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x03D6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EBC:;
    /* $8EBC: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8EBD:;
    /* $8EBD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EBD); return;
label_8EBE:;
    /* $8EBE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EC0:;
    /* $8EC0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8EC1:;
    /* $8EC1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EC1); return;
label_8EC2:;
    /* $8EC2: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x03 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8EC4:;
    /* $8EC4: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8EC5:;
    /* $8EC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E79), 25); return; }
label_8EC7:;
    /* $8EC7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EC9:;
    /* $8EC9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E8F;
    }
label_8ECB:;
    /* $8ECB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ECD:;
    /* $8ECD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8ECF:;
    /* $8ECF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED1:;
    /* $8ED1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8ED3:;
    /* $8ED3: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED5:;
    /* $8ED5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E75), 25); return; }
label_8ED7:;
    /* $8ED7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED9:;
    /* $8ED9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EDB:;
    /* $8EDB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x83BC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EDE:;
    /* $8EDE: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE1:;
    /* $8EE1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EE3:;
    /* $8EE3: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE5:;
    /* $8EE5: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EE7:;
    /* $8EE7: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EE9:;
    /* $8EE9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EEB:;
    /* $8EEB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EED:;
    /* $8EED: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EEF:;
    /* $8EEF: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EF1:;
    /* $8EF1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EF3:;
    /* $8EF3: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EF5:;
    /* $8EF5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EF7:;
    /* $8EF7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EF9:;
    /* $8EF9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EFB:;
    /* $8EFB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EFD:;
    /* $8EFD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EBB), 25); return; }
label_8EFF:;
    /* $8EFF: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8F01:;
    /* $8F01: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F03:;
    /* $8F03: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F05:;
    /* $8F05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 25); return; }
label_8F07:;
    /* $8F07: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8F09:;
    /* $8F09: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F0B:;
    /* $8F0B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F0D:;
    /* $8F0D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xFC; FLAG_NZ(g_cpu.A);
label_8F0F:;
    /* $8F0F: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8F10:;
    /* $8F10: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F13:;
    /* $8F13: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F14:;
    /* $8F14: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0603 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F17:;
    /* $8F17: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC3BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1A:;
    /* $8F1A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1C:;
    /* $8F1C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF143 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F1F:;
    /* $8F1F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x83BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F22:;
    /* $8F22: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F24:;
    /* $8F24: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F27:;
    /* $8F27: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8F28:;
    /* $8F28: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF183); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F2B:;
    /* $8F2B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2E:;
    /* $8F2E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F30:;
    /* $8F30: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD243); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F33:;
    /* $8F33: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xDD09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F36:;
    /* $8F36: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xEE03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F39:;
    /* $8F39: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03CC + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F3C:;
    /* $8F3C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCC2D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3F:;
    /* $8F3F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F41:;
    /* $8F41: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x83BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F44:;
    /* $8F44: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBC0D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F47:;
    /* $8F47: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F49:;
    /* $8F49: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC3BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F4C:;
    /* $8F4C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xBD; FLAG_NZ(g_cpu.A);
label_8F4E:;
    /* $8F4E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xEE03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F51:;
    /* $8F51: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x83BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F54:;
    /* $8F54: EE */ maybe_trigger_vblank(6); { uint16_t a=0xBCBD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F57:;
    /* $8F57: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F59:;
    /* $8F59: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x83CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F5C:;
    /* $8F5C: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCCCD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5F:;
    /* $8F5F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F61:;
    /* $8F61: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x43CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F64:;
    /* $8F64: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F65:;
    /* $8F65: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x30FC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F68:;
    /* $8F68: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F69:;
    /* $8F69: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F6B:;
    /* $8F6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x03CA, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F6E:;
    /* $8F6E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8F6F:;
    /* $8F6F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F72:;
    /* $8F72: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F74:;
    /* $8F74: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F75:;
    /* $8F75: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F77:;
    /* $8F77: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F7A:;
    /* $8F7A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F7C:;
    /* $8F7C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F7D:;
    /* $8F7D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F7F:;
    /* $8F7F: DC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F82:;
    /* $8F82: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F84:;
    /* $8F84: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F85:;
    /* $8F85: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F87:;
    /* $8F87: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F8A:;
    /* $8F8A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F8C:;
    /* $8F8C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F8D:;
    /* $8F8D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F8F:;
    /* $8F8F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0F5B), 25); return; }
label_8F91:;
    /* $8F91: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F93:;
    /* $8F93: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F93); return;
}

void func_8E75_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E75_b25");
#endif
label_8E75:;
    /* $8E75: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x16 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E77:;
    /* $8E77: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E2F), 25); return; }
label_8E79:;
    /* $8E79: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E7B:;
    /* $8E7B: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x43C6); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8E7E:;
    /* $8E7E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xE623 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E81:;
    /* $8E81: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E83:;
    /* $8E83: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x43D6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E86:;
    /* $8E86: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E88:;
    /* $8E88: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x43); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8A:;
    /* $8E8A: EF */ maybe_trigger_vblank(6); { uint16_t a=0xB400; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E8D:;
    /* $8E8D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E8F:;
    /* $8E8F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E43), 25); return; }
label_8E91:;
    /* $8E91: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E93:;
    /* $8E93: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E59), 25); return; }
label_8E95:;
    /* $8E95: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8E97:;
    /* $8E97: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8E99:;
    /* $8E99: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E9B:;
    /* $8E9B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8E9D:;
    /* $8E9D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8E9F:;
    /* $8E9F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E3F), 25); return; }
label_8EA1:;
    /* $8EA1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EA3:;
    /* $8EA3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xE012); FLAG_NZ(g_cpu.A);
label_8EA6:;
    /* $8EA6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8EEB; }
label_8EA8:;
    /* $8EA8: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8EA9:;
    /* $8EA9: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8EAA:;
    /* $8EAA: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_8EAB:;
    /* $8EAB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EAD:;
    /* $8EAD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E65), 25); return; }
label_8EAF:;
    /* $8EAF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EB1:;
    /* $8EB1: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03C6); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB4:;
    /* $8EB4: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xE623 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EB7:;
    /* $8EB7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EB9:;
    /* $8EB9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x03D6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EBC:;
    /* $8EBC: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8EBD:;
    /* $8EBD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EBD); return;
label_8EBE:;
    /* $8EBE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EC0:;
    /* $8EC0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8EC1:;
    /* $8EC1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EC1); return;
label_8EC2:;
    /* $8EC2: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x03 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_8EC4:;
    /* $8EC4: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8EC5:;
    /* $8EC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E79;
    }
label_8EC7:;
    /* $8EC7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EC9:;
    /* $8EC9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E8F;
    }
label_8ECB:;
    /* $8ECB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ECD:;
    /* $8ECD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8ECF:;
    /* $8ECF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED1:;
    /* $8ED1: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8ED3:;
    /* $8ED3: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED5:;
    /* $8ED5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E75;
    }
label_8ED7:;
    /* $8ED7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8ED9:;
    /* $8ED9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EDB:;
    /* $8EDB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x83BC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EDE:;
    /* $8EDE: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBCFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE1:;
    /* $8EE1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EE3:;
    /* $8EE3: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE5:;
    /* $8EE5: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EE7:;
    /* $8EE7: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EE9:;
    /* $8EE9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EEB:;
    /* $8EEB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EED:;
    /* $8EED: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EEF:;
    /* $8EEF: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xBC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EF1:;
    /* $8EF1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EF3:;
    /* $8EF3: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EF5:;
    /* $8EF5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EF7:;
    /* $8EF7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8EF9:;
    /* $8EF9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EFB:;
    /* $8EFB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EFD:;
    /* $8EFD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EBB), 25); return; }
label_8EFF:;
    /* $8EFF: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8F01:;
    /* $8F01: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F03:;
    /* $8F03: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F05:;
    /* $8F05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 25); return; }
label_8F07:;
    /* $8F07: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8F09:;
    /* $8F09: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xBC; g_cpu.C=(g_cpu.X>=0xBC)?1:0; FLAG_NZ(r&0xFF); }
label_8F0B:;
    /* $8F0B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F0D:;
    /* $8F0D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xFC; FLAG_NZ(g_cpu.A);
label_8F0F:;
    /* $8F0F: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8F10:;
    /* $8F10: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F13:;
    /* $8F13: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F14:;
    /* $8F14: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0603 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F17:;
    /* $8F17: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC3BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1A:;
    /* $8F1A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F1C:;
    /* $8F1C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF143 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F1F:;
    /* $8F1F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x83BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F22:;
    /* $8F22: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xCE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F24:;
    /* $8F24: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xFC03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F27:;
    /* $8F27: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8F28:;
    /* $8F28: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF183); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F2B:;
    /* $8F2B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F2E:;
    /* $8F2E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F30:;
    /* $8F30: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD243); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F33:;
    /* $8F33: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xDD09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F36:;
    /* $8F36: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xEE03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F39:;
    /* $8F39: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03CC + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F3C:;
    /* $8F3C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCC2D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3F:;
    /* $8F3F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F41:;
    /* $8F41: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x83BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F44:;
    /* $8F44: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBC0D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F47:;
    /* $8F47: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F49:;
    /* $8F49: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC3BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F4C:;
    /* $8F4C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xBD; FLAG_NZ(g_cpu.A);
label_8F4E:;
    /* $8F4E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xEE03 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F51:;
    /* $8F51: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x83BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F54:;
    /* $8F54: EE */ maybe_trigger_vblank(6); { uint16_t a=0xBCBD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F57:;
    /* $8F57: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F59:;
    /* $8F59: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x83CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F5C:;
    /* $8F5C: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCCCD; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5F:;
    /* $8F5F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F61:;
    /* $8F61: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x43CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F64:;
    /* $8F64: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F65:;
    /* $8F65: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x30FC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F68:;
    /* $8F68: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F69:;
    /* $8F69: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F6B:;
    /* $8F6B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F6D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x03CA, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F6B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F6E:;
    /* $8F6E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8F6F:;
    /* $8F6F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F72:;
    /* $8F72: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F74:;
    /* $8F74: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F75:;
    /* $8F75: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F77:;
    /* $8F77: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F7A:;
    /* $8F7A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F7C:;
    /* $8F7C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F7D:;
    /* $8F7D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F7F:;
    /* $8F7F: DC */ maybe_trigger_vblank(4); (void)nes_read((0x03CA + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F82:;
    /* $8F82: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F84:;
    /* $8F84: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F85:;
    /* $8F85: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F87:;
    /* $8F87: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F8A:;
    /* $8F8A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F8C:;
    /* $8F8C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F8D:;
    /* $8F8D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F8F:;
    /* $8F8F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0F5B), 25); return; }
label_8F91:;
    /* $8F91: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F93:;
    /* $8F93: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F93); return;
}

void func_8EBB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EBB_b25");
#endif
label_8EBB:;
    /* $8EBB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8EBD:;
    /* $8EBD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EBD); return;
}

void func_92F8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92F8_b25");
#endif
label_92F8:;
    /* $92F8: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD4; g_cpu.C=(g_cpu.X>=0xD4)?1:0; FLAG_NZ(r&0xFF); }
label_92FA:;
    /* $92FA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_92FC:;
    /* $92FC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x12DF), 25); return; }
label_92FE:;
    /* $92FE: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9300:;
    /* $9300: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_9301:;
    /* $9301: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9303:;
    /* $9303: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9305:;
    /* $9305: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xA2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9307:;
    /* $9307: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9309:;
    /* $9309: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_930A:;
    /* $930A: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_930B:;
    /* $930B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_930D:;
    /* $930D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_930E:;
    /* $930E: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9310:;
    /* $9310: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9311:;
    /* $9311: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9312:;
    /* $9312: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9314:;
    /* $9314: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9315:;
    /* $9315: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9316:;
    /* $9316: E2 */ maybe_trigger_vblank(2); /* NOP */
label_9318:;
    /* $9318: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9318); return;
}

void func_B2F8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2F8_b25");
#endif
label_B2F8:;
    /* $B2F8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B2FA:;
    /* $B2FA: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2FD:;
    /* $B2FD: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xFDFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B300:;
    /* $B300: 96 */ maybe_trigger_vblank(4); nes_write((0xC3 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B302:;
    /* $B302: FA */ maybe_trigger_vblank(2); /* NOP */
label_B303:;
    /* $B303: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B305:;
    /* $B305: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B307:;
    /* $B307: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B309:;
    /* $B309: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B30B:;
    /* $B30B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30D:;
    /* $B30D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B30F:;
    /* $B30F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x2E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B311:;
    /* $B311: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B313:;
    /* $B313: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B315:;
    /* $B315: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B317:;
    /* $B317: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B319:;
    /* $B319: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B31B:;
    /* $B31B: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B31E:;
    /* $B31E: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xE6EE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B321:;
    /* $B321: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B323:;
    /* $B323: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B326:;
    /* $B326: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B328:;
    /* $B328: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B329:;
    /* $B329: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B32B:;
    /* $B32B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B32E:;
    /* $B32E: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B330:;
    /* $B330: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x438C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B333:;
    /* $B333: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0CF6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B336:;
    /* $B336: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB336); return;
}

void func_A560_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b25");
#endif
label_A560:;
    /* $A560: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A562:;
    /* $A562: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A564:;
    /* $A564: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A566:;
    /* $A566: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56A:;
    /* $A56A: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A56F:;
    /* $A56F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B6), 25); return; }
label_A573:;
    /* $A573: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A574:;
    /* $A574: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4382 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A577:;
    /* $A577: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA577); return;
label_A578:; return;
label_A57B:; return;
label_A57C:; return;
label_A57F:; return;
label_A581:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A589:; return;
label_A58C:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A595:; return;
label_A596:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D2:; return;
label_A5D4:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FD:; return;
label_A600:; return;
label_A602:; return;
label_A605:; return;
label_A608:; return;
label_A609:; return;
label_A60B:; return;
label_A60E:; return;
label_A611:; return;
label_A613:; return;
label_A615:; return;
label_A617:; return;
label_A618:; return;
label_A61A:; return;
label_A61D:; return;
label_A61F:; return;
label_A621:; return;
label_A623:; return;
label_A626:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A635:; return;
label_A637:; return;
label_A63A:; return;
label_A63C:; return;
label_A63E:; return;
label_A63F:; return;
label_A642:; return;
label_A643:; return;
label_A644:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64D:; return;
label_A64E:; return;
label_A64F:; return;
label_A651:; return;
label_A652:; return;
label_A654:; return;
label_A657:; return;
label_A65A:; return;
label_A65C:; return;
label_A65F:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66C:; return;
label_A66E:; return;
label_A66F:; return;
label_A670:; return;
label_A673:; return;
label_A675:; return;
label_A678:; return;
label_A67B:; return;
label_A67D:; return;
label_A680:; return;
label_A682:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A4:; return;
label_A6A6:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C2:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FE:; return;
label_A6FF:; return;
label_A702:; return;
label_A705:; return;
label_A707:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70E:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71F:; return;
label_A720:; return;
label_A723:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73C:; return;
label_A73E:; return;
label_A740:; return;
label_A743:; return;
label_A746:; return;
label_A748:; return;
label_A74B:; return;
label_A74D:; return;
label_A74E:; return;
label_A750:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75C:; return;
label_A75F:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A767:; return;
label_A769:; return;
label_A76C:; return;
label_A76E:; return;
label_A770:; return;
label_A771:; return;
label_A772:; return;
label_A775:; return;
label_A776:; return;
label_A779:; return;
label_A77B:; return;
label_A77C:; return;
label_A77D:; return;
label_A780:; return;
label_A781:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A796:; return;
label_A799:; return;
label_A79A:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A2:; return;
label_A7A4:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A9:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BB:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CB:; return;
label_A7CD:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F3:; return;
label_A7F6:; return;
label_A7F9:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A801:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A807:; return;
label_A808:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A815:; return;
label_A818:; return;
label_A81A:; return;
label_A81B:; return;
label_A81D:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85C:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A869:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A885:; return;
label_A886:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A88F:; return;
label_A892:; return;
label_A893:; return;
label_A896:; return;
label_A897:; return;
label_A898:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AF:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8B8:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A909:; return;
label_A90B:; return;
label_A90D:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A92A:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A931:; return;
label_A933:; return;
label_A936:; return;
label_A938:; return;
label_A93A:; return;
label_A93B:; return;
label_A93E:; return;
label_A940:; return;
label_A943:; return;
label_A945:; return;
label_A946:; return;
label_A948:; return;
label_A94B:; return;
label_A94D:; return;
label_A950:; return;
label_A953:; return;
label_A956:; return;
label_A958:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96A:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A989:; return;
label_A98C:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9C0:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1D:; return;
label_AA20:; return;
label_AA22:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA42:; return;
label_AA43:; return;
label_AA46:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA55:; return;
label_AA58:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA63:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8A:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD7:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AADF:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB11:; return;
label_AB12:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB25:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB42:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB55:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB63:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB84:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB91:; return;
label_AB93:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9C:; return;
label_AB9D:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAD:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFC:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC30:; return;
label_AC32:; return;
label_AC35:; return;
label_AC37:; return;
label_AC38:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC56:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC74:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC94:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9E:; return;
label_ACA1:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD35:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD66:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBC:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE35:; return;
label_AE37:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECE:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED6:; return;
label_AED8:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF7:; return;
label_AEF9:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF04:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF13:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3E:; return;
label_AF40:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF51:; return;
label_AF54:; return;
label_AF55:; return;
label_AF58:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6D:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF75:; return;
label_AF76:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF85:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFED:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01D:; return;
label_B01E:; return;
label_B020:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02F:; return;
label_B031:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B040:; return;
label_B041:; return;
label_B044:; return;
label_B045:; return;
label_B048:; return;
label_B049:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05E:; return;
label_B061:; return;
label_B062:; return;
label_B065:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06C:; return;
label_B06E:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B07F:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B097:; return;
label_B09A:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EA:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F8:; return;
label_B0FA:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B131:; return;
label_B134:; return;
label_B137:; return;
label_B138:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B142:; return;
label_B144:; return;
label_B146:; return;
label_B148:; return;
label_B14B:; return;
label_B14D:; return;
label_B150:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B160:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B174:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B181:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B191:; return;
label_B193:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B8:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DD:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F7:; return;
label_B1FA:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B200:; return;
label_B203:; return;
label_B204:; return;
label_B207:; return;
label_B208:; return;
label_B20B:; return;
label_B20C:; return;
label_B20F:; return;
label_B210:; return;
label_B213:; return;
label_B214:; return;
label_B217:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21F:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B227:; return;
label_B229:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B234:; return;
label_B235:; return;
label_B238:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B251:; return;
label_B252:; return;
label_B255:; return;
label_B256:; return;
label_B259:; return;
label_B25A:; return;
label_B25D:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B266:; return;
label_B267:; return;
label_B26A:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B276:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27F:; return;
label_B280:; return;
label_B283:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28C:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B296:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A6:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AD:; return;
label_B2B0:; return;
label_B2B2:; return;
label_B2B4:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D4:; return;
label_B2D6:; return;
label_B2D8:; return;
label_B2DA:; return;
label_B2DC:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FD:; return;
label_B300:; return;
label_B302:; return;
label_B303:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30B:; return;
label_B30D:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31E:; return;
label_B321:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B329:; return;
label_B32B:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B336:; return;
label_B337:; return;
label_B339:; return;
label_B33C:; return;
label_B33E:; return;
label_B33F:; return;
label_B342:; return;
label_B343:; return;
label_B345:; return;
label_B348:; return;
label_B34A:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B354:; return;
label_B357:; return;
label_B359:; return;
label_B35A:; return;
label_B35C:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B364:; return;
label_B366:; return;
label_B369:; return;
label_B36B:; return;
label_B36C:; return;
label_B36F:; return;
label_B370:; return;
label_B372:; return;
label_B375:; return;
label_B377:; return;
label_B378:; return;
label_B37A:; return;
label_B37C:; return;
label_B37F:; return;
label_B381:; return;
label_B384:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38C:; return;
label_B38E:; return;
label_B391:; return;
label_B394:; return;
label_B395:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B3A0:; return;
label_B3A1:; return;
label_B3A3:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B2:; return;
label_B3B5:; return;
label_B3B7:; return;
label_B3BA:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F6:; return;
label_B3F8:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B400:; return;
label_B402:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B413:; return;
label_B415:; return;
label_B417:; return;
label_B419:; return;
label_B41B:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B423:; return;
label_B425:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43C:; return;
label_B43D:; return;
label_B440:; return;
label_B441:; return;
label_B444:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44B:; return;
label_B44E:; return;
label_B451:; return;
label_B453:; return;
label_B455:; return;
label_B457:; return;
label_B45A:; return;
label_B45B:; return;
label_B45E:; return;
label_B45F:; return;
label_B462:; return;
label_B463:; return;
label_B466:; return;
label_B468:; return;
label_B46B:; return;
label_B46C:; return;
label_B46F:; return;
label_B471:; return;
label_B472:; return;
label_B474:; return;
label_B477:; return;
label_B479:; return;
label_B47A:; return;
label_B47D:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B486:; return;
label_B489:; return;
label_B48A:; return;
label_B48B:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B493:; return;
label_B495:; return;
label_B498:; return;
label_B49B:; return;
label_B49E:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A7:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AD:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C4:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CA:; return;
label_B4CC:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DE:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E7:; return;
label_B4E9:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4EF:; return;
label_B4F2:; return;
label_B4F3:; return;
label_B4F6:; return;
label_B4F7:; return;
label_B4FA:; return;
label_B4FC:; return;
label_B4FD:; return;
label_B4FF:; return;
label_B502:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50D:; return;
label_B50F:; return;
label_B510:; return;
label_B513:; return;
label_B514:; return;
label_B517:; return;
label_B518:; return;
label_B51B:; return;
label_B51D:; return;
label_B51E:; return;
label_B520:; return;
label_B523:; return;
label_B524:; return;
label_B527:; return;
label_B529:; return;
label_B52B:; return;
label_B52D:; return;
label_B52F:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B53A:; return;
label_B53B:; return;
label_B53E:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B545:; return;
label_B548:; return;
label_B549:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B552:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55A:; return;
label_B55B:; return;
label_B55D:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B566:; return;
label_B568:; return;
label_B569:; return;
label_B56C:; return;
label_B56D:; return;
label_B56F:; return;
label_B572:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57A:; return;
label_B57C:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B589:; return;
label_B58B:; return;
label_B58D:; return;
label_B58E:; return;
label_B591:; return;
label_B592:; return;
label_B594:; return;
label_B597:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59F:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A8:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CD:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D1:; return;
label_B5D2:; return;
label_B5D4:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DE:; return;
label_B5E1:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B600:; return;
label_B602:; return;
label_B605:; return;
label_B608:; return;
label_B60A:; return;
label_B60D:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B617:; return;
label_B61A:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B625:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B637:; return;
label_B63A:; return;
}

void func_A9FB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b25");
#endif
label_A9FB:;
    /* $A9FB: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x9600 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9FE:;
    /* $A9FE: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AA00:;
    /* $AA00: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAA00); return;
}

void func_98F8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98F8_b25");
#endif
label_98F8:;
    /* $98F8: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xED43 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_98FB:;
    /* $98FB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xCC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98FD:;
    /* $98FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_98FF:;
    /* $98FF: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9900:;
    /* $9900: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9901:;
    /* $9901: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9903:;
    /* $9903: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x18B3), 25); return; }
label_9905:;
    /* $9905: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9907:;
    /* $9907: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x18E7), 25); return; }
label_9909:;
    /* $9909: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_990B:;
    /* $990B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x18E9), 25); return; }
label_990D:;
    /* $990D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_990F:;
    /* $990F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x990F); return;
}

void func_B8F8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8F8_b25");
#endif
label_B8F8:;
    /* $B8F8: 86 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.X);
label_B8FA:;
    /* $B8FA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18EB), 25); return; }
label_B8FC:;
    /* $B8FC: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_B8FE:;
    /* $B8FE: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B900:;
    /* $B900: EF */ maybe_trigger_vblank(6); { uint16_t a=0x02C4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B903:;
    /* $B903: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B904:;
    /* $B904: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x02C2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B907:;
    /* $B907: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB907); return;
}

void func_9892_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9892_b25");
#endif
label_9892:;
    /* $9892: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9893:;
    /* $9893: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9893); return;
}

void func_B892_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b25");
#endif
label_B892:;
    /* $B892: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B894:;
    /* $B894: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x429E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B897:;
    /* $B897: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B898:;
    /* $B898: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x429C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B89B:;
    /* $B89B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB89B); return;
}

void func_9278_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9278_b25");
#endif
label_9278:;
    /* $9278: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9281; }
label_927A:;
    /* $927A: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_927C:;
    /* $927C: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_927D:;
    /* $927D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xD4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_927F:;
    /* $927F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9281:;
    /* $9281: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xC2 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9283:;
    /* $9283: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9285:;
    /* $9285: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9287:;
    /* $9287: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9289:;
    /* $9289: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_928A:;
    /* $928A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x928A); return;
}

void func_B278_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B278_b25");
#endif
label_B278:;
    /* $B278: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B27A:;
    /* $B27A: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B27C:;
    /* $B27C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xF443 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B27F:;
    /* $B27F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B280:;
    /* $B280: FC */ maybe_trigger_vblank(4); (void)nes_read((0x04C3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B283:;
    /* $B283: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B284:;
    /* $B284: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0483 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B287:;
    /* $B287: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_B288:;
    /* $B288: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B28B:;
    /* $B28B: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_B28C:;
    /* $B28C: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFC03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B28F:;
    /* $B28F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B290:;
    /* $B290: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B293:;
    /* $B293: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEC02 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B296:;
    /* $B296: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFD + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B298:;
    /* $B298: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_B299:;
    /* $B299: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF803); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B29C:;
    /* $B29C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B29D:;
    /* $B29D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xF8C3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B2A0:;
    /* $B2A0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_B2A1:;
    /* $B2A1: FC */ maybe_trigger_vblank(4); (void)nes_read((0xF243 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B2A4:;
    /* $B2A4: FA */ maybe_trigger_vblank(2); /* NOP */
label_B2A5:;
    /* $B2A5: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_B2A6:;
    /* $B2A6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB2A6); return;
}

void func_8AC8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC8_b25");
#endif
label_8AC8:;
    /* $8AC8: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x91 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8ACA:;
    /* $8ACA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAC8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b25");
#endif
label_AAC8:;
    /* $AAC8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_AACA:;
    /* $AACA: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_AACC:;
    /* $AACC: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AACD:;
    /* $AACD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AACF:;
    /* $AACF: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC108; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD2:;
    /* $AAD2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAD3:;
    /* $AAD3: EE */ maybe_trigger_vblank(6); { uint16_t a=0x811E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD6:;
    /* $AAD6: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_AAD7:;
    /* $AAD7: EE */ maybe_trigger_vblank(6); { uint16_t a=0x812E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AADA:;
    /* $AADA: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AADC:;
    /* $AADC: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_AADE:;
    /* $AADE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AADF:;
    /* $AADF: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x811C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE2:;
    /* $AAE2: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_AAE3:;
    /* $AAE3: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x812C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE6:;
    /* $AAE6: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE9:;
    /* $AAE9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAEB:;
    /* $AAEB: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAEE:;
    /* $AAEE: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAF1:;
    /* $AAF1: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAF4:;
    /* $AAF4: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAF6:;
    /* $AAF6: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A);
label_AAF8:;
    /* $AAF8: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAFA:;
    /* $AAFA: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_AAFC:;
    /* $AAFC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAFE:;
    /* $AAFE: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_AB00:;
    /* $AB00: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB02:;
    /* $AB02: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFE + g_cpu.X) & 0xFF), g_cpu.A);
label_AB04:;
    /* $AB04: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB06:;
    /* $AB06: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AB08:;
    /* $AB08: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB0A:;
    /* $AB0A: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A);
label_AB0C:;
    /* $AB0C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB0F:;
    /* $AB0F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB11:;
    /* $AB11: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB12:;
    /* $AB12: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AB14:;
    /* $AB14: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AAE), 25); return; }
label_AB16:;
    /* $AB16: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AB18:;
    /* $AB18: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AA2), 25); return; }
label_AB1A:;
    /* $AB1A: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AB1C:;
    /* $AB1C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAB1C); return;
}

void func_A9C8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b25");
#endif
label_A9C8:;
    /* $A9C8: 1C */ maybe_trigger_vblank(4); (void)nes_read((0xEAC0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9CB:;
    /* $A9CB: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9CD:;
    /* $A9CD: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xEA; g_cpu.C=(g_cpu.Y>=0xEA)?1:0; FLAG_NZ(r&0xFF); }
label_A9CF:;
    /* $A9CF: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D1:;
    /* $A9D1: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFA; g_cpu.C=(g_cpu.Y>=0xFA)?1:0; FLAG_NZ(r&0xFF); }
label_A9D3:;
    /* $A9D3: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D5:;
    /* $A9D5: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9D7:;
    /* $A9D7: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D9:;
    /* $A9D9: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A9DB:;
    /* $A9DB: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x03D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9DE:;
    /* $A9DE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E0:;
    /* $A9E0: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9E1:;
    /* $A9E1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E3:;
    /* $A9E3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x097D), 25); return; }
label_A9E5:;
    /* $A9E5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E7:;
    /* $A9E7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0971), 25); return; }
label_A9E9:;
    /* $A9E9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9EB:;
    /* $A9EB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9EB); return;
}

void func_82A9_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b25");
#endif
label_82A9:;
    /* $82A9: 84 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.Y);
label_82AB:;
    /* $82AB: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x90F0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82AE:;
    /* $82AE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_82B0:;
    /* $82B0: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF1 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_82B2:;
    /* $82B2: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_82B3:;
    /* $82B3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82B5:;
    /* $82B5: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82B7:;
    /* $82B7: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x05 + g_cpu.X) & 0xFF), g_cpu.A);
label_82B9:;
    /* $82B9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82B9); return;
}

void func_8105_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b25");
#endif
label_8105:;
    /* $8105: DC */ maybe_trigger_vblank(4); (void)nes_read((0x0701 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8108:;
    /* $8108: E2 */ maybe_trigger_vblank(2); /* NOP */
label_810A:;
    /* $810A: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_810C:;
    /* $810C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x810C); return;
}

void func_8C61_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b25");
#endif
label_8C61:;
    /* $8C61: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0C0F), 25); return; }
label_8C63:;
    /* $8C63: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8C64:;
    /* $8C64: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C66:;
    /* $8C66: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C68:;
    /* $8C68: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C6A:;
    /* $8C6A: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8C6B:;
    /* $8C6B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C6C:;
    /* $8C6C: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDA10 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C6F:;
    /* $8C6F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C71:;
    /* $8C71: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C71); return;
}

void func_AC61_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC61_b25");
#endif
label_AC61:;
    /* $AC61: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x43; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC63:;
    /* $AC63: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC65:;
    /* $AC65: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACAA; }
label_AC67:;
    /* $AC67: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC69:;
    /* $AC69: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_AC6C:;
    /* $AC6C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC6F:;
    /* $AC6F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC71:;
    /* $AC71: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_AC74:;
    /* $AC74: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC76:;
    /* $AC76: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC78:;
    /* $AC78: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC7B:;
    /* $AC7B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC7D:;
    /* $AC7D: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC80:;
    /* $AC80: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC82:;
    /* $AC82: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_AC85:;
    /* $AC85: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC88:;
    /* $AC88: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC8A:;
    /* $AC8A: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_AC8D:;
    /* $AC8D: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC8F:;
    /* $AC8F: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC91:;
    /* $AC91: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC94:;
    /* $AC94: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC96:;
    /* $AC96: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC99:;
    /* $AC99: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC9B:;
    /* $AC9B: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_AC9C:;
    /* $AC9C: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC9E:;
    /* $AC9E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACA1:;
    /* $ACA1: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACA3:;
    /* $ACA3: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_ACA6:;
    /* $ACA6: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACA8:;
    /* $ACA8: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACAA:;
    /* $ACAA: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACAD:;
    /* $ACAD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACAF:;
    /* $ACAF: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACB2:;
    /* $ACB2: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACB4:;
    /* $ACB4: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_ACB5:;
    /* $ACB5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACB7:;
    /* $ACB7: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACBA:;
    /* $ACBA: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACBC:;
    /* $ACBC: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_ACBF:;
    /* $ACBF: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACC1:;
    /* $ACC1: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACC3:;
    /* $ACC3: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACC6:;
    /* $ACC6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACC8:;
    /* $ACC8: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACCB:;
    /* $ACCB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACCD:;
    /* $ACCD: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_ACD0:;
    /* $ACD0: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACD3:;
    /* $ACD3: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACD5:;
    /* $ACD5: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_ACD6:;
    /* $ACD6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACD8:;
    /* $ACD8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACDA:;
    /* $ACDA: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACDC:;
    /* $ACDC: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACDF:;
    /* $ACDF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACE1:;
    /* $ACE1: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACE4:;
    /* $ACE4: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE6:;
    /* $ACE6: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_ACE9:;
    /* $ACE9: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACEC:;
    /* $ACEC: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACEE:;
    /* $ACEE: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_ACEF:;
    /* $ACEF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACF1:;
    /* $ACF1: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACF3:;
    /* $ACF3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ACF4:;
    /* $ACF4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACF6:;
    /* $ACF6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACF9:;
    /* $ACF9: FC */ maybe_trigger_vblank(4); (void)nes_read((0xB8FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACFC:;
    /* $ACFC: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACFE:;
    /* $ACFE: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD01:;
    /* $AD01: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD03:;
    /* $AD03: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD06:;
    /* $AD06: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD09:;
    /* $AD09: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD0B:;
    /* $AD0B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0398 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD0E:;
    /* $AD0E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD10:;
    /* $AD10: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD13:;
    /* $AD13: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD16:;
    /* $AD16: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD18:;
    /* $AD18: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD1B:;
    /* $AD1B: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD1E:;
    /* $AD1E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCEEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD21:;
    /* $AD21: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD25:;
    /* $AD25: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_AD27:;
    /* $AD27: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD29:;
    /* $AD29: E2 */ maybe_trigger_vblank(2); /* NOP */
label_AD2B:;
    /* $AD2B: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD2D:;
    /* $AD2D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD30:;
    /* $AD30: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_AD31:;
    /* $AD31: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD34:;
    /* $AD34: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD35:;
    /* $AD35: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD38:;
    /* $AD38: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD39:;
    /* $AD39: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x06C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD3C:;
    /* $AD3C: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD3E:;
    /* $AD3E: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_AD40:;
    /* $AD40: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD42:;
    /* $AD42: E2 */ maybe_trigger_vblank(2); /* NOP */
label_AD44:;
    /* $AD44: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD46:;
    /* $AD46: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD49:;
    /* $AD49: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_AD4A:;
    /* $AD4A: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD4D:;
    /* $AD4D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD4E:;
    /* $AD4E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD51:;
    /* $AD51: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD52:;
    /* $AD52: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0683); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD55:;
    /* $AD55: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD57:;
    /* $AD57: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AD58:;
    /* $AD58: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD5A:;
    /* $AD5A: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD5C:;
    /* $AD5C: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD5E:;
    /* $AD5E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD60:;
    /* $AD60: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD62:;
    /* $AD62: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD64:;
    /* $AD64: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD66:;
    /* $AD66: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD68:;
    /* $AD68: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD6A:;
    /* $AD6A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD6C:;
    /* $AD6C: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD6E:;
    /* $AD6E: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD70:;
    /* $AD70: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AD71:;
    /* $AD71: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD73:;
    /* $AD73: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD75:;
    /* $AD75: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD77:;
    /* $AD77: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD79:;
    /* $AD79: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD7B:;
    /* $AD7B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD7D:;
    /* $AD7D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD7F:;
    /* $AD7F: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD81:;
    /* $AD81: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD83:;
    /* $AD83: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD85:;
    /* $AD85: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD87:;
    /* $AD87: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD89:;
    /* $AD89: 86 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.X);
label_AD8B:;
    /* $AD8B: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE4EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD8E:;
    /* $AD8E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AD90:;
    /* $AD90: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD93:;
    /* $AD93: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD95:;
    /* $AD95: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD96:;
    /* $AD96: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD98:;
    /* $AD98: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC3EA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD9B:;
    /* $AD9B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD9D:;
    /* $AD9D: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD9E:;
    /* $AD9E: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADA0:;
    /* $ADA0: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADA2:;
    /* $ADA2: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_ADA4:;
    /* $ADA4: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE4EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADA7:;
    /* $ADA7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADA9:;
    /* $ADA9: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADAC:;
    /* $ADAC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADAE:;
    /* $ADAE: FA */ maybe_trigger_vblank(2); /* NOP */
label_ADAF:;
    /* $ADAF: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADB1:;
    /* $ADB1: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x83EA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADB4:;
    /* $ADB4: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADB6:;
    /* $ADB6: FA */ maybe_trigger_vblank(2); /* NOP */
label_ADB7:;
    /* $ADB7: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADB9:;
    /* $ADB9: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADBB:;
    /* $ADBB: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ADBC:;
    /* $ADBC: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADBE:;
    /* $ADBE: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC0:;
    /* $ADC0: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC2:;
    /* $ADC2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC4:;
    /* $ADC4: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC6:;
    /* $ADC6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC8:;
    /* $ADC8: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADCA:;
    /* $ADCA: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADCC:;
    /* $ADCC: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADCE:;
    /* $ADCE: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD0:;
    /* $ADD0: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADD2:;
    /* $ADD2: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADD4:;
    /* $ADD4: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ADD5:;
    /* $ADD5: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADD7:;
    /* $ADD7: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD9:;
    /* $ADD9: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDB:;
    /* $ADDB: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADDD:;
    /* $ADDD: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDF:;
    /* $ADDF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE1:;
    /* $ADE1: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADE3:;
    /* $ADE3: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE5:;
    /* $ADE5: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADE7:;
    /* $ADE7: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE9:;
    /* $ADE9: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADEB:;
    /* $ADEB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADED:;
    /* $ADED: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x83; g_cpu.C=(g_cpu.X>=0x83)?1:0; FLAG_NZ(r&0xFF); }
label_ADEF:;
    /* $ADEF: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF1:;
    /* $ADF1: E2 */ maybe_trigger_vblank(2); /* NOP */
label_ADF3:;
    /* $ADF3: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF5:;
    /* $ADF5: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF8:;
    /* $ADF8: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_ADF9:;
    /* $ADF9: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ADFC:;
    /* $ADFC: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_ADFD:;
    /* $ADFD: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE00:;
    /* $AE00: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AE01:;
    /* $AE01: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0683); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE04:;
    /* $AE04: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE06:;
    /* $AE06: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC3; g_cpu.C=(g_cpu.X>=0xC3)?1:0; FLAG_NZ(r&0xFF); }
label_AE08:;
    /* $AE08: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0A:;
    /* $AE0A: E2 */ maybe_trigger_vblank(2); /* NOP */
label_AE0C:;
    /* $AE0C: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0E:;
    /* $AE0E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE11:;
    /* $AE11: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_AE12:;
    /* $AE12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE15:;
    /* $AE15: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AE16:;
    /* $AE16: FC */ maybe_trigger_vblank(4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE19:;
    /* $AE19: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AE1A:;
    /* $AE1A: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x06C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE1D:;
    /* $AE1D: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE1F:;
    /* $AE1F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE20:;
    /* $AE20: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE22:;
    /* $AE22: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE25:;
    /* $AE25: FC */ maybe_trigger_vblank(4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE28:;
    /* $AE28: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE2A:;
    /* $AE2A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE2D:;
    /* $AE2D: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE2F:;
    /* $AE2F: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE32:;
    /* $AE32: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE35:;
    /* $AE35: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE37:;
    /* $AE37: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4388 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE3A:;
    /* $AE3A: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE3C:;
    /* $AE3C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE3F:;
    /* $AE3F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x439A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE42:;
    /* $AE42: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE44:;
    /* $AE44: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0443 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE47:;
    /* $AE47: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE4A:;
    /* $AE4A: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCEEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE4D:;
    /* $AE4D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE4F:;
    /* $AE4F: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE51:;
    /* $AE51: 86 */ maybe_trigger_vblank(3); nes_write(0x83, g_cpu.X);
label_AE53:;
    /* $AE53: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE406 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE56:;
    /* $AE56: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AE58:;
    /* $AE58: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE5A:;
    /* $AE5A: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AE5C:;
    /* $AE5C: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE5E:;
    /* $AE5E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE60:;
    /* $AE60: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE62:;
    /* $AE62: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE64:;
    /* $AE64: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE66:;
    /* $AE66: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE68:;
    /* $AE68: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE6A:;
    /* $AE6A: 86 */ maybe_trigger_vblank(3); nes_write(0xC3, g_cpu.X);
label_AE6C:;
    /* $AE6C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE406 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE6F:;
    /* $AE6F: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AE71:;
    /* $AE71: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE73:;
    /* $AE73: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AE75:;
    /* $AE75: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE77:;
    /* $AE77: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE79:;
    /* $AE79: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE7B:;
    /* $AE7B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE7D:;
    /* $AE7D: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE7F:;
    /* $AE7F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE81:;
    /* $AE81: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x96FD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE84:;
    /* $AE84: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AE86:;
    /* $AE86: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0110 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE89:;
    /* $AE89: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAE89); return;
}

void func_A261_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b25");
#endif
label_A261:;
    /* $A261: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A263:;
    /* $A263: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A265:;
    /* $A265: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A267:;
    /* $A267: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A269:;
    /* $A269: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xE4) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A26B:;
    /* $A26B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A26D:;
    /* $A26D: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A26F:;
    /* $A26F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A270:;
    /* $A270: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A272:;
    /* $A272: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A274:;
    /* $A274: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A276:;
    /* $A276: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A278:;
    /* $A278: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A27A:;
    /* $A27A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x82 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A27E:;
    /* $A27E: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A280:;
    /* $A280: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A282:;
    /* $A282: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A288:;
    /* $A288: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A289:;
    /* $A289: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28B:;
    /* $A28B: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28D:;
    /* $A28D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28F:;
    /* $A28F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x82 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A293:;
    /* $A293: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A295:;
    /* $A295: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A297:;
    /* $A297: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A299:;
    /* $A299: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A29B:;
    /* $A29B: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A29D:;
    /* $A29D: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A29F:;
    /* $A29F: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2A1:;
    /* $A2A1: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x83); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2A3:;
    /* $A2A3: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2A5:;
    /* $A2A5: 86 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.X);
label_A2A7:;
    /* $A2A7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2A9:;
    /* $A2A9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02EE), 25); return; }
label_A2AB:;
    /* $A2AB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x9201 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2AE:;
    /* $A2AE: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2B0:;
    /* $A2B0: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2B2:;
    /* $A2B2: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2B4:;
    /* $A2B4: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2B6:;
    /* $A2B6: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A2B8:;
    /* $A2B8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2BA:;
    /* $A2BA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2BC:;
    /* $A2BC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF1); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2BE:;
    /* $A2BE: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_A2C0:;
    /* $A2C0: FC */ maybe_trigger_vblank(4); (void)nes_read((0x9201 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2C3:;
    /* $A2C3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2C5:;
    /* $A2C5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2C7:;
    /* $A2C7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2C9:;
    /* $A2C9: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2CB:;
    /* $A2CB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CD:;
    /* $A2CD: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2CF:;
    /* $A2CF: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A2D1:;
    /* $A2D1: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D3:;
    /* $A2D3: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2D4:;
    /* $A2D4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2D6:;
    /* $A2D6: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2D8:;
    /* $A2D8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DA:;
    /* $A2DA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2DC:;
    /* $A2DC: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DE:;
    /* $A2DE: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2E0:;
    /* $A2E0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2E2:;
    /* $A2E2: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2E4:;
    /* $A2E4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2E6:;
    /* $A2E6: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2E8:;
    /* $A2E8: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A2EA:;
    /* $A2EA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EC:;
    /* $A2EC: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2ED:;
    /* $A2ED: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2EF:;
    /* $A2EF: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2F1:;
    /* $A2F1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2F3:;
    /* $A2F3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2F5:;
    /* $A2F5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2F7:;
    /* $A2F7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2F9:;
    /* $A2F9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2FB:;
    /* $A2FB: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x80) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2FD:;
    /* $A2FD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2FF:;
    /* $A2FF: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A301:;
    /* $A301: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A303:;
    /* $A303: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A304:;
    /* $A304: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x438A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A307:;
    /* $A307: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA307); return;
label_A308:; return;
label_A30B:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A315:; return;
label_A318:; return;
label_A319:; return;
label_A31C:; return;
label_A31D:; return;
label_A320:; return;
label_A322:; return;
label_A323:; return;
label_A325:; return;
label_A326:; return;
label_A329:; return;
label_A32A:; return;
label_A32D:; return;
label_A32E:; return;
label_A331:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A33A:; return;
label_A33B:; return;
label_A33E:; return;
label_A33F:; return;
label_A342:; return;
label_A344:; return;
label_A346:; return;
label_A348:; return;
label_A34B:; return;
label_A34C:; return;
label_A34F:; return;
label_A350:; return;
label_A353:; return;
label_A355:; return;
label_A356:; return;
label_A358:; return;
label_A359:; return;
label_A35C:; return;
label_A35D:; return;
label_A360:; return;
label_A361:; return;
label_A364:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36D:; return;
label_A36E:; return;
label_A371:; return;
label_A372:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37B:; return;
label_A37E:; return;
label_A37F:; return;
label_A382:; return;
label_A383:; return;
label_A386:; return;
label_A388:; return;
label_A38A:; return;
label_A38B:; return;
label_A38D:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A397:; return;
label_A399:; return;
label_A39B:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B3:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BB:; return;
label_A3BD:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D1:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3DA:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E0:; return;
label_A3E2:; return;
label_A3E5:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3EA:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A401:; return;
label_A403:; return;
label_A405:; return;
label_A407:; return;
label_A408:; return;
label_A40A:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A415:; return;
label_A416:; return;
label_A418:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A420:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A42A:; return;
label_A42C:; return;
label_A42F:; return;
label_A431:; return;
label_A434:; return;
label_A437:; return;
label_A439:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A447:; return;
label_A449:; return;
label_A44C:; return;
label_A44F:; return;
label_A451:; return;
label_A454:; return;
label_A456:; return;
label_A459:; return;
label_A45C:; return;
label_A45E:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A469:; return;
label_A46C:; return;
label_A46E:; return;
label_A470:; return;
label_A472:; return;
label_A475:; return;
label_A477:; return;
label_A47A:; return;
label_A47D:; return;
label_A47F:; return;
label_A482:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A491:; return;
label_A492:; return;
label_A494:; return;
label_A497:; return;
label_A49A:; return;
label_A49C:; return;
label_A49F:; return;
label_A4A1:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B0:; return;
label_A4B3:; return;
label_A4B5:; return;
label_A4B8:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CC:; return;
label_A4CE:; return;
label_A4D1:; return;
label_A4D4:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DE:; return;
label_A4E0:; return;
label_A4E1:; return;
label_A4E3:; return;
label_A4E6:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A504:; return;
label_A507:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A511:; return;
label_A514:; return;
label_A516:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A527:; return;
label_A529:; return;
label_A52C:; return;
label_A52D:; return;
label_A52F:; return;
label_A530:; return;
label_A532:; return;
label_A535:; return;
label_A538:; return;
label_A53A:; return;
label_A53D:; return;
label_A53F:; return;
label_A541:; return;
label_A543:; return;
label_A545:; return;
label_A547:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A54F:; return;
label_A552:; return;
label_A554:; return;
label_A555:; return;
label_A557:; return;
label_A55A:; return;
label_A55C:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A564:; return;
label_A566:; return;
label_A568:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A574:; return;
label_A577:; return;
label_A578:; return;
label_A57B:; return;
label_A57C:; return;
label_A57F:; return;
label_A581:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A589:; return;
label_A58C:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A595:; return;
label_A596:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D2:; return;
label_A5D4:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FD:; return;
label_A600:; return;
label_A602:; return;
label_A605:; return;
label_A608:; return;
label_A609:; return;
label_A60B:; return;
label_A60E:; return;
label_A611:; return;
label_A613:; return;
label_A615:; return;
label_A617:; return;
label_A618:; return;
label_A61A:; return;
label_A61D:; return;
label_A61F:; return;
label_A621:; return;
label_A623:; return;
label_A626:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A635:; return;
label_A637:; return;
label_A63A:; return;
label_A63C:; return;
label_A63E:; return;
label_A63F:; return;
label_A642:; return;
label_A643:; return;
label_A644:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64D:; return;
label_A64E:; return;
label_A64F:; return;
label_A651:; return;
label_A652:; return;
label_A654:; return;
label_A657:; return;
label_A65A:; return;
label_A65C:; return;
label_A65F:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66C:; return;
label_A66E:; return;
label_A66F:; return;
label_A670:; return;
label_A673:; return;
label_A675:; return;
label_A678:; return;
label_A67B:; return;
label_A67D:; return;
label_A680:; return;
label_A682:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A4:; return;
label_A6A6:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C2:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FE:; return;
label_A6FF:; return;
label_A702:; return;
label_A705:; return;
label_A707:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70E:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71F:; return;
label_A720:; return;
label_A723:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73C:; return;
label_A73E:; return;
label_A740:; return;
label_A743:; return;
label_A746:; return;
label_A748:; return;
label_A74B:; return;
label_A74D:; return;
label_A74E:; return;
label_A750:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75C:; return;
label_A75F:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A767:; return;
label_A769:; return;
label_A76C:; return;
label_A76E:; return;
label_A770:; return;
label_A771:; return;
label_A772:; return;
label_A775:; return;
label_A776:; return;
label_A779:; return;
label_A77B:; return;
label_A77C:; return;
label_A77D:; return;
label_A780:; return;
label_A781:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A796:; return;
label_A799:; return;
label_A79A:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A2:; return;
label_A7A4:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A9:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BB:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CB:; return;
label_A7CD:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F3:; return;
label_A7F6:; return;
label_A7F9:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A801:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A807:; return;
label_A808:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A815:; return;
label_A818:; return;
label_A81A:; return;
label_A81B:; return;
label_A81D:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85C:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A869:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A885:; return;
label_A886:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A88F:; return;
label_A892:; return;
label_A893:; return;
label_A896:; return;
label_A897:; return;
label_A898:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AF:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8B8:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A909:; return;
label_A90B:; return;
label_A90D:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A92A:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A931:; return;
label_A933:; return;
label_A936:; return;
label_A938:; return;
label_A93A:; return;
label_A93B:; return;
label_A93E:; return;
label_A940:; return;
label_A943:; return;
label_A945:; return;
label_A946:; return;
label_A948:; return;
label_A94B:; return;
label_A94D:; return;
label_A950:; return;
label_A953:; return;
label_A956:; return;
label_A958:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96A:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A989:; return;
label_A98C:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9C0:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1D:; return;
label_AA20:; return;
label_AA22:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA42:; return;
label_AA43:; return;
label_AA46:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA55:; return;
label_AA58:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA63:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8A:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD7:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AADF:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB11:; return;
label_AB12:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB25:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB42:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB55:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB63:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB84:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB91:; return;
label_AB93:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9C:; return;
label_AB9D:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAD:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFC:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC30:; return;
label_AC32:; return;
label_AC35:; return;
label_AC37:; return;
label_AC38:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC56:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC74:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC94:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9E:; return;
label_ACA1:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD35:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD66:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBC:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE35:; return;
label_AE37:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECE:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED6:; return;
label_AED8:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF7:; return;
label_AEF9:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF04:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF13:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3E:; return;
label_AF40:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF51:; return;
label_AF54:; return;
label_AF55:; return;
label_AF58:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6D:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF75:; return;
label_AF76:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF85:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFED:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01D:; return;
label_B01E:; return;
label_B020:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02F:; return;
label_B031:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B040:; return;
label_B041:; return;
label_B044:; return;
label_B045:; return;
label_B048:; return;
label_B049:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05E:; return;
label_B061:; return;
label_B062:; return;
label_B065:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06C:; return;
label_B06E:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B07F:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B097:; return;
label_B09A:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EA:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F8:; return;
label_B0FA:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B131:; return;
label_B134:; return;
label_B137:; return;
label_B138:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B142:; return;
label_B144:; return;
label_B146:; return;
label_B148:; return;
label_B14B:; return;
label_B14D:; return;
label_B150:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B160:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B174:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B181:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B191:; return;
label_B193:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B8:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DD:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F7:; return;
label_B1FA:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B200:; return;
label_B203:; return;
label_B204:; return;
label_B207:; return;
label_B208:; return;
label_B20B:; return;
label_B20C:; return;
label_B20F:; return;
label_B210:; return;
label_B213:; return;
label_B214:; return;
label_B217:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21F:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B227:; return;
label_B229:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B234:; return;
label_B235:; return;
label_B238:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B251:; return;
label_B252:; return;
label_B255:; return;
label_B256:; return;
label_B259:; return;
label_B25A:; return;
label_B25D:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B266:; return;
label_B267:; return;
label_B26A:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B276:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27F:; return;
label_B280:; return;
label_B283:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28C:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B296:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A6:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AD:; return;
label_B2B0:; return;
label_B2B2:; return;
label_B2B4:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D4:; return;
label_B2D6:; return;
label_B2D8:; return;
label_B2DA:; return;
label_B2DC:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FD:; return;
label_B300:; return;
label_B302:; return;
label_B303:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30B:; return;
label_B30D:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31E:; return;
label_B321:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B329:; return;
label_B32B:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B336:; return;
label_B337:; return;
label_B339:; return;
label_B33C:; return;
label_B33E:; return;
label_B33F:; return;
label_B342:; return;
}

void func_9DA5_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DA5_b25");
#endif
label_9DA5:;
    /* $9DA5: EF */ maybe_trigger_vblank(6); { uint16_t a=0x029E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DA8:;
    /* $9DA8: FC */ maybe_trigger_vblank(4); (void)nes_read((0xAEEF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DAB:;
    /* $9DAB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9DAC:;
    /* $9DAC: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xCEFF); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9DAF:;
    /* $9DAF: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9DB1:;
    /* $9DB1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC28E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DB4:;
    /* $9DB4: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DB6:;
    /* $9DB6: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x04C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_9DB9:;
    /* $9DB9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC29E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DBC:;
    /* $9DBC: FC */ maybe_trigger_vblank(4); (void)nes_read((0xAEFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DBF:;
    /* $9DBF: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9DC1:;
    /* $9DC1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9DC2:;
    /* $9DC2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x81EC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DC5:;
    /* $9DC5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9DC6:;
    /* $9DC6: EF */ maybe_trigger_vblank(6); { uint16_t a=0x01EC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DC9:;
    /* $9DC9: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DCB:;
    /* $9DCB: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF681); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9DCE:;
    /* $9DCE: EF */ maybe_trigger_vblank(6); { uint16_t a=0x01CC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DD1:;
    /* $9DD1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9DD2:;
    /* $9DD2: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCEF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DD5:;
    /* $9DD5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DD7:;
    /* $9DD7: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x81DC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DDA:;
    /* $9DDA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9DDB:;
    /* $9DDB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9DDB); return;
}

void func_BDA5_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA5_b25");
#endif
label_BDA5:;
    /* $BDA5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BDA7:;
    /* $BDA7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDA7); return;
}

void func_8D61_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b25");
#endif
label_8D61:;
    /* $8D61: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03E4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D64:;
    /* $8D64: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8D65:;
    /* $8D65: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03B4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D68:;
    /* $8D68: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8D69:;
    /* $8D69: EF */ maybe_trigger_vblank(6); { uint16_t a=0x03B2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6C:;
    /* $8D6C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D6C); return;
}

void func_98C8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b25");
#endif
label_98C8:;
    /* $98C8: FC */ maybe_trigger_vblank(4); (void)nes_read((0xAE10 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98CB:;
    /* $98CB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98CD:;
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18AD), 25); return; }
label_98CF:;
    /* $98CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18AF), 25); return; }
label_98D3:;
    /* $98D3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D5:;
    /* $98D5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98D5); return;
}

void func_90CA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b25");
#endif
label_90CA:;
    /* $90CA: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90CB:;
    /* $90CB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90CD:;
    /* $90CD: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90CF:;
    /* $90CF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D1:;
    /* $90D1: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D3:;
    /* $90D3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D5:;
    /* $90D5: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D7:;
    /* $90D7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D9:;
    /* $90D9: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90DB:;
    /* $90DB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_90DF:;
    /* $90DF: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E3:;
    /* $90E3: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_90E5:;
    /* $90E5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E7:;
    /* $90E7: E2 */ maybe_trigger_vblank(2); /* NOP */
label_90E9:;
    /* $90E9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EB:;
    /* $90EB: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_90EC:;
    /* $90EC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90ED:;
    /* $90ED: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EF:;
    /* $90EF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_90F0:;
    /* $90F0: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90F1:;
    /* $90F1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90F3:;
    /* $90F3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90F3); return;
}

void func_B0CA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0CA_b25");
#endif
label_B0CA:;
    /* $B0CA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B0CC:;
    /* $B0CC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B0CE:;
    /* $B0CE: FA */ maybe_trigger_vblank(2); /* NOP */
label_B0CF:;
    /* $B0CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B0D1:;
    /* $B0D1: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B0D3:;
    /* $B0D3: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B0D5:;
    /* $B0D5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0D5); return;
}

void func_8D63_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b25");
#endif
label_8D63:;
    /* $8D63: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D65:;
    /* $8D65: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03B4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D68:;
    /* $8D68: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8D69:;
    /* $8D69: EF */ maybe_trigger_vblank(6); { uint16_t a=0x03B2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D6C:;
    /* $8D6C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D6C); return;
}

void func_8461_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b25");
#endif
label_8461:;
    /* $8461: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8463:;
    /* $8463: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8464:;
    /* $8464: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8466:;
    /* $8466: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xDCFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8469:;
    /* $8469: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x07 + g_cpu.X) & 0xFF), g_cpu.A);
label_846B:;
    /* $846B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x81CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_846E:;
    /* $846E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8470:;
    /* $8470: DA */ maybe_trigger_vblank(2); /* NOP */
label_8471:;
    /* $8471: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8473:;
    /* $8473: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8475:;
    /* $8475: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8477:;
    /* $8477: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8479:;
    /* $8479: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFC81 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_847C:;
    /* $847C: FA */ maybe_trigger_vblank(2); /* NOP */
label_847D:;
    /* $847D: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0081); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8480:;
    /* $8480: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8482:;
    /* $8482: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8484:;
    /* $8484: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xCA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8486:;
    /* $8486: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8488:;
    /* $8488: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8488); return;
}

void func_8561_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b25");
#endif
label_8561:;
    /* $8561: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFF43 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8564:;
    /* $8564: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8565:;
    /* $8565: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0243); FLAG_NZ(g_cpu.X);
label_8568:;
    /* $8568: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBEF8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_856B:;
    /* $856B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_856D:;
    /* $856D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_856E:;
    /* $856E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0203); FLAG_NZ(g_cpu.X);
label_8571:;
    /* $8571: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8573:;
    /* $8573: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFF43 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8576:;
    /* $8576: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x43AE + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8579:;
    /* $8579: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_857A:;
    /* $857A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBEF9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_857D:;
    /* $857D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857F:;
    /* $857F: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x03AE + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8582:;
    /* $8582: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF7); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8584:;
    /* $8584: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8584); return;
}

void func_A561_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A561_b25");
#endif
label_A561:;
    /* $A561: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A563:;
    /* $A563: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A566:;
    /* $A566: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56A:;
    /* $A56A: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A56F:;
    /* $A56F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B6), 25); return; }
label_A573:;
    /* $A573: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A574:;
    /* $A574: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4382 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A577:;
    /* $A577: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA577); return;
label_A578:; return;
label_A57B:; return;
label_A57C:; return;
label_A57F:; return;
label_A581:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A589:; return;
label_A58C:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A595:; return;
label_A596:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D2:; return;
label_A5D4:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FD:; return;
label_A600:; return;
label_A602:; return;
label_A605:; return;
label_A608:; return;
label_A609:; return;
label_A60B:; return;
label_A60E:; return;
label_A611:; return;
label_A613:; return;
label_A615:; return;
label_A617:; return;
label_A618:; return;
label_A61A:; return;
label_A61D:; return;
label_A61F:; return;
label_A621:; return;
label_A623:; return;
label_A626:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A635:; return;
label_A637:; return;
label_A63A:; return;
label_A63C:; return;
label_A63E:; return;
label_A63F:; return;
label_A642:; return;
label_A643:; return;
label_A644:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64D:; return;
label_A64E:; return;
label_A64F:; return;
label_A651:; return;
label_A652:; return;
label_A654:; return;
label_A657:; return;
label_A65A:; return;
label_A65C:; return;
label_A65F:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66C:; return;
label_A66E:; return;
label_A66F:; return;
label_A670:; return;
label_A673:; return;
label_A675:; return;
label_A678:; return;
label_A67B:; return;
label_A67D:; return;
label_A680:; return;
label_A682:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A4:; return;
label_A6A6:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C2:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FE:; return;
label_A6FF:; return;
label_A702:; return;
label_A705:; return;
label_A707:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70E:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71F:; return;
label_A720:; return;
label_A723:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73C:; return;
label_A73E:; return;
label_A740:; return;
label_A743:; return;
label_A746:; return;
label_A748:; return;
label_A74B:; return;
label_A74D:; return;
label_A74E:; return;
label_A750:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75C:; return;
label_A75F:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A767:; return;
label_A769:; return;
label_A76C:; return;
label_A76E:; return;
label_A770:; return;
label_A771:; return;
label_A772:; return;
label_A775:; return;
label_A776:; return;
label_A779:; return;
label_A77B:; return;
label_A77C:; return;
label_A77D:; return;
label_A780:; return;
label_A781:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A796:; return;
label_A799:; return;
label_A79A:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A2:; return;
label_A7A4:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A9:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BB:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CB:; return;
label_A7CD:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F3:; return;
label_A7F6:; return;
label_A7F9:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A801:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A807:; return;
label_A808:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A815:; return;
label_A818:; return;
label_A81A:; return;
label_A81B:; return;
label_A81D:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85C:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A869:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A885:; return;
label_A886:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A88F:; return;
label_A892:; return;
label_A893:; return;
label_A896:; return;
label_A897:; return;
label_A898:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AF:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8B8:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A909:; return;
label_A90B:; return;
label_A90D:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A92A:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A931:; return;
label_A933:; return;
label_A936:; return;
label_A938:; return;
label_A93A:; return;
label_A93B:; return;
label_A93E:; return;
label_A940:; return;
label_A943:; return;
label_A945:; return;
label_A946:; return;
label_A948:; return;
label_A94B:; return;
label_A94D:; return;
label_A950:; return;
label_A953:; return;
label_A956:; return;
label_A958:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96A:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A989:; return;
label_A98C:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9C0:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1D:; return;
label_AA20:; return;
label_AA22:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA42:; return;
label_AA43:; return;
label_AA46:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA55:; return;
label_AA58:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA63:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8A:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD7:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AADF:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB11:; return;
label_AB12:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB25:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB42:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB55:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB63:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB84:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB91:; return;
label_AB93:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9C:; return;
label_AB9D:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAD:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFC:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC30:; return;
label_AC32:; return;
label_AC35:; return;
label_AC37:; return;
label_AC38:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC56:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC74:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC94:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9E:; return;
label_ACA1:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD35:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD62:; return;
label_AD64:; return;
label_AD66:; return;
label_AD68:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD93:; return;
label_AD95:; return;
label_AD96:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBC:; return;
label_ADBE:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD9:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEB:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE12:; return;
label_AE15:; return;
label_AE16:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE20:; return;
label_AE22:; return;
label_AE25:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE35:; return;
label_AE37:; return;
label_AE3A:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE66:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE73:; return;
label_AE75:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECB:; return;
label_AECE:; return;
label_AECF:; return;
label_AED1:; return;
label_AED3:; return;
label_AED6:; return;
label_AED8:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF0:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF7:; return;
label_AEF9:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF04:; return;
label_AF06:; return;
label_AF09:; return;
label_AF0B:; return;
label_AF0C:; return;
label_AF0E:; return;
label_AF11:; return;
label_AF13:; return;
label_AF16:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3E:; return;
label_AF40:; return;
label_AF43:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF50:; return;
label_AF51:; return;
label_AF54:; return;
label_AF55:; return;
label_AF58:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6A:; return;
label_AF6D:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF72:; return;
label_AF75:; return;
label_AF76:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF85:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD0:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFED:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00C:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01D:; return;
label_B01E:; return;
label_B020:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02F:; return;
label_B031:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B040:; return;
label_B041:; return;
label_B044:; return;
label_B045:; return;
label_B048:; return;
label_B049:; return;
label_B04C:; return;
label_B04E:; return;
label_B050:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05E:; return;
label_B061:; return;
label_B062:; return;
label_B065:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06C:; return;
label_B06E:; return;
label_B071:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B07F:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B08A:; return;
label_B08D:; return;
label_B08F:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B097:; return;
label_B09A:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B4:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0C0:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EA:; return;
label_B0EC:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F2:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F8:; return;
label_B0FA:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B107:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12C:; return;
label_B12F:; return;
label_B131:; return;
label_B134:; return;
label_B137:; return;
label_B138:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B142:; return;
label_B144:; return;
label_B146:; return;
label_B148:; return;
label_B14B:; return;
label_B14D:; return;
label_B150:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B160:; return;
label_B162:; return;
label_B164:; return;
label_B166:; return;
label_B168:; return;
label_B16A:; return;
label_B16C:; return;
label_B16E:; return;
label_B170:; return;
label_B172:; return;
label_B174:; return;
label_B176:; return;
label_B178:; return;
label_B17A:; return;
label_B17C:; return;
label_B17E:; return;
label_B181:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B189:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B191:; return;
label_B193:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B8:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1DA:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DD:; return;
label_B1DF:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F7:; return;
label_B1FA:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B200:; return;
label_B203:; return;
label_B204:; return;
label_B207:; return;
label_B208:; return;
label_B20B:; return;
label_B20C:; return;
label_B20F:; return;
label_B210:; return;
label_B213:; return;
label_B214:; return;
label_B217:; return;
label_B218:; return;
label_B21B:; return;
label_B21C:; return;
label_B21F:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B227:; return;
label_B229:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B234:; return;
label_B235:; return;
label_B238:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B248:; return;
label_B249:; return;
label_B24A:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B251:; return;
label_B252:; return;
label_B255:; return;
label_B256:; return;
label_B259:; return;
label_B25A:; return;
label_B25D:; return;
label_B260:; return;
label_B262:; return;
label_B263:; return;
label_B266:; return;
label_B267:; return;
label_B26A:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B276:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27F:; return;
label_B280:; return;
label_B283:; return;
label_B284:; return;
label_B287:; return;
label_B288:; return;
label_B28B:; return;
label_B28C:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B296:; return;
label_B298:; return;
label_B299:; return;
label_B29C:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A5:; return;
label_B2A6:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AD:; return;
label_B2B0:; return;
label_B2B2:; return;
label_B2B4:; return;
label_B2B6:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D4:; return;
label_B2D6:; return;
label_B2D8:; return;
label_B2DA:; return;
label_B2DC:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E4:; return;
label_B2E6:; return;
label_B2E8:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2F0:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2FA:; return;
label_B2FD:; return;
label_B300:; return;
label_B302:; return;
label_B303:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30B:; return;
label_B30D:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31E:; return;
label_B321:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B329:; return;
label_B32B:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B336:; return;
label_B337:; return;
label_B339:; return;
label_B33C:; return;
label_B33E:; return;
label_B33F:; return;
label_B342:; return;
label_B343:; return;
label_B345:; return;
label_B348:; return;
label_B34A:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B352:; return;
label_B354:; return;
label_B357:; return;
label_B359:; return;
label_B35A:; return;
label_B35C:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B364:; return;
label_B366:; return;
label_B369:; return;
label_B36B:; return;
label_B36C:; return;
label_B36F:; return;
label_B370:; return;
label_B372:; return;
label_B375:; return;
label_B377:; return;
label_B378:; return;
label_B37A:; return;
label_B37C:; return;
label_B37F:; return;
label_B381:; return;
label_B384:; return;
label_B386:; return;
label_B387:; return;
label_B389:; return;
label_B38C:; return;
label_B38E:; return;
label_B391:; return;
label_B394:; return;
label_B395:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B3A0:; return;
label_B3A1:; return;
label_B3A3:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3A9:; return;
label_B3AB:; return;
label_B3AD:; return;
label_B3B0:; return;
label_B3B2:; return;
label_B3B5:; return;
label_B3B7:; return;
label_B3BA:; return;
label_B3BD:; return;
label_B3BF:; return;
label_B3C1:; return;
label_B3C2:; return;
label_B3C4:; return;
label_B3C7:; return;
label_B3C9:; return;
label_B3CA:; return;
label_B3CD:; return;
label_B3CE:; return;
label_B3D0:; return;
label_B3D3:; return;
label_B3D5:; return;
label_B3D6:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E2:; return;
label_B3E4:; return;
label_B3E7:; return;
label_B3E9:; return;
label_B3EB:; return;
label_B3ED:; return;
label_B3EE:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F4:; return;
label_B3F6:; return;
label_B3F8:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B400:; return;
label_B402:; return;
label_B404:; return;
label_B406:; return;
label_B408:; return;
label_B40A:; return;
label_B40C:; return;
label_B40E:; return;
label_B410:; return;
label_B412:; return;
label_B413:; return;
label_B415:; return;
label_B417:; return;
label_B419:; return;
label_B41B:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B423:; return;
label_B425:; return;
label_B427:; return;
label_B429:; return;
label_B42B:; return;
label_B42D:; return;
label_B42F:; return;
label_B431:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B43A:; return;
label_B43C:; return;
label_B43D:; return;
label_B440:; return;
label_B441:; return;
label_B444:; return;
label_B446:; return;
label_B448:; return;
label_B449:; return;
label_B44B:; return;
label_B44E:; return;
label_B451:; return;
label_B453:; return;
label_B455:; return;
label_B457:; return;
label_B45A:; return;
label_B45B:; return;
label_B45E:; return;
label_B45F:; return;
label_B462:; return;
label_B463:; return;
label_B466:; return;
label_B468:; return;
label_B46B:; return;
label_B46C:; return;
label_B46F:; return;
label_B471:; return;
label_B472:; return;
label_B474:; return;
label_B477:; return;
label_B479:; return;
label_B47A:; return;
label_B47D:; return;
label_B47E:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B486:; return;
label_B489:; return;
label_B48A:; return;
label_B48B:; return;
label_B48D:; return;
label_B490:; return;
label_B492:; return;
label_B493:; return;
label_B495:; return;
label_B498:; return;
label_B49B:; return;
label_B49E:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A4:; return;
label_B4A7:; return;
label_B4A9:; return;
label_B4AB:; return;
label_B4AD:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C4:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CA:; return;
label_B4CC:; return;
label_B4CF:; return;
label_B4D0:; return;
label_B4D3:; return;
label_B4D4:; return;
label_B4D5:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DA:; return;
label_B4DD:; return;
label_B4DE:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E5:; return;
label_B4E7:; return;
label_B4E9:; return;
label_B4EC:; return;
label_B4EE:; return;
label_B4EF:; return;
label_B4F2:; return;
label_B4F3:; return;
label_B4F6:; return;
label_B4F7:; return;
label_B4FA:; return;
label_B4FC:; return;
label_B4FD:; return;
label_B4FF:; return;
label_B502:; return;
label_B503:; return;
label_B506:; return;
label_B508:; return;
label_B50A:; return;
label_B50D:; return;
label_B50F:; return;
label_B510:; return;
label_B513:; return;
label_B514:; return;
label_B517:; return;
label_B518:; return;
label_B51B:; return;
label_B51D:; return;
label_B51E:; return;
label_B520:; return;
label_B523:; return;
label_B524:; return;
label_B527:; return;
label_B529:; return;
label_B52B:; return;
label_B52D:; return;
label_B52F:; return;
label_B531:; return;
label_B533:; return;
label_B535:; return;
label_B537:; return;
label_B53A:; return;
label_B53B:; return;
label_B53E:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B545:; return;
label_B548:; return;
label_B549:; return;
label_B54C:; return;
label_B54D:; return;
label_B550:; return;
label_B552:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55A:; return;
label_B55B:; return;
label_B55D:; return;
label_B560:; return;
label_B562:; return;
label_B564:; return;
label_B566:; return;
label_B568:; return;
label_B569:; return;
label_B56C:; return;
label_B56D:; return;
label_B56F:; return;
label_B572:; return;
label_B574:; return;
label_B576:; return;
label_B578:; return;
label_B57A:; return;
label_B57C:; return;
label_B57E:; return;
label_B580:; return;
label_B582:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B589:; return;
label_B58B:; return;
label_B58D:; return;
label_B58E:; return;
label_B591:; return;
label_B592:; return;
label_B594:; return;
label_B597:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59F:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A8:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B4:; return;
label_B5B7:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CD:; return;
label_B5CE:; return;
label_B5D0:; return;
label_B5D1:; return;
label_B5D2:; return;
label_B5D4:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DE:; return;
label_B5E1:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F1:; return;
label_B5F4:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B600:; return;
label_B602:; return;
label_B605:; return;
label_B608:; return;
label_B60A:; return;
label_B60D:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B617:; return;
label_B61A:; return;
label_B61C:; return;
label_B61E:; return;
label_B620:; return;
label_B622:; return;
label_B624:; return;
label_B625:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B632:; return;
label_B634:; return;
label_B637:; return;
label_B63A:; return;
label_B63C:; return;
}

void func_92DF_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92DF_b25");
#endif
label_92DF:;
    /* $92DF: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_92E0:;
    /* $92E0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92E0); return;
}

void func_98B3_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98B3_b25");
#endif
label_98B3:;
    /* $98B3: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4294 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B6:;
    /* $98B6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98B7:;
    /* $98B7: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xA4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98B9:;
    /* $98B9: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_98BA:;
    /* $98BA: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98BC:;
    /* $98BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98BE:;
    /* $98BE: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0B03 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_98C1:;
    /* $98C1: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xCC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98C3:;
    /* $98C3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98C5:;
    /* $98C5: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_98C6:;
    /* $98C6: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_98C7:;
    /* $98C7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_98C9:;
    /* $98C9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1879), 25); return; }
label_98CB:;
    /* $98CB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98CD:;
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18AD), 25); return; }
label_98CF:;
    /* $98CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18AF), 25); return; }
label_98D3:;
    /* $98D3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D5:;
    /* $98D5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98D5); return;
}

void func_98E7_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98E7_b25");
#endif
label_98E7:;
    /* $98E7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98E9:;
    /* $98E9: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD2; g_cpu.C=(g_cpu.X>=0xD2)?1:0; FLAG_NZ(r&0xFF); }
label_98EB:;
    /* $98EB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98ED:;
    /* $98ED: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x84 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98EF:;
    /* $98EF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98F0:;
    /* $98F0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98F2:;
    /* $98F2: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_98F4:;
    /* $98F4: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98F6:;
    /* $98F6: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_98F7:;
    /* $98F7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98F7); return;
}

void func_98E9_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98E9_b25");
#endif
label_98E9:;
    /* $98E9: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD2; g_cpu.C=(g_cpu.X>=0xD2)?1:0; FLAG_NZ(r&0xFF); }
label_98EB:;
    /* $98EB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98ED:;
    /* $98ED: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x84 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98EF:;
    /* $98EF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98F0:;
    /* $98F0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98F2:;
    /* $98F2: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_98F4:;
    /* $98F4: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98F6:;
    /* $98F6: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_98F7:;
    /* $98F7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98F7); return;
}

void func_B8EB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8EB_b25");
#endif
label_B8EB:;
    /* $B8EB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x029A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B8EE:;
    /* $B8EE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18EF), 25); return; }
label_B8F0:;
    /* $B8F0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B8F1:;
    /* $B8F1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B8F2:;
    /* $B8F2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB8F2); return;
label_B8F3:; return;
label_B8F6:; return;
label_B8F7:; return;
label_B8FA:; return;
label_B8FC:; return;
label_B8FE:; return;
label_B900:; return;
label_B903:; return;
label_B904:; return;
label_B907:; return;
label_B908:; return;
label_B90B:; return;
label_B90C:; return;
label_B90F:; return;
label_B910:; return;
label_B913:; return;
label_B915:; return;
label_B916:; return;
label_B917:; return;
label_B919:; return;
label_B91B:; return;
label_B91C:; return;
label_B91F:; return;
label_B920:; return;
label_B922:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92C:; return;
label_B92E:; return;
label_B930:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93C:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B946:; return;
label_B949:; return;
label_B94A:; return;
label_B94D:; return;
label_B94E:; return;
label_B951:; return;
label_B952:; return;
label_B955:; return;
label_B956:; return;
label_B959:; return;
label_B95A:; return;
label_B95D:; return;
label_B95F:; return;
label_B962:; return;
label_B963:; return;
label_B966:; return;
label_B967:; return;
label_B96A:; return;
label_B96B:; return;
label_B96E:; return;
label_B96F:; return;
label_B972:; return;
label_B973:; return;
label_B976:; return;
label_B977:; return;
label_B97A:; return;
label_B97C:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B984:; return;
label_B985:; return;
label_B987:; return;
label_B988:; return;
label_B98B:; return;
label_B98C:; return;
label_B98F:; return;
label_B990:; return;
label_B993:; return;
label_B995:; return;
label_B997:; return;
label_B99A:; return;
label_B99B:; return;
label_B99D:; return;
label_B99F:; return;
label_B9A0:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AC:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B4:; return;
label_B9B5:; return;
label_B9B8:; return;
label_B9B9:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C0:; return;
label_B9C2:; return;
label_B9C5:; return;
label_B9C6:; return;
label_B9C9:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D1:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D6:; return;
label_B9D9:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E1:; return;
label_B9E3:; return;
label_B9E5:; return;
label_B9E7:; return;
label_B9E8:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9EF:; return;
label_B9F2:; return;
label_B9F4:; return;
label_B9F7:; return;
label_B9F9:; return;
label_B9FA:; return;
label_B9FD:; return;
label_B9FE:; return;
label_BA00:; return;
label_BA02:; return;
label_BA04:; return;
label_BA06:; return;
label_BA08:; return;
label_BA0B:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA10:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA1B:; return;
label_BA1C:; return;
label_BA1F:; return;
label_BA20:; return;
label_BA23:; return;
label_BA25:; return;
label_BA28:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2D:; return;
label_BA30:; return;
label_BA32:; return;
label_BA33:; return;
label_BA34:; return;
label_BA35:; return;
label_BA38:; return;
label_BA39:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA3F:; return;
label_BA40:; return;
label_BA43:; return;
label_BA44:; return;
label_BA47:; return;
label_BA48:; return;
label_BA4A:; return;
label_BA4B:; return;
label_BA4C:; return;
label_BA4F:; return;
label_BA50:; return;
label_BA52:; return;
label_BA55:; return;
label_BA56:; return;
label_BA59:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5E:; return;
label_BA61:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA69:; return;
label_BA6A:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA72:; return;
label_BA73:; return;
label_BA76:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7B:; return;
label_BA7E:; return;
label_BA7F:; return;
label_BA82:; return;
label_BA83:; return;
label_BA86:; return;
label_BA87:; return;
label_BA8A:; return;
label_BA8C:; return;
label_BA8F:; return;
label_BA91:; return;
label_BA93:; return;
label_BA94:; return;
label_BA97:; return;
label_BA98:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA0:; return;
label_BAA3:; return;
label_BAA5:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAD:; return;
label_BAB0:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB8:; return;
label_BAB9:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC1:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC6:; return;
label_BAC9:; return;
label_BACB:; return;
label_BACC:; return;
label_BACE:; return;
label_BAD1:; return;
label_BAD2:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BAD8:; return;
label_BADA:; return;
label_BADB:; return;
label_BADE:; return;
label_BADF:; return;
label_BAE2:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAE9:; return;
label_BAEB:; return;
label_BAEE:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF7:; return;
label_BAF8:; return;
label_BAFB:; return;
label_BAFC:; return;
label_BAFF:; return;
label_BB00:; return;
label_BB03:; return;
label_BB04:; return;
label_BB07:; return;
label_BB08:; return;
label_BB0B:; return;
label_BB0D:; return;
label_BB0E:; return;
label_BB10:; return;
label_BB11:; return;
label_BB14:; return;
label_BB15:; return;
label_BB18:; return;
label_BB19:; return;
label_BB1C:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB24:; return;
label_BB26:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2C:; return;
label_BB2E:; return;
label_BB31:; return;
label_BB34:; return;
label_BB36:; return;
label_BB38:; return;
label_BB39:; return;
label_BB3C:; return;
label_BB3D:; return;
label_BB3F:; return;
label_BB40:; return;
label_BB41:; return;
label_BB43:; return;
label_BB44:; return;
label_BB45:; return;
label_BB48:; return;
label_BB49:; return;
label_BB4B:; return;
label_BB4D:; return;
label_BB4F:; return;
label_BB52:; return;
label_BB53:; return;
label_BB56:; return;
label_BB57:; return;
label_BB5A:; return;
label_BB5B:; return;
label_BB5E:; return;
label_BB5F:; return;
label_BB62:; return;
label_BB63:; return;
label_BB66:; return;
label_BB67:; return;
label_BB6A:; return;
label_BB6B:; return;
label_BB6D:; return;
label_BB70:; return;
label_BB73:; return;
label_BB74:; return;
label_BB77:; return;
label_BB78:; return;
label_BB7B:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB80:; return;
label_BB83:; return;
label_BB84:; return;
label_BB87:; return;
label_BB88:; return;
label_BB8B:; return;
label_BB8D:; return;
label_BB8F:; return;
label_BB90:; return;
label_BB93:; return;
label_BB94:; return;
label_BB96:; return;
label_BB97:; return;
label_BB98:; return;
label_BB9A:; return;
label_BB9B:; return;
label_BB9C:; return;
label_BB9F:; return;
label_BBA0:; return;
label_BBA2:; return;
label_BBA4:; return;
label_BBA6:; return;
label_BBA9:; return;
label_BBAA:; return;
label_BBAD:; return;
label_BBAE:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB4:; return;
label_BBB5:; return;
label_BBB6:; return;
label_BBB9:; return;
label_BBBA:; return;
label_BBBD:; return;
label_BBBF:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC6:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCE:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD2:; return;
label_BBD3:; return;
label_BBD6:; return;
label_BBD7:; return;
label_BBDA:; return;
label_BBDB:; return;
label_BBDE:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE4:; return;
label_BBE6:; return;
label_BBE8:; return;
label_BBEB:; return;
label_BBEC:; return;
label_BBEF:; return;
label_BBF0:; return;
label_BBF3:; return;
label_BBF4:; return;
label_BBF7:; return;
label_BBF8:; return;
label_BBFB:; return;
label_BBFC:; return;
label_BBFF:; return;
label_BC00:; return;
label_BC03:; return;
label_BC05:; return;
label_BC08:; return;
label_BC09:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC10:; return;
label_BC12:; return;
label_BC13:; return;
label_BC14:; return;
label_BC15:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1C:; return;
label_BC1E:; return;
label_BC21:; return;
label_BC24:; return;
label_BC26:; return;
label_BC28:; return;
label_BC2B:; return;
label_BC2E:; return;
label_BC2F:; return;
label_BC32:; return;
label_BC35:; return;
label_BC37:; return;
label_BC39:; return;
label_BC3B:; return;
label_BC3E:; return;
label_BC41:; return;
label_BC42:; return;
label_BC45:; return;
label_BC46:; return;
label_BC49:; return;
label_BC4A:; return;
label_BC4D:; return;
label_BC4E:; return;
label_BC51:; return;
label_BC52:; return;
label_BC55:; return;
label_BC57:; return;
label_BC5A:; return;
label_BC5B:; return;
label_BC5E:; return;
label_BC5F:; return;
label_BC62:; return;
label_BC63:; return;
label_BC66:; return;
label_BC67:; return;
label_BC6A:; return;
label_BC6B:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC72:; return;
label_BC74:; return;
label_BC75:; return;
label_BC77:; return;
label_BC78:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC83:; return;
label_BC85:; return;
label_BC87:; return;
label_BC8A:; return;
label_BC8B:; return;
label_BC8D:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC91:; return;
label_BC94:; return;
label_BC95:; return;
label_BC98:; return;
label_BC99:; return;
label_BC9C:; return;
label_BC9D:; return;
label_BCA0:; return;
label_BCA2:; return;
label_BCA3:; return;
label_BCA4:; return;
label_BCA5:; return;
label_BCA8:; return;
label_BCA9:; return;
label_BCAC:; return;
label_BCAE:; return;
label_BCB0:; return;
label_BCB2:; return;
label_BCB5:; return;
label_BCB6:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBD:; return;
label_BCBF:; return;
label_BCC0:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC5:; return;
label_BCC6:; return;
label_BCC9:; return;
label_BCCB:; return;
label_BCCD:; return;
label_BCCF:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD3:; return;
label_BCD6:; return;
label_BCD7:; return;
label_BCDA:; return;
label_BCDC:; return;
label_BCDF:; return;
label_BCE1:; return;
label_BCE2:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE8:; return;
label_BCEA:; return;
label_BCEC:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF2:; return;
label_BCF3:; return;
label_BCF4:; return;
label_BCF6:; return;
label_BCF7:; return;
label_BCF9:; return;
label_BCFB:; return;
label_BCFD:; return;
label_BCFF:; return;
label_BD00:; return;
label_BD01:; return;
label_BD04:; return;
label_BD05:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0C:; return;
label_BD0D:; return;
label_BD10:; return;
label_BD11:; return;
label_BD14:; return;
label_BD15:; return;
label_BD18:; return;
label_BD1A:; return;
label_BD1C:; return;
label_BD1D:; return;
label_BD1E:; return;
label_BD21:; return;
label_BD22:; return;
label_BD25:; return;
label_BD27:; return;
label_BD29:; return;
label_BD2A:; return;
label_BD2D:; return;
label_BD2E:; return;
label_BD31:; return;
label_BD33:; return;
label_BD35:; return;
label_BD38:; return;
label_BD3B:; return;
label_BD3C:; return;
label_BD3F:; return;
label_BD41:; return;
label_BD43:; return;
label_BD46:; return;
label_BD49:; return;
label_BD4B:; return;
label_BD4E:; return;
label_BD51:; return;
label_BD52:; return;
label_BD53:; return;
label_BD55:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5E:; return;
label_BD60:; return;
label_BD62:; return;
label_BD64:; return;
label_BD65:; return;
label_BD67:; return;
label_BD69:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6E:; return;
label_BD70:; return;
label_BD72:; return;
label_BD74:; return;
label_BD76:; return;
label_BD77:; return;
label_BD79:; return;
label_BD7B:; return;
label_BD7D:; return;
label_BD7F:; return;
label_BD80:; return;
label_BD82:; return;
label_BD84:; return;
label_BD86:; return;
label_BD88:; return;
label_BD89:; return;
label_BD8B:; return;
label_BD8D:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD92:; return;
label_BD94:; return;
label_BD96:; return;
label_BD98:; return;
label_BD9A:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BD9F:; return;
label_BDA1:; return;
label_BDA3:; return;
label_BDA5:; return;
label_BDA7:; return;
label_BDA8:; return;
label_BDAA:; return;
label_BDAC:; return;
label_BDAE:; return;
label_BDB0:; return;
label_BDB3:; return;
label_BDB5:; return;
label_BDB7:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBD:; return;
label_BDBF:; return;
label_BDC1:; return;
label_BDC3:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC8:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCF:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD5:; return;
label_BDD6:; return;
label_BDD8:; return;
label_BDDA:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE1:; return;
label_BDE3:; return;
label_BDE6:; return;
label_BDE9:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE06:; return;
label_BE07:; return;
label_BE09:; return;
label_BE0B:; return;
label_BE0D:; return;
label_BE0F:; return;
label_BE12:; return;
label_BE15:; return;
label_BE18:; return;
label_BE1A:; return;
label_BE1B:; return;
label_BE1D:; return;
label_BE1E:; return;
label_BE1F:; return;
label_BE21:; return;
label_BE22:; return;
label_BE24:; return;
label_BE25:; return;
label_BE27:; return;
label_BE29:; return;
label_BE2B:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE31:; return;
label_BE33:; return;
label_BE35:; return;
label_BE37:; return;
label_BE38:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE42:; return;
label_BE45:; return;
label_BE46:; return;
label_BE48:; return;
label_BE4B:; return;
label_BE4E:; return;
label_BE50:; return;
label_BE53:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5B:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE63:; return;
label_BE66:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6E:; return;
label_BE71:; return;
label_BE74:; return;
label_BE76:; return;
label_BE79:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE82:; return;
label_BE84:; return;
label_BE86:; return;
label_BE88:; return;
label_BE8A:; return;
label_BE8C:; return;
label_BE8E:; return;
label_BE90:; return;
label_BE92:; return;
label_BE94:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA0:; return;
label_BEA3:; return;
label_BEA5:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB3:; return;
label_BEB5:; return;
label_BEB8:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC2:; return;
label_BEC5:; return;
label_BEC7:; return;
label_BEC9:; return;
label_BECB:; return;
label_BECE:; return;
label_BED1:; return;
label_BED3:; return;
label_BED5:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDE:; return;
label_BEE0:; return;
label_BEE2:; return;
label_BEE4:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEEA:; return;
label_BEEC:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF6:; return;
label_BEF8:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BF00:; return;
label_BF02:; return;
label_BF03:; return;
label_BF05:; return;
label_BF07:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF11:; return;
label_BF13:; return;
label_BF15:; return;
label_BF17:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1D:; return;
label_BF1F:; return;
label_BF20:; return;
label_BF22:; return;
label_BF24:; return;
label_BF25:; return;
label_BF27:; return;
label_BF2A:; return;
label_BF2C:; return;
label_BF2D:; return;
label_BF2F:; return;
label_BF32:; return;
label_BF34:; return;
label_BF36:; return;
label_BF38:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF42:; return;
label_BF44:; return;
label_BF46:; return;
label_BF48:; return;
label_BF4A:; return;
label_BF4C:; return;
label_BF4F:; return;
label_BF51:; return;
label_BF53:; return;
label_BF55:; return;
label_BF57:; return;
label_BF59:; return;
label_BF5B:; return;
label_BF5D:; return;
label_BF5F:; return;
label_BF61:; return;
label_BF63:; return;
label_BF65:; return;
label_BF67:; return;
label_BF69:; return;
label_BF6C:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF72:; return;
label_BF73:; return;
label_BF75:; return;
label_BF77:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7B:; return;
label_BF7D:; return;
label_BF80:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8D:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF92:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9D:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA2:; return;
label_BFA4:; return;
label_BFA5:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFA9:; return;
label_BFAA:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCD:; return;
label_BFCE:; return;
label_BFD0:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD4:; return;
label_BFD6:; return;
label_BFD8:; return;
label_BFDA:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE3:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF6:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_BFFF:; return;
label_C000:; return;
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
label_C7E5:; return;
label_C7E6:; return;
label_C7E7:; return;
label_C7E8:; return;
label_C7E9:; return;
label_C7EA:; return;
label_C7EB:; return;
label_C7EC:; return;
label_C7ED:; return;
label_C7EE:; return;
label_C7EF:; return;
label_C7F0:; return;
label_C7F1:; return;
label_C7F2:; return;
label_C7F3:; return;
label_C7F4:; return;
label_C7F6:; return;
label_C7F8:; return;
label_C7FA:; return;
label_C7FC:; return;
label_C7FE:; return;
label_C7FF:; return;
label_C800:; return;
label_C801:; return;
label_C802:; return;
label_C803:; return;
label_C804:; return;
label_C805:; return;
label_C807:; return;
label_C809:; return;
label_C80B:; return;
label_C80D:; return;
label_C80F:; return;
label_C811:; return;
label_C813:; return;
label_C815:; return;
label_C817:; return;
label_C819:; return;
label_C81B:; return;
label_C81D:; return;
label_C81E:; return;
label_C81F:; return;
label_C820:; return;
label_C821:; return;
label_C823:; return;
label_C825:; return;
label_C826:; return;
label_C827:; return;
label_C828:; return;
label_C829:; return;
label_C82B:; return;
label_C82D:; return;
label_C830:; return;
label_C833:; return;
label_C836:; return;
label_C839:; return;
label_C83B:; return;
label_C83D:; return;
label_C83E:; return;
label_C83F:; return;
label_C840:; return;
label_C842:; return;
label_C844:; return;
label_C846:; return;
label_C848:; return;
label_C84A:; return;
label_C84C:; return;
label_C84D:; return;
label_C84E:; return;
label_C84F:; return;
label_C852:; return;
label_C853:; return;
label_C856:; return;
label_C859:; return;
label_C85C:; return;
label_C85F:; return;
label_C861:; return;
label_C862:; return;
}

void func_9EC6_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC6_b25");
#endif
label_9EC6:;
    /* $9EC6: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x81; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EC8:;
    /* $9EC8: 0E */ maybe_trigger_vblank(6); { uint16_t a=0xC405; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ECB:;
    /* $9ECB: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ECD:;
    /* $9ECD: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x05 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ECF:;
    /* $9ECF: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0F81 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ED2:;
    /* $9ED2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9ED4:;
    /* $9ED4: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED6:;
    /* $9ED6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ED8:;
    /* $9ED8: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDA:;
    /* $9EDA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDC:;
    /* $9EDC: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDE:;
    /* $9EDE: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE0:;
    /* $9EE0: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0E01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ maybe_trigger_vblank(6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_BEC6_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC6_b25");
#endif
label_BEC6:;
    /* $BEC6: EB */ maybe_trigger_vblank(2); { uint8_t m=0xD4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BEC8:;
    /* $BEC8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BECA:;
    /* $BECA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BECC:;
    /* $BECC: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BECE:;
    /* $BECE: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE6FB + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BED1:;
    /* $BED1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BED3:;
    /* $BED3: EB */ maybe_trigger_vblank(2); { uint8_t m=0xF4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BED5:;
    /* $BED5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BED7:;
    /* $BED7: EB */ maybe_trigger_vblank(2); { uint8_t m=0xE4; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BED9:;
    /* $BED9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BEDB:;
    /* $BEDB: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x03D6 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BEDE:;
    /* $BEDE: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BEE0:;
    /* $BEE0: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BEE2:;
    /* $BEE2: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BEE4:;
    /* $BEE4: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xC0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BEE6:;
    /* $BEE6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BEE8:;
    /* $BEE8: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BEEA:;
    /* $BEEA: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BEEC:;
    /* $BEEC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BEEE:;
    /* $BEEE: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BEF0:;
    /* $BEF0: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BEF2:;
    /* $BEF2: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BEF4:;
    /* $BEF4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xCC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BEF6:;
    /* $BEF6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BEF8:;
    /* $BEF8: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BEFA:;
    /* $BEFA: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BEFC:;
    /* $BEFC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF3); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BEFE:;
    /* $BEFE: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_BF00:;
    /* $BF00: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF02:;
    /* $BF02: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BF03:;
    /* $BF03: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF05:;
    /* $BF05: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF07:;
    /* $BF07: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF09:;
    /* $BF09: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF0B:;
    /* $BF0B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF0D:;
    /* $BF0D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xCC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF0F:;
    /* $BF0F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF11:;
    /* $BF11: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF13:;
    /* $BF13: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF15:;
    /* $BF15: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF17:;
    /* $BF17: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_BF18:;
    /* $BF18: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF1A:;
    /* $BF1A: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF1D:;
    /* $BF1D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF1F:;
    /* $BF1F: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_BF20:;
    /* $BF20: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF22:;
    /* $BF22: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF24:;
    /* $BF24: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_BF25:;
    /* $BF25: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF27:;
    /* $BF27: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x03C8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF2A:;
    /* $BF2A: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF2C:;
    /* $BF2C: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_BF2D:;
    /* $BF2D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF2F:;
    /* $BF2F: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xCAF3); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF32:;
    /* $BF32: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF34:;
    /* $BF34: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF36:;
    /* $BF36: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF38:;
    /* $BF38: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF3A:;
    /* $BF3A: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF3C:;
    /* $BF3C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF3E:;
    /* $BF3E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF40:;
    /* $BF40: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xF0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF42:;
    /* $BF42: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF44:;
    /* $BF44: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xE0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF46:;
    /* $BF46: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF48:;
    /* $BF48: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF4A:;
    /* $BF4A: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF4C:;
    /* $BF4C: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xCAF3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BF4F:;
    /* $BF4F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF51:;
    /* $BF51: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF53:;
    /* $BF53: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF55:;
    /* $BF55: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF57:;
    /* $BF57: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF59:;
    /* $BF59: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF5B:;
    /* $BF5B: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF5D:;
    /* $BF5D: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xF0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF5F:;
    /* $BF5F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF61:;
    /* $BF61: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xE0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF63:;
    /* $BF63: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF65:;
    /* $BF65: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF67:;
    /* $BF67: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BF69:;
    /* $BF69: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xCAF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF6C:;
    /* $BF6C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF6E:;
    /* $BF6E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF6F:;
    /* $BF6F: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_BF70:;
    /* $BF70: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF72:;
    /* $BF72: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF73:;
    /* $BF73: E2 */ maybe_trigger_vblank(2); /* NOP */
label_BF75:;
    /* $BF75: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x02 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF77:;
    /* $BF77: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_BF78:;
    /* $BF78: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF7A:;
    /* $BF7A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_BF7B:;
    /* $BF7B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1F7E), 25); return; }
label_BF7D:;
    /* $BF7D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE0F2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF80:;
    /* $BF80: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF82:;
    /* $BF82: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_BF83:;
    /* $BF83: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1F86), 25); return; }
label_BF85:;
    /* $BF85: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xEC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BF87:;
    /* $BF87: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_BF88:;
    /* $BF88: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BF89:;
    /* $BF89: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF8B:;
    /* $BF8B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF8C:;
    /* $BF8C: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_BF8D:;
    /* $BF8D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF8F:;
    /* $BF8F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF90:;
    /* $BF90: E2 */ maybe_trigger_vblank(2); /* NOP */
label_BF92:;
    /* $BF92: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF94:;
    /* $BF94: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_BF95:;
    /* $BF95: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF97:;
    /* $BF97: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_BF98:;
    /* $BF98: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BFDB; }
label_BF9A:;
    /* $BF9A: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE0F2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF9D:;
    /* $BF9D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF9F:;
    /* $BF9F: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_BFA0:;
    /* $BFA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BFE3; }
label_BFA2:;
    /* $BFA2: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BFA4:;
    /* $BFA4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFA4); return;
label_BFA5:;
    /* $BFA5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFA5); return;
label_BFA6:;
    /* $BFA6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFA6); return;
label_BFA7:;
    /* $BFA7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFA7); return;
label_BFA8:;
    /* $BFA8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFA8); return;
label_BFA9:;
    /* $BFA9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFA9); return;
label_BFAA:;
    /* $BFAA: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BFB0; }
label_BFAC:;
    /* $BFAC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFAC); return;
label_BFAD:;
    /* $BFAD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFAD); return;
label_BFAE:;
    /* $BFAE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFAE); return;
label_BFAF:;
    /* $BFAF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFAF); return;
label_BFB0:;
    /* $BFB0: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBFB0; g_rti_bank = 25; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BFB1:;
    /* $BFB1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFB1); return;
label_BFB2:;
    /* $BFB2: 80 */ maybe_trigger_vblank(2); /* NOP */
label_BFB4:;
    /* $BFB4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFB4); return;
label_BFB5:;
    /* $BFB5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFB5); return;
label_BFB6:;
    /* $BFB6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFB6); return;
label_BFB7:;
    /* $BFB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFB7); return;
label_BFB8:;
    /* $BFB8: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_BFBA:;
    /* $BFBA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFBA); return;
label_BFBB:;
    /* $BFBB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFBB); return;
label_BFBC:;
    /* $BFBC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFBC); return;
label_BFBD:;
    /* $BFBD: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x40); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BFBF:;
    /* $BFBF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFBF); return;
label_BFC0:;
    /* $BFC0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_BFC2:;
    /* $BFC2: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BFC3:;
    /* $BFC3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BFC5:;
    /* $BFC5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BFC7:;
    /* $BFC7: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BFE9; }
label_BFC9:;
    /* $BFC9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFC9); return;
label_BFCA:;
    /* $BFCA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFCA); return;
label_BFCB:;
    /* $BFCB: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BFCD:;
    /* $BFCD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFCD); return;
label_BFCE:;
    /* $BFCE: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BFD0:;
    /* $BFD0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x40 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BFD2:;
    /* $BFD2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_BFD3:;
    /* $BFD3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFD3); return;
label_BFD4:;
    /* $BFD4: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BFD6:;
    /* $BFD6: 84 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.Y);
label_BFD8:;
    /* $BFD8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_BFDA:;
    /* $BFDA: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BFDB:;
    /* $BFDB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFDB); return;
label_BFDC:;
    /* $BFDC: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BFDE; }
label_BFDE:;
    /* $BFDE: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BFDF:;
    /* $BFDF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BFE1:;
    /* $BFE1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFE1); return;
label_BFE2:;
    /* $BFE2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFE2); return;
label_BFE3:;
    /* $BFE3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFE3); return;
label_BFE4:;
    /* $BFE4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFE4); return;
label_BFE5:;
    /* $BFE5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BFE7; }
label_BFE7:;
    /* $BFE7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFE7); return;
label_BFE8:;
    /* $BFE8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BFE9:;
    /* $BFE9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFE9); return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF6:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_BFFF:; return;
label_C000:; return;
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
label_C7E5:; return;
label_C7E6:; return;
label_C7E7:; return;
label_C7E8:; return;
label_C7E9:; return;
label_C7EA:; return;
label_C7EB:; return;
label_C7EC:; return;
label_C7ED:; return;
label_C7EE:; return;
label_C7EF:; return;
label_C7F0:; return;
label_C7F1:; return;
label_C7F2:; return;
label_C7F3:; return;
label_C7F4:; return;
label_C7F6:; return;
label_C7F8:; return;
label_C7FA:; return;
label_C7FC:; return;
label_C7FE:; return;
label_C7FF:; return;
label_C800:; return;
label_C801:; return;
label_C802:; return;
label_C803:; return;
label_C804:; return;
label_C805:; return;
label_C807:; return;
label_C809:; return;
label_C80B:; return;
label_C80D:; return;
label_C80F:; return;
label_C811:; return;
label_C813:; return;
label_C815:; return;
label_C817:; return;
label_C819:; return;
label_C81B:; return;
label_C81D:; return;
label_C81E:; return;
label_C81F:; return;
label_C820:; return;
label_C821:; return;
label_C823:; return;
label_C825:; return;
label_C826:; return;
label_C827:; return;
label_C828:; return;
label_C829:; return;
label_C82B:; return;
label_C82D:; return;
label_C830:; return;
label_C833:; return;
label_C836:; return;
label_C839:; return;
label_C83B:; return;
label_C83D:; return;
label_C83E:; return;
label_C83F:; return;
label_C840:; return;
label_C842:; return;
label_C844:; return;
label_C846:; return;
label_C848:; return;
label_C84A:; return;
label_C84C:; return;
label_C84D:; return;
label_C84E:; return;
label_C84F:; return;
label_C852:; return;
label_C853:; return;
label_C856:; return;
label_C859:; return;
label_C85C:; return;
label_C85F:; return;
label_C861:; return;
label_C862:; return;
label_C863:; return;
label_C865:; return;
label_C867:; return;
label_C869:; return;
label_C86B:; return;
label_C86D:; return;
label_C86E:; return;
label_C870:; return;
label_C871:; return;
label_C872:; return;
label_C874:; return;
label_C877:; return;
label_C87A:; return;
label_C87C:; return;
label_C87E:; return;
label_C87F:; return;
label_C881:; return;
label_C883:; return;
label_C885:; return;
label_C887:; return;
label_C888:; return;
label_C88B:; return;
label_C88E:; return;
label_C891:; return;
label_C894:; return;
label_C896:; return;
label_C897:; return;
label_C899:; return;
label_C89B:; return;
label_C89D:; return;
label_C89E:; return;
label_C89F:; return;
label_C8A1:; return;
label_C8A3:; return;
label_C8AC:; return;
label_C8AE:; return;
label_C8B0:; return;
label_C8B2:; return;
label_C8B3:; return;
label_C8B6:; return;
label_C8B9:; return;
label_C8BC:; return;
label_C8BE:; return;
label_C8BF:; return;
label_C8C1:; return;
label_C8C3:; return;
label_C8C5:; return;
label_C8C7:; return;
label_C8C8:; return;
label_C8CA:; return;
label_C8CD:; return;
label_C8CF:; return;
label_C8D0:; return;
label_C8D2:; return;
label_C8D4:; return;
label_C8D6:; return;
label_C8D9:; return;
label_C8DC:; return;
label_C8DF:; return;
label_C8E0:; return;
label_C8E1:; return;
label_C8E3:; return;
label_C8E4:; return;
label_C8E6:; return;
label_C8E8:; return;
label_C8EA:; return;
label_C8EC:; return;
label_C8ED:; return;
label_C8EE:; return;
label_C8F0:; return;
label_C8F1:; return;
label_C8F3:; return;
label_C8F4:; return;
label_C8F5:; return;
label_C8F7:; return;
label_C8F9:; return;
label_C8FB:; return;
label_C8FD:; return;
label_C8FE:; return;
label_C900:; return;
label_C901:; return;
label_C902:; return;
label_C904:; return;
label_C907:; return;
label_C909:; return;
label_C90A:; return;
label_C90B:; return;
label_C90D:; return;
label_C90E:; return;
label_C910:; return;
label_C911:; return;
label_C912:; return;
label_C914:; return;
label_C916:; return;
label_C918:; return;
label_C91A:; return;
label_C91C:; return;
label_C91F:; return;
label_C920:; return;
label_C922:; return;
label_C924:; return;
label_C926:; return;
label_C928:; return;
label_C92B:; return;
label_C92E:; return;
label_C92F:; return;
label_C931:; return;
label_C932:; return;
label_C933:; return;
label_C935:; return;
label_C937:; return;
label_C939:; return;
label_C93B:; return;
label_C93D:; return;
label_C93F:; return;
label_C941:; return;
label_C943:; return;
label_C945:; return;
label_C947:; return;
label_C949:; return;
label_C94C:; return;
label_C94F:; return;
label_C950:; return;
label_C952:; return;
label_C954:; return;
label_C956:; return;
label_C958:; return;
label_C95B:; return;
label_C95D:; return;
label_C960:; return;
label_C963:; return;
label_C966:; return;
label_C967:; return;
label_C969:; return;
label_C96B:; return;
label_C96D:; return;
label_C970:; return;
label_C972:; return;
label_C975:; return;
label_C976:; return;
label_C978:; return;
label_C97A:; return;
label_C97C:; return;
label_C97F:; return;
label_C982:; return;
label_C985:; return;
label_C986:; return;
label_C988:; return;
label_C98A:; return;
label_C98C:; return;
label_C98F:; return;
label_C991:; return;
label_C994:; return;
label_C995:; return;
label_C997:; return;
label_C999:; return;
label_C99A:; return;
label_C99C:; return;
label_C99E:; return;
label_C9A0:; return;
label_C9A2:; return;
label_C9A5:; return;
label_C9A8:; return;
label_C9AA:; return;
label_C9AD:; return;
label_C9AE:; return;
label_C9B1:; return;
label_C9B3:; return;
label_C9B5:; return;
label_C9B7:; return;
label_C9B9:; return;
label_C9BB:; return;
label_C9BC:; return;
label_C9BF:; return;
label_C9C1:; return;
label_C9C3:; return;
label_C9C5:; return;
label_C9C7:; return;
label_C9C9:; return;
label_C9CB:; return;
label_C9CC:; return;
label_C9CE:; return;
label_C9CF:; return;
label_C9D0:; return;
label_C9D2:; return;
label_C9D3:; return;
label_C9D5:; return;
label_C9D6:; return;
label_C9D7:; return;
label_C9D8:; return;
label_C9DB:; return;
label_C9DD:; return;
label_C9DF:; return;
label_C9E1:; return;
label_C9E2:; return;
label_C9E3:; return;
label_C9E5:; return;
label_C9E7:; return;
label_C9E9:; return;
label_C9EA:; return;
label_C9EB:; return;
label_C9ED:; return;
label_C9EF:; return;
label_C9F1:; return;
label_C9F2:; return;
label_C9F3:; return;
label_C9F4:; return;
label_C9F6:; return;
label_C9F8:; return;
label_C9FA:; return;
label_C9FB:; return;
label_C9FC:; return;
label_C9FD:; return;
label_C9FF:; return;
label_CA01:; return;
label_CA02:; return;
label_CA03:; return;
label_CA05:; return;
label_CA07:; return;
label_CA09:; return;
label_CA0B:; return;
label_CA0D:; return;
label_CA0F:; return;
label_CA11:; return;
label_CA12:; return;
label_CA14:; return;
label_CA16:; return;
label_CA17:; return;
label_CA19:; return;
label_CA1A:; return;
label_CA1C:; return;
label_CA1F:; return;
label_CA22:; return;
label_CA25:; return;
label_CA28:; return;
label_CA29:; return;
label_CA2A:; return;
label_CA2C:; return;
label_CA2E:; return;
label_CA30:; return;
label_CA32:; return;
label_CA34:; return;
label_CA35:; return;
label_CA37:; return;
label_CA39:; return;
label_CA3B:; return;
label_CA3C:; return;
label_CA3E:; return;
label_CA3F:; return;
label_CA40:; return;
label_CA41:; return;
label_CA42:; return;
label_CA44:; return;
label_CA46:; return;
label_CA48:; return;
label_CA4A:; return;
label_CA4C:; return;
label_CA4F:; return;
label_CA51:; return;
label_CA52:; return;
label_CA54:; return;
label_CA56:; return;
label_CA57:; return;
label_CA59:; return;
label_CA5A:; return;
label_CA5C:; return;
label_CA5F:; return;
label_CA62:; return;
label_CA65:; return;
label_CA68:; return;
label_CA69:; return;
label_CA6A:; return;
label_CA6C:; return;
label_CA6E:; return;
label_CA70:; return;
label_CA72:; return;
label_CA74:; return;
label_CA75:; return;
label_CA77:; return;
label_CA79:; return;
label_CA7B:; return;
label_CA7C:; return;
label_CA7E:; return;
label_CA7F:; return;
label_CA80:; return;
label_CA81:; return;
label_CA83:; return;
label_CA85:; return;
label_CA87:; return;
label_CA89:; return;
label_CA8B:; return;
label_CA8E:; return;
label_CA91:; return;
label_CA94:; return;
label_CA96:; return;
label_CA99:; return;
label_CA9C:; return;
label_CA9F:; return;
label_CAA1:; return;
label_CAA3:; return;
label_CAA5:; return;
label_CAA8:; return;
label_CAAB:; return;
label_CAAC:; return;
label_CAAE:; return;
label_CAB1:; return;
label_CAB3:; return;
label_CAB6:; return;
label_CAB9:; return;
label_CABC:; return;
label_CABF:; return;
label_CAC0:; return;
label_CAC2:; return;
label_CAC4:; return;
label_CAC5:; return;
label_CAC7:; return;
label_CAC8:; return;
label_CACB:; return;
label_CACD:; return;
label_CACF:; return;
label_CAD1:; return;
label_CAD3:; return;
label_CAD5:; return;
label_CAD8:; return;
label_CADA:; return;
label_CADD:; return;
label_CADF:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAF0:; return;
label_CAF3:; return;
label_CAF6:; return;
label_CAF7:; return;
label_CAFA:; return;
label_CAFC:; return;
label_CAFE:; return;
label_CB00:; return;
label_CB02:; return;
label_CB04:; return;
label_CB06:; return;
label_CB08:; return;
label_CB0B:; return;
label_CB0D:; return;
label_CB0E:; return;
label_CB10:; return;
label_CB12:; return;
label_CB15:; return;
label_CB17:; return;
label_CB1A:; return;
label_CB1D:; return;
label_CB1F:; return;
label_CB21:; return;
label_CB23:; return;
label_CB25:; return;
label_CB27:; return;
label_CB29:; return;
label_CB2B:; return;
label_CB2D:; return;
label_CB2F:; return;
label_CB31:; return;
label_CB34:; return;
label_CB37:; return;
label_CB39:; return;
label_CB3B:; return;
label_CB3E:; return;
label_CB40:; return;
label_CB43:; return;
label_CB45:; return;
label_CB47:; return;
label_CB49:; return;
label_CB4C:; return;
label_CB4F:; return;
label_CB51:; return;
label_CB53:; return;
label_CB55:; return;
label_CB57:; return;
label_CB59:; return;
label_CB5A:; return;
label_CB5C:; return;
label_CB5E:; return;
label_CB60:; return;
label_CB62:; return;
label_CB64:; return;
label_CB66:; return;
label_CB69:; return;
label_CB6C:; return;
label_CB6F:; return;
label_CB70:; return;
label_CB71:; return;
label_CB77:; return;
label_CB78:; return;
label_CB79:; return;
label_CB7B:; return;
label_CB7E:; return;
label_CB81:; return;
label_CB84:; return;
label_CB87:; return;
label_CB8A:; return;
label_CB8D:; return;
label_CB90:; return;
label_CB93:; return;
label_CB96:; return;
label_CB99:; return;
label_CB9C:; return;
label_CB9E:; return;
label_CBA1:; return;
label_CBA2:; return;
label_CBA3:; return;
label_CBA4:; return;
label_CBA5:; return;
label_CBA6:; return;
label_CBA7:; return;
label_CBAA:; return;
label_CBAC:; return;
label_CBAD:; return;
label_CBAE:; return;
label_CBAF:; return;
label_CBB1:; return;
label_CBB2:; return;
label_CBB5:; return;
label_CBB6:; return;
label_CBB9:; return;
label_CBBB:; return;
label_CBBE:; return;
label_CBC0:; return;
label_CBC3:; return;
label_CBC5:; return;
label_CBC8:; return;
label_CBCA:; return;
label_CBCD:; return;
label_CBCF:; return;
label_CBD2:; return;
label_CBD4:; return;
label_CBD7:; return;
label_CBD9:; return;
label_CBDC:; return;
label_CBDE:; return;
label_CBE1:; return;
label_CBE4:; return;
label_CBE7:; return;
label_CBEA:; return;
label_CBED:; return;
label_CBF0:; return;
label_CBF3:; return;
label_CBF6:; return;
label_CBF9:; return;
label_CBFC:; return;
label_CBFF:; return;
label_CC02:; return;
label_CC05:; return;
label_CC08:; return;
label_CC0B:; return;
label_CC0E:; return;
label_CC11:; return;
label_CC13:; return;
label_CC15:; return;
label_CC17:; return;
label_CC1A:; return;
label_CC1B:; return;
label_CC1D:; return;
label_CC20:; return;
label_CC23:; return;
label_CC25:; return;
label_CC28:; return;
label_CC29:; return;
label_CC2B:; return;
label_CC2E:; return;
label_CC31:; return;
label_CC33:; return;
label_CC36:; return;
label_CC38:; return;
label_CC3B:; return;
label_CC3E:; return;
label_CC41:; return;
label_CC44:; return;
label_CC47:; return;
label_CC48:; return;
label_CC4B:; return;
label_CC4C:; return;
label_CC4F:; return;
label_CC51:; return;
label_CC52:; return;
label_CC53:; return;
label_CC56:; return;
label_CC59:; return;
label_CC5A:; return;
label_CC5D:; return;
label_CC5F:; return;
label_CC62:; return;
label_CC63:; return;
label_CC66:; return;
label_CC67:; return;
label_CC69:; return;
label_CC6A:; return;
label_CC6C:; return;
label_CC6F:; return;
label_CC71:; return;
label_CC74:; return;
label_CC77:; return;
label_CC7A:; return;
label_CC7D:; return;
label_CC80:; return;
label_CC83:; return;
label_CC85:; return;
label_CC88:; return;
label_CC8B:; return;
label_CC8E:; return;
label_CC91:; return;
label_CC92:; return;
label_CC95:; return;
label_CC96:; return;
label_CC97:; return;
label_CC9A:; return;
label_CC9B:; return;
label_CC9E:; return;
label_CC9F:; return;
label_CCA0:; return;
label_CCA2:; return;
label_CCA5:; return;
label_CCA7:; return;
label_CCA8:; return;
label_CCA9:; return;
label_CCAA:; return;
label_CCAD:; return;
label_CCAF:; return;
label_CCB0:; return;
label_CCB1:; return;
label_CCB2:; return;
label_CCB5:; return;
label_CCB8:; return;
label_CCB9:; return;
label_CCBC:; return;
label_CCBE:; return;
label_CCC1:; return;
label_CCC2:; return;
label_CCC3:; return;
label_CCC4:; return;
label_CCC5:; return;
label_CCC6:; return;
label_CCC7:; return;
label_CCCA:; return;
label_CCCD:; return;
label_CCD0:; return;
label_CCD3:; return;
label_CCD4:; return;
label_CCD7:; return;
label_CCD8:; return;
label_CCDB:; return;
label_CCDD:; return;
label_CCE0:; return;
label_CCE3:; return;
label_CCE4:; return;
label_CCE5:; return;
label_CCE8:; return;
label_CCEB:; return;
label_CCED:; return;
label_CCEF:; return;
label_CCF2:; return;
label_CCF5:; return;
label_CCF8:; return;
label_CCFA:; return;
label_CCFD:; return;
label_CD00:; return;
label_CD02:; return;
label_CD05:; return;
label_CD07:; return;
label_CD09:; return;
label_CD0A:; return;
label_CD0C:; return;
label_CD0F:; return;
label_CD12:; return;
label_CD13:; return;
label_CD16:; return;
label_CD19:; return;
label_CD1C:; return;
label_CD1E:; return;
label_CD1F:; return;
label_CD20:; return;
label_CD22:; return;
label_CD25:; return;
label_CD28:; return;
label_CD2B:; return;
label_CD2E:; return;
label_CD30:; return;
label_CD33:; return;
label_CD36:; return;
label_CD39:; return;
label_CD3C:; return;
label_CD3F:; return;
label_CD42:; return;
label_CD44:; return;
label_CD46:; return;
label_CD48:; return;
label_CD49:; return;
label_CD4B:; return;
label_CD4C:; return;
label_CD4E:; return;
label_CD4F:; return;
label_CD52:; return;
label_CD54:; return;
label_CD56:; return;
label_CD59:; return;
label_CD5B:; return;
label_CD5D:; return;
label_CD5F:; return;
label_CD60:; return;
label_CD61:; return;
label_CD63:; return;
label_CD66:; return;
label_CD67:; return;
label_CD68:; return;
label_CD6B:; return;
label_CD6D:; return;
label_CD6F:; return;
label_CD72:; return;
label_CD75:; return;
label_CD76:; return;
label_CD79:; return;
label_CD7B:; return;
label_CD7E:; return;
label_CD81:; return;
label_CD83:; return;
label_CD86:; return;
label_CD89:; return;
label_CD8C:; return;
label_CD8F:; return;
label_CD91:; return;
label_CD93:; return;
label_CD96:; return;
label_CD99:; return;
label_CD9C:; return;
label_CD9E:; return;
label_CDA1:; return;
label_CDA4:; return;
label_CDA7:; return;
label_CDAA:; return;
label_CDAD:; return;
label_CDAF:; return;
label_CDB2:; return;
label_CDB4:; return;
label_CDB7:; return;
label_CDB9:; return;
label_CDBC:; return;
label_CDBE:; return;
label_CDC1:; return;
label_CDC4:; return;
label_CDC6:; return;
label_CDC8:; return;
label_CDC9:; return;
label_CDCA:; return;
label_CDCB:; return;
label_CDCD:; return;
label_CDCE:; return;
label_CDD0:; return;
label_CDD1:; return;
label_CDD3:; return;
label_CDD5:; return;
label_CDD7:; return;
label_CDD9:; return;
label_CDDB:; return;
label_CDDD:; return;
label_CDDF:; return;
label_CDE1:; return;
label_CDE3:; return;
label_CDE5:; return;
label_CDE6:; return;
label_CDE8:; return;
label_CDEB:; return;
label_CDEC:; return;
label_CDED:; return;
label_CDEF:; return;
label_CDF0:; return;
label_CDF1:; return;
label_CDF2:; return;
label_CDF3:; return;
label_CDF4:; return;
label_CDF7:; return;
label_CDFA:; return;
label_CDFD:; return;
label_CE00:; return;
label_CE03:; return;
label_CE04:; return;
label_CE07:; return;
label_CE0A:; return;
label_CE0D:; return;
label_CE10:; return;
label_CE2D:; return;
label_CE30:; return;
label_CE31:; return;
label_CE33:; return;
label_CE35:; return;
label_CE37:; return;
label_CE38:; return;
label_CE3B:; return;
label_CE3D:; return;
label_CE3F:; return;
label_CE41:; return;
label_CE43:; return;
label_CE45:; return;
label_CE47:; return;
label_CE49:; return;
label_CE4C:; return;
label_CE4F:; return;
label_CE51:; return;
label_CE53:; return;
label_CE56:; return;
label_CE57:; return;
label_CE5A:; return;
label_CE5C:; return;
label_CE5D:; return;
label_CE5E:; return;
label_CE61:; return;
label_CE63:; return;
label_CE66:; return;
label_CE68:; return;
label_CE6A:; return;
label_CE6C:; return;
label_CE6E:; return;
label_CE70:; return;
label_CE73:; return;
label_CE76:; return;
label_CE79:; return;
label_CE7B:; return;
label_CE7C:; return;
label_CE7E:; return;
label_CE80:; return;
label_CE81:; return;
label_CE83:; return;
label_CE85:; return;
label_CE87:; return;
label_CE8A:; return;
label_CE8C:; return;
label_CE8E:; return;
label_CE90:; return;
label_CE92:; return;
label_CE95:; return;
label_CE97:; return;
label_CE99:; return;
label_CE9A:; return;
label_CE9C:; return;
label_CE9E:; return;
label_CEA0:; return;
label_CEA2:; return;
label_CEA4:; return;
label_CEA6:; return;
label_CEA8:; return;
label_CEAA:; return;
label_CEAC:; return;
label_CEAE:; return;
label_CEB0:; return;
label_CEB1:; return;
label_CEB3:; return;
label_CEB4:; return;
label_CEB6:; return;
label_CEB9:; return;
}

void func_8C0F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C0F_b25");
#endif
label_8C0F:;
    /* $8C0F: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x9C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C11:;
    /* $8C11: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C13:;
    /* $8C13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BC1), 25); return; }
label_8C15:;
    /* $8C15: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8C16:;
    /* $8C16: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C18:;
    /* $8C18: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8C19:;
    /* $8C19: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8C1A:;
    /* $8C1A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C1C:;
    /* $8C1C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8C1D:;
    /* $8C1D: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8C1E:;
    /* $8C1E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xAA10 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C21:;
    /* $8C21: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C22:;
    /* $8C22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA800 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C25:;
    /* $8C25: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C27:;
    /* $8C27: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB3), 25); return; }
label_8C29:;
    /* $8C29: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C2B:;
    /* $8C2B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB5), 25); return; }
label_8C2D:;
    /* $8C2D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C2F:;
    /* $8C2F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8C31:;
    /* $8C31: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C33:;
    /* $8C33: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8C35:;
    /* $8C35: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x14 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C37:;
    /* $8C37: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BC3), 25); return; }
label_8C39:;
    /* $8C39: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C3B:;
    /* $8C3B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BC5), 25); return; }
label_8C3D:;
    /* $8C3D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C3F:;
    /* $8C3F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8C41:;
    /* $8C41: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C43:;
    /* $8C43: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8C45:;
    /* $8C45: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C47:;
    /* $8C47: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BEF), 25); return; }
label_8C49:;
    /* $8C49: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C4B:;
    /* $8C4B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xA4; g_cpu.C=(g_cpu.X>=0xA4)?1:0; FLAG_NZ(r&0xFF); }
label_8C4D:;
    /* $8C4D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C4F:;
    /* $8C4F: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C51:;
    /* $8C51: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8C52:;
    /* $8C52: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C54:;
    /* $8C54: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xD8; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C56:;
    /* $8C56: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C58:;
    /* $8C58: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x8C1B); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C5B:;
    /* $8C5B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C5D:;
    /* $8C5D: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x438C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C60:;
    /* $8C60: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C62:;
    /* $8C62: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF442); FLAG_NZ(g_cpu.Y);
label_8C65:;
    /* $8C65: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C65); return;
}

void func_98AD_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98AD_b25");
#endif
label_98AD:;
    /* $98AD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_98AF:;
    /* $98AF: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98B1:;
    /* $98B1: C2 */ maybe_trigger_vblank(2); /* NOP */
label_98B3:;
    /* $98B3: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4294 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B6:;
    /* $98B6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98B7:;
    /* $98B7: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xA4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98B9:;
    /* $98B9: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_98BA:;
    /* $98BA: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98BC:;
    /* $98BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98BE:;
    /* $98BE: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0B03 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_98C1:;
    /* $98C1: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xCC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98C3:;
    /* $98C3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98C5:;
    /* $98C5: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_98C6:;
    /* $98C6: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_98C7:;
    /* $98C7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_98C9:;
    /* $98C9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1879), 25); return; }
label_98CB:;
    /* $98CB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98CD:;
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98AD;
    }
label_98CF:;
    /* $98CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98AF;
    }
label_98D3:;
    /* $98D3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D5:;
    /* $98D5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98D5); return;
}

void func_98AF_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98AF_b25");
#endif
label_98AF:;
    /* $98AF: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98B1:;
    /* $98B1: C2 */ maybe_trigger_vblank(2); /* NOP */
label_98B3:;
    /* $98B3: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4294 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B6:;
    /* $98B6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98B7:;
    /* $98B7: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xA4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98B9:;
    /* $98B9: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_98BA:;
    /* $98BA: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x0E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98BC:;
    /* $98BC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98BE:;
    /* $98BE: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0B03 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_98C1:;
    /* $98C1: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xCC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98C3:;
    /* $98C3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98C5:;
    /* $98C5: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_98C6:;
    /* $98C6: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_98C7:;
    /* $98C7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_98C9:;
    /* $98C9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1879), 25); return; }
label_98CB:;
    /* $98CB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98CD:;
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18AD), 25); return; }
label_98CF:;
    /* $98CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98AF;
    }
label_98D3:;
    /* $98D3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D5:;
    /* $98D5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98D5); return;
}

void func_8BC1_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BC1_b25");
#endif
label_8BC1:;
    /* $8BC1: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8BC2:;
    /* $8BC2: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8BC5:;
    /* $8BC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B73), 25); return; }
label_8BC7:;
    /* $8BC7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8BC8:;
    /* $8BC8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BCA:;
    /* $8BCA: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8BCB:;
    /* $8BCB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BCD:;
    /* $8BCD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BCD); return;
}

void func_8BB3_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BB3_b25");
#endif
label_8BB3:;
    /* $8BB3: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BB5:;
    /* $8BB5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x43F6 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8BB8:;
    /* $8BB8: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xD9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBA:;
    /* $8BBA: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBC:;
    /* $8BBC: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBE:;
    /* $8BBE: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8BC1:;
    /* $8BC1: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8BC2:;
    /* $8BC2: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8BC5:;
    /* $8BC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B73), 25); return; }
label_8BC7:;
    /* $8BC7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8BC8:;
    /* $8BC8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BCA:;
    /* $8BCA: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8BCB:;
    /* $8BCB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BCD:;
    /* $8BCD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BCD); return;
}

void func_8BB5_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BB5_b25");
#endif
label_8BB5:;
    /* $8BB5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x43F6 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8BB8:;
    /* $8BB8: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xD9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBA:;
    /* $8BBA: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBC:;
    /* $8BBC: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBE:;
    /* $8BBE: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8BC1:;
    /* $8BC1: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8BC2:;
    /* $8BC2: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_8BC5:;
    /* $8BC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B73), 25); return; }
label_8BC7:;
    /* $8BC7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8BC8:;
    /* $8BC8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BCA:;
    /* $8BCA: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8BCB:;
    /* $8BCB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BCD:;
    /* $8BCD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BCD); return;
}

void func_8BC3_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BC3_b25");
#endif
label_8BC3:;
    /* $8BC3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BC5:;
    /* $8BC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B73), 25); return; }
label_8BC7:;
    /* $8BC7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8BC8:;
    /* $8BC8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BCA:;
    /* $8BCA: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8BCB:;
    /* $8BCB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BCD:;
    /* $8BCD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BCD); return;
}

void func_8BC5_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BC5_b25");
#endif
label_8BC5:;
    /* $8BC5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B73), 25); return; }
label_8BC7:;
    /* $8BC7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8BC8:;
    /* $8BC8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BCA:;
    /* $8BCA: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8BCB:;
    /* $8BCB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BCD:;
    /* $8BCD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BCD); return;
}

void func_8BEF_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BEF_b25");
#endif
label_8BEF:;
    /* $8BEF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BF1:;
    /* $8BF1: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8BF4:;
    /* $8BF4: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xDF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF6:;
    /* $8BF6: 94 */ maybe_trigger_vblank(4); nes_write((0x03 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8BF8:;
    /* $8BF8: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA6EF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BFB:;
    /* $8BFB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BFD:;
    /* $8BFD: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x03A4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8C00:;
    /* $8C00: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8C01:;
    /* $8C01: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x13) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C03:;
    /* $8C03: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x43F6 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C06:;
    /* $8C06: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD9); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C08:;
    /* $8C08: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0A:;
    /* $8C0A: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x9C11 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0D:;
    /* $8C0D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x1A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C0F:;
    /* $8C0F: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x9C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C11:;
    /* $8C11: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C13:;
    /* $8C13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BC1), 25); return; }
label_8C15:;
    /* $8C15: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8C16:;
    /* $8C16: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C18:;
    /* $8C18: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_8C19:;
    /* $8C19: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8C1A:;
    /* $8C1A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C1C:;
    /* $8C1C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8C1D:;
    /* $8C1D: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8C1E:;
    /* $8C1E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xAA10 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C21:;
    /* $8C21: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C22:;
    /* $8C22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA800 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C25:;
    /* $8C25: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C27:;
    /* $8C27: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB3), 25); return; }
label_8C29:;
    /* $8C29: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C2B:;
    /* $8C2B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB5), 25); return; }
label_8C2D:;
    /* $8C2D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C2F:;
    /* $8C2F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8C31:;
    /* $8C31: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C33:;
    /* $8C33: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8C35:;
    /* $8C35: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x14 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C37:;
    /* $8C37: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BC3), 25); return; }
label_8C39:;
    /* $8C39: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C3B:;
    /* $8C3B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BC5), 25); return; }
label_8C3D:;
    /* $8C3D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C3F:;
    /* $8C3F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8C41:;
    /* $8C41: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C43:;
    /* $8C43: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8C45:;
    /* $8C45: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8C47:;
    /* $8C47: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BEF;
    }
label_8C49:;
    /* $8C49: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C4B:;
    /* $8C4B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xA4; g_cpu.C=(g_cpu.X>=0xA4)?1:0; FLAG_NZ(r&0xFF); }
label_8C4D:;
    /* $8C4D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C4F:;
    /* $8C4F: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C51:;
    /* $8C51: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8C52:;
    /* $8C52: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C54:;
    /* $8C54: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xD8; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C56:;
    /* $8C56: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C58:;
    /* $8C58: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x8C1B); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C5B:;
    /* $8C5B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C5D:;
    /* $8C5D: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x438C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C60:;
    /* $8C60: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C62:;
    /* $8C62: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF442); FLAG_NZ(g_cpu.Y);
label_8C65:;
    /* $8C65: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C65); return;
}

void func_82D0_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D0_b25");
#endif
label_82D0:;
    /* $82D0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82D1:;
    /* $82D1: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_82D2:;
    /* $82D2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x81D8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82D5:;
    /* $82D5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02D4), 25); return; }
label_82D7:;
    /* $82D7: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_82D8:;
    /* $82D8: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82DA); return;
}

void func_82F1_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82F1_b25");
#endif
label_82F1:;
    /* $82F1: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82F2:;
    /* $82F2: E2 */ maybe_trigger_vblank(2); /* NOP */
label_82F4:;
    /* $82F4: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_82F5:;
    /* $82F5: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82F7:;
    /* $82F7: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x01D8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82FA:;
    /* $82FA: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_82FC:;
    /* $82FC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_82FD:;
    /* $82FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_82FF:;
    /* $82FF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82FF); return;
}

void func_8312_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8312_b25");
#endif
label_8312:;
    /* $8312: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8313:;
    /* $8313: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8315:;
    /* $8315: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8316:;
    /* $8316: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0C + g_cpu.X) & 0xFF), g_cpu.A);
label_8318:;
    /* $8318: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_831A:;
    /* $831A: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_831C:;
    /* $831C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x831C); return;
}

void func_8333_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8333_b25");
#endif
label_8333:;
    /* $8333: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8334:;
    /* $8334: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8336:;
    /* $8336: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8337:;
    /* $8337: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8339:;
    /* $8339: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xD8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_833B:;
    /* $833B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_833D:;
    /* $833D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x833D); return;
}

void func_931C_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_931C_b25");
#endif
label_931C:;
    /* $931C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x12 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_931E:;
    /* $931E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x931E); return;
}

void func_9366_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9366_b25");
#endif
label_9366:;
    /* $9366: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x12 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9368:;
    /* $9368: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9369:;
    /* $9369: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_936A:;
    /* $936A: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_936C:;
    /* $936C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x936C); return;
}

void func_93B0_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93B0_b25");
#endif
label_93B0:;
    /* $93B0: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x12 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93B2:;
    /* $93B2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x93B2); return;
}

void func_93FA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93FA_b25");
#endif
label_93FA:;
    /* $93FA: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x15 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93FC:;
    /* $93FC: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_93FD:;
    /* $93FD: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93FE:;
    /* $93FE: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9400:;
    /* $9400: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_940C; }
label_9402:;
    /* $9402: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9404:;
    /* $9404: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9405:;
    /* $9405: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xD6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9407:;
    /* $9407: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9409:;
    /* $9409: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x42D6 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_940C:;
    /* $940C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9405;
    }
label_940E:;
    /* $940E: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x82; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9410:;
    /* $9410: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9411:;
    /* $9411: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9412:;
    /* $9412: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9413:;
    /* $9413: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9414:;
    /* $9414: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9414); return;
}

void func_9450_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9450_b25");
#endif
label_9450:;
    /* $9450: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x15 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9452:;
    /* $9452: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9452); return;
}

void func_9F10_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F10_b25");
#endif
label_9F10:;
    /* $9F10: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x12); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9EFF_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EFF_b25");
#endif
label_9EFF:;
    /* $9EFF: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F01:;
    /* $9F01: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9EAA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EAA_b25");
#endif
label_9EAA:;
    /* $9EAA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EAC:;
    /* $9EAC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_9EAE:;
    /* $9EAE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EB0:;
    /* $9EB0: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9EB2:;
    /* $9EB2: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EB4:;
    /* $9EB4: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EB6:;
    /* $9EB6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EB8:;
    /* $9EB8: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EBA:;
    /* $9EBA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EBC:;
    /* $9EBC: E2 */ maybe_trigger_vblank(2); /* NOP */
label_9EBE:;
    /* $9EBE: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEA41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EC1:;
    /* $9EC1: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EC3:;
    /* $9EC3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EC5:;
    /* $9EC5: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EC7:;
    /* $9EC7: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_9EC9:;
    /* $9EC9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9ECB:;
    /* $9ECB: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ECD:;
    /* $9ECD: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x05 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ECF:;
    /* $9ECF: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0F81 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ED2:;
    /* $9ED2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9ED4:;
    /* $9ED4: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED6:;
    /* $9ED6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ED8:;
    /* $9ED8: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDA:;
    /* $9EDA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDC:;
    /* $9EDC: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDE:;
    /* $9EDE: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE0:;
    /* $9EE0: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0E01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ maybe_trigger_vblank(6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9EBB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EBB_b25");
#endif
label_9EBB:;
    /* $9EBB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EBD:;
    /* $9EBD: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EBF:;
    /* $9EBF: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EC1:;
    /* $9EC1: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EC3:;
    /* $9EC3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EC5:;
    /* $9EC5: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EC7:;
    /* $9EC7: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_9EC9:;
    /* $9EC9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9ECB:;
    /* $9ECB: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ECD:;
    /* $9ECD: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x05 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ECF:;
    /* $9ECF: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0F81 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ED2:;
    /* $9ED2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9ED4:;
    /* $9ED4: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED6:;
    /* $9ED6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ED8:;
    /* $9ED8: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDA:;
    /* $9EDA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDC:;
    /* $9EDC: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDE:;
    /* $9EDE: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE0:;
    /* $9EE0: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0E01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ maybe_trigger_vblank(6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9ECC_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9ECC_b25");
#endif
label_9ECC:;
    /* $9ECC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x16); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9ECE:;
    /* $9ECE: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_9ED0:;
    /* $9ED0: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0F + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED2:;
    /* $9ED2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9ED4:;
    /* $9ED4: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED6:;
    /* $9ED6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ED8:;
    /* $9ED8: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDA:;
    /* $9EDA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDC:;
    /* $9EDC: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDE:;
    /* $9EDE: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE0:;
    /* $9EE0: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0E01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ maybe_trigger_vblank(6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9EDD_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EDD_b25");
#endif
label_9EDD:;
    /* $9EDD: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x16); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EDF:;
    /* $9EDF: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE1:;
    /* $9EE1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE3:;
    /* $9EE3: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ maybe_trigger_vblank(6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9F3F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F3F_b25");
#endif
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9F60_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F60_b25");
#endif
label_9F60:;
    /* $9F60: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F61:;
    /* $9F61: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F62:;
    /* $9F62: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F63:;
    /* $9F63: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F66:;
    /* $9F66: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F67:;
    /* $9F67: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF8C2); FLAG_NZ(g_cpu.Y);
label_9F6A:;
    /* $9F6A: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F6B:;
    /* $9F6B: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF082); FLAG_NZ(g_cpu.Y);
label_9F6E:;
    /* $9F6E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F6F:;
    /* $9F6F: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F72:;
    /* $9F72: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F73:;
    /* $9F73: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xC3); FLAG_NZ(g_cpu.Y);
label_9F75:;
    /* $9F75: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F75); return;
}

void func_9F81_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F81_b25");
#endif
label_9F81:;
    /* $9F81: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F82:;
    /* $9F82: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F83:;
    /* $9F83: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F84:;
    /* $9F84: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0002; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F87:;
    /* $9F87: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F88:;
    /* $9F88: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF842 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_9F8B:;
    /* $9F8B: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F8C:;
    /* $9F8C: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF002 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_9F8F:;
    /* $9F8F: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F90:;
    /* $9F90: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0802); FLAG_NZ(g_cpu.X);
label_9F93:;
    /* $9F93: FA */ maybe_trigger_vblank(2); /* NOP */
label_9F94:;
    /* $9F94: 8E */ maybe_trigger_vblank(4); nes_write(0x0043, g_cpu.X);
label_9F97:;
    /* $9F97: FA */ maybe_trigger_vblank(2); /* NOP */
label_9F98:;
    /* $9F98: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9F9B:;
    /* $9F9B: FA */ maybe_trigger_vblank(2); /* NOP */
label_9F9C:;
    /* $9F9C: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9F9F:;
    /* $9F9F: FA */ maybe_trigger_vblank(2); /* NOP */
label_9FA0:;
    /* $9FA0: 8E */ maybe_trigger_vblank(4); nes_write(0x0803, g_cpu.X);
label_9FA3:;
    /* $9FA3: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FA4:;
    /* $9FA4: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FA6:;
    /* $9FA6: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9FA8:;
    /* $9FA8: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAA:;
    /* $9FAA: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9FAC:;
    /* $9FAC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAE:;
    /* $9FAE: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9FB0:;
    /* $9FB0: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xAE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB2:;
    /* $9FB2: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9FB4:;
    /* $9FB4: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB6:;
    /* $9FB6: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FB8:;
    /* $9FB8: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBA:;
    /* $9FBA: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FBC:;
    /* $9FBC: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBE:;
    /* $9FBE: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC0:;
    /* $9FC0: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FC2:;
    /* $9FC2: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC4:;
    /* $9FC4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FC4); return;
}

void func_9FA2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FA2_b25");
#endif
label_9FA2:;
    /* $9FA2: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FA3:;
    /* $9FA3: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FA4:;
    /* $9FA4: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xCE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FA6:;
    /* $9FA6: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9FA8:;
    /* $9FA8: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAA:;
    /* $9FAA: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9FAC:;
    /* $9FAC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAE:;
    /* $9FAE: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9FB0:;
    /* $9FB0: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xAE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB2:;
    /* $9FB2: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9FB4:;
    /* $9FB4: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB6:;
    /* $9FB6: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FB8:;
    /* $9FB8: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBA:;
    /* $9FBA: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FBC:;
    /* $9FBC: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBE:;
    /* $9FBE: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC0:;
    /* $9FC0: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FC2:;
    /* $9FC2: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC4:;
    /* $9FC4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FC4); return;
}

void func_9EFB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EFB_b25");
#endif
label_9EFB:;
    /* $9EFB: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFD:;
    /* $9EFD: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x04C1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F00:;
    /* $9F00: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9EE2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EE2_b25");
#endif
label_9EE2:;
    /* $9EE2: 0E */ maybe_trigger_vblank(6); { uint16_t a=0xCEE4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE5:;
    /* $9EE5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ maybe_trigger_vblank(6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ maybe_trigger_vblank(6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ maybe_trigger_vblank(6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F54); return;
}

void func_9D20_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b25");
#endif
label_9D20:;
    /* $9D20: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D21), 25); return; }
label_9D22:;
    /* $9D22: EA */ maybe_trigger_vblank(2); /* NOP */
label_9D23:;
    /* $9D23: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9D25:;
    /* $9D25: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC28A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D28:;
    /* $9D28: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D28); return;
label_9D29:; return;
label_9D2C:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D31:; return;
label_9D33:; return;
label_9D36:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3D:; return;
label_9D3E:; return;
label_9D41:; return;
label_9D42:; return;
label_9D45:; return;
label_9D47:; return;
label_9D4A:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D52:; return;
label_9D54:; return;
label_9D57:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5E:; return;
label_9D5F:; return;
label_9D62:; return;
label_9D64:; return;
label_9D67:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6E:; return;
label_9D6F:; return;
label_9D72:; return;
label_9D73:; return;
label_9D76:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7C:; return;
label_9D7F:; return;
label_9D82:; return;
label_9D83:; return;
label_9D86:; return;
label_9D88:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D93:; return;
label_9D96:; return;
label_9D98:; return;
label_9D9B:; return;
label_9D9C:; return;
label_9D9F:; return;
label_9DA0:; return;
label_9DA2:; return;
label_9DA5:; return;
label_9DA8:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB9:; return;
label_9DBC:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCE:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDE:; return;
label_9DE0:; return;
label_9DE2:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E02:; return;
label_9E04:; return;
label_9E06:; return;
label_9E08:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E13:; return;
label_9E14:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E26:; return;
label_9E29:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E3F:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E45:; return;
label_9E46:; return;
label_9E47:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4D:; return;
label_9E4E:; return;
label_9E50:; return;
label_9E53:; return;
label_9E56:; return;
label_9E58:; return;
label_9E5B:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E74:; return;
label_9E75:; return;
label_9E76:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E80:; return;
label_9E82:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E90:; return;
label_9E91:; return;
label_9E92:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E98:; return;
label_9E9B:; return;
label_9E9E:; return;
label_9EA1:; return;
label_9EA4:; return;
label_9EA7:; return;
label_9EAA:; return;
label_9EAC:; return;
label_9EAE:; return;
label_9EB0:; return;
label_9EB2:; return;
label_9EB4:; return;
label_9EB6:; return;
label_9EB8:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBE:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC5:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED2:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EE0:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF8:; return;
label_9EFA:; return;
label_9EFC:; return;
label_9EFE:; return;
label_9F00:; return;
label_9F02:; return;
label_9F05:; return;
label_9F06:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F11:; return;
label_9F12:; return;
label_9F15:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1C:; return;
label_9F1E:; return;
label_9F21:; return;
label_9F23:; return;
label_9F26:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F32:; return;
label_9F34:; return;
label_9F36:; return;
label_9F38:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F45:; return;
label_9F46:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F51:; return;
label_9F52:; return;
label_9F54:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F60:; return;
label_9F61:; return;
label_9F62:; return;
label_9F63:; return;
label_9F66:; return;
label_9F67:; return;
label_9F6A:; return;
label_9F6B:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F72:; return;
label_9F73:; return;
label_9F75:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F87:; return;
label_9F88:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F93:; return;
label_9F94:; return;
label_9F97:; return;
label_9F98:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FAA:; return;
label_9FAC:; return;
label_9FAE:; return;
label_9FB0:; return;
label_9FB2:; return;
label_9FB4:; return;
label_9FB6:; return;
label_9FB8:; return;
label_9FBA:; return;
label_9FBC:; return;
label_9FBE:; return;
label_9FC0:; return;
label_9FC2:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD2:; return;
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
label_9FE5:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FE9:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF1:; return;
label_9FF2:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF6:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFE:; return;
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
label_A03D:; return;
label_A03F:; return;
label_A041:; return;
label_A043:; return;
label_A045:; return;
label_A047:; return;
label_A049:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A051:; return;
label_A053:; return;
label_A055:; return;
label_A057:; return;
label_A059:; return;
label_A05B:; return;
label_A05D:; return;
label_A05F:; return;
label_A061:; return;
label_A063:; return;
label_A065:; return;
label_A067:; return;
label_A069:; return;
label_A06B:; return;
label_A06D:; return;
label_A06F:; return;
label_A070:; return;
label_A072:; return;
label_A073:; return;
label_A074:; return;
label_A076:; return;
label_A077:; return;
label_A078:; return;
label_A07A:; return;
label_A07B:; return;
label_A07C:; return;
label_A07E:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A086:; return;
label_A088:; return;
label_A08A:; return;
label_A08C:; return;
label_A08D:; return;
label_A08F:; return;
label_A090:; return;
label_A092:; return;
label_A095:; return;
label_A097:; return;
label_A099:; return;
label_A09B:; return;
label_A09C:; return;
label_A09D:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A4:; return;
label_A0A5:; return;
label_A0A7:; return;
label_A0A9:; return;
label_A0AB:; return;
label_A0AD:; return;
label_A0B0:; return;
label_A0B2:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BA:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C0:; return;
label_A0C1:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C9:; return;
label_A0CA:; return;
label_A0CD:; return;
label_A0CE:; return;
label_A0CF:; return;
label_A0D1:; return;
label_A0D2:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DD:; return;
label_A0DF:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E6:; return;
label_A0E7:; return;
label_A0EA:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0EF:; return;
label_A0F0:; return;
label_A0F2:; return;
label_A0F3:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FC:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A100:; return;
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
label_A118:; return;
label_A11A:; return;
label_A11C:; return;
label_A11E:; return;
label_A120:; return;
label_A121:; return;
label_A122:; return;
label_A124:; return;
label_A125:; return;
label_A128:; return;
label_A12A:; return;
label_A12D:; return;
label_A12E:; return;
label_A131:; return;
label_A132:; return;
label_A133:; return;
label_A135:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A143:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14B:; return;
label_A14E:; return;
label_A150:; return;
label_A152:; return;
label_A153:; return;
label_A156:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15F:; return;
label_A160:; return;
label_A163:; return;
label_A164:; return;
label_A167:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A175:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17C:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A184:; return;
label_A186:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18E:; return;
label_A18F:; return;
label_A191:; return;
label_A193:; return;
label_A195:; return;
label_A197:; return;
label_A199:; return;
label_A19B:; return;
label_A19D:; return;
label_A19F:; return;
label_A1A1:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A7:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C7:; return;
label_A1C9:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CF:; return;
label_A1D1:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E3:; return;
label_A1E6:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F8:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A201:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A209:; return;
label_A20B:; return;
label_A20C:; return;
label_A20E:; return;
label_A210:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A218:; return;
label_A21A:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A222:; return;
label_A224:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22D:; return;
label_A22F:; return;
label_A231:; return;
label_A233:; return;
label_A235:; return;
label_A237:; return;
label_A239:; return;
label_A23B:; return;
label_A23D:; return;
label_A23E:; return;
label_A240:; return;
label_A242:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24A:; return;
label_A24C:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A254:; return;
label_A256:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25D:; return;
label_A25F:; return;
label_A261:; return;
label_A263:; return;
label_A265:; return;
label_A267:; return;
label_A269:; return;
label_A26B:; return;
label_A26D:; return;
label_A26F:; return;
label_A270:; return;
label_A272:; return;
label_A274:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27C:; return;
label_A27E:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A286:; return;
label_A288:; return;
label_A289:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A295:; return;
label_A297:; return;
label_A299:; return;
label_A29B:; return;
label_A29D:; return;
label_A29F:; return;
label_A2A1:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A7:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AE:; return;
label_A2B0:; return;
label_A2B2:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BA:; return;
label_A2BC:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D4:; return;
label_A2D6:; return;
label_A2D8:; return;
label_A2DA:; return;
label_A2DC:; return;
label_A2DE:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E4:; return;
label_A2E6:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F1:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FB:; return;
label_A2FD:; return;
label_A2FF:; return;
label_A301:; return;
label_A303:; return;
label_A304:; return;
label_A307:; return;
label_A308:; return;
label_A30B:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A315:; return;
label_A318:; return;
label_A319:; return;
label_A31C:; return;
label_A31D:; return;
label_A320:; return;
label_A322:; return;
label_A323:; return;
label_A325:; return;
label_A326:; return;
label_A329:; return;
label_A32A:; return;
label_A32D:; return;
label_A32E:; return;
label_A331:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A33A:; return;
label_A33B:; return;
label_A33E:; return;
label_A33F:; return;
label_A342:; return;
label_A344:; return;
label_A346:; return;
label_A348:; return;
label_A34B:; return;
label_A34C:; return;
label_A34F:; return;
label_A350:; return;
label_A353:; return;
label_A355:; return;
label_A356:; return;
label_A358:; return;
label_A359:; return;
label_A35C:; return;
label_A35D:; return;
label_A360:; return;
label_A361:; return;
label_A364:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36D:; return;
label_A36E:; return;
label_A371:; return;
label_A372:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37B:; return;
label_A37E:; return;
label_A37F:; return;
label_A382:; return;
label_A383:; return;
label_A386:; return;
label_A388:; return;
label_A38A:; return;
label_A38B:; return;
label_A38D:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A397:; return;
label_A399:; return;
label_A39B:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B3:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BB:; return;
label_A3BD:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D1:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3DA:; return;
label_A3DC:; return;
label_A3DE:; return;
label_A3E0:; return;
label_A3E2:; return;
label_A3E5:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3EA:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A401:; return;
label_A403:; return;
label_A405:; return;
label_A407:; return;
label_A408:; return;
label_A40A:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A415:; return;
label_A416:; return;
label_A418:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A420:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A42A:; return;
label_A42C:; return;
label_A42F:; return;
label_A431:; return;
label_A434:; return;
label_A437:; return;
label_A439:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A447:; return;
label_A449:; return;
label_A44C:; return;
label_A44F:; return;
label_A451:; return;
label_A454:; return;
label_A456:; return;
label_A459:; return;
label_A45C:; return;
label_A45E:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A469:; return;
label_A46C:; return;
label_A46E:; return;
label_A470:; return;
label_A472:; return;
label_A475:; return;
label_A477:; return;
label_A47A:; return;
label_A47D:; return;
label_A47F:; return;
label_A482:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A491:; return;
label_A492:; return;
label_A494:; return;
label_A497:; return;
label_A49A:; return;
label_A49C:; return;
label_A49F:; return;
label_A4A1:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B0:; return;
label_A4B3:; return;
label_A4B5:; return;
label_A4B8:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CC:; return;
label_A4CE:; return;
label_A4D1:; return;
label_A4D4:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DE:; return;
label_A4E0:; return;
label_A4E1:; return;
label_A4E3:; return;
label_A4E6:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A504:; return;
label_A507:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A511:; return;
label_A514:; return;
label_A516:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A527:; return;
label_A529:; return;
label_A52C:; return;
label_A52D:; return;
label_A52F:; return;
label_A530:; return;
label_A532:; return;
label_A535:; return;
label_A538:; return;
label_A53A:; return;
label_A53D:; return;
label_A53F:; return;
label_A541:; return;
label_A543:; return;
label_A545:; return;
label_A547:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A54F:; return;
label_A552:; return;
label_A554:; return;
label_A555:; return;
label_A557:; return;
label_A55A:; return;
label_A55C:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A564:; return;
label_A566:; return;
label_A568:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A574:; return;
label_A577:; return;
label_A578:; return;
label_A57B:; return;
label_A57C:; return;
label_A57F:; return;
label_A581:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A589:; return;
label_A58C:; return;
label_A58E:; return;
label_A590:; return;
label_A592:; return;
label_A595:; return;
label_A596:; return;
label_A599:; return;
label_A59B:; return;
label_A59C:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AE:; return;
label_A5B0:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5BF:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D2:; return;
label_A5D4:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FD:; return;
label_A600:; return;
label_A602:; return;
label_A605:; return;
label_A608:; return;
label_A609:; return;
label_A60B:; return;
label_A60E:; return;
label_A611:; return;
label_A613:; return;
label_A615:; return;
label_A617:; return;
label_A618:; return;
label_A61A:; return;
label_A61D:; return;
label_A61F:; return;
label_A621:; return;
label_A623:; return;
label_A626:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A634:; return;
label_A635:; return;
label_A637:; return;
label_A63A:; return;
label_A63C:; return;
label_A63E:; return;
label_A63F:; return;
label_A642:; return;
label_A643:; return;
label_A644:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64D:; return;
label_A64E:; return;
label_A64F:; return;
label_A651:; return;
label_A652:; return;
label_A654:; return;
label_A657:; return;
label_A65A:; return;
label_A65C:; return;
label_A65F:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66C:; return;
label_A66E:; return;
label_A66F:; return;
label_A670:; return;
label_A673:; return;
label_A675:; return;
label_A678:; return;
label_A67B:; return;
label_A67D:; return;
label_A680:; return;
label_A682:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68C:; return;
label_A68E:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A4:; return;
label_A6A6:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C2:; return;
label_A6C4:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F6:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FE:; return;
label_A6FF:; return;
label_A702:; return;
label_A705:; return;
label_A707:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70E:; return;
label_A710:; return;
label_A712:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71F:; return;
label_A720:; return;
label_A723:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73C:; return;
label_A73E:; return;
label_A740:; return;
label_A743:; return;
label_A746:; return;
label_A748:; return;
label_A74B:; return;
label_A74D:; return;
label_A74E:; return;
label_A750:; return;
label_A753:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75C:; return;
label_A75F:; return;
label_A761:; return;
label_A764:; return;
label_A766:; return;
label_A767:; return;
label_A769:; return;
label_A76C:; return;
label_A76E:; return;
label_A770:; return;
label_A771:; return;
label_A772:; return;
label_A775:; return;
label_A776:; return;
label_A779:; return;
label_A77B:; return;
label_A77C:; return;
label_A77D:; return;
label_A780:; return;
label_A781:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A796:; return;
label_A799:; return;
label_A79A:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A2:; return;
label_A7A4:; return;
label_A7A5:; return;
label_A7A6:; return;
label_A7A9:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BB:; return;
label_A7BE:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CB:; return;
label_A7CD:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F3:; return;
label_A7F6:; return;
label_A7F9:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A801:; return;
label_A803:; return;
label_A804:; return;
label_A805:; return;
label_A807:; return;
label_A808:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A813:; return;
label_A815:; return;
label_A818:; return;
label_A81A:; return;
label_A81B:; return;
label_A81D:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A832:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A856:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85C:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A867:; return;
label_A869:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A885:; return;
label_A886:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A88F:; return;
label_A892:; return;
label_A893:; return;
label_A896:; return;
label_A897:; return;
label_A898:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AF:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8B8:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CD:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A909:; return;
label_A90B:; return;
label_A90D:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A92A:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A931:; return;
label_A933:; return;
label_A936:; return;
label_A938:; return;
label_A93A:; return;
label_A93B:; return;
label_A93E:; return;
label_A940:; return;
label_A943:; return;
label_A945:; return;
label_A946:; return;
label_A948:; return;
label_A94B:; return;
label_A94D:; return;
label_A950:; return;
label_A953:; return;
label_A956:; return;
label_A958:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96A:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97D:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A989:; return;
label_A98C:; return;
label_A98F:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A2:; return;
label_A9A4:; return;
label_A9A6:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9C0:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1D:; return;
label_AA20:; return;
label_AA22:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA42:; return;
label_AA43:; return;
label_AA46:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA55:; return;
label_AA58:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA60:; return;
label_AA63:; return;
label_AA65:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA88:; return;
label_AA8A:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA96:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD7:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AADF:; return;
label_AAE2:; return;
label_AAE3:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB02:; return;
label_AB04:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0F:; return;
label_AB11:; return;
label_AB12:; return;
label_AB14:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB25:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB40:; return;
label_AB42:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB51:; return;
label_AB54:; return;
label_AB55:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB63:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB84:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB91:; return;
label_AB93:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9C:; return;
label_AB9D:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAD:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF3:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFC:; return;
label_ABFD:; return;
label_AC00:; return;
label_AC02:; return;
label_AC04:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC14:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2D:; return;
label_AC30:; return;
label_AC32:; return;
label_AC35:; return;
label_AC37:; return;
label_AC38:; return;
label_AC3A:; return;
label_AC3D:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC42:; return;
label_AC44:; return;
label_AC46:; return;
label_AC49:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC56:; return;
label_AC58:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6C:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC74:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC80:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC94:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9C:; return;
label_AC9E:; return;
label_ACA1:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD6:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF9:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1B:; return;
label_AD1E:; return;
label_AD21:; return;
label_AD23:; return;
label_AD25:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD35:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD40:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD51:; return;
label_AD52:; return;
label_AD55:; return;
}

void func_BD20_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b25");
#endif
label_BD20:;
    /* $BD20: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BD21:;
    /* $BD21: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BD22:;
    /* $BD22: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x02A8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD25:;
    /* $BD25: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D26), 25); return; }
label_BD27:;
    /* $BD27: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_BD29:;
    /* $BD29: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD29); return;
label_BD2A:; return;
label_BD2D:; return;
label_BD2E:; return;
label_BD31:; return;
label_BD33:; return;
label_BD35:; return;
label_BD38:; return;
label_BD3B:; return;
label_BD3C:; return;
label_BD3F:; return;
label_BD41:; return;
label_BD43:; return;
label_BD46:; return;
label_BD49:; return;
label_BD4B:; return;
label_BD4E:; return;
label_BD51:; return;
label_BD52:; return;
label_BD53:; return;
label_BD55:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5E:; return;
label_BD60:; return;
label_BD62:; return;
label_BD64:; return;
label_BD65:; return;
label_BD67:; return;
label_BD69:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6E:; return;
label_BD70:; return;
label_BD72:; return;
label_BD74:; return;
label_BD76:; return;
label_BD77:; return;
label_BD79:; return;
label_BD7B:; return;
label_BD7D:; return;
label_BD7F:; return;
label_BD80:; return;
label_BD82:; return;
label_BD84:; return;
label_BD86:; return;
label_BD88:; return;
label_BD89:; return;
label_BD8B:; return;
label_BD8D:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD92:; return;
label_BD94:; return;
label_BD96:; return;
label_BD98:; return;
label_BD9A:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BD9F:; return;
label_BDA1:; return;
label_BDA3:; return;
label_BDA5:; return;
label_BDA7:; return;
label_BDA8:; return;
label_BDAA:; return;
label_BDAC:; return;
label_BDAE:; return;
label_BDB0:; return;
label_BDB3:; return;
label_BDB5:; return;
label_BDB7:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBD:; return;
label_BDBF:; return;
label_BDC1:; return;
label_BDC3:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC8:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCF:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD5:; return;
label_BDD6:; return;
label_BDD8:; return;
label_BDDA:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDE1:; return;
label_BDE3:; return;
label_BDE6:; return;
label_BDE9:; return;
label_BDEC:; return;
label_BDEE:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE06:; return;
label_BE07:; return;
label_BE09:; return;
label_BE0B:; return;
label_BE0D:; return;
label_BE0F:; return;
label_BE12:; return;
label_BE15:; return;
label_BE18:; return;
label_BE1A:; return;
label_BE1B:; return;
label_BE1D:; return;
label_BE1E:; return;
label_BE1F:; return;
label_BE21:; return;
label_BE22:; return;
label_BE24:; return;
label_BE25:; return;
label_BE27:; return;
label_BE29:; return;
label_BE2B:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE31:; return;
label_BE33:; return;
label_BE35:; return;
label_BE37:; return;
label_BE38:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3C:; return;
label_BE3D:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE42:; return;
label_BE45:; return;
label_BE46:; return;
label_BE48:; return;
label_BE4B:; return;
label_BE4E:; return;
label_BE50:; return;
label_BE53:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5B:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE63:; return;
label_BE66:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6E:; return;
label_BE71:; return;
label_BE74:; return;
label_BE76:; return;
label_BE79:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE82:; return;
label_BE84:; return;
label_BE86:; return;
label_BE88:; return;
label_BE8A:; return;
label_BE8C:; return;
label_BE8E:; return;
label_BE90:; return;
label_BE92:; return;
label_BE94:; return;
label_BE96:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA0:; return;
label_BEA3:; return;
label_BEA5:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB3:; return;
label_BEB5:; return;
label_BEB8:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBE:; return;
label_BEC0:; return;
label_BEC2:; return;
label_BEC5:; return;
label_BEC7:; return;
label_BEC9:; return;
label_BECB:; return;
label_BECE:; return;
label_BED1:; return;
label_BED3:; return;
label_BED5:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDE:; return;
label_BEE0:; return;
label_BEE2:; return;
label_BEE4:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEEA:; return;
label_BEEC:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF6:; return;
label_BEF8:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFE:; return;
label_BF00:; return;
label_BF02:; return;
label_BF03:; return;
label_BF05:; return;
label_BF07:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF11:; return;
label_BF13:; return;
label_BF15:; return;
label_BF17:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1D:; return;
label_BF1F:; return;
label_BF20:; return;
label_BF22:; return;
label_BF24:; return;
label_BF25:; return;
label_BF27:; return;
label_BF2A:; return;
label_BF2C:; return;
label_BF2D:; return;
label_BF2F:; return;
label_BF32:; return;
label_BF34:; return;
label_BF36:; return;
label_BF38:; return;
label_BF3A:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF40:; return;
label_BF42:; return;
label_BF44:; return;
label_BF46:; return;
label_BF48:; return;
label_BF4A:; return;
label_BF4C:; return;
label_BF4F:; return;
label_BF51:; return;
label_BF53:; return;
label_BF55:; return;
label_BF57:; return;
label_BF59:; return;
label_BF5B:; return;
label_BF5D:; return;
label_BF5F:; return;
label_BF61:; return;
label_BF63:; return;
label_BF65:; return;
label_BF67:; return;
label_BF69:; return;
label_BF6C:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF72:; return;
label_BF73:; return;
label_BF75:; return;
label_BF77:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7B:; return;
label_BF7D:; return;
label_BF80:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8D:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF92:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9D:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA2:; return;
label_BFA4:; return;
label_BFA5:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFA9:; return;
label_BFAA:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCD:; return;
label_BFCE:; return;
label_BFD0:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD4:; return;
label_BFD6:; return;
label_BFD8:; return;
label_BFDA:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE3:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF6:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFE:; return;
label_BFFF:; return;
label_C000:; return;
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
label_C7E5:; return;
label_C7E6:; return;
label_C7E7:; return;
label_C7E8:; return;
label_C7E9:; return;
label_C7EA:; return;
label_C7EB:; return;
label_C7EC:; return;
label_C7ED:; return;
label_C7EE:; return;
label_C7EF:; return;
label_C7F0:; return;
label_C7F1:; return;
label_C7F2:; return;
label_C7F3:; return;
label_C7F4:; return;
label_C7F6:; return;
label_C7F8:; return;
label_C7FA:; return;
label_C7FC:; return;
label_C7FE:; return;
label_C7FF:; return;
label_C800:; return;
label_C801:; return;
label_C802:; return;
label_C803:; return;
label_C804:; return;
label_C805:; return;
label_C807:; return;
label_C809:; return;
label_C80B:; return;
label_C80D:; return;
label_C80F:; return;
label_C811:; return;
label_C813:; return;
label_C815:; return;
label_C817:; return;
label_C819:; return;
label_C81B:; return;
label_C81D:; return;
label_C81E:; return;
label_C81F:; return;
label_C820:; return;
label_C821:; return;
label_C823:; return;
label_C825:; return;
label_C826:; return;
label_C827:; return;
label_C828:; return;
label_C829:; return;
label_C82B:; return;
label_C82D:; return;
label_C830:; return;
label_C833:; return;
label_C836:; return;
label_C839:; return;
label_C83B:; return;
label_C83D:; return;
label_C83E:; return;
label_C83F:; return;
label_C840:; return;
label_C842:; return;
label_C844:; return;
label_C846:; return;
label_C848:; return;
label_C84A:; return;
label_C84C:; return;
label_C84D:; return;
label_C84E:; return;
label_C84F:; return;
label_C852:; return;
label_C853:; return;
label_C856:; return;
label_C859:; return;
label_C85C:; return;
label_C85F:; return;
label_C861:; return;
label_C862:; return;
label_C863:; return;
label_C865:; return;
label_C867:; return;
label_C869:; return;
label_C86B:; return;
label_C86D:; return;
label_C86E:; return;
label_C870:; return;
label_C871:; return;
label_C872:; return;
label_C874:; return;
label_C877:; return;
label_C87A:; return;
label_C87C:; return;
label_C87E:; return;
label_C87F:; return;
label_C881:; return;
label_C883:; return;
label_C885:; return;
label_C887:; return;
label_C888:; return;
label_C88B:; return;
label_C88E:; return;
label_C891:; return;
label_C894:; return;
label_C896:; return;
label_C897:; return;
label_C899:; return;
label_C89B:; return;
label_C89D:; return;
label_C89E:; return;
label_C89F:; return;
label_C8A1:; return;
label_C8A3:; return;
label_C8AC:; return;
label_C8AE:; return;
label_C8B0:; return;
label_C8B2:; return;
label_C8B3:; return;
label_C8B6:; return;
label_C8B9:; return;
label_C8BC:; return;
label_C8BE:; return;
label_C8BF:; return;
label_C8C1:; return;
label_C8C3:; return;
label_C8C5:; return;
label_C8C7:; return;
label_C8C8:; return;
label_C8CA:; return;
label_C8CD:; return;
label_C8CF:; return;
label_C8D0:; return;
label_C8D2:; return;
label_C8D4:; return;
label_C8D6:; return;
label_C8D9:; return;
label_C8DC:; return;
label_C8DF:; return;
label_C8E0:; return;
label_C8E1:; return;
label_C8E3:; return;
label_C8E4:; return;
label_C8E6:; return;
label_C8E8:; return;
label_C8EA:; return;
label_C8EC:; return;
label_C8ED:; return;
label_C8EE:; return;
label_C8F0:; return;
label_C8F1:; return;
label_C8F3:; return;
label_C8F4:; return;
label_C8F5:; return;
label_C8F7:; return;
label_C8F9:; return;
label_C8FB:; return;
label_C8FD:; return;
label_C8FE:; return;
label_C900:; return;
label_C901:; return;
label_C902:; return;
label_C904:; return;
label_C907:; return;
label_C909:; return;
label_C90A:; return;
label_C90B:; return;
label_C90D:; return;
label_C90E:; return;
label_C910:; return;
label_C911:; return;
label_C912:; return;
label_C914:; return;
label_C916:; return;
label_C918:; return;
label_C91A:; return;
label_C91C:; return;
label_C91F:; return;
label_C920:; return;
label_C922:; return;
label_C924:; return;
label_C926:; return;
label_C928:; return;
label_C92B:; return;
label_C92E:; return;
label_C92F:; return;
label_C931:; return;
label_C932:; return;
label_C933:; return;
label_C935:; return;
label_C937:; return;
label_C939:; return;
label_C93B:; return;
label_C93D:; return;
label_C93F:; return;
label_C941:; return;
label_C943:; return;
label_C945:; return;
label_C947:; return;
label_C949:; return;
label_C94C:; return;
label_C94F:; return;
label_C950:; return;
label_C952:; return;
label_C954:; return;
label_C956:; return;
label_C958:; return;
label_C95B:; return;
label_C95D:; return;
label_C960:; return;
label_C963:; return;
label_C966:; return;
label_C967:; return;
label_C969:; return;
label_C96B:; return;
label_C96D:; return;
label_C970:; return;
label_C972:; return;
label_C975:; return;
label_C976:; return;
label_C978:; return;
label_C97A:; return;
label_C97C:; return;
label_C97F:; return;
label_C982:; return;
label_C985:; return;
label_C986:; return;
label_C988:; return;
label_C98A:; return;
label_C98C:; return;
label_C98F:; return;
label_C991:; return;
label_C994:; return;
label_C995:; return;
label_C997:; return;
label_C999:; return;
label_C99A:; return;
label_C99C:; return;
label_C99E:; return;
label_C9A0:; return;
label_C9A2:; return;
label_C9A5:; return;
label_C9A8:; return;
label_C9AA:; return;
label_C9AD:; return;
label_C9AE:; return;
label_C9B1:; return;
label_C9B3:; return;
label_C9B5:; return;
label_C9B7:; return;
label_C9B9:; return;
label_C9BB:; return;
label_C9BC:; return;
label_C9BF:; return;
label_C9C1:; return;
label_C9C3:; return;
label_C9C5:; return;
label_C9C7:; return;
label_C9C9:; return;
label_C9CB:; return;
label_C9CC:; return;
label_C9CE:; return;
label_C9CF:; return;
label_C9D0:; return;
label_C9D2:; return;
label_C9D3:; return;
label_C9D5:; return;
label_C9D6:; return;
label_C9D7:; return;
label_C9D8:; return;
label_C9DB:; return;
label_C9DD:; return;
label_C9DF:; return;
label_C9E1:; return;
label_C9E2:; return;
label_C9E3:; return;
label_C9E5:; return;
label_C9E7:; return;
label_C9E9:; return;
label_C9EA:; return;
label_C9EB:; return;
label_C9ED:; return;
label_C9EF:; return;
label_C9F1:; return;
label_C9F2:; return;
label_C9F3:; return;
label_C9F4:; return;
label_C9F6:; return;
label_C9F8:; return;
label_C9FA:; return;
label_C9FB:; return;
label_C9FC:; return;
label_C9FD:; return;
label_C9FF:; return;
label_CA01:; return;
label_CA02:; return;
label_CA03:; return;
label_CA05:; return;
label_CA07:; return;
label_CA09:; return;
label_CA0B:; return;
label_CA0D:; return;
label_CA0F:; return;
label_CA11:; return;
label_CA12:; return;
label_CA14:; return;
label_CA16:; return;
label_CA17:; return;
label_CA19:; return;
label_CA1A:; return;
label_CA1C:; return;
label_CA1F:; return;
label_CA22:; return;
label_CA25:; return;
label_CA28:; return;
label_CA29:; return;
label_CA2A:; return;
label_CA2C:; return;
label_CA2E:; return;
label_CA30:; return;
label_CA32:; return;
label_CA34:; return;
label_CA35:; return;
label_CA37:; return;
label_CA39:; return;
label_CA3B:; return;
label_CA3C:; return;
label_CA3E:; return;
label_CA3F:; return;
label_CA40:; return;
label_CA41:; return;
label_CA42:; return;
label_CA44:; return;
label_CA46:; return;
label_CA48:; return;
label_CA4A:; return;
label_CA4C:; return;
label_CA4F:; return;
label_CA51:; return;
label_CA52:; return;
label_CA54:; return;
label_CA56:; return;
label_CA57:; return;
label_CA59:; return;
label_CA5A:; return;
label_CA5C:; return;
label_CA5F:; return;
label_CA62:; return;
label_CA65:; return;
label_CA68:; return;
label_CA69:; return;
label_CA6A:; return;
label_CA6C:; return;
label_CA6E:; return;
label_CA70:; return;
label_CA72:; return;
label_CA74:; return;
label_CA75:; return;
label_CA77:; return;
label_CA79:; return;
label_CA7B:; return;
label_CA7C:; return;
label_CA7E:; return;
label_CA7F:; return;
label_CA80:; return;
label_CA81:; return;
label_CA83:; return;
label_CA85:; return;
label_CA87:; return;
label_CA89:; return;
label_CA8B:; return;
label_CA8E:; return;
label_CA91:; return;
label_CA94:; return;
label_CA96:; return;
label_CA99:; return;
label_CA9C:; return;
label_CA9F:; return;
label_CAA1:; return;
label_CAA3:; return;
label_CAA5:; return;
label_CAA8:; return;
label_CAAB:; return;
label_CAAC:; return;
label_CAAE:; return;
label_CAB1:; return;
label_CAB3:; return;
label_CAB6:; return;
label_CAB9:; return;
label_CABC:; return;
label_CABF:; return;
label_CAC0:; return;
label_CAC2:; return;
label_CAC4:; return;
label_CAC5:; return;
label_CAC7:; return;
label_CAC8:; return;
label_CACB:; return;
label_CACD:; return;
label_CACF:; return;
label_CAD1:; return;
label_CAD3:; return;
label_CAD5:; return;
label_CAD8:; return;
label_CADA:; return;
label_CADD:; return;
label_CADF:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAF0:; return;
label_CAF3:; return;
label_CAF6:; return;
label_CAF7:; return;
label_CAFA:; return;
label_CAFC:; return;
label_CAFE:; return;
label_CB00:; return;
label_CB02:; return;
label_CB04:; return;
label_CB06:; return;
label_CB08:; return;
label_CB0B:; return;
label_CB0D:; return;
label_CB0E:; return;
label_CB10:; return;
label_CB12:; return;
label_CB15:; return;
label_CB17:; return;
label_CB1A:; return;
label_CB1D:; return;
label_CB1F:; return;
label_CB21:; return;
label_CB23:; return;
label_CB25:; return;
label_CB27:; return;
label_CB29:; return;
label_CB2B:; return;
label_CB2D:; return;
label_CB2F:; return;
label_CB31:; return;
label_CB34:; return;
label_CB37:; return;
label_CB39:; return;
label_CB3B:; return;
label_CB3E:; return;
label_CB40:; return;
label_CB43:; return;
label_CB45:; return;
label_CB47:; return;
label_CB49:; return;
label_CB4C:; return;
label_CB4F:; return;
label_CB51:; return;
label_CB53:; return;
label_CB55:; return;
label_CB57:; return;
label_CB59:; return;
label_CB5A:; return;
label_CB5C:; return;
label_CB5E:; return;
label_CB60:; return;
label_CB62:; return;
label_CB64:; return;
label_CB66:; return;
label_CB69:; return;
label_CB6C:; return;
label_CB6F:; return;
label_CB70:; return;
label_CB71:; return;
label_CB77:; return;
label_CB78:; return;
label_CB79:; return;
label_CB7B:; return;
label_CB7E:; return;
label_CB81:; return;
label_CB84:; return;
label_CB87:; return;
label_CB8A:; return;
label_CB8D:; return;
label_CB90:; return;
label_CB93:; return;
label_CB96:; return;
label_CB99:; return;
label_CB9C:; return;
label_CB9E:; return;
label_CBA1:; return;
label_CBA2:; return;
label_CBA3:; return;
label_CBA4:; return;
label_CBA5:; return;
label_CBA6:; return;
label_CBA7:; return;
label_CBAA:; return;
label_CBAC:; return;
label_CBAD:; return;
label_CBAE:; return;
label_CBAF:; return;
label_CBB1:; return;
label_CBB2:; return;
label_CBB5:; return;
label_CBB6:; return;
label_CBB9:; return;
label_CBBB:; return;
label_CBBE:; return;
label_CBC0:; return;
label_CBC3:; return;
label_CBC5:; return;
label_CBC8:; return;
label_CBCA:; return;
label_CBCD:; return;
label_CBCF:; return;
label_CBD2:; return;
label_CBD4:; return;
label_CBD7:; return;
label_CBD9:; return;
label_CBDC:; return;
label_CBDE:; return;
label_CBE1:; return;
label_CBE4:; return;
label_CBE7:; return;
label_CBEA:; return;
label_CBED:; return;
label_CBF0:; return;
label_CBF3:; return;
label_CBF6:; return;
label_CBF9:; return;
label_CBFC:; return;
label_CBFF:; return;
label_CC02:; return;
label_CC05:; return;
label_CC08:; return;
label_CC0B:; return;
label_CC0E:; return;
label_CC11:; return;
label_CC13:; return;
label_CC15:; return;
label_CC17:; return;
label_CC1A:; return;
label_CC1B:; return;
label_CC1D:; return;
label_CC20:; return;
label_CC23:; return;
label_CC25:; return;
label_CC28:; return;
label_CC29:; return;
label_CC2B:; return;
label_CC2E:; return;
label_CC31:; return;
label_CC33:; return;
label_CC36:; return;
label_CC38:; return;
label_CC3B:; return;
label_CC3E:; return;
label_CC41:; return;
label_CC44:; return;
label_CC47:; return;
label_CC48:; return;
label_CC4B:; return;
label_CC4C:; return;
label_CC4F:; return;
label_CC51:; return;
label_CC52:; return;
label_CC53:; return;
label_CC56:; return;
label_CC59:; return;
label_CC5A:; return;
label_CC5D:; return;
label_CC5F:; return;
label_CC62:; return;
label_CC63:; return;
label_CC66:; return;
label_CC67:; return;
label_CC69:; return;
label_CC6A:; return;
label_CC6C:; return;
label_CC6F:; return;
label_CC71:; return;
label_CC74:; return;
label_CC77:; return;
label_CC7A:; return;
label_CC7D:; return;
label_CC80:; return;
label_CC83:; return;
label_CC85:; return;
label_CC88:; return;
label_CC8B:; return;
label_CC8E:; return;
label_CC91:; return;
label_CC92:; return;
label_CC95:; return;
label_CC96:; return;
label_CC97:; return;
label_CC9A:; return;
label_CC9B:; return;
label_CC9E:; return;
label_CC9F:; return;
label_CCA0:; return;
label_CCA2:; return;
label_CCA5:; return;
label_CCA7:; return;
label_CCA8:; return;
label_CCA9:; return;
label_CCAA:; return;
label_CCAD:; return;
label_CCAF:; return;
label_CCB0:; return;
label_CCB1:; return;
label_CCB2:; return;
label_CCB5:; return;
label_CCB8:; return;
label_CCB9:; return;
label_CCBC:; return;
label_CCBE:; return;
label_CCC1:; return;
label_CCC2:; return;
label_CCC3:; return;
label_CCC4:; return;
label_CCC5:; return;
label_CCC6:; return;
label_CCC7:; return;
label_CCCA:; return;
label_CCCD:; return;
label_CCD0:; return;
label_CCD3:; return;
label_CCD4:; return;
}

