/* kirbys-adventure_full_bank25_part00.c — PRG bank 25 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A000_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A000_b25");
#endif
label_A000:;
    /* $A000: 68 */ nes_instruction_boundary(0xA000, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A001:;
    /* $A001: 80 */ nes_instruction_boundary(0xA001, 2); /* NOP */
label_A003:;
    /* $A003: 80 */ nes_instruction_boundary(0xA003, 2); /* NOP */
label_A005:;
    /* $A005: 80 */ nes_instruction_boundary(0xA005, 2); /* NOP */
label_A007:;
    /* $A007: 80 */ nes_instruction_boundary(0xA007, 2); /* NOP */
label_A009:;
    /* $A009: 80 */ nes_instruction_boundary(0xA009, 2); /* NOP */
label_A00B:;
    /* $A00B: 80 */ nes_instruction_boundary(0xA00B, 2); /* NOP */
label_A00D:;
    /* $A00D: 81 */ nes_instruction_boundary(0xA00D, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_A00F:;
    /* $A00F: 81 */ nes_instruction_boundary(0xA00F, 6); nes_write(nes_read16zp((0x59 + g_cpu.X) & 0xFF), g_cpu.A);
label_A011:;
    /* $A011: 81 */ nes_instruction_boundary(0xA011, 6); nes_write(nes_read16zp((0x40 + g_cpu.X) & 0xFF), g_cpu.A);
label_A013:;
    /* $A013: 81 */ nes_instruction_boundary(0xA013, 6); nes_write(nes_read16zp((0x8B + g_cpu.X) & 0xFF), g_cpu.A);
label_A015:;
    /* $A015: 81 */ nes_instruction_boundary(0xA015, 6); nes_write(nes_read16zp((0x72 + g_cpu.X) & 0xFF), g_cpu.A);
label_A017:;
    /* $A017: 81 */ nes_instruction_boundary(0xA017, 6); nes_write(nes_read16zp((0xBD + g_cpu.X) & 0xFF), g_cpu.A);
label_A019:;
    /* $A019: 81 */ nes_instruction_boundary(0xA019, 6); nes_write(nes_read16zp((0xA4 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01B:;
    /* $A01B: 81 */ nes_instruction_boundary(0xA01B, 6); nes_write(nes_read16zp((0xEF + g_cpu.X) & 0xFF), g_cpu.A);
label_A01D:;
    /* $A01D: 81 */ nes_instruction_boundary(0xA01D, 6); nes_write(nes_read16zp((0xD6 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01F:;
    /* $A01F: 81 */ nes_instruction_boundary(0xA01F, 6); nes_write(nes_read16zp((0x21 + g_cpu.X) & 0xFF), g_cpu.A);
label_A021:;
    /* $A021: 82 */ nes_instruction_boundary(0xA021, 2); /* NOP */
label_A023:;
    /* $A023: 82 */ nes_instruction_boundary(0xA023, 2); /* NOP */
label_A025:;
    /* $A025: 82 */ nes_instruction_boundary(0xA025, 2); /* NOP */
label_A027:;
    /* $A027: 82 */ nes_instruction_boundary(0xA027, 2); /* NOP */
label_A029:;
    /* $A029: 82 */ nes_instruction_boundary(0xA029, 2); /* NOP */
label_A02B:;
    /* $A02B: 82 */ nes_instruction_boundary(0xA02B, 2); /* NOP */
label_A02D:;
    /* $A02D: 82 */ nes_instruction_boundary(0xA02D, 2); /* NOP */
label_A02F:;
    /* $A02F: 82 */ nes_instruction_boundary(0xA02F, 2); /* NOP */
label_A031:;
    /* $A031: 82 */ nes_instruction_boundary(0xA031, 2); /* NOP */
label_A033:;
    /* $A033: 82 */ nes_instruction_boundary(0xA033, 2); /* NOP */
label_A035:;
    /* $A035: 83 */ nes_instruction_boundary(0xA035, 6); nes_write(nes_read16zp((0x68 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A037:;
    /* $A037: 83 */ nes_instruction_boundary(0xA037, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A039:;
    /* $A039: 83 */ nes_instruction_boundary(0xA039, 6); nes_write(nes_read16zp((0x13 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A03B:;
    /* $A03B: 83 */ nes_instruction_boundary(0xA03B, 6); nes_write(nes_read16zp((0x35 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A03D:;
    /* $A03D: 83 */ nes_instruction_boundary(0xA03D, 6); nes_write(nes_read16zp((0x24 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A03F:;
    /* $A03F: 83 */ nes_instruction_boundary(0xA03F, 6); nes_write(nes_read16zp((0x46 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A041:;
    /* $A041: 83 */ nes_instruction_boundary(0xA041, 6); nes_write(nes_read16zp((0x57 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A043:;
    /* $A043: 83 */ nes_instruction_boundary(0xA043, 6); nes_write(nes_read16zp((0x68 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A045:;
    /* $A045: 80 */ nes_instruction_boundary(0xA045, 2); /* NOP */
label_A047:;
    /* $A047: 80 */ nes_instruction_boundary(0xA047, 2); /* NOP */
label_A049:;
    /* $A049: 80 */ nes_instruction_boundary(0xA049, 2); /* NOP */
label_A04B:;
    /* $A04B: 80 */ nes_instruction_boundary(0xA04B, 2); /* NOP */
label_A04D:;
    /* $A04D: 82 */ nes_instruction_boundary(0xA04D, 2); /* NOP */
label_A04F:;
    /* $A04F: 82 */ nes_instruction_boundary(0xA04F, 2); /* NOP */
label_A051:;
    /* $A051: 82 */ nes_instruction_boundary(0xA051, 2); /* NOP */
label_A053:;
    /* $A053: 82 */ nes_instruction_boundary(0xA053, 2); /* NOP */
label_A055:;
    /* $A055: 83 */ nes_instruction_boundary(0xA055, 6); nes_write(nes_read16zp((0x35 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A057:;
    /* $A057: 83 */ nes_instruction_boundary(0xA057, 6); nes_write(nes_read16zp((0x53 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A059:;
    /* $A059: 82 */ nes_instruction_boundary(0xA059, 2); /* NOP */
label_A05B:;
    /* $A05B: 82 */ nes_instruction_boundary(0xA05B, 2); /* NOP */
label_A05D:;
    /* $A05D: 82 */ nes_instruction_boundary(0xA05D, 2); /* NOP */
label_A05F:;
    /* $A05F: 82 */ nes_instruction_boundary(0xA05F, 2); /* NOP */
label_A061:;
    /* $A061: 82 */ nes_instruction_boundary(0xA061, 2); /* NOP */
label_A063:;
    /* $A063: 82 */ nes_instruction_boundary(0xA063, 2); /* NOP */
label_A065:;
    /* $A065: 82 */ nes_instruction_boundary(0xA065, 2); /* NOP */
label_A067:;
    /* $A067: 82 */ nes_instruction_boundary(0xA067, 2); /* NOP */
label_A069:;
    /* $A069: 09 */ nes_instruction_boundary(0xA069, 2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_A06B:;
    /* $A06B: E2 */ nes_instruction_boundary(0xA06B, 2); /* NOP */
label_A06D:;
    /* $A06D: 09 */ nes_instruction_boundary(0xA06D, 2); g_cpu.A |= 0xF0; FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: AA */ nes_instruction_boundary(0xA06F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A070:;
    /* $A070: C3 */ nes_instruction_boundary(0xA070, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A072:;
    /* $A072: 00 */ nes_instruction_boundary(0xA072, 7); nes_brk_executed(0xA072); return;
}

void func_A8E6_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b25");
#endif
label_A8E6:;
    /* $A8E6: FE */ nes_instruction_boundary(0xA8E6, 7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E9:;
    /* $A8E9: F8 */ nes_instruction_boundary(0xA8E9, 2); g_cpu.D = 1;
label_A8EA:;
    /* $A8EA: E6 */ nes_instruction_boundary(0xA8EA, 5); { uint16_t a=0x08; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EC:;
    /* $A8EC: 80 */ nes_instruction_boundary(0xA8EC, 2); /* NOP */
label_A8EE:;
    /* $A8EE: F6 */ nes_instruction_boundary(0xA8EE, 6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F0:;
    /* $A8F0: C0 */ nes_instruction_boundary(0xA8F0, 2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A8F2:;
    /* $A8F2: E6 */ nes_instruction_boundary(0xA8F2, 5); { uint16_t a=0x1E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F4:;
    /* $A8F4: C0 */ nes_instruction_boundary(0xA8F4, 2); { int r=g_cpu.Y-0xE8; g_cpu.C=(g_cpu.Y>=0xE8)?1:0; FLAG_NZ(r&0xFF); }
label_A8F6:;
    /* $A8F6: E6 */ nes_instruction_boundary(0xA8F6, 5); { uint16_t a=0x2E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F8:;
    /* $A8F8: C0 */ nes_instruction_boundary(0xA8F8, 2); { int r=g_cpu.Y-0xE5; g_cpu.C=(g_cpu.Y>=0xE5)?1:0; FLAG_NZ(r&0xFF); }
label_A8FA:;
    /* $A8FA: FC */ nes_instruction_boundary(0xA8FA, 4); (void)nes_read((0x43B6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A8FD:;
    /* $A8FD: F0 */ nes_instruction_boundary(0xA8FD, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08F5), 25); return; }
label_A8FF:;
    /* $A8FF: 1C */ nes_instruction_boundary(0xA8FF, 4); (void)nes_read((0xE8C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A902:;
    /* $A902: F6 */ nes_instruction_boundary(0xA902, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A904:;
    /* $A904: C0 */ nes_instruction_boundary(0xA904, 2); { int r=g_cpu.Y-0xFB; g_cpu.C=(g_cpu.Y>=0xFB)?1:0; FLAG_NZ(r&0xFF); }
label_A906:;
    /* $A906: FE */ nes_instruction_boundary(0xA906, 7); { uint16_t a=(0x4396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A909:;
    /* $A909: 03 */ nes_instruction_boundary(0xA909, 8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A90B:;
    /* $A90B: 86 */ nes_instruction_boundary(0xA90B, 3); nes_write(0x43, g_cpu.X);
label_A90D:;
    /* $A90D: 0B */ nes_instruction_boundary(0xA90D, 2); g_cpu.A &= 0x0B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A90F:;
    /* $A90F: FC */ nes_instruction_boundary(0xA90F, 4); (void)nes_read((0x03A6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A912:;
    /* $A912: 05 */ nes_instruction_boundary(0xA912, 3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: C8 */ nes_instruction_boundary(0xA914, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A915:;
    /* $A915: 03 */ nes_instruction_boundary(0xA915, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A917:;
    /* $A917: E6 */ nes_instruction_boundary(0xA917, 5); { uint16_t a=0x08; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A919:;
    /* $A919: C0 */ nes_instruction_boundary(0xA919, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A91B:;
    /* $A91B: F6 */ nes_instruction_boundary(0xA91B, 6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A91D:;
    /* $A91D: 80 */ nes_instruction_boundary(0xA91D, 2); /* NOP */
label_A91F:;
    /* $A91F: E6 */ nes_instruction_boundary(0xA91F, 5); { uint16_t a=0x1E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A921:;
    /* $A921: 80 */ nes_instruction_boundary(0xA921, 2); /* NOP */
label_A923:;
    /* $A923: E6 */ nes_instruction_boundary(0xA923, 5); { uint16_t a=0x2E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A925:;
    /* $A925: 80 */ nes_instruction_boundary(0xA925, 2); /* NOP */
label_A927:;
    /* $A927: FC */ nes_instruction_boundary(0xA927, 4); (void)nes_read((0x03B6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A92A:;
    /* $A92A: 08 */ nes_instruction_boundary(0xA92A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A92B:;
    /* $A92B: F6 */ nes_instruction_boundary(0xA92B, 6); { uint16_t a=(0x1C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A92D:;
    /* $A92D: 80 */ nes_instruction_boundary(0xA92D, 2); /* NOP */
label_A92F:;
    /* $A92F: F6 */ nes_instruction_boundary(0xA92F, 6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A931:;
    /* $A931: 80 */ nes_instruction_boundary(0xA931, 2); /* NOP */
label_A933:;
    /* $A933: FE */ nes_instruction_boundary(0xA933, 7); { uint16_t a=(0x0396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A936:;
    /* $A936: F5 */ nes_instruction_boundary(0xA936, 4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A938:;
    /* $A938: 86 */ nes_instruction_boundary(0xA938, 3); nes_write(0x03, g_cpu.X);
label_A93A:;
    /* $A93A: 0A */ nes_instruction_boundary(0xA93A, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A93B:;
    /* $A93B: ED */ nes_instruction_boundary(0xA93B, 4); { uint8_t m=nes_read(0xA6FF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A93E:;
    /* $A93E: 43 */ nes_instruction_boundary(0xA93E, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A940:;
    /* $A940: FE */ nes_instruction_boundary(0xA940, 7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A943:;
    /* $A943: F6 */ nes_instruction_boundary(0xA943, 6); { uint16_t a=(0xEE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A945:;
    /* $A945: 08 */ nes_instruction_boundary(0xA945, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A946:;
    /* $A946: 80 */ nes_instruction_boundary(0xA946, 2); /* NOP */
label_A948:;
    /* $A948: EE */ nes_instruction_boundary(0xA948, 6); { uint16_t a=0xC01E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94B:;
    /* $A94B: E6 */ nes_instruction_boundary(0xA94B, 5); { uint16_t a=0xEE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94D:;
    /* $A94D: 2E */ nes_instruction_boundary(0xA94D, 6); { uint16_t a=0xE5C0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A950:;
    /* $A950: FF */ nes_instruction_boundary(0xA950, 7); { uint16_t a=(0x43B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A953:;
    /* $A953: EE */ nes_instruction_boundary(0xA953, 6); { uint16_t a=0x1CFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A956:;
    /* $A956: C0 */ nes_instruction_boundary(0xA956, 2); { int r=g_cpu.Y-0xE6; g_cpu.C=(g_cpu.Y>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_A958:;
    /* $A958: FE */ nes_instruction_boundary(0xA958, 7); { uint16_t a=(0xC02C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A95B:;
    /* $A95B: FB */ nes_instruction_boundary(0xA95B, 7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A95E:;
    /* $A95E: 43 */ nes_instruction_boundary(0xA95E, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A960:;
    /* $A960: FE */ nes_instruction_boundary(0xA960, 7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A963:;
    /* $A963: 0A */ nes_instruction_boundary(0xA963, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 0B */ nes_instruction_boundary(0xA964, 2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A966:;
    /* $A966: A6 */ nes_instruction_boundary(0xA966, 3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: 05 */ nes_instruction_boundary(0xA968, 3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: C8 */ nes_instruction_boundary(0xA96A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A96B:;
    /* $A96B: 03 */ nes_instruction_boundary(0xA96B, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: EE */ nes_instruction_boundary(0xA96D, 6); { uint16_t a=0xC008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 0A */ nes_instruction_boundary(0xA970, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: EE */ nes_instruction_boundary(0xA971, 6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ nes_instruction_boundary(0xA974, 2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ nes_instruction_boundary(0xA975, 6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ nes_instruction_boundary(0xA978, 8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ nes_instruction_boundary(0xA97A, 4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ nes_instruction_boundary(0xA97C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ nes_instruction_boundary(0xA97D, 7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ nes_instruction_boundary(0xA980, 2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ nes_instruction_boundary(0xA981, 7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ nes_instruction_boundary(0xA984, 4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ nes_instruction_boundary(0xA987, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ nes_instruction_boundary(0xA989, 7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ nes_instruction_boundary(0xA98C, 4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ nes_instruction_boundary(0xA98F, 4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ nes_instruction_boundary(0xA992, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ nes_instruction_boundary(0xA994, 2); /* NOP */
label_A996:;
    /* $A996: 06 */ nes_instruction_boundary(0xA996, 5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ nes_instruction_boundary(0xA998, 2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ nes_instruction_boundary(0xA99A, 5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ nes_instruction_boundary(0xA99C, 2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ nes_instruction_boundary(0xA99E, 6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ nes_instruction_boundary(0xA9A0, 2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ nes_instruction_boundary(0xA9A2, 6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ nes_instruction_boundary(0xA9A4, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ nes_instruction_boundary(0xA9A6, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ nes_instruction_boundary(0xA9A8, 2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ nes_instruction_boundary(0xA9AA, 7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ nes_instruction_boundary(0xA9AD, 4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ nes_instruction_boundary(0xA9AF, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ nes_instruction_boundary(0xA9B0, 8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ nes_instruction_boundary(0xA9B2, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ nes_instruction_boundary(0xA9B4, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ nes_instruction_boundary(0xA9B6, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA940, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A940;
    }
label_A9B8:;
    /* $A9B8: 43 */ nes_instruction_boundary(0xA9B8, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ nes_instruction_boundary(0xA9BA, 7); nes_brk_executed(0xA9BA); return;
}

void func_8000_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8000_b25");
#endif
label_8000:;
    /* $8000: 3C */ nes_instruction_boundary(0x8000, 4); (void)nes_read((0x5D80 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8003:;
    /* $8003: 80 */ nes_instruction_boundary(0x8003, 2); /* NOP */
label_8005:;
    /* $8005: 80 */ nes_instruction_boundary(0x8005, 2); /* NOP */
label_8007:;
    /* $8007: 80 */ nes_instruction_boundary(0x8007, 2); /* NOP */
label_8009:;
    /* $8009: 80 */ nes_instruction_boundary(0x8009, 2); /* NOP */
label_800B:;
    /* $800B: 80 */ nes_instruction_boundary(0x800B, 2); /* NOP */
label_800D:;
    /* $800D: 81 */ nes_instruction_boundary(0x800D, 6); nes_write(nes_read16zp((0x23 + g_cpu.X) & 0xFF), g_cpu.A);
label_800F:;
    /* $800F: 81 */ nes_instruction_boundary(0x800F, 6); nes_write(nes_read16zp((0x44 + g_cpu.X) & 0xFF), g_cpu.A);
label_8011:;
    /* $8011: 81 */ nes_instruction_boundary(0x8011, 6); nes_write(nes_read16zp((0x65 + g_cpu.X) & 0xFF), g_cpu.A);
label_8013:;
    /* $8013: 81 */ nes_instruction_boundary(0x8013, 6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A);
label_8015:;
    /* $8015: 81 */ nes_instruction_boundary(0x8015, 6); nes_write(nes_read16zp((0xA7 + g_cpu.X) & 0xFF), g_cpu.A);
label_8017:;
    /* $8017: 81 */ nes_instruction_boundary(0x8017, 6); nes_write(nes_read16zp((0xC8 + g_cpu.X) & 0xFF), g_cpu.A);
label_8019:;
    /* $8019: 81 */ nes_instruction_boundary(0x8019, 6); nes_write(nes_read16zp((0xE9 + g_cpu.X) & 0xFF), g_cpu.A);
label_801B:;
    /* $801B: 81 */ nes_instruction_boundary(0x801B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_801D:;
    /* $801D: 82 */ nes_instruction_boundary(0x801D, 2); /* NOP */
label_801F:;
    /* $801F: 82 */ nes_instruction_boundary(0x801F, 2); /* NOP */
label_8021:;
    /* $8021: 82 */ nes_instruction_boundary(0x8021, 2); /* NOP */
label_8023:;
    /* $8023: 82 */ nes_instruction_boundary(0x8023, 2); /* NOP */
label_8025:;
    /* $8025: 82 */ nes_instruction_boundary(0x8025, 2); /* NOP */
label_8027:;
    /* $8027: 82 */ nes_instruction_boundary(0x8027, 2); /* NOP */
label_8029:;
    /* $8029: 82 */ nes_instruction_boundary(0x8029, 2); /* NOP */
label_802B:;
    /* $802B: 82 */ nes_instruction_boundary(0x802B, 2); /* NOP */
label_802D:;
    /* $802D: 83 */ nes_instruction_boundary(0x802D, 6); nes_write(nes_read16zp((0x33 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_802F:;
    /* $802F: 83 */ nes_instruction_boundary(0x802F, 6); nes_write(nes_read16zp((0x54 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8031:;
    /* $8031: 83 */ nes_instruction_boundary(0x8031, 6); nes_write(nes_read16zp((0x75 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8033:;
    /* $8033: 83 */ nes_instruction_boundary(0x8033, 6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8035:;
    /* $8035: 83 */ nes_instruction_boundary(0x8035, 6); nes_write(nes_read16zp((0xB7 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8037:;
    /* $8037: 83 */ nes_instruction_boundary(0x8037, 6); nes_write(nes_read16zp((0xD8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8039:;
    /* $8039: 83 */ nes_instruction_boundary(0x8039, 6); nes_write(nes_read16zp((0xFD + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_803B:;
    /* $803B: 83 */ nes_instruction_boundary(0x803B, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_803D:;
    /* $803D: 05 */ nes_instruction_boundary(0x803D, 3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_803F:;
    /* $803F: CC */ nes_instruction_boundary(0x803F, 4); { uint8_t m=nes_read(0xF503); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8042:;
    /* $8042: F2 */ nes_instruction_boundary(0x8042, 2); /* ILLEGAL $F2 — skip 1 */
label_8043:;
    /* $8043: AC */ nes_instruction_boundary(0x8043, 4); g_cpu.Y = nes_read(0xFD03); FLAG_NZ(g_cpu.Y);
label_8046:;
    /* $8046: F2 */ nes_instruction_boundary(0x8046, 2); /* ILLEGAL $F2 — skip 1 */
label_8047:;
    /* $8047: BC */ nes_instruction_boundary(0x8047, 4); g_cpu.Y = nes_read((0x0103 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_804A:;
    /* $804A: E7 */ nes_instruction_boundary(0x804A, 5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_804C:;
    /* $804C: 81 */ nes_instruction_boundary(0x804C, 6); nes_write(nes_read16zp((0xF9 + g_cpu.X) & 0xFF), g_cpu.A);
label_804E:;
    /* $804E: E7 */ nes_instruction_boundary(0x804E, 5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8050:;
    /* $8050: 41 */ nes_instruction_boundary(0x8050, 6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8052:;
    /* $8052: 02 */ nes_instruction_boundary(0x8052, 2); /* ILLEGAL $02 — skip 1 */
label_8053:;
    /* $8053: CE */ nes_instruction_boundary(0x8053, 6); { uint16_t a=0xFD03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8056:;
    /* $8056: 02 */ nes_instruction_boundary(0x8056, 2); /* ILLEGAL $02 — skip 1 */
label_8057:;
    /* $8057: BE */ nes_instruction_boundary(0x8057, 4); g_cpu.X = nes_read((0xF503 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 02 */ nes_instruction_boundary(0x805A, 2); /* ILLEGAL $02 — skip 1 */
label_805B:;
    /* $805B: AE */ nes_instruction_boundary(0x805B, 4); g_cpu.X = nes_read(0x0803); FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: F5 */ nes_instruction_boundary(0x805E, 4); { uint8_t m=nes_read((0xF2 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8060:;
    /* $8060: CC */ nes_instruction_boundary(0x8060, 4); { uint8_t m=nes_read(0x0543); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8063:;
    /* $8063: F2 */ nes_instruction_boundary(0x8063, 2); /* ILLEGAL $F2 — skip 1 */
label_8064:;
    /* $8064: AC */ nes_instruction_boundary(0x8064, 4); g_cpu.Y = nes_read(0xFD43); FLAG_NZ(g_cpu.Y);
label_8067:;
    /* $8067: F2 */ nes_instruction_boundary(0x8067, 2); /* ILLEGAL $F2 — skip 1 */
label_8068:;
    /* $8068: BC */ nes_instruction_boundary(0x8068, 4); g_cpu.Y = nes_read((0xF943 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_806B:;
    /* $806B: E7 */ nes_instruction_boundary(0x806B, 5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806D:;
    /* $806D: C1 */ nes_instruction_boundary(0x806D, 6); { uint8_t m=nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_806F:;
    /* $806F: E7 */ nes_instruction_boundary(0x806F, 5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8071:;
    /* $8071: 01 */ nes_instruction_boundary(0x8071, 6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ nes_instruction_boundary(0x8073, 2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: CE */ nes_instruction_boundary(0x8074, 6); { uint16_t a=0xFD43; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8077:;
    /* $8077: 02 */ nes_instruction_boundary(0x8077, 2); /* ILLEGAL $02 — skip 1 */
label_8078:;
    /* $8078: BE */ nes_instruction_boundary(0x8078, 4); g_cpu.X = nes_read((0x0543 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_807B:;
    /* $807B: 02 */ nes_instruction_boundary(0x807B, 2); /* ILLEGAL $02 — skip 1 */
label_807C:;
    /* $807C: AE */ nes_instruction_boundary(0x807C, 4); g_cpu.X = nes_read(0x0843); FLAG_NZ(g_cpu.X);
label_807F:;
    /* $807F: 07 */ nes_instruction_boundary(0x807F, 5); { uint16_t a=0xE0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8081:;
    /* $8081: DE */ nes_instruction_boundary(0x8081, 7); { uint16_t a=(0xFFC1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8084:;
    /* $8084: E0 */ nes_instruction_boundary(0x8084, 2); { int r=g_cpu.X-0xDE; g_cpu.C=(g_cpu.X>=0xDE)?1:0; FLAG_NZ(r&0xFF); }
label_8086:;
    /* $8086: 01 */ nes_instruction_boundary(0x8086, 6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8088:;
    /* $8088: 00 */ nes_instruction_boundary(0x8088, 7); nes_brk_executed(0x8088); return;
}

void func_92D2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D2_b25");
#endif
label_92D2:;
    /* $92D2: D4 */ nes_instruction_boundary(0x92D2, 4); (void)nes_read((0x12 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92D4:;
    /* $92D4: F8 */ nes_instruction_boundary(0x92D4, 2); g_cpu.D = 1;
label_92D5:;
    /* $92D5: 08 */ nes_instruction_boundary(0x92D5, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_92D6:;
    /* $92D6: A4 */ nes_instruction_boundary(0x92D6, 3); g_cpu.Y = nes_read(0x42); FLAG_NZ(g_cpu.Y);
label_92D8:;
    /* $92D8: F0 */ nes_instruction_boundary(0x92D8, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x92D2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_92D2;
    }
label_92DA:;
    /* $92DA: 94 */ nes_instruction_boundary(0x92DA, 4); nes_write((0x42 + g_cpu.X) & 0xFF, g_cpu.Y);
label_92DC:;
    /* $92DC: F8 */ nes_instruction_boundary(0x92DC, 2); g_cpu.D = 1;
label_92DD:;
    /* $92DD: F8 */ nes_instruction_boundary(0x92DD, 2); g_cpu.D = 1;
label_92DE:;
    /* $92DE: 84 */ nes_instruction_boundary(0x92DE, 3); nes_write(0x42, g_cpu.Y);
label_92E0:;
    /* $92E0: 00 */ nes_instruction_boundary(0x92E0, 7); nes_brk_executed(0x92E0); return;
}

void func_8605_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b25");
#endif
label_8605:;
    /* $8605: 86 */ nes_instruction_boundary(0x8605, 3); nes_write(0x84, g_cpu.X);
label_8607:;
    /* $8607: 86 */ nes_instruction_boundary(0x8607, 3); nes_write(0x72, g_cpu.X);
label_8609:;
    /* $8609: 86 */ nes_instruction_boundary(0x8609, 3); nes_write(0x68, g_cpu.X);
label_860B:;
    /* $860B: 86 */ nes_instruction_boundary(0x860B, 3); nes_write(0x6D, g_cpu.X);
label_860D:;
    /* $860D: 86 */ nes_instruction_boundary(0x860D, 3); nes_write(0x02, g_cpu.X);
label_860F:;
    /* $860F: F8 */ nes_instruction_boundary(0x860F, 2); g_cpu.D = 1;
label_8610:;
    /* $8610: F8 */ nes_instruction_boundary(0x8610, 2); g_cpu.D = 1;
label_8611:;
    /* $8611: D0 */ nes_instruction_boundary(0x8611, 2); if (!g_cpu.Z) goto label_8656;
label_8613:;
    /* $8613: 00 */ nes_instruction_boundary(0x8613, 7); nes_brk_executed(0x8613); return;
label_8614:;
    /* $8614: F8 */ nes_instruction_boundary(0x8614, 2); g_cpu.D = 1;
label_8615:;
    /* $8615: C0 */ nes_instruction_boundary(0x8615, 2); { int r=g_cpu.Y-0x43; g_cpu.C=(g_cpu.Y>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_8617:;
    /* $8617: 02 */ nes_instruction_boundary(0x8617, 2); /* ILLEGAL $02 — skip 1 */
label_8618:;
    /* $8618: 00 */ nes_instruction_boundary(0x8618, 7); nes_brk_executed(0x8618); return;
label_8619:;
    /* $8619: F8 */ nes_instruction_boundary(0x8619, 2); g_cpu.D = 1;
label_861A:;
    /* $861A: D0 */ nes_instruction_boundary(0x861A, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061F), 25); return; }
label_861C:;
    /* $861C: F8 */ nes_instruction_boundary(0x861C, 2); g_cpu.D = 1;
label_861D:;
    /* $861D: F8 */ nes_instruction_boundary(0x861D, 2); g_cpu.D = 1;
label_861E:;
    /* $861E: C0 */ nes_instruction_boundary(0x861E, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8620:;
    /* $8620: 02 */ nes_instruction_boundary(0x8620, 2); /* ILLEGAL $02 — skip 1 */
label_8621:;
    /* $8621: F8 */ nes_instruction_boundary(0x8621, 2); g_cpu.D = 1;
label_8622:;
    /* $8622: F8 */ nes_instruction_boundary(0x8622, 2); g_cpu.D = 1;
label_8623:;
    /* $8623: D2 */ nes_instruction_boundary(0x8623, 2); /* ILLEGAL $D2 — skip 1 */
label_8624:;
    /* $8624: 43 */ nes_instruction_boundary(0x8624, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8626:;
    /* $8626: F8 */ nes_instruction_boundary(0x8626, 2); g_cpu.D = 1;
label_8627:;
    /* $8627: C2 */ nes_instruction_boundary(0x8627, 2); /* NOP */
label_8629:;
    /* $8629: 02 */ nes_instruction_boundary(0x8629, 2); /* ILLEGAL $02 — skip 1 */
label_862A:;
    /* $862A: 00 */ nes_instruction_boundary(0x862A, 7); nes_brk_executed(0x862A); return;
label_862B:;
    /* $862B: F8 */ nes_instruction_boundary(0x862B, 2); g_cpu.D = 1;
label_862C:;
    /* $862C: D2 */ nes_instruction_boundary(0x862C, 2); /* ILLEGAL $D2 — skip 1 */
label_862D:;
    /* $862D: 03 */ nes_instruction_boundary(0x862D, 8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_862F:;
    /* $862F: F8 */ nes_instruction_boundary(0x862F, 2); g_cpu.D = 1;
label_8630:;
    /* $8630: C2 */ nes_instruction_boundary(0x8630, 2); /* NOP */
label_8632:;
    /* $8632: 02 */ nes_instruction_boundary(0x8632, 2); /* ILLEGAL $02 — skip 1 */
label_8633:;
    /* $8633: F8 */ nes_instruction_boundary(0x8633, 2); g_cpu.D = 1;
label_8634:;
    /* $8634: F8 */ nes_instruction_boundary(0x8634, 2); g_cpu.D = 1;
label_8635:;
    /* $8635: D4 */ nes_instruction_boundary(0x8635, 4); (void)nes_read((0x43 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8637:;
    /* $8637: 00 */ nes_instruction_boundary(0x8637, 7); nes_brk_executed(0x8637); return;
label_8638:;
    /* $8638: F8 */ nes_instruction_boundary(0x8638, 2); g_cpu.D = 1;
label_8639:;
    /* $8639: C4 */ nes_instruction_boundary(0x8639, 3); { uint8_t m=nes_read(0x43); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_863B:;
    /* $863B: 02 */ nes_instruction_boundary(0x863B, 2); /* ILLEGAL $02 — skip 1 */
label_863C:;
    /* $863C: 00 */ nes_instruction_boundary(0x863C, 7); nes_brk_executed(0x863C); return;
label_863D:;
    /* $863D: F8 */ nes_instruction_boundary(0x863D, 2); g_cpu.D = 1;
label_863E:;
    /* $863E: D4 */ nes_instruction_boundary(0x863E, 4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: F8 */ nes_instruction_boundary(0x8640, 2); g_cpu.D = 1;
label_8641:;
    /* $8641: F8 */ nes_instruction_boundary(0x8641, 2); g_cpu.D = 1;
label_8642:;
    /* $8642: C4 */ nes_instruction_boundary(0x8642, 3); { uint8_t m=nes_read(0x03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8644:;
    /* $8644: 02 */ nes_instruction_boundary(0x8644, 2); /* ILLEGAL $02 — skip 1 */
label_8645:;
    /* $8645: FB */ nes_instruction_boundary(0x8645, 7); { uint16_t a=(0xD6F8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8648:;
    /* $8648: 43 */ nes_instruction_boundary(0x8648, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_864A:;
    /* $864A: F8 */ nes_instruction_boundary(0x864A, 2); g_cpu.D = 1;
label_864B:;
    /* $864B: C6 */ nes_instruction_boundary(0x864B, 5); { uint16_t a=0x43; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_864D:;
    /* $864D: 02 */ nes_instruction_boundary(0x864D, 2); /* ILLEGAL $02 — skip 1 */
label_864E:;
    /* $864E: FD */ nes_instruction_boundary(0x864E, 4); { uint8_t m=nes_read((0xD6F8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8651:;
    /* $8651: 03 */ nes_instruction_boundary(0x8651, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8653:;
    /* $8653: F8 */ nes_instruction_boundary(0x8653, 2); g_cpu.D = 1;
label_8654:;
    /* $8654: C6 */ nes_instruction_boundary(0x8654, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8656:;
    /* $8656: 02 */ nes_instruction_boundary(0x8656, 2); /* ILLEGAL $02 — skip 1 */
label_8657:;
    /* $8657: FA */ nes_instruction_boundary(0x8657, 2); /* NOP */
label_8658:;
    /* $8658: F8 */ nes_instruction_boundary(0x8658, 2); g_cpu.D = 1;
label_8659:;
    /* $8659: D6 */ nes_instruction_boundary(0x8659, 6); { uint16_t a=(0x41 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_865B:;
    /* $865B: 02 */ nes_instruction_boundary(0x865B, 2); /* ILLEGAL $02 — skip 1 */
label_865C:;
    /* $865C: F8 */ nes_instruction_boundary(0x865C, 2); g_cpu.D = 1;
label_865D:;
    /* $865D: C6 */ nes_instruction_boundary(0x865D, 5); { uint16_t a=0x41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_865F:;
    /* $865F: 02 */ nes_instruction_boundary(0x865F, 2); /* ILLEGAL $02 — skip 1 */
label_8660:;
    /* $8660: FE */ nes_instruction_boundary(0x8660, 7); { uint16_t a=(0xD6F8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: 01 */ nes_instruction_boundary(0x8663, 6); g_cpu.A |= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: F8 */ nes_instruction_boundary(0x8665, 2); g_cpu.D = 1;
label_8666:;
    /* $8666: C6 */ nes_instruction_boundary(0x8666, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8668:;
    /* $8668: 01 */ nes_instruction_boundary(0x8668, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866A:;
    /* $866A: FC */ nes_instruction_boundary(0x866A, 4); (void)nes_read((0x0125 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_866D:;
    /* $866D: 01 */ nes_instruction_boundary(0x866D, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866F:;
    /* $866F: F8 */ nes_instruction_boundary(0x866F, 2); g_cpu.D = 1;
label_8670:;
    /* $8670: E8 */ nes_instruction_boundary(0x8670, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8671:;
    /* $8671: 03 */ nes_instruction_boundary(0x8671, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8673:;
    /* $8673: 01 */ nes_instruction_boundary(0x8673, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8675:;
    /* $8675: E8 */ nes_instruction_boundary(0x8675, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8676:;
    /* $8676: 03 */ nes_instruction_boundary(0x8676, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8678:;
    /* $8678: F8 */ nes_instruction_boundary(0x8678, 2); g_cpu.D = 1;
label_8679:;
    /* $8679: E8 */ nes_instruction_boundary(0x8679, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_867A:;
    /* $867A: 43 */ nes_instruction_boundary(0x867A, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_867C:;
    /* $867C: 00 */ nes_instruction_boundary(0x867C, 7); nes_brk_executed(0x867C); return;
label_867D:; return;
label_8680:; return;
label_8681:; return;
label_8683:; return;
label_8685:; return;
label_8688:; return;
label_868A:; return;
label_868D:; return;
label_868F:; return;
label_8690:; return;
label_8692:; return;
label_8694:; return;
label_8696:; return;
label_8698:; return;
label_869A:; return;
label_869C:; return;
label_869E:; return;
label_86A0:; return;
label_86A2:; return;
label_86A4:; return;
label_86A6:; return;
label_86A8:; return;
label_86AA:; return;
label_86AC:; return;
label_86AE:; return;
label_86B0:; return;
label_86B2:; return;
label_86B4:; return;
label_86B6:; return;
label_86B8:; return;
label_86BA:; return;
label_86BC:; return;
label_86BE:; return;
label_86C0:; return;
label_86C2:; return;
label_86C4:; return;
label_86C6:; return;
label_86C8:; return;
label_86CA:; return;
label_86CC:; return;
label_86CE:; return;
label_86D0:; return;
label_86D2:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DE:; return;
label_86E0:; return;
label_86E2:; return;
label_86E5:; return;
label_86E7:; return;
label_86E9:; return;
label_86EB:; return;
label_86EE:; return;
label_86F0:; return;
label_86F2:; return;
label_86F4:; return;
label_86F7:; return;
label_86F9:; return;
label_86FB:; return;
label_86FD:; return;
label_8700:; return;
label_8702:; return;
label_8704:; return;
label_8706:; return;
label_8707:; return;
label_8709:; return;
label_870B:; return;
label_870D:; return;
label_870F:; return;
label_8710:; return;
label_8712:; return;
label_8714:; return;
label_8716:; return;
label_8718:; return;
label_871A:; return;
label_871C:; return;
label_871F:; return;
label_8721:; return;
label_8723:; return;
label_8725:; return;
label_8728:; return;
label_872A:; return;
label_872B:; return;
label_872D:; return;
label_872F:; return;
label_8731:; return;
label_8733:; return;
label_8735:; return;
label_8737:; return;
label_8738:; return;
label_873A:; return;
label_873C:; return;
label_873E:; return;
label_8740:; return;
label_8742:; return;
label_8744:; return;
label_8745:; return;
label_8747:; return;
label_8749:; return;
label_874B:; return;
label_874D:; return;
label_874F:; return;
label_8751:; return;
label_8752:; return;
label_8755:; return;
label_8757:; return;
label_8758:; return;
label_875A:; return;
label_875C:; return;
label_875E:; return;
label_8761:; return;
label_8763:; return;
label_8766:; return;
label_8769:; return;
label_876B:; return;
label_876D:; return;
label_876E:; return;
label_8770:; return;
label_8773:; return;
label_8776:; return;
label_8778:; return;
label_8779:; return;
label_877B:; return;
label_877D:; return;
label_8780:; return;
label_8783:; return;
label_8785:; return;
label_8787:; return;
label_8788:; return;
label_878A:; return;
label_878C:; return;
label_878E:; return;
label_8791:; return;
label_8793:; return;
label_8796:; return;
label_8798:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A0:; return;
label_87A2:; return;
label_87A4:; return;
label_87A6:; return;
label_87A8:; return;
label_87AB:; return;
label_87AD:; return;
label_87B0:; return;
label_87B2:; return;
label_87B4:; return;
label_87B6:; return;
label_87B7:; return;
label_87B9:; return;
label_87BC:; return;
label_87BE:; return;
label_87C0:; return;
label_87C1:; return;
label_87C3:; return;
label_87C4:; return;
label_87C5:; return;
label_87C7:; return;
label_87C9:; return;
label_87CB:; return;
label_87CD:; return;
label_87CE:; return;
label_87D0:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D7:; return;
label_87D9:; return;
label_87DB:; return;
label_87DD:; return;
label_87DF:; return;
label_87E0:; return;
label_87E2:; return;
label_87E4:; return;
label_87E6:; return;
label_87E8:; return;
label_87E9:; return;
label_87EB:; return;
label_87ED:; return;
label_87EF:; return;
label_87F1:; return;
label_87F2:; return;
label_87F4:; return;
label_87F6:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FD:; return;
label_87FF:; return;
label_8801:; return;
label_8803:; return;
label_8804:; return;
label_8806:; return;
label_8808:; return;
label_880A:; return;
label_880C:; return;
label_880D:; return;
label_8810:; return;
label_8811:; return;
label_8814:; return;
label_8815:; return;
label_8817:; return;
label_881A:; return;
label_881B:; return;
label_881D:; return;
label_881F:; return;
label_8822:; return;
label_8823:; return;
label_8824:; return;
label_8826:; return;
label_8828:; return;
label_882B:; return;
label_882C:; return;
label_882D:; return;
label_8830:; return;
label_8831:; return;
label_8833:; return;
label_8835:; return;
label_8836:; return;
label_8838:; return;
label_8839:; return;
label_883A:; return;
label_883D:; return;
label_883E:; return;
label_883F:; return;
label_8842:; return;
label_8843:; return;
label_8845:; return;
label_8847:; return;
label_8848:; return;
label_884A:; return;
label_884C:; return;
label_884F:; return;
label_8850:; return;
label_8851:; return;
label_8854:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885A:; return;
label_885C:; return;
label_885D:; return;
label_885E:; return;
label_8861:; return;
label_8862:; return;
label_8863:; return;
label_8866:; return;
label_8867:; return;
label_8869:; return;
label_886B:; return;
label_886C:; return;
label_886E:; return;
label_8870:; return;
label_8873:; return;
label_8875:; return;
label_8878:; return;
label_887A:; return;
label_887B:; return;
label_887D:; return;
label_887E:; return;
label_8880:; return;
label_8881:; return;
label_8883:; return;
label_8884:; return;
label_8886:; return;
label_8887:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8893:; return;
label_8896:; return;
label_8897:; return;
label_8899:; return;
label_889A:; return;
label_889B:; return;
label_889D:; return;
label_88A0:; return;
label_88A1:; return;
label_88A4:; return;
label_88A6:; return;
label_88A8:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B1:; return;
label_88B2:; return;
label_88B5:; return;
label_88B6:; return;
label_88B7:; return;
label_88BA:; return;
label_88BB:; return;
label_88BD:; return;
label_88BE:; return;
label_88BF:; return;
label_88C0:; return;
label_88C2:; return;
label_88C3:; return;
label_88C4:; return;
label_88C7:; return;
label_88C8:; return;
label_88C9:; return;
label_88CC:; return;
label_88CD:; return;
label_88CF:; return;
label_88D0:; return;
label_88D1:; return;
label_88D2:; return;
label_88D5:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DB:; return;
label_88DE:; return;
label_88DF:; return;
label_88E1:; return;
label_88E3:; return;
label_88E4:; return;
label_88E5:; return;
label_88E6:; return;
label_88E8:; return;
label_88E9:; return;
label_88EA:; return;
label_88EC:; return;
label_88ED:; return;
label_88EF:; return;
label_88F1:; return;
label_88F4:; return;
label_88F5:; return;
label_88F6:; return;
label_88F8:; return;
label_88F9:; return;
label_88FA:; return;
label_88FD:; return;
label_88FE:; return;
label_88FF:; return;
label_8902:; return;
label_8903:; return;
label_8905:; return;
label_8907:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8910:; return;
label_8911:; return;
label_8914:; return;
label_8915:; return;
label_8917:; return;
label_8919:; return;
label_891A:; return;
label_891D:; return;
label_891E:; return;
label_8920:; return;
label_8922:; return;
label_8923:; return;
label_8926:; return;
label_8927:; return;
label_8929:; return;
label_892B:; return;
label_892C:; return;
label_892F:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8939:; return;
label_893B:; return;
label_893D:; return;
label_893F:; return;
label_8941:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8948:; return;
label_8949:; return;
label_894C:; return;
label_894D:; return;
label_894E:; return;
label_8951:; return;
label_8952:; return;
label_8954:; return;
label_8956:; return;
label_8957:; return;
label_8959:; return;
label_895A:; return;
label_895B:; return;
label_895E:; return;
label_895F:; return;
label_8960:; return;
label_8963:; return;
label_8964:; return;
label_8966:; return;
label_8968:; return;
label_8969:; return;
label_896B:; return;
label_896C:; return;
label_896D:; return;
label_8970:; return;
label_8971:; return;
label_8972:; return;
label_8975:; return;
label_8976:; return;
label_8978:; return;
label_897A:; return;
label_897B:; return;
label_897D:; return;
label_897F:; return;
label_8982:; return;
label_8983:; return;
label_8984:; return;
label_8987:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898D:; return;
label_898F:; return;
label_8990:; return;
label_8991:; return;
label_8994:; return;
label_8995:; return;
label_8996:; return;
label_8999:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_899F:; return;
label_89A1:; return;
label_89A3:; return;
label_89A6:; return;
label_89A7:; return;
label_89A8:; return;
label_89AB:; return;
label_89AC:; return;
label_89AE:; return;
label_89B0:; return;
label_89B1:; return;
label_89B3:; return;
label_89B4:; return;
label_89B5:; return;
label_89B8:; return;
label_89B9:; return;
label_89BA:; return;
label_89BD:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C3:; return;
label_89C5:; return;
label_89C6:; return;
label_89C8:; return;
label_89C9:; return;
label_89CA:; return;
label_89CB:; return;
label_89CC:; return;
label_89CF:; return;
label_89D1:; return;
label_89D2:; return;
label_89D3:; return;
label_89D4:; return;
label_89D6:; return;
label_89D9:; return;
label_89DA:; return;
label_89DD:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E7:; return;
label_89E8:; return;
label_89EB:; return;
label_89EC:; return;
label_89ED:; return;
label_89EE:; return;
label_89F0:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F8:; return;
label_89F9:; return;
label_89FB:; return;
label_89FD:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A02:; return;
label_8A05:; return;
label_8A06:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0B:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1C:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A22:; return;
label_8A25:; return;
label_8A26:; return;
label_8A28:; return;
label_8A2A:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A32:; return;
label_8A33:; return;
label_8A34:; return;
label_8A37:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3D:; return;
label_8A40:; return;
label_8A41:; return;
label_8A43:; return;
label_8A45:; return;
label_8A46:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4D:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A50:; return;
label_8A51:; return;
label_8A53:; return;
label_8A54:; return;
label_8A55:; return;
label_8A57:; return;
label_8A58:; return;
label_8A5B:; return;
label_8A5C:; return;
label_8A5E:; return;
label_8A60:; return;
label_8A61:; return;
label_8A63:; return;
label_8A64:; return;
label_8A65:; return;
label_8A68:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A6F:; return;
label_8A70:; return;
label_8A72:; return;
label_8A73:; return;
label_8A75:; return;
label_8A77:; return;
label_8A7A:; return;
label_8A7B:; return;
label_8A7C:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A82:; return;
label_8A83:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8E:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A96:; return;
label_8A97:; return;
label_8A9A:; return;
label_8A9D:; return;
label_8AA0:; return;
label_8AA3:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAC:; return;
label_8AAE:; return;
label_8AB1:; return;
label_8AB4:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8AB9:; return;
label_8ABB:; return;
label_8ABD:; return;
label_8ABF:; return;
label_8AC1:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD4:; return;
label_8AD5:; return;
label_8AD6:; return;
label_8AD9:; return;
label_8ADB:; return;
label_8ADD:; return;
label_8ADF:; return;
label_8AE1:; return;
label_8AE3:; return;
label_8AE5:; return;
label_8AE7:; return;
label_8AE9:; return;
label_8AEB:; return;
label_8AED:; return;
label_8AEF:; return;
label_8AF1:; return;
label_8AF3:; return;
label_8AF5:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFD:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B0F:; return;
label_8B10:; return;
label_8B13:; return;
label_8B14:; return;
label_8B15:; return;
label_8B16:; return;
label_8B17:; return;
label_8B18:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1D:; return;
label_8B1E:; return;
label_8B20:; return;
label_8B22:; return;
label_8B24:; return;
label_8B25:; return;
label_8B26:; return;
label_8B27:; return;
label_8B28:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2E:; return;
label_8B30:; return;
label_8B31:; return;
label_8B34:; return;
label_8B37:; return;
label_8B39:; return;
label_8B3A:; return;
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
label_8B56:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5B:; return;
label_8B5D:; return;
label_8B5F:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B68:; return;
label_8B6A:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B71:; return;
label_8B73:; return;
label_8B74:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7A:; return;
label_8B7C:; return;
label_8B7D:; return;
label_8B7E:; return;
label_8B80:; return;
label_8B81:; return;
label_8B82:; return;
label_8B85:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8A:; return;
label_8B8C:; return;
label_8B8D:; return;
label_8B8F:; return;
label_8B91:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B99:; return;
label_8B9B:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA3:; return;
label_8BA5:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAD:; return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB8:; return;
label_8BBA:; return;
label_8BBC:; return;
label_8BBE:; return;
label_8BC1:; return;
label_8BC2:; return;
label_8BC5:; return;
label_8BC7:; return;
label_8BC8:; return;
label_8BCA:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCE:; return;
label_8BCF:; return;
label_8BD1:; return;
label_8BD3:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDD:; return;
label_8BE0:; return;
label_8BE3:; return;
label_8BE5:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BED:; return;
label_8BF0:; return;
label_8BF3:; return;
label_8BF5:; return;
label_8BF8:; return;
label_8BFB:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C03:; return;
label_8C06:; return;
label_8C08:; return;
label_8C0A:; return;
label_8C0D:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C15:; return;
label_8C16:; return;
label_8C18:; return;
label_8C19:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1D:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C25:; return;
label_8C27:; return;
label_8C29:; return;
label_8C2B:; return;
label_8C2D:; return;
label_8C2F:; return;
label_8C31:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C3F:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C47:; return;
label_8C49:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C52:; return;
label_8C54:; return;
label_8C56:; return;
label_8C58:; return;
label_8C5B:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C62:; return;
label_8C65:; return;
label_8C66:; return;
label_8C67:; return;
label_8C68:; return;
label_8C6A:; return;
label_8C6B:; return;
label_8C6C:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C72:; return;
label_8C73:; return;
label_8C74:; return;
label_8C76:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7F:; return;
label_8C81:; return;
label_8C84:; return;
label_8C86:; return;
label_8C87:; return;
label_8C89:; return;
label_8C8C:; return;
label_8C8F:; return;
label_8C91:; return;
label_8C94:; return;
label_8C97:; return;
label_8C99:; return;
label_8C9C:; return;
label_8C9D:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA4:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA9:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB1:; return;
label_8CB3:; return;
label_8CB4:; return;
label_8CB6:; return;
label_8CB8:; return;
label_8CBA:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CBF:; return;
label_8CC1:; return;
label_8CC3:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC9:; return;
label_8CCB:; return;
label_8CCD:; return;
label_8CCF:; return;
label_8CD1:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CDF:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEB:; return;
label_8CED:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF1:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF5:; return;
label_8CF7:; return;
label_8CF9:; return;
label_8CFB:; return;
label_8CFD:; return;
label_8CFF:; return;
label_8D01:; return;
label_8D03:; return;
label_8D05:; return;
label_8D07:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0F:; return;
label_8D11:; return;
label_8D14:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1E:; return;
label_8D21:; return;
label_8D23:; return;
label_8D26:; return;
label_8D27:; return;
label_8D2A:; return;
label_8D2C:; return;
label_8D2E:; return;
label_8D30:; return;
label_8D31:; return;
label_8D33:; return;
label_8D36:; return;
label_8D37:; return;
label_8D3A:; return;
label_8D3B:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D42:; return;
label_8D44:; return;
label_8D46:; return;
label_8D47:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D55:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D60:; return;
label_8D62:; return;
label_8D64:; return;
label_8D65:; return;
label_8D68:; return;
label_8D69:; return;
label_8D6C:; return;
label_8D6D:; return;
label_8D70:; return;
label_8D71:; return;
label_8D74:; return;
label_8D75:; return;
label_8D78:; return;
label_8D79:; return;
label_8D7C:; return;
label_8D7D:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D85:; return;
label_8D88:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8D:; return;
label_8D8F:; return;
label_8D92:; return;
label_8D93:; return;
label_8D95:; return;
label_8D97:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9C:; return;
label_8D9E:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA4:; return;
label_8DA5:; return;
label_8DA7:; return;
label_8DA9:; return;
label_8DAB:; return;
label_8DAD:; return;
label_8DAF:; return;
label_8DB1:; return;
label_8DB3:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBB:; return;
label_8DBD:; return;
label_8DBF:; return;
label_8DC2:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC7:; return;
label_8DC9:; return;
label_8DCC:; return;
label_8DCE:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD3:; return;
label_8DD5:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DD9:; return;
label_8DDA:; return;
label_8DDC:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE7:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DED:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF5:; return;
label_8DF7:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFD:; return;
label_8DFF:; return;
label_8E02:; return;
label_8E03:; return;
label_8E06:; return;
label_8E09:; return;
label_8E0B:; return;
label_8E0E:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E14:; return;
label_8E16:; return;
label_8E18:; return;
label_8E19:; return;
label_8E1B:; return;
label_8E1E:; return;
label_8E1F:; return;
label_8E22:; return;
label_8E23:; return;
label_8E26:; return;
label_8E27:; return;
label_8E2A:; return;
label_8E2C:; return;
label_8E2E:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E33:; return;
label_8E36:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3C:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E43:; return;
label_8E45:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4C:; return;
label_8E4D:; return;
label_8E50:; return;
label_8E51:; return;
label_8E54:; return;
label_8E55:; return;
label_8E58:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5D:; return;
label_8E60:; return;
label_8E61:; return;
label_8E64:; return;
label_8E65:; return;
label_8E68:; return;
label_8E6A:; return;
label_8E6C:; return;
label_8E6D:; return;
label_8E70:; return;
label_8E72:; return;
label_8E74:; return;
label_8E75:; return;
label_8E77:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7E:; return;
label_8E81:; return;
label_8E83:; return;
label_8E86:; return;
label_8E88:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E91:; return;
label_8E93:; return;
label_8E95:; return;
label_8E97:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9D:; return;
label_8E9F:; return;
label_8EA1:; return;
label_8EA3:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EA9:; return;
label_8EAA:; return;
label_8EAB:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB4:; return;
label_8EB7:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC1:; return;
label_8EC2:; return;
label_8EC4:; return;
label_8EC5:; return;
label_8EC7:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECD:; return;
label_8ECF:; return;
label_8ED1:; return;
label_8ED3:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8ED9:; return;
label_8EDB:; return;
label_8EDE:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE9:; return;
label_8EEB:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF1:; return;
label_8EF3:; return;
label_8EF5:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F03:; return;
label_8F05:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0D:; return;
label_8F0F:; return;
label_8F10:; return;
label_8F13:; return;
label_8F14:; return;
label_8F17:; return;
label_8F1A:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F22:; return;
label_8F24:; return;
label_8F27:; return;
label_8F28:; return;
label_8F2B:; return;
label_8F2E:; return;
label_8F30:; return;
label_8F33:; return;
label_8F36:; return;
label_8F39:; return;
label_8F3C:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4C:; return;
label_8F4E:; return;
label_8F51:; return;
label_8F54:; return;
label_8F57:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F64:; return;
label_8F65:; return;
label_8F68:; return;
label_8F69:; return;
label_8F6B:; return;
label_8F6E:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F75:; return;
label_8F77:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F7F:; return;
label_8F82:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F8A:; return;
label_8F8C:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F91:; return;
label_8F93:; return;
label_8F94:; return;
label_8F95:; return;
label_8F97:; return;
label_8F99:; return;
label_8F9A:; return;
label_8F9B:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA2:; return;
label_8FA3:; return;
label_8FA5:; return;
label_8FA6:; return;
label_8FA7:; return;
label_8FA9:; return;
label_8FAA:; return;
label_8FAB:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB1:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBD:; return;
label_8FBF:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCA:; return;
label_8FCD:; return;
label_8FCE:; return;
label_8FD1:; return;
label_8FD3:; return;
label_8FD4:; return;
label_8FD5:; return;
label_8FD6:; return;
label_8FD7:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDB:; return;
label_8FDC:; return;
label_8FDD:; return;
label_8FDE:; return;
label_8FDF:; return;
label_8FE1:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE7:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEF:; return;
label_8FF1:; return;
label_8FF2:; return;
label_8FF5:; return;
label_8FF6:; return;
label_8FF9:; return;
label_8FFA:; return;
label_8FFD:; return;
label_8FFE:; return;
label_9000:; return;
label_9001:; return;
label_9002:; return;
label_9003:; return;
label_9004:; return;
label_9005:; return;
label_9006:; return;
label_9007:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_900E:; return;
label_900F:; return;
label_9011:; return;
label_9014:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901D:; return;
label_901F:; return;
label_9020:; return;
label_9021:; return;
label_9023:; return;
label_9024:; return;
label_9026:; return;
label_9027:; return;
label_9028:; return;
label_902B:; return;
label_902C:; return;
label_902D:; return;
label_902F:; return;
label_9030:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_9038:; return;
label_903B:; return;
label_903C:; return;
label_903F:; return;
label_9040:; return;
label_9043:; return;
label_9044:; return;
label_9047:; return;
label_9049:; return;
label_904B:; return;
label_904C:; return;
label_904F:; return;
label_9050:; return;
label_9053:; return;
label_9054:; return;
label_9057:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905F:; return;
label_9060:; return;
label_9063:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906B:; return;
label_906C:; return;
label_906F:; return;
label_9070:; return;
label_9073:; return;
label_9075:; return;
label_9077:; return;
label_9078:; return;
label_907B:; return;
label_907D:; return;
label_907F:; return;
label_9081:; return;
label_9083:; return;
label_9085:; return;
label_9087:; return;
label_9089:; return;
label_908B:; return;
label_908D:; return;
label_908F:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9097:; return;
label_9099:; return;
label_909B:; return;
label_909D:; return;
label_909F:; return;
label_90A1:; return;
label_90A3:; return;
label_90A5:; return;
label_90A7:; return;
label_90A9:; return;
label_90AB:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B8:; return;
label_90B9:; return;
label_90BB:; return;
label_90BE:; return;
label_90C0:; return;
label_90C1:; return;
label_90C3:; return;
label_90C5:; return;
label_90C7:; return;
label_90C9:; return;
label_90CB:; return;
label_90CD:; return;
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
label_90EC:; return;
label_90ED:; return;
label_90EF:; return;
label_90F0:; return;
label_90F1:; return;
label_90F3:; return;
label_90F4:; return;
label_90F5:; return;
label_90F7:; return;
label_90F8:; return;
label_90F9:; return;
label_90FB:; return;
label_90FC:; return;
label_90FD:; return;
label_90FE:; return;
label_9100:; return;
label_9101:; return;
label_9102:; return;
label_9103:; return;
label_9105:; return;
label_9106:; return;
label_9109:; return;
label_910A:; return;
label_910D:; return;
label_910E:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9113:; return;
label_9114:; return;
label_9116:; return;
label_9117:; return;
label_9118:; return;
label_911A:; return;
label_911C:; return;
label_911E:; return;
label_9120:; return;
label_9122:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9133:; return;
label_9134:; return;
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
label_9160:; return;
label_9161:; return;
label_9162:; return;
label_9165:; return;
label_9167:; return;
label_9169:; return;
label_916B:; return;
label_916E:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_9179:; return;
label_917A:; return;
label_917D:; return;
label_917E:; return;
label_9181:; return;
label_9182:; return;
label_9184:; return;
label_9185:; return;
label_9187:; return;
label_918A:; return;
label_918D:; return;
label_918F:; return;
label_9192:; return;
label_9194:; return;
label_9195:; return;
label_9197:; return;
label_919A:; return;
label_919D:; return;
label_919F:; return;
label_91A2:; return;
label_91A5:; return;
label_91A7:; return;
label_91AA:; return;
label_91AC:; return;
label_91AE:; return;
label_91B1:; return;
label_91B4:; return;
label_91B5:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BB:; return;
label_91BD:; return;
label_91BF:; return;
label_91C1:; return;
label_91C3:; return;
label_91C5:; return;
label_91C6:; return;
label_91C8:; return;
label_91CB:; return;
label_91CD:; return;
label_91CE:; return;
label_91D0:; return;
label_91D2:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DE:; return;
label_91DF:; return;
label_91E1:; return;
label_91E2:; return;
label_91E4:; return;
label_91E6:; return;
label_91E8:; return;
label_91E9:; return;
label_91EA:; return;
label_91EC:; return;
label_91ED:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F6:; return;
label_91F7:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920B:; return;
label_920D:; return;
label_920F:; return;
label_9210:; return;
label_9212:; return;
label_9215:; return;
label_9217:; return;
label_9218:; return;
label_921A:; return;
label_921C:; return;
label_921E:; return;
label_9221:; return;
label_9223:; return;
label_9225:; return;
label_9227:; return;
label_9228:; return;
label_9229:; return;
label_922B:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_9230:; return;
label_9232:; return;
label_9234:; return;
label_9236:; return;
label_9237:; return;
label_9238:; return;
label_923A:; return;
label_923B:; return;
label_923C:; return;
label_923E:; return;
label_9240:; return;
label_9241:; return;
label_9244:; return;
label_9246:; return;
label_9249:; return;
label_924B:; return;
label_924D:; return;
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
label_9263:; return;
label_9265:; return;
label_9267:; return;
label_9269:; return;
label_926B:; return;
label_926D:; return;
label_926F:; return;
label_9271:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_9279:; return;
label_927B:; return;
label_927D:; return;
label_927F:; return;
label_9281:; return;
label_9283:; return;
label_9285:; return;
label_9287:; return;
label_9289:; return;
label_928A:; return;
label_928B:; return;
label_928E:; return;
label_928F:; return;
label_9292:; return;
label_9294:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A3:; return;
label_92A5:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AD:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B5:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BD:; return;
label_92BF:; return;
label_92C1:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C9:; return;
label_92CB:; return;
label_92CD:; return;
label_92CF:; return;
label_92D1:; return;
label_92D3:; return;
label_92D4:; return;
label_92D5:; return;
label_92D6:; return;
label_92D8:; return;
label_92DA:; return;
label_92DC:; return;
label_92DD:; return;
label_92DE:; return;
label_92E0:; return;
label_92E1:; return;
label_92E2:; return;
label_92E4:; return;
label_92E6:; return;
label_92E7:; return;
label_92E9:; return;
label_92EA:; return;
label_92EC:; return;
label_92ED:; return;
label_92EE:; return;
label_92F0:; return;
label_92F2:; return;
label_92F4:; return;
label_92F5:; return;
label_92F7:; return;
label_92F9:; return;
label_92FB:; return;
label_92FD:; return;
label_92FF:; return;
label_9301:; return;
label_9303:; return;
label_9305:; return;
label_9307:; return;
label_9309:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_930E:; return;
label_9310:; return;
label_9311:; return;
label_9312:; return;
label_9314:; return;
label_9315:; return;
label_9316:; return;
label_9318:; return;
label_9319:; return;
label_931A:; return;
label_931B:; return;
label_931D:; return;
label_931E:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9323:; return;
label_9324:; return;
label_9326:; return;
label_9327:; return;
label_9328:; return;
label_932A:; return;
label_932B:; return;
label_932C:; return;
label_932E:; return;
label_932F:; return;
label_9330:; return;
label_9331:; return;
label_9333:; return;
label_9334:; return;
label_9336:; return;
label_9337:; return;
label_9338:; return;
label_933A:; return;
label_933B:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9345:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934D:; return;
label_934F:; return;
label_9351:; return;
label_9353:; return;
label_9354:; return;
label_9355:; return;
label_9357:; return;
label_9358:; return;
label_935A:; return;
label_935B:; return;
label_935C:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9363:; return;
label_9364:; return;
label_9365:; return;
label_9367:; return;
label_9368:; return;
label_9369:; return;
label_936A:; return;
label_936C:; return;
label_936D:; return;
label_936E:; return;
label_9370:; return;
label_9371:; return;
label_9372:; return;
label_9374:; return;
label_9375:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_937F:; return;
label_9381:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_9389:; return;
label_938B:; return;
label_938D:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9395:; return;
label_9397:; return;
label_9399:; return;
label_939B:; return;
label_939D:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A5:; return;
label_93A7:; return;
label_93A9:; return;
label_93AB:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B2:; return;
label_93B3:; return;
label_93B4:; return;
label_93B6:; return;
label_93B7:; return;
label_93B8:; return;
label_93BA:; return;
label_93BB:; return;
label_93BC:; return;
label_93BE:; return;
label_93BF:; return;
label_93C1:; return;
label_93C3:; return;
label_93C5:; return;
label_93C7:; return;
label_93C9:; return;
label_93CB:; return;
label_93CD:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DD:; return;
label_93DF:; return;
label_93E1:; return;
label_93E3:; return;
label_93E5:; return;
label_93E7:; return;
label_93E9:; return;
label_93EB:; return;
label_93ED:; return;
label_93EF:; return;
label_93F1:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93F9:; return;
label_93FB:; return;
label_93FD:; return;
label_93FE:; return;
label_9400:; return;
label_9402:; return;
label_9404:; return;
label_9405:; return;
label_9407:; return;
label_9409:; return;
label_940C:; return;
label_940E:; return;
label_9410:; return;
label_9411:; return;
label_9412:; return;
label_9413:; return;
label_9414:; return;
label_9415:; return;
label_9416:; return;
label_9417:; return;
label_9419:; return;
label_941B:; return;
label_941D:; return;
label_941F:; return;
label_9421:; return;
label_9423:; return;
label_9425:; return;
label_9427:; return;
label_9429:; return;
label_942B:; return;
label_942D:; return;
label_942F:; return;
label_9431:; return;
label_9433:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943D:; return;
label_943E:; return;
label_9440:; return;
label_9441:; return;
label_9442:; return;
label_9443:; return;
label_9445:; return;
label_9446:; return;
label_9448:; return;
label_9449:; return;
label_944A:; return;
label_944C:; return;
label_944D:; return;
label_944E:; return;
label_9450:; return;
label_9452:; return;
label_9453:; return;
label_9454:; return;
label_9456:; return;
label_9457:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945E:; return;
label_9460:; return;
label_9462:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9468:; return;
label_9469:; return;
label_946A:; return;
label_946B:; return;
label_946C:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9473:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9481:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_9489:; return;
label_948B:; return;
label_948D:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9494:; return;
label_9496:; return;
label_9498:; return;
label_9499:; return;
label_949B:; return;
label_949C:; return;
label_949E:; return;
label_94A0:; return;
label_94A2:; return;
label_94A3:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AC:; return;
label_94AE:; return;
label_94B0:; return;
label_94B1:; return;
label_94B2:; return;
label_94B4:; return;
label_94B5:; return;
label_94B6:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BD:; return;
label_94BE:; return;
label_94BF:; return;
}

void func_AE2F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2F_b25");
#endif
label_AE2F:;
    /* $AE2F: DE */ nes_instruction_boundary(0xAE2F, 7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE32:;
    /* $AE32: EE */ nes_instruction_boundary(0xAE32, 6); { uint16_t a=0x03CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE35:;
    /* $AE35: 06 */ nes_instruction_boundary(0xAE35, 5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE37:;
    /* $AE37: FE */ nes_instruction_boundary(0xAE37, 7); { uint16_t a=(0x4388 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE3A:;
    /* $AE3A: F4 */ nes_instruction_boundary(0xAE3A, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE3C:;
    /* $AE3C: FE */ nes_instruction_boundary(0xAE3C, 7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE3F:;
    /* $AE3F: FE */ nes_instruction_boundary(0xAE3F, 7); { uint16_t a=(0x439A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE42:;
    /* $AE42: F4 */ nes_instruction_boundary(0xAE42, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE44:;
    /* $AE44: DE */ nes_instruction_boundary(0xAE44, 7); { uint16_t a=(0x0443 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE47:;
    /* $AE47: EE */ nes_instruction_boundary(0xAE47, 6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE4A:;
    /* $AE4A: FC */ nes_instruction_boundary(0xAE4A, 4); (void)nes_read((0xCEEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE4D:;
    /* $AE4D: 43 */ nes_instruction_boundary(0xAE4D, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE4F:;
    /* $AE4F: F4 */ nes_instruction_boundary(0xAE4F, 4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE51:;
    /* $AE51: 86 */ nes_instruction_boundary(0xAE51, 3); nes_write(0x83, g_cpu.X);
label_AE53:;
    /* $AE53: FC */ nes_instruction_boundary(0xAE53, 4); (void)nes_read((0xE406 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE56:;
    /* $AE56: 83 */ nes_instruction_boundary(0xAE56, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AE58:;
    /* $AE58: 06 */ nes_instruction_boundary(0xAE58, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE5A:;
    /* $AE5A: 83 */ nes_instruction_boundary(0xAE5A, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AE5C:;
    /* $AE5C: F6 */ nes_instruction_boundary(0xAE5C, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE5E:;
    /* $AE5E: 03 */ nes_instruction_boundary(0xAE5E, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE60:;
    /* $AE60: F6 */ nes_instruction_boundary(0xAE60, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE62:;
    /* $AE62: 43 */ nes_instruction_boundary(0xAE62, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE64:;
    /* $AE64: F6 */ nes_instruction_boundary(0xAE64, 6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE66:;
    /* $AE66: 43 */ nes_instruction_boundary(0xAE66, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE68:;
    /* $AE68: 04 */ nes_instruction_boundary(0xAE68, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE6A:;
    /* $AE6A: 86 */ nes_instruction_boundary(0xAE6A, 3); nes_write(0xC3, g_cpu.X);
label_AE6C:;
    /* $AE6C: FC */ nes_instruction_boundary(0xAE6C, 4); (void)nes_read((0xE406 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE6F:;
    /* $AE6F: C3 */ nes_instruction_boundary(0xAE6F, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AE71:;
    /* $AE71: 06 */ nes_instruction_boundary(0xAE71, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE73:;
    /* $AE73: C3 */ nes_instruction_boundary(0xAE73, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AE75:;
    /* $AE75: F6 */ nes_instruction_boundary(0xAE75, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE77:;
    /* $AE77: 43 */ nes_instruction_boundary(0xAE77, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AE79:;
    /* $AE79: F6 */ nes_instruction_boundary(0xAE79, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE7B:;
    /* $AE7B: 03 */ nes_instruction_boundary(0xAE7B, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE7D:;
    /* $AE7D: F6 */ nes_instruction_boundary(0xAE7D, 6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE7F:;
    /* $AE7F: 03 */ nes_instruction_boundary(0xAE7F, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE81:;
    /* $AE81: FE */ nes_instruction_boundary(0xAE81, 7); { uint16_t a=(0x96FD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE84:;
    /* $AE84: 83 */ nes_instruction_boundary(0xAE84, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AE86:;
    /* $AE86: FD */ nes_instruction_boundary(0xAE86, 4); { uint8_t m=nes_read((0x0110 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE89:;
    /* $AE89: 00 */ nes_instruction_boundary(0xAE89, 7); nes_brk_executed(0xAE89); return;
}

void func_A940_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A940_b25");
#endif
label_A940:;
    /* $A940: FE */ nes_instruction_boundary(0xA940, 7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A943:;
    /* $A943: F6 */ nes_instruction_boundary(0xA943, 6); { uint16_t a=(0xEE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A945:;
    /* $A945: 08 */ nes_instruction_boundary(0xA945, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A946:;
    /* $A946: 80 */ nes_instruction_boundary(0xA946, 2); /* NOP */
label_A948:;
    /* $A948: EE */ nes_instruction_boundary(0xA948, 6); { uint16_t a=0xC01E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94B:;
    /* $A94B: E6 */ nes_instruction_boundary(0xA94B, 5); { uint16_t a=0xEE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94D:;
    /* $A94D: 2E */ nes_instruction_boundary(0xA94D, 6); { uint16_t a=0xE5C0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A950:;
    /* $A950: FF */ nes_instruction_boundary(0xA950, 7); { uint16_t a=(0x43B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A953:;
    /* $A953: EE */ nes_instruction_boundary(0xA953, 6); { uint16_t a=0x1CFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A956:;
    /* $A956: C0 */ nes_instruction_boundary(0xA956, 2); { int r=g_cpu.Y-0xE6; g_cpu.C=(g_cpu.Y>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_A958:;
    /* $A958: FE */ nes_instruction_boundary(0xA958, 7); { uint16_t a=(0xC02C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A95B:;
    /* $A95B: FB */ nes_instruction_boundary(0xA95B, 7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A95E:;
    /* $A95E: 43 */ nes_instruction_boundary(0xA95E, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A960:;
    /* $A960: FE */ nes_instruction_boundary(0xA960, 7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A963:;
    /* $A963: 0A */ nes_instruction_boundary(0xA963, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 0B */ nes_instruction_boundary(0xA964, 2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A966:;
    /* $A966: A6 */ nes_instruction_boundary(0xA966, 3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: 05 */ nes_instruction_boundary(0xA968, 3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: C8 */ nes_instruction_boundary(0xA96A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A96B:;
    /* $A96B: 03 */ nes_instruction_boundary(0xA96B, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: EE */ nes_instruction_boundary(0xA96D, 6); { uint16_t a=0xC008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 0A */ nes_instruction_boundary(0xA970, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: EE */ nes_instruction_boundary(0xA971, 6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ nes_instruction_boundary(0xA974, 2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ nes_instruction_boundary(0xA975, 6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ nes_instruction_boundary(0xA978, 8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ nes_instruction_boundary(0xA97A, 4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ nes_instruction_boundary(0xA97C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ nes_instruction_boundary(0xA97D, 7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ nes_instruction_boundary(0xA980, 2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ nes_instruction_boundary(0xA981, 7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ nes_instruction_boundary(0xA984, 4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ nes_instruction_boundary(0xA987, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ nes_instruction_boundary(0xA989, 7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ nes_instruction_boundary(0xA98C, 4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ nes_instruction_boundary(0xA98F, 4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ nes_instruction_boundary(0xA992, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ nes_instruction_boundary(0xA994, 2); /* NOP */
label_A996:;
    /* $A996: 06 */ nes_instruction_boundary(0xA996, 5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ nes_instruction_boundary(0xA998, 2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ nes_instruction_boundary(0xA99A, 5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ nes_instruction_boundary(0xA99C, 2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ nes_instruction_boundary(0xA99E, 6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ nes_instruction_boundary(0xA9A0, 2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ nes_instruction_boundary(0xA9A2, 6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ nes_instruction_boundary(0xA9A4, 2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ nes_instruction_boundary(0xA9A6, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ nes_instruction_boundary(0xA9A8, 2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ nes_instruction_boundary(0xA9AA, 7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ nes_instruction_boundary(0xA9AD, 4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ nes_instruction_boundary(0xA9AF, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ nes_instruction_boundary(0xA9B0, 8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ nes_instruction_boundary(0xA9B2, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ nes_instruction_boundary(0xA9B4, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ nes_instruction_boundary(0xA9B6, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA940, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A940;
    }
label_A9B8:;
    /* $A9B8: 43 */ nes_instruction_boundary(0xA9B8, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ nes_instruction_boundary(0xA9BA, 7); nes_brk_executed(0xA9BA); return;
}

void func_A9C8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b25");
#endif
label_A9C8:;
    /* $A9C8: 1C */ nes_instruction_boundary(0xA9C8, 4); (void)nes_read((0xEAC0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9CB:;
    /* $A9CB: 06 */ nes_instruction_boundary(0xA9CB, 5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9CD:;
    /* $A9CD: C0 */ nes_instruction_boundary(0xA9CD, 2); { int r=g_cpu.Y-0xEA; g_cpu.C=(g_cpu.Y>=0xEA)?1:0; FLAG_NZ(r&0xFF); }
label_A9CF:;
    /* $A9CF: F6 */ nes_instruction_boundary(0xA9CF, 6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D1:;
    /* $A9D1: C0 */ nes_instruction_boundary(0xA9D1, 2); { int r=g_cpu.Y-0xFA; g_cpu.C=(g_cpu.Y>=0xFA)?1:0; FLAG_NZ(r&0xFF); }
label_A9D3:;
    /* $A9D3: F6 */ nes_instruction_boundary(0xA9D3, 6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D5:;
    /* $A9D5: 80 */ nes_instruction_boundary(0xA9D5, 2); /* NOP */
label_A9D7:;
    /* $A9D7: F6 */ nes_instruction_boundary(0xA9D7, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D9:;
    /* $A9D9: C0 */ nes_instruction_boundary(0xA9D9, 2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A9DB:;
    /* $A9DB: FB */ nes_instruction_boundary(0xA9DB, 7); { uint16_t a=(0x03D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9DE:;
    /* $A9DE: 03 */ nes_instruction_boundary(0xA9DE, 8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E0:;
    /* $A9E0: CA */ nes_instruction_boundary(0xA9E0, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9E1:;
    /* $A9E1: 03 */ nes_instruction_boundary(0xA9E1, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E3:;
    /* $A9E3: F0 */ nes_instruction_boundary(0xA9E3, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x097D), 25); return; }
label_A9E5:;
    /* $A9E5: 03 */ nes_instruction_boundary(0xA9E5, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E7:;
    /* $A9E7: F0 */ nes_instruction_boundary(0xA9E7, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0971), 25); return; }
label_A9E9:;
    /* $A9E9: 03 */ nes_instruction_boundary(0xA9E9, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9EB:;
    /* $A9EB: 00 */ nes_instruction_boundary(0xA9EB, 7); nes_brk_executed(0xA9EB); return;
}

void func_82F1_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82F1_b25");
#endif
label_82F1:;
    /* $82F1: 08 */ nes_instruction_boundary(0x82F1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_82F2:;
    /* $82F2: E2 */ nes_instruction_boundary(0x82F2, 2); /* NOP */
label_82F4:;
    /* $82F4: D8 */ nes_instruction_boundary(0x82F4, 2); g_cpu.D = 0;
label_82F5:;
    /* $82F5: C1 */ nes_instruction_boundary(0x82F5, 6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82F7:;
    /* $82F7: FD */ nes_instruction_boundary(0x82F7, 4); { uint8_t m=nes_read((0x01D8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82FA:;
    /* $82FA: 05 */ nes_instruction_boundary(0x82FA, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_82FC:;
    /* $82FC: AA */ nes_instruction_boundary(0x82FC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_82FD:;
    /* $82FD: 43 */ nes_instruction_boundary(0x82FD, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_82FF:;
    /* $82FF: 00 */ nes_instruction_boundary(0x82FF, 7); nes_brk_executed(0x82FF); return;
}

void func_93FA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_93FA_b25");
#endif
label_93FA:;
    /* $93FA: D4 */ nes_instruction_boundary(0x93FA, 4); (void)nes_read((0x15 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93FC:;
    /* $93FC: F8 */ nes_instruction_boundary(0x93FC, 2); g_cpu.D = 1;
label_93FD:;
    /* $93FD: 08 */ nes_instruction_boundary(0x93FD, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93FE:;
    /* $93FE: B4 */ nes_instruction_boundary(0x93FE, 4); g_cpu.Y = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9400:;
    /* $9400: F0 */ nes_instruction_boundary(0x9400, 2); if (g_cpu.Z) goto label_940C;
label_9402:;
    /* $9402: C6 */ nes_instruction_boundary(0x9402, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9404:;
    /* $9404: E8 */ nes_instruction_boundary(0x9404, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9405:;
    /* $9405: 07 */ nes_instruction_boundary(0x9405, 5); { uint16_t a=0xD6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9407:;
    /* $9407: C2 */ nes_instruction_boundary(0x9407, 2); /* NOP */
label_9409:;
    /* $9409: FB */ nes_instruction_boundary(0x9409, 7); { uint16_t a=(0x42D6 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_940C:;
    /* $940C: F0 */ nes_instruction_boundary(0x940C, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x9405, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9405;
    }
label_940E:;
    /* $940E: C6 */ nes_instruction_boundary(0x940E, 5); { uint16_t a=0x82; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9410:;
    /* $9410: F8 */ nes_instruction_boundary(0x9410, 2); g_cpu.D = 1;
label_9411:;
    /* $9411: F8 */ nes_instruction_boundary(0x9411, 2); g_cpu.D = 1;
label_9412:;
    /* $9412: A8 */ nes_instruction_boundary(0x9412, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9413:;
    /* $9413: 02 */ nes_instruction_boundary(0x9413, 2); /* ILLEGAL $02 — skip 1 */
label_9414:;
    /* $9414: 00 */ nes_instruction_boundary(0x9414, 7); nes_brk_executed(0x9414); return;
}

void func_9F10_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F10_b25");
#endif
label_9F10:;
    /* $9F10: 04 */ nes_instruction_boundary(0x9F10, 3); (void)nes_read(0x12); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9EFF_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EFF_b25");
#endif
label_9EFF:;
    /* $9EFF: 04 */ nes_instruction_boundary(0x9EFF, 3); (void)nes_read(0xE4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F01:;
    /* $9F01: E8 */ nes_instruction_boundary(0x9F01, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F02:;
    /* $9F02: DE */ nes_instruction_boundary(0x9F02, 7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ nes_instruction_boundary(0x9F05, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ nes_instruction_boundary(0x9F06, 6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ nes_instruction_boundary(0x9F09, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ nes_instruction_boundary(0x9F0B, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ nes_instruction_boundary(0x9F0D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ nes_instruction_boundary(0x9F0F, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ nes_instruction_boundary(0x9F11, 2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9EAA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EAA_b25");
#endif
label_9EAA:;
    /* $9EAA: 04 */ nes_instruction_boundary(0x9EAA, 3); (void)nes_read(0xE2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EAC:;
    /* $9EAC: 05 */ nes_instruction_boundary(0x9EAC, 3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_9EAE:;
    /* $9EAE: C1 */ nes_instruction_boundary(0x9EAE, 6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EB0:;
    /* $9EB0: 05 */ nes_instruction_boundary(0x9EB0, 3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9EB2:;
    /* $9EB2: C1 */ nes_instruction_boundary(0x9EB2, 6); { uint8_t m=nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EB4:;
    /* $9EB4: E4 */ nes_instruction_boundary(0x9EB4, 3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EB6:;
    /* $9EB6: 01 */ nes_instruction_boundary(0x9EB6, 6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EB8:;
    /* $9EB8: E4 */ nes_instruction_boundary(0x9EB8, 3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EBA:;
    /* $9EBA: 01 */ nes_instruction_boundary(0x9EBA, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EBC:;
    /* $9EBC: E2 */ nes_instruction_boundary(0x9EBC, 2); /* NOP */
label_9EBE:;
    /* $9EBE: DE */ nes_instruction_boundary(0x9EBE, 7); { uint16_t a=(0xEA41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EC1:;
    /* $9EC1: E4 */ nes_instruction_boundary(0x9EC1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EC3:;
    /* $9EC3: 41 */ nes_instruction_boundary(0x9EC3, 6); g_cpu.A ^= nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EC5:;
    /* $9EC5: 05 */ nes_instruction_boundary(0x9EC5, 3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EC7:;
    /* $9EC7: 81 */ nes_instruction_boundary(0x9EC7, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_9EC9:;
    /* $9EC9: 05 */ nes_instruction_boundary(0x9EC9, 3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9ECB:;
    /* $9ECB: 81 */ nes_instruction_boundary(0x9ECB, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ECD:;
    /* $9ECD: 16 */ nes_instruction_boundary(0x9ECD, 6); { uint16_t a=(0x05 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ECF:;
    /* $9ECF: DE */ nes_instruction_boundary(0x9ECF, 7); { uint16_t a=(0x0F81 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ED2:;
    /* $9ED2: 05 */ nes_instruction_boundary(0x9ED2, 3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9ED4:;
    /* $9ED4: 81 */ nes_instruction_boundary(0x9ED4, 6); nes_write(nes_read16zp((0xE2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED6:;
    /* $9ED6: E4 */ nes_instruction_boundary(0x9ED6, 3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ED8:;
    /* $9ED8: 41 */ nes_instruction_boundary(0x9ED8, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDA:;
    /* $9EDA: E4 */ nes_instruction_boundary(0x9EDA, 3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDC:;
    /* $9EDC: 41 */ nes_instruction_boundary(0x9EDC, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDE:;
    /* $9EDE: 16 */ nes_instruction_boundary(0x9EDE, 6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE0:;
    /* $9EE0: DE */ nes_instruction_boundary(0x9EE0, 7); { uint16_t a=(0x0E01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: E4 */ nes_instruction_boundary(0x9EE3, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ nes_instruction_boundary(0x9EE5, 6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ nes_instruction_boundary(0x9EE7, 3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ nes_instruction_boundary(0x9EE9, 6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ nes_instruction_boundary(0x9EEB, 3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ nes_instruction_boundary(0x9EED, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ nes_instruction_boundary(0x9EEF, 4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ nes_instruction_boundary(0x9EF1, 7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ nes_instruction_boundary(0x9EF4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ nes_instruction_boundary(0x9EF5, 6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ nes_instruction_boundary(0x9EF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ nes_instruction_boundary(0x9EFA, 6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ nes_instruction_boundary(0x9EFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ nes_instruction_boundary(0x9EFE, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ nes_instruction_boundary(0x9F00, 3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ nes_instruction_boundary(0x9F02, 7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ nes_instruction_boundary(0x9F05, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ nes_instruction_boundary(0x9F06, 6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ nes_instruction_boundary(0x9F09, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ nes_instruction_boundary(0x9F0B, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ nes_instruction_boundary(0x9F0D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ nes_instruction_boundary(0x9F0F, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ nes_instruction_boundary(0x9F11, 2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9EBB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EBB_b25");
#endif
label_9EBB:;
    /* $9EBB: 04 */ nes_instruction_boundary(0x9EBB, 3); (void)nes_read(0xE2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EBD:;
    /* $9EBD: E4 */ nes_instruction_boundary(0x9EBD, 3); { uint8_t m=nes_read(0xDE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EBF:;
    /* $9EBF: 41 */ nes_instruction_boundary(0x9EBF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EC1:;
    /* $9EC1: E4 */ nes_instruction_boundary(0x9EC1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EC3:;
    /* $9EC3: 41 */ nes_instruction_boundary(0x9EC3, 6); g_cpu.A ^= nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EC5:;
    /* $9EC5: 05 */ nes_instruction_boundary(0x9EC5, 3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EC7:;
    /* $9EC7: 81 */ nes_instruction_boundary(0x9EC7, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_9EC9:;
    /* $9EC9: 05 */ nes_instruction_boundary(0x9EC9, 3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9ECB:;
    /* $9ECB: 81 */ nes_instruction_boundary(0x9ECB, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ECD:;
    /* $9ECD: 16 */ nes_instruction_boundary(0x9ECD, 6); { uint16_t a=(0x05 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ECF:;
    /* $9ECF: DE */ nes_instruction_boundary(0x9ECF, 7); { uint16_t a=(0x0F81 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ED2:;
    /* $9ED2: 05 */ nes_instruction_boundary(0x9ED2, 3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9ED4:;
    /* $9ED4: 81 */ nes_instruction_boundary(0x9ED4, 6); nes_write(nes_read16zp((0xE2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED6:;
    /* $9ED6: E4 */ nes_instruction_boundary(0x9ED6, 3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ED8:;
    /* $9ED8: 41 */ nes_instruction_boundary(0x9ED8, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDA:;
    /* $9EDA: E4 */ nes_instruction_boundary(0x9EDA, 3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDC:;
    /* $9EDC: 41 */ nes_instruction_boundary(0x9EDC, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDE:;
    /* $9EDE: 16 */ nes_instruction_boundary(0x9EDE, 6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE0:;
    /* $9EE0: DE */ nes_instruction_boundary(0x9EE0, 7); { uint16_t a=(0x0E01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: E4 */ nes_instruction_boundary(0x9EE3, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ nes_instruction_boundary(0x9EE5, 6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ nes_instruction_boundary(0x9EE7, 3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ nes_instruction_boundary(0x9EE9, 6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ nes_instruction_boundary(0x9EEB, 3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ nes_instruction_boundary(0x9EED, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ nes_instruction_boundary(0x9EEF, 4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ nes_instruction_boundary(0x9EF1, 7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ nes_instruction_boundary(0x9EF4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ nes_instruction_boundary(0x9EF5, 6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ nes_instruction_boundary(0x9EF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ nes_instruction_boundary(0x9EFA, 6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ nes_instruction_boundary(0x9EFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ nes_instruction_boundary(0x9EFE, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ nes_instruction_boundary(0x9F00, 3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ nes_instruction_boundary(0x9F02, 7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ nes_instruction_boundary(0x9F05, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ nes_instruction_boundary(0x9F06, 6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ nes_instruction_boundary(0x9F09, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ nes_instruction_boundary(0x9F0B, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ nes_instruction_boundary(0x9F0D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ nes_instruction_boundary(0x9F0F, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ nes_instruction_boundary(0x9F11, 2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9ECC_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9ECC_b25");
#endif
label_9ECC:;
    /* $9ECC: 04 */ nes_instruction_boundary(0x9ECC, 3); (void)nes_read(0x16); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9ECE:;
    /* $9ECE: 05 */ nes_instruction_boundary(0x9ECE, 3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_9ED0:;
    /* $9ED0: 81 */ nes_instruction_boundary(0x9ED0, 6); nes_write(nes_read16zp((0x0F + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED2:;
    /* $9ED2: 05 */ nes_instruction_boundary(0x9ED2, 3); g_cpu.A |= nes_read(0xCE); FLAG_NZ(g_cpu.A);
label_9ED4:;
    /* $9ED4: 81 */ nes_instruction_boundary(0x9ED4, 6); nes_write(nes_read16zp((0xE2 + g_cpu.X) & 0xFF), g_cpu.A);
label_9ED6:;
    /* $9ED6: E4 */ nes_instruction_boundary(0x9ED6, 3); { uint8_t m=nes_read(0xC6); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ED8:;
    /* $9ED8: 41 */ nes_instruction_boundary(0x9ED8, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDA:;
    /* $9EDA: E4 */ nes_instruction_boundary(0x9EDA, 3); { uint8_t m=nes_read(0xC4); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDC:;
    /* $9EDC: 41 */ nes_instruction_boundary(0x9EDC, 6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EDE:;
    /* $9EDE: 16 */ nes_instruction_boundary(0x9EDE, 6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE0:;
    /* $9EE0: DE */ nes_instruction_boundary(0x9EE0, 7); { uint16_t a=(0x0E01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: E4 */ nes_instruction_boundary(0x9EE3, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ nes_instruction_boundary(0x9EE5, 6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ nes_instruction_boundary(0x9EE7, 3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ nes_instruction_boundary(0x9EE9, 6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ nes_instruction_boundary(0x9EEB, 3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ nes_instruction_boundary(0x9EED, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ nes_instruction_boundary(0x9EEF, 4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ nes_instruction_boundary(0x9EF1, 7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ nes_instruction_boundary(0x9EF4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ nes_instruction_boundary(0x9EF5, 6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ nes_instruction_boundary(0x9EF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ nes_instruction_boundary(0x9EFA, 6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ nes_instruction_boundary(0x9EFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ nes_instruction_boundary(0x9EFE, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ nes_instruction_boundary(0x9F00, 3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ nes_instruction_boundary(0x9F02, 7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ nes_instruction_boundary(0x9F05, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ nes_instruction_boundary(0x9F06, 6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ nes_instruction_boundary(0x9F09, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ nes_instruction_boundary(0x9F0B, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ nes_instruction_boundary(0x9F0D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ nes_instruction_boundary(0x9F0F, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ nes_instruction_boundary(0x9F11, 2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9EDD_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EDD_b25");
#endif
label_9EDD:;
    /* $9EDD: 04 */ nes_instruction_boundary(0x9EDD, 3); (void)nes_read(0x16); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EDF:;
    /* $9EDF: E4 */ nes_instruction_boundary(0x9EDF, 3); { uint8_t m=nes_read(0xDE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE1:;
    /* $9EE1: 01 */ nes_instruction_boundary(0x9EE1, 6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE3:;
    /* $9EE3: E4 */ nes_instruction_boundary(0x9EE3, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE5:;
    /* $9EE5: 01 */ nes_instruction_boundary(0x9EE5, 6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ nes_instruction_boundary(0x9EE7, 3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ nes_instruction_boundary(0x9EE9, 6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ nes_instruction_boundary(0x9EEB, 3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ nes_instruction_boundary(0x9EED, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ nes_instruction_boundary(0x9EEF, 4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ nes_instruction_boundary(0x9EF1, 7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ nes_instruction_boundary(0x9EF4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ nes_instruction_boundary(0x9EF5, 6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ nes_instruction_boundary(0x9EF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ nes_instruction_boundary(0x9EFA, 6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ nes_instruction_boundary(0x9EFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ nes_instruction_boundary(0x9EFE, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ nes_instruction_boundary(0x9F00, 3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ nes_instruction_boundary(0x9F02, 7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ nes_instruction_boundary(0x9F05, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ nes_instruction_boundary(0x9F06, 6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ nes_instruction_boundary(0x9F09, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ nes_instruction_boundary(0x9F0B, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ nes_instruction_boundary(0x9F0D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ nes_instruction_boundary(0x9F0F, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ nes_instruction_boundary(0x9F11, 2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9F3F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F3F_b25");
#endif
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9F60_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F60_b25");
#endif
label_9F60:;
    /* $9F60: 08 */ nes_instruction_boundary(0x9F60, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F61:;
    /* $9F61: 08 */ nes_instruction_boundary(0x9F61, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F62:;
    /* $9F62: E8 */ nes_instruction_boundary(0x9F62, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F63:;
    /* $9F63: BC */ nes_instruction_boundary(0x9F63, 4); g_cpu.Y = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F66:;
    /* $9F66: E8 */ nes_instruction_boundary(0x9F66, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F67:;
    /* $9F67: AC */ nes_instruction_boundary(0x9F67, 4); g_cpu.Y = nes_read(0xF8C2); FLAG_NZ(g_cpu.Y);
label_9F6A:;
    /* $9F6A: E8 */ nes_instruction_boundary(0x9F6A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F6B:;
    /* $9F6B: AC */ nes_instruction_boundary(0x9F6B, 4); g_cpu.Y = nes_read(0xF082); FLAG_NZ(g_cpu.Y);
label_9F6E:;
    /* $9F6E: E8 */ nes_instruction_boundary(0x9F6E, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F6F:;
    /* $9F6F: 9C */ nes_instruction_boundary(0x9F6F, 5); /* ILLEGAL $9C — skip 3 */
label_9F72:;
    /* $9F72: F8 */ nes_instruction_boundary(0x9F72, 2); g_cpu.D = 1;
label_9F73:;
    /* $9F73: A4 */ nes_instruction_boundary(0x9F73, 3); g_cpu.Y = nes_read(0xC3); FLAG_NZ(g_cpu.Y);
label_9F75:;
    /* $9F75: 00 */ nes_instruction_boundary(0x9F75, 7); nes_brk_executed(0x9F75); return;
}

void func_9F81_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F81_b25");
#endif
label_9F81:;
    /* $9F81: 08 */ nes_instruction_boundary(0x9F81, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F82:;
    /* $9F82: 08 */ nes_instruction_boundary(0x9F82, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F83:;
    /* $9F83: 0A */ nes_instruction_boundary(0x9F83, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F84:;
    /* $9F84: CE */ nes_instruction_boundary(0x9F84, 6); { uint16_t a=0x0002; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F87:;
    /* $9F87: 0A */ nes_instruction_boundary(0x9F87, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F88:;
    /* $9F88: BE */ nes_instruction_boundary(0x9F88, 4); g_cpu.X = nes_read((0xF842 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_9F8B:;
    /* $9F8B: 0A */ nes_instruction_boundary(0x9F8B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F8C:;
    /* $9F8C: BE */ nes_instruction_boundary(0x9F8C, 4); g_cpu.X = nes_read((0xF002 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_9F8F:;
    /* $9F8F: 0A */ nes_instruction_boundary(0x9F8F, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F90:;
    /* $9F90: AE */ nes_instruction_boundary(0x9F90, 4); g_cpu.X = nes_read(0x0802); FLAG_NZ(g_cpu.X);
label_9F93:;
    /* $9F93: FA */ nes_instruction_boundary(0x9F93, 2); /* NOP */
label_9F94:;
    /* $9F94: 8E */ nes_instruction_boundary(0x9F94, 4); nes_write(0x0043, g_cpu.X);
label_9F97:;
    /* $9F97: FA */ nes_instruction_boundary(0x9F97, 2); /* NOP */
label_9F98:;
    /* $9F98: 9E */ nes_instruction_boundary(0x9F98, 5); /* ILLEGAL $9E — skip 3 */
label_9F9B:;
    /* $9F9B: FA */ nes_instruction_boundary(0x9F9B, 2); /* NOP */
label_9F9C:;
    /* $9F9C: 9E */ nes_instruction_boundary(0x9F9C, 5); /* ILLEGAL $9E — skip 3 */
label_9F9F:;
    /* $9F9F: FA */ nes_instruction_boundary(0x9F9F, 2); /* NOP */
label_9FA0:;
    /* $9FA0: 8E */ nes_instruction_boundary(0x9FA0, 4); nes_write(0x0803, g_cpu.X);
label_9FA3:;
    /* $9FA3: 08 */ nes_instruction_boundary(0x9FA3, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FA4:;
    /* $9FA4: E6 */ nes_instruction_boundary(0x9FA4, 5); { uint16_t a=0xCE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FA6:;
    /* $9FA6: 82 */ nes_instruction_boundary(0x9FA6, 2); /* NOP */
label_9FA8:;
    /* $9FA8: E6 */ nes_instruction_boundary(0x9FA8, 5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAA:;
    /* $9FAA: C2 */ nes_instruction_boundary(0x9FAA, 2); /* NOP */
label_9FAC:;
    /* $9FAC: E6 */ nes_instruction_boundary(0x9FAC, 5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAE:;
    /* $9FAE: 82 */ nes_instruction_boundary(0x9FAE, 2); /* NOP */
label_9FB0:;
    /* $9FB0: E6 */ nes_instruction_boundary(0x9FB0, 5); { uint16_t a=0xAE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB2:;
    /* $9FB2: 82 */ nes_instruction_boundary(0x9FB2, 2); /* NOP */
label_9FB4:;
    /* $9FB4: F6 */ nes_instruction_boundary(0x9FB4, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB6:;
    /* $9FB6: C3 */ nes_instruction_boundary(0x9FB6, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FB8:;
    /* $9FB8: F6 */ nes_instruction_boundary(0x9FB8, 6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBA:;
    /* $9FBA: C3 */ nes_instruction_boundary(0x9FBA, 8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FBC:;
    /* $9FBC: F6 */ nes_instruction_boundary(0x9FBC, 6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBE:;
    /* $9FBE: 83 */ nes_instruction_boundary(0x9FBE, 6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC0:;
    /* $9FC0: F6 */ nes_instruction_boundary(0x9FC0, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FC2:;
    /* $9FC2: 83 */ nes_instruction_boundary(0x9FC2, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC4:;
    /* $9FC4: 00 */ nes_instruction_boundary(0x9FC4, 7); nes_brk_executed(0x9FC4); return;
}

void func_9FA2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FA2_b25");
#endif
label_9FA2:;
    /* $9FA2: 08 */ nes_instruction_boundary(0x9FA2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FA3:;
    /* $9FA3: 08 */ nes_instruction_boundary(0x9FA3, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FA4:;
    /* $9FA4: E6 */ nes_instruction_boundary(0x9FA4, 5); { uint16_t a=0xCE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FA6:;
    /* $9FA6: 82 */ nes_instruction_boundary(0x9FA6, 2); /* NOP */
label_9FA8:;
    /* $9FA8: E6 */ nes_instruction_boundary(0x9FA8, 5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAA:;
    /* $9FAA: C2 */ nes_instruction_boundary(0x9FAA, 2); /* NOP */
label_9FAC:;
    /* $9FAC: E6 */ nes_instruction_boundary(0x9FAC, 5); { uint16_t a=0xBE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FAE:;
    /* $9FAE: 82 */ nes_instruction_boundary(0x9FAE, 2); /* NOP */
label_9FB0:;
    /* $9FB0: E6 */ nes_instruction_boundary(0x9FB0, 5); { uint16_t a=0xAE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB2:;
    /* $9FB2: 82 */ nes_instruction_boundary(0x9FB2, 2); /* NOP */
label_9FB4:;
    /* $9FB4: F6 */ nes_instruction_boundary(0x9FB4, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FB6:;
    /* $9FB6: C3 */ nes_instruction_boundary(0x9FB6, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FB8:;
    /* $9FB8: F6 */ nes_instruction_boundary(0x9FB8, 6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBA:;
    /* $9FBA: C3 */ nes_instruction_boundary(0x9FBA, 8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FBC:;
    /* $9FBC: F6 */ nes_instruction_boundary(0x9FBC, 6); { uint16_t a=(0x9E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FBE:;
    /* $9FBE: 83 */ nes_instruction_boundary(0x9FBE, 6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC0:;
    /* $9FC0: F6 */ nes_instruction_boundary(0x9FC0, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FC2:;
    /* $9FC2: 83 */ nes_instruction_boundary(0x9FC2, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9FC4:;
    /* $9FC4: 00 */ nes_instruction_boundary(0x9FC4, 7); nes_brk_executed(0x9FC4); return;
}

void func_9EFB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EFB_b25");
#endif
label_9EFB:;
    /* $9EFB: E4 */ nes_instruction_boundary(0x9EFB, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFD:;
    /* $9EFD: DE */ nes_instruction_boundary(0x9EFD, 7); { uint16_t a=(0x04C1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F00:;
    /* $9F00: E4 */ nes_instruction_boundary(0x9F00, 3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ nes_instruction_boundary(0x9F02, 7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ nes_instruction_boundary(0x9F05, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ nes_instruction_boundary(0x9F06, 6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ nes_instruction_boundary(0x9F09, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ nes_instruction_boundary(0x9F0B, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ nes_instruction_boundary(0x9F0D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ nes_instruction_boundary(0x9F0F, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ nes_instruction_boundary(0x9F11, 2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

void func_9EE2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EE2_b25");
#endif
label_9EE2:;
    /* $9EE2: 0E */ nes_instruction_boundary(0x9EE2, 6); { uint16_t a=0xCEE4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EE5:;
    /* $9EE5: 01 */ nes_instruction_boundary(0x9EE5, 6); g_cpu.A |= nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EE7:;
    /* $9EE7: 05 */ nes_instruction_boundary(0x9EE7, 3); g_cpu.A |= nes_read(0xC6); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: C1 */ nes_instruction_boundary(0x9EE9, 6); { uint8_t m=nes_read(nes_read16zp((0xEA + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEB:;
    /* $9EEB: 05 */ nes_instruction_boundary(0x9EEB, 3); g_cpu.A |= nes_read(0xC4); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: C1 */ nes_instruction_boundary(0x9EED, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EEF:;
    /* $9EEF: 14 */ nes_instruction_boundary(0x9EEF, 4); (void)nes_read((0xE8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF1:;
    /* $9EF1: DE */ nes_instruction_boundary(0x9EF1, 7); { uint16_t a=(0x0C01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: E8 */ nes_instruction_boundary(0x9EF4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EF5:;
    /* $9EF5: CE */ nes_instruction_boundary(0x9EF5, 6); { uint16_t a=0xEC01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF8:;
    /* $9EF8: 01 */ nes_instruction_boundary(0x9EF8, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFA:;
    /* $9EFA: C1 */ nes_instruction_boundary(0x9EFA, 6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EFC:;
    /* $9EFC: 01 */ nes_instruction_boundary(0x9EFC, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EFE:;
    /* $9EFE: C1 */ nes_instruction_boundary(0x9EFE, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F00:;
    /* $9F00: E4 */ nes_instruction_boundary(0x9F00, 3); { uint8_t m=nes_read(0xE8); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F02:;
    /* $9F02: DE */ nes_instruction_boundary(0x9F02, 7); { uint16_t a=(0xEC41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F05:;
    /* $9F05: E8 */ nes_instruction_boundary(0x9F05, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9F06:;
    /* $9F06: CE */ nes_instruction_boundary(0x9F06, 6); { uint16_t a=0x0C41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 01 */ nes_instruction_boundary(0x9F09, 6); g_cpu.A |= nes_read(nes_read16zp((0xCE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 81 */ nes_instruction_boundary(0x9F0B, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F0D:;
    /* $9F0D: 01 */ nes_instruction_boundary(0x9F0D, 6); g_cpu.A |= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F0F:;
    /* $9F0F: 81 */ nes_instruction_boundary(0x9F0F, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_9F11:;
    /* $9F11: 12 */ nes_instruction_boundary(0x9F11, 2); /* ILLEGAL $12 — skip 1 */
label_9F12:;
    /* $9F12: EC */ nes_instruction_boundary(0x9F12, 4); { uint8_t m=nes_read(0x01DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F15:;
    /* $9F15: 0A */ nes_instruction_boundary(0x9F15, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9F16:;
    /* $9F16: EC */ nes_instruction_boundary(0x9F16, 4); { uint8_t m=nes_read(0x01CE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F19:;
    /* $9F19: EE */ nes_instruction_boundary(0x9F19, 6); { uint16_t a=0xCEFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1C:;
    /* $9F1C: C1 */ nes_instruction_boundary(0x9F1C, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1E:;
    /* $9F1E: FE */ nes_instruction_boundary(0x9F1E, 7); { uint16_t a=(0xC1DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F21:;
    /* $9F21: 04 */ nes_instruction_boundary(0x9F21, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: EC */ nes_instruction_boundary(0x9F23, 4); { uint8_t m=nes_read(0x41DE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F26:;
    /* $9F26: EE */ nes_instruction_boundary(0x9F26, 6); { uint16_t a=0xCEEC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F29:;
    /* $9F29: 41 */ nes_instruction_boundary(0x9F29, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F2B:;
    /* $9F2B: FE */ nes_instruction_boundary(0x9F2B, 7); { uint16_t a=(0x81CE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F2E:;
    /* $9F2E: 12 */ nes_instruction_boundary(0x9F2E, 2); /* ILLEGAL $12 — skip 1 */
label_9F2F:;
    /* $9F2F: FE */ nes_instruction_boundary(0x9F2F, 7); { uint16_t a=(0x81DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F32:;
    /* $9F32: 01 */ nes_instruction_boundary(0x9F32, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F34:;
    /* $9F34: F7 */ nes_instruction_boundary(0x9F34, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F36:;
    /* $9F36: 01 */ nes_instruction_boundary(0x9F36, 6); g_cpu.A |= nes_read(nes_read16zp((0x3F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F38:;
    /* $9F38: 9F */ nes_instruction_boundary(0x9F38, 5); /* ILLEGAL $9F — skip 3 */
label_9F3B:;
    /* $9F3B: 81 */ nes_instruction_boundary(0x9F3B, 6); nes_write(nes_read16zp((0x9F + g_cpu.X) & 0xFF), g_cpu.A);
label_9F3D:;
    /* $9F3D: A2 */ nes_instruction_boundary(0x9F3D, 2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_9F3F:;
    /* $9F3F: 08 */ nes_instruction_boundary(0x9F3F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F40:;
    /* $9F40: 08 */ nes_instruction_boundary(0x9F40, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F41:;
    /* $9F41: 08 */ nes_instruction_boundary(0x9F41, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F42:;
    /* $9F42: BC */ nes_instruction_boundary(0x9F42, 4); g_cpu.Y = nes_read((0x0002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9F45:;
    /* $9F45: 08 */ nes_instruction_boundary(0x9F45, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F46:;
    /* $9F46: AC */ nes_instruction_boundary(0x9F46, 4); g_cpu.Y = nes_read(0xF842); FLAG_NZ(g_cpu.Y);
label_9F49:;
    /* $9F49: 08 */ nes_instruction_boundary(0x9F49, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4A:;
    /* $9F4A: AC */ nes_instruction_boundary(0x9F4A, 4); g_cpu.Y = nes_read(0xF002); FLAG_NZ(g_cpu.Y);
label_9F4D:;
    /* $9F4D: 08 */ nes_instruction_boundary(0x9F4D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9F4E:;
    /* $9F4E: 9C */ nes_instruction_boundary(0x9F4E, 5); /* ILLEGAL $9C — skip 3 */
label_9F51:;
    /* $9F51: F8 */ nes_instruction_boundary(0x9F51, 2); g_cpu.D = 1;
label_9F52:;
    /* $9F52: A4 */ nes_instruction_boundary(0x9F52, 3); g_cpu.Y = nes_read(0x43); FLAG_NZ(g_cpu.Y);
label_9F54:;
    /* $9F54: 00 */ nes_instruction_boundary(0x9F54, 7); nes_brk_executed(0x9F54); return;
}

