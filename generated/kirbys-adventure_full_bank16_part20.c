/* kirbys-adventure_full_bank16_part20.c — PRG bank 16 function bodies (sub-part 20).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A874_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A874_b16");
#endif
label_A874:;
    /* $A874: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_A877:;
    /* $A877: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A87B; }
label_A879:;
    /* $A879: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A87B:;
    /* $A87B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x8881 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A87E:;
    /* $A87E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x87BA, 16); return;
}

