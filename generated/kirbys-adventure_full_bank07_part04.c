/* kirbys-adventure_full_bank07_part04.c — PRG bank 7 function bodies (sub-part 4).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_BEC6_b7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC6_b7");
#endif
label_BEC6:;
    /* $BEC6: FA */ maybe_trigger_vblank(2); /* NOP */
label_BEC7:;
    /* $BEC7: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_BEC8:;
    /* $BEC8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBEC8); return;
}

void func_985B_b7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_985B_b7");
#endif
label_985B:;
    /* $985B: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_985E:;
    /* $985E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA1; FLAG_NZ(g_cpu.A);
label_9860:;
    /* $9860: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x86); FLAG_NZ(g_cpu.Y);
label_9862:;
    /* $9862: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9863:;
    /* $9863: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9865:;
    /* $9865: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xDFDE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9868:;
    /* $9868: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_986B:;
    /* $986B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_986C:;
    /* $986C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA1; FLAG_NZ(g_cpu.A);
label_986E:;
    /* $986E: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9871:;
    /* $9871: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xA9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9873:;
    /* $9873: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9874:;
    /* $9874: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA9); FLAG_NZ(g_cpu.A);
label_9876:;
    /* $9876: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9878:;
    /* $9878: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_987B:;
    /* $987B: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xA8); FLAG_NZ(g_cpu.A);
label_987D:;
    /* $987D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_987F:;
    /* $987F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x9E); FLAG_NZ(g_cpu.Y);
label_9881:;
    /* $9881: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x9E); FLAG_NZ(g_cpu.Y);
label_9883:;
    /* $9883: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xA9; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9885:;
    /* $9885: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9886:;
    /* $9886: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0109 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9889:;
    /* $9889: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_988A:;
    /* $988A: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xA00D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_988D:;
    /* $988D: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x1B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_988F:;
    /* $988F: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0100); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9892:;
    /* $9892: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCF); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9894:;
    /* $9894: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9894); return;
}

void func_8CF0_b7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CF0_b7");
#endif
label_8CF0:;
    /* $8CF0: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CF1); return;
}

void func_9D20_b7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b7");
#endif
label_9D20:;
    /* $9D20: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD1); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D22:;
    /* $9D22: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D22); return;
}

void func_BD20_b7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b7");
#endif
label_BD20:;
    /* $BD20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD20); return;
}

