/* kirbys-adventure_full_bank13_part00.c — PRG bank 13 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A000_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A000_b13");
#endif
label_A000:;
    /* $A000: 04 */ nes_instruction_boundary(0xA000, 3); (void)nes_read(0x81); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A002:;
    /* $A002: 16 */ nes_instruction_boundary(0xA002, 6); { uint16_t a=(0x81 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A004:;
    /* $A004: 28 */ nes_instruction_boundary(0xA004, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A005:;
    /* $A005: 81 */ nes_instruction_boundary(0xA005, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A);
label_A007:;
    /* $A007: 81 */ nes_instruction_boundary(0xA007, 6); nes_write(nes_read16zp((0x54 + g_cpu.X) & 0xFF), g_cpu.A);
label_A009:;
    /* $A009: 81 */ nes_instruction_boundary(0xA009, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A);
label_A00B:;
    /* $A00B: 81 */ nes_instruction_boundary(0xA00B, 6); nes_write(nes_read16zp((0x7C + g_cpu.X) & 0xFF), g_cpu.A);
label_A00D:;
    /* $A00D: 81 */ nes_instruction_boundary(0xA00D, 6); nes_write(nes_read16zp((0x92 + g_cpu.X) & 0xFF), g_cpu.A);
label_A00F:;
    /* $A00F: 81 */ nes_instruction_boundary(0xA00F, 6); nes_write(nes_read16zp((0xA0 + g_cpu.X) & 0xFF), g_cpu.A);
label_A011:;
    /* $A011: 81 */ nes_instruction_boundary(0xA011, 6); nes_write(nes_read16zp((0xAE + g_cpu.X) & 0xFF), g_cpu.A);
label_A013:;
    /* $A013: 81 */ nes_instruction_boundary(0xA013, 6); nes_write(nes_read16zp((0xBC + g_cpu.X) & 0xFF), g_cpu.A);
label_A015:;
    /* $A015: 81 */ nes_instruction_boundary(0xA015, 6); nes_write(nes_read16zp((0xCA + g_cpu.X) & 0xFF), g_cpu.A);
label_A017:;
    /* $A017: 81 */ nes_instruction_boundary(0xA017, 6); nes_write(nes_read16zp((0xD8 + g_cpu.X) & 0xFF), g_cpu.A);
label_A019:;
    /* $A019: 81 */ nes_instruction_boundary(0xA019, 6); nes_write(nes_read16zp((0xE6 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01B:;
    /* $A01B: 81 */ nes_instruction_boundary(0xA01B, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01D:;
    /* $A01D: 81 */ nes_instruction_boundary(0xA01D, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01F:;
    /* $A01F: 82 */ nes_instruction_boundary(0xA01F, 2); /* NOP */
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
    /* $A035: 82 */ nes_instruction_boundary(0xA035, 2); /* NOP */
label_A037:;
    /* $A037: 82 */ nes_instruction_boundary(0xA037, 2); /* NOP */
label_A039:;
    /* $A039: 82 */ nes_instruction_boundary(0xA039, 2); /* NOP */
label_A03B:;
    /* $A03B: 82 */ nes_instruction_boundary(0xA03B, 2); /* NOP */
label_A03D:;
    /* $A03D: 82 */ nes_instruction_boundary(0xA03D, 2); /* NOP */
label_A03F:;
    /* $A03F: 82 */ nes_instruction_boundary(0xA03F, 2); /* NOP */
label_A041:;
    /* $A041: 82 */ nes_instruction_boundary(0xA041, 2); /* NOP */
label_A043:;
    /* $A043: 83 */ nes_instruction_boundary(0xA043, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A045:;
    /* $A045: 83 */ nes_instruction_boundary(0xA045, 6); nes_write(nes_read16zp((0x26 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A047:;
    /* $A047: 83 */ nes_instruction_boundary(0xA047, 6); nes_write(nes_read16zp((0x38 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A049:;
    /* $A049: 83 */ nes_instruction_boundary(0xA049, 6); nes_write(nes_read16zp((0x46 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A04B:;
    /* $A04B: 83 */ nes_instruction_boundary(0xA04B, 6); nes_write(nes_read16zp((0x54 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A04D:;
    /* $A04D: 83 */ nes_instruction_boundary(0xA04D, 6); nes_write(nes_read16zp((0x62 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A04F:;
    /* $A04F: 83 */ nes_instruction_boundary(0xA04F, 6); nes_write(nes_read16zp((0x70 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A051:;
    /* $A051: 83 */ nes_instruction_boundary(0xA051, 6); nes_write(nes_read16zp((0x7E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A053:;
    /* $A053: 83 */ nes_instruction_boundary(0xA053, 6); nes_write(nes_read16zp((0x70 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A055:;
    /* $A055: 83 */ nes_instruction_boundary(0xA055, 6); nes_write(nes_read16zp((0x7E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A057:;
    /* $A057: 83 */ nes_instruction_boundary(0xA057, 6); nes_write(nes_read16zp((0x8C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A059:;
    /* $A059: 83 */ nes_instruction_boundary(0xA059, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05B:;
    /* $A05B: 83 */ nes_instruction_boundary(0xA05B, 6); nes_write(nes_read16zp((0xA8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05D:;
    /* $A05D: 83 */ nes_instruction_boundary(0xA05D, 6); nes_write(nes_read16zp((0xB6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05F:;
    /* $A05F: 83 */ nes_instruction_boundary(0xA05F, 6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A061:;
    /* $A061: 83 */ nes_instruction_boundary(0xA061, 6); nes_write(nes_read16zp((0xD2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A063:;
    /* $A063: 83 */ nes_instruction_boundary(0xA063, 6); nes_write(nes_read16zp((0xE0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A065:;
    /* $A065: 83 */ nes_instruction_boundary(0xA065, 6); nes_write(nes_read16zp((0xEE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A067:;
    /* $A067: 83 */ nes_instruction_boundary(0xA067, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A069:;
    /* $A069: 83 */ nes_instruction_boundary(0xA069, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A06B:;
    /* $A06B: 84 */ nes_instruction_boundary(0xA06B, 3); nes_write(0x18, g_cpu.Y);
label_A06D:;
    /* $A06D: 84 */ nes_instruction_boundary(0xA06D, 3); nes_write(0x26, g_cpu.Y);
label_A06F:;
    /* $A06F: 84 */ nes_instruction_boundary(0xA06F, 3); nes_write(0x34, g_cpu.Y);
label_A071:;
    /* $A071: 84 */ nes_instruction_boundary(0xA071, 3); nes_write(0x46, g_cpu.Y);
label_A073:;
    /* $A073: 84 */ nes_instruction_boundary(0xA073, 3); nes_write(0x58, g_cpu.Y);
label_A075:;
    /* $A075: 84 */ nes_instruction_boundary(0xA075, 3); nes_write(0x6A, g_cpu.Y);
label_A077:;
    /* $A077: 84 */ nes_instruction_boundary(0xA077, 3); nes_write(0x7C, g_cpu.Y);
label_A079:;
    /* $A079: 84 */ nes_instruction_boundary(0xA079, 3); nes_write(0x8A, g_cpu.Y);
label_A07B:;
    /* $A07B: 84 */ nes_instruction_boundary(0xA07B, 3); nes_write(0x98, g_cpu.Y);
label_A07D:;
    /* $A07D: 84 */ nes_instruction_boundary(0xA07D, 3); nes_write(0xAA, g_cpu.Y);
label_A07F:;
    /* $A07F: 84 */ nes_instruction_boundary(0xA07F, 3); nes_write(0xBC, g_cpu.Y);
label_A081:;
    /* $A081: 84 */ nes_instruction_boundary(0xA081, 3); nes_write(0xD6, g_cpu.Y);
label_A083:;
    /* $A083: 84 */ nes_instruction_boundary(0xA083, 3); nes_write(0xF0, g_cpu.Y);
label_A085:;
    /* $A085: 84 */ nes_instruction_boundary(0xA085, 3); nes_write(0x02, g_cpu.Y);
label_A087:;
    /* $A087: 85 */ nes_instruction_boundary(0xA087, 3); nes_write(0x14, g_cpu.A);
label_A089:;
    /* $A089: 85 */ nes_instruction_boundary(0xA089, 3); nes_write(0x2E, g_cpu.A);
label_A08B:;
    /* $A08B: 85 */ nes_instruction_boundary(0xA08B, 3); nes_write(0x48, g_cpu.A);
label_A08D:;
    /* $A08D: 85 */ nes_instruction_boundary(0xA08D, 3); nes_write(0x72, g_cpu.A);
label_A08F:;
    /* $A08F: 85 */ nes_instruction_boundary(0xA08F, 3); nes_write(0x9C, g_cpu.A);
label_A091:;
    /* $A091: 85 */ nes_instruction_boundary(0xA091, 3); nes_write(0xB6, g_cpu.A);
label_A093:;
    /* $A093: 85 */ nes_instruction_boundary(0xA093, 3); nes_write(0xD0, g_cpu.A);
label_A095:;
    /* $A095: 85 */ nes_instruction_boundary(0xA095, 3); nes_write(0xDE, g_cpu.A);
label_A097:;
    /* $A097: 85 */ nes_instruction_boundary(0xA097, 3); nes_write(0xEC, g_cpu.A);
label_A099:;
    /* $A099: 85 */ nes_instruction_boundary(0xA099, 3); nes_write(0xFA, g_cpu.A);
label_A09B:;
    /* $A09B: 85 */ nes_instruction_boundary(0xA09B, 3); nes_write(0x08, g_cpu.A);
label_A09D:;
    /* $A09D: 86 */ nes_instruction_boundary(0xA09D, 3); nes_write(0x1E, g_cpu.X);
label_A09F:;
    /* $A09F: 86 */ nes_instruction_boundary(0xA09F, 3); nes_write(0x34, g_cpu.X);
label_A0A1:;
    /* $A0A1: 86 */ nes_instruction_boundary(0xA0A1, 3); nes_write(0x4A, g_cpu.X);
label_A0A3:;
    /* $A0A3: 86 */ nes_instruction_boundary(0xA0A3, 3); nes_write(0x60, g_cpu.X);
label_A0A5:;
    /* $A0A5: 86 */ nes_instruction_boundary(0xA0A5, 3); nes_write(0x60, g_cpu.X);
label_A0A7:;
    /* $A0A7: 86 */ nes_instruction_boundary(0xA0A7, 3); nes_write(0x7A, g_cpu.X);
label_A0A9:;
    /* $A0A9: 86 */ nes_instruction_boundary(0xA0A9, 3); nes_write(0xEE, g_cpu.X);
label_A0AB:;
    /* $A0AB: 86 */ nes_instruction_boundary(0xA0AB, 3); nes_write(0x8C, g_cpu.X);
label_A0AD:;
    /* $A0AD: 86 */ nes_instruction_boundary(0xA0AD, 3); nes_write(0xDC, g_cpu.X);
label_A0AF:;
    /* $A0AF: 86 */ nes_instruction_boundary(0xA0AF, 3); nes_write(0x9E, g_cpu.X);
label_A0B1:;
    /* $A0B1: 86 */ nes_instruction_boundary(0xA0B1, 3); nes_write(0xCA, g_cpu.X);
label_A0B3:;
    /* $A0B3: 86 */ nes_instruction_boundary(0xA0B3, 3); nes_write(0xB0, g_cpu.X);
label_A0B5:;
    /* $A0B5: 86 */ nes_instruction_boundary(0xA0B5, 3); nes_write(0xB0, g_cpu.X);
label_A0B7:;
    /* $A0B7: 86 */ nes_instruction_boundary(0xA0B7, 3); nes_write(0xCA, g_cpu.X);
label_A0B9:;
    /* $A0B9: 86 */ nes_instruction_boundary(0xA0B9, 3); nes_write(0x9E, g_cpu.X);
label_A0BB:;
    /* $A0BB: 86 */ nes_instruction_boundary(0xA0BB, 3); nes_write(0xDC, g_cpu.X);
label_A0BD:;
    /* $A0BD: 86 */ nes_instruction_boundary(0xA0BD, 3); nes_write(0x8C, g_cpu.X);
label_A0BF:;
    /* $A0BF: 86 */ nes_instruction_boundary(0xA0BF, 3); nes_write(0xEE, g_cpu.X);
label_A0C1:;
    /* $A0C1: 86 */ nes_instruction_boundary(0xA0C1, 3); nes_write(0x7A, g_cpu.X);
label_A0C3:;
    /* $A0C3: 86 */ nes_instruction_boundary(0xA0C3, 3); nes_write(0x82, g_cpu.X);
label_A0C5:;
    /* $A0C5: 88 */ nes_instruction_boundary(0xA0C5, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0C6:;
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0050), 13); return; }
label_A0C8:;
    /* $A0C8: 9E */ nes_instruction_boundary(0xA0C8, 5); /* ILLEGAL $9E — skip 3 */
label_A0CB:;
    /* $A0CB: 88 */ nes_instruction_boundary(0xA0CB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CC:;
    /* $A0CC: BA */ nes_instruction_boundary(0xA0CC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A0CD:;
    /* $A0CD: 88 */ nes_instruction_boundary(0xA0CD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CE:;
    /* $A0CE: C8 */ nes_instruction_boundary(0xA0CE, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CF:;
    /* $A0CF: 88 */ nes_instruction_boundary(0xA0CF, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0D0:;
    /* $A0D0: D6 */ nes_instruction_boundary(0xA0D0, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0D2:;
    /* $A0D2: E4 */ nes_instruction_boundary(0xA0D2, 3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D4:;
    /* $A0D4: 54 */ nes_instruction_boundary(0xA0D4, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D6:;
    /* $A0D6: 54 */ nes_instruction_boundary(0xA0D6, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D8:;
    /* $A0D8: 62 */ nes_instruction_boundary(0xA0D8, 2); /* ILLEGAL $62 — skip 1 */
label_A0D9:;
    /* $A0D9: 88 */ nes_instruction_boundary(0xA0D9, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DA:;
    /* $A0DA: 62 */ nes_instruction_boundary(0xA0DA, 2); /* ILLEGAL $62 — skip 1 */
label_A0DB:;
    /* $A0DB: 88 */ nes_instruction_boundary(0xA0DB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 74 */ nes_instruction_boundary(0xA0DC, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 74 */ nes_instruction_boundary(0xA0DE, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0E0:;
    /* $A0E0: 8C */ nes_instruction_boundary(0xA0E0, 4); nes_write(0x9A83, g_cpu.Y);
label_A0E3:;
    /* $A0E3: 83 */ nes_instruction_boundary(0xA0E3, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A0E5:;
    /* $A0E5: 87 */ nes_instruction_boundary(0xA0E5, 3); nes_write(0x0E, g_cpu.A & g_cpu.X); /* SAX */
label_A0E7:;
    /* $A0E7: 87 */ nes_instruction_boundary(0xA0E7, 3); nes_write(0x1C, g_cpu.A & g_cpu.X); /* SAX */
label_A0E9:;
    /* $A0E9: 87 */ nes_instruction_boundary(0xA0E9, 3); nes_write(0x2A, g_cpu.A & g_cpu.X); /* SAX */
label_A0EB:;
    /* $A0EB: 87 */ nes_instruction_boundary(0xA0EB, 3); nes_write(0x38, g_cpu.A & g_cpu.X); /* SAX */
label_A0ED:;
    /* $A0ED: 87 */ nes_instruction_boundary(0xA0ED, 3); nes_write(0x4E, g_cpu.A & g_cpu.X); /* SAX */
label_A0EF:;
    /* $A0EF: 87 */ nes_instruction_boundary(0xA0EF, 3); nes_write(0x64, g_cpu.A & g_cpu.X); /* SAX */
label_A0F1:;
    /* $A0F1: 87 */ nes_instruction_boundary(0xA0F1, 3); nes_write(0x82, g_cpu.A & g_cpu.X); /* SAX */
label_A0F3:;
    /* $A0F3: 87 */ nes_instruction_boundary(0xA0F3, 3); nes_write(0xA0, g_cpu.A & g_cpu.X); /* SAX */
label_A0F5:;
    /* $A0F5: 87 */ nes_instruction_boundary(0xA0F5, 3); nes_write(0xBE, g_cpu.A & g_cpu.X); /* SAX */
label_A0F7:;
    /* $A0F7: 87 */ nes_instruction_boundary(0xA0F7, 3); nes_write(0xDC, g_cpu.A & g_cpu.X); /* SAX */
label_A0F9:;
    /* $A0F9: 87 */ nes_instruction_boundary(0xA0F9, 3); nes_write(0xFA, g_cpu.A & g_cpu.X); /* SAX */
label_A0FB:;
    /* $A0FB: 87 */ nes_instruction_boundary(0xA0FB, 3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_A0FD:;
    /* $A0FD: 88 */ nes_instruction_boundary(0xA0FD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0FE:;
    /* $A0FE: 34 */ nes_instruction_boundary(0xA0FE, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 26 */ nes_instruction_boundary(0xA100, 5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A102:;
    /* $A102: 42 */ nes_instruction_boundary(0xA102, 2); /* ILLEGAL $42 — skip 1 */
label_A103:;
    /* $A103: 88 */ nes_instruction_boundary(0xA103, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: 86 */ nes_instruction_boundary(0xA104, 3); nes_write(0x04, g_cpu.X);
label_A106:;
    /* $A106: 00 */ nes_instruction_boundary(0xA106, 7); nes_brk_executed(0xA106); return;
}

void func_8000_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8000_b13");
#endif
label_8000:;
    /* $8000: F4 */ nes_instruction_boundary(0x8000, 4); (void)nes_read((0x80 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8002:;
    /* $8002: FE */ nes_instruction_boundary(0x8002, 7); { uint16_t a=(0x0880 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8005:;
    /* $8005: 81 */ nes_instruction_boundary(0x8005, 6); nes_write(nes_read16zp((0x12 + g_cpu.X) & 0xFF), g_cpu.A);
label_8007:;
    /* $8007: 81 */ nes_instruction_boundary(0x8007, 6); nes_write(nes_read16zp((0x1C + g_cpu.X) & 0xFF), g_cpu.A);
label_8009:;
    /* $8009: 81 */ nes_instruction_boundary(0x8009, 6); nes_write(nes_read16zp((0x26 + g_cpu.X) & 0xFF), g_cpu.A);
label_800B:;
    /* $800B: 81 */ nes_instruction_boundary(0x800B, 6); nes_write(nes_read16zp((0x30 + g_cpu.X) & 0xFF), g_cpu.A);
label_800D:;
    /* $800D: 81 */ nes_instruction_boundary(0x800D, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A);
label_800F:;
    /* $800F: 81 */ nes_instruction_boundary(0x800F, 6); nes_write(nes_read16zp((0x44 + g_cpu.X) & 0xFF), g_cpu.A);
label_8011:;
    /* $8011: 81 */ nes_instruction_boundary(0x8011, 6); nes_write(nes_read16zp((0x52 + g_cpu.X) & 0xFF), g_cpu.A);
label_8013:;
    /* $8013: 81 */ nes_instruction_boundary(0x8013, 6); nes_write(nes_read16zp((0x60 + g_cpu.X) & 0xFF), g_cpu.A);
label_8015:;
    /* $8015: 81 */ nes_instruction_boundary(0x8015, 6); nes_write(nes_read16zp((0x6E + g_cpu.X) & 0xFF), g_cpu.A);
label_8017:;
    /* $8017: 81 */ nes_instruction_boundary(0x8017, 6); nes_write(nes_read16zp((0x7C + g_cpu.X) & 0xFF), g_cpu.A);
label_8019:;
    /* $8019: 81 */ nes_instruction_boundary(0x8019, 6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A);
label_801B:;
    /* $801B: 81 */ nes_instruction_boundary(0x801B, 6); nes_write(nes_read16zp((0x90 + g_cpu.X) & 0xFF), g_cpu.A);
label_801D:;
    /* $801D: 81 */ nes_instruction_boundary(0x801D, 6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A);
label_801F:;
    /* $801F: 81 */ nes_instruction_boundary(0x801F, 6); nes_write(nes_read16zp((0x9C + g_cpu.X) & 0xFF), g_cpu.A);
label_8021:;
    /* $8021: 81 */ nes_instruction_boundary(0x8021, 6); nes_write(nes_read16zp((0xA2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8023:;
    /* $8023: 81 */ nes_instruction_boundary(0x8023, 6); nes_write(nes_read16zp((0xA8 + g_cpu.X) & 0xFF), g_cpu.A);
label_8025:;
    /* $8025: 81 */ nes_instruction_boundary(0x8025, 6); nes_write(nes_read16zp((0xB2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8027:;
    /* $8027: 81 */ nes_instruction_boundary(0x8027, 6); nes_write(nes_read16zp((0xBC + g_cpu.X) & 0xFF), g_cpu.A);
label_8029:;
    /* $8029: 81 */ nes_instruction_boundary(0x8029, 6); nes_write(nes_read16zp((0xC6 + g_cpu.X) & 0xFF), g_cpu.A);
label_802B:;
    /* $802B: 81 */ nes_instruction_boundary(0x802B, 6); nes_write(nes_read16zp((0xD0 + g_cpu.X) & 0xFF), g_cpu.A);
label_802D:;
    /* $802D: 81 */ nes_instruction_boundary(0x802D, 6); nes_write(nes_read16zp((0xDA + g_cpu.X) & 0xFF), g_cpu.A);
label_802F:;
    /* $802F: 81 */ nes_instruction_boundary(0x802F, 6); nes_write(nes_read16zp((0xE4 + g_cpu.X) & 0xFF), g_cpu.A);
label_8031:;
    /* $8031: 81 */ nes_instruction_boundary(0x8031, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8033:;
    /* $8033: 81 */ nes_instruction_boundary(0x8033, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_8035:;
    /* $8035: 82 */ nes_instruction_boundary(0x8035, 2); /* NOP */
label_8037:;
    /* $8037: 82 */ nes_instruction_boundary(0x8037, 2); /* NOP */
label_8039:;
    /* $8039: 82 */ nes_instruction_boundary(0x8039, 2); /* NOP */
label_803B:;
    /* $803B: 82 */ nes_instruction_boundary(0x803B, 2); /* NOP */
label_803D:;
    /* $803D: 82 */ nes_instruction_boundary(0x803D, 2); /* NOP */
label_803F:;
    /* $803F: 82 */ nes_instruction_boundary(0x803F, 2); /* NOP */
label_8041:;
    /* $8041: 82 */ nes_instruction_boundary(0x8041, 2); /* NOP */
label_8043:;
    /* $8043: 82 */ nes_instruction_boundary(0x8043, 2); /* NOP */
label_8045:;
    /* $8045: 82 */ nes_instruction_boundary(0x8045, 2); /* NOP */
label_8047:;
    /* $8047: 82 */ nes_instruction_boundary(0x8047, 2); /* NOP */
label_8049:;
    /* $8049: 82 */ nes_instruction_boundary(0x8049, 2); /* NOP */
label_804B:;
    /* $804B: 82 */ nes_instruction_boundary(0x804B, 2); /* NOP */
label_804D:;
    /* $804D: 82 */ nes_instruction_boundary(0x804D, 2); /* NOP */
label_804F:;
    /* $804F: 82 */ nes_instruction_boundary(0x804F, 2); /* NOP */
label_8051:;
    /* $8051: 82 */ nes_instruction_boundary(0x8051, 2); /* NOP */
label_8053:;
    /* $8053: 82 */ nes_instruction_boundary(0x8053, 2); /* NOP */
label_8055:;
    /* $8055: 82 */ nes_instruction_boundary(0x8055, 2); /* NOP */
label_8057:;
    /* $8057: 82 */ nes_instruction_boundary(0x8057, 2); /* NOP */
label_8059:;
    /* $8059: 82 */ nes_instruction_boundary(0x8059, 2); /* NOP */
label_805B:;
    /* $805B: 82 */ nes_instruction_boundary(0x805B, 2); /* NOP */
label_805D:;
    /* $805D: 82 */ nes_instruction_boundary(0x805D, 2); /* NOP */
label_805F:;
    /* $805F: 82 */ nes_instruction_boundary(0x805F, 2); /* NOP */
label_8061:;
    /* $8061: 82 */ nes_instruction_boundary(0x8061, 2); /* NOP */
label_8063:;
    /* $8063: 82 */ nes_instruction_boundary(0x8063, 2); /* NOP */
label_8065:;
    /* $8065: 82 */ nes_instruction_boundary(0x8065, 2); /* NOP */
label_8067:;
    /* $8067: 82 */ nes_instruction_boundary(0x8067, 2); /* NOP */
label_8069:;
    /* $8069: 82 */ nes_instruction_boundary(0x8069, 2); /* NOP */
label_806B:;
    /* $806B: 82 */ nes_instruction_boundary(0x806B, 2); /* NOP */
label_806D:;
    /* $806D: 82 */ nes_instruction_boundary(0x806D, 2); /* NOP */
label_806F:;
    /* $806F: 82 */ nes_instruction_boundary(0x806F, 2); /* NOP */
label_8071:;
    /* $8071: 82 */ nes_instruction_boundary(0x8071, 2); /* NOP */
label_8073:;
    /* $8073: 82 */ nes_instruction_boundary(0x8073, 2); /* NOP */
label_8075:;
    /* $8075: 86 */ nes_instruction_boundary(0x8075, 3); nes_write(0x30, g_cpu.X);
label_8077:;
    /* $8077: 86 */ nes_instruction_boundary(0x8077, 3); nes_write(0x3A, g_cpu.X);
label_8079:;
    /* $8079: 86 */ nes_instruction_boundary(0x8079, 3); nes_write(0x44, g_cpu.X);
label_807B:;
    /* $807B: 86 */ nes_instruction_boundary(0x807B, 3); nes_write(0x4E, g_cpu.X);
label_807D:;
    /* $807D: 86 */ nes_instruction_boundary(0x807D, 3); nes_write(0x58, g_cpu.X);
label_807F:;
    /* $807F: 86 */ nes_instruction_boundary(0x807F, 3); nes_write(0x62, g_cpu.X);
label_8081:;
    /* $8081: 86 */ nes_instruction_boundary(0x8081, 3); nes_write(0x6C, g_cpu.X);
label_8083:;
    /* $8083: 86 */ nes_instruction_boundary(0x8083, 3); nes_write(0x04, g_cpu.X);
label_8085:;
    /* $8085: 86 */ nes_instruction_boundary(0x8085, 3); nes_write(0x04, g_cpu.X);
label_8087:;
    /* $8087: 86 */ nes_instruction_boundary(0x8087, 3); nes_write(0x0E, g_cpu.X);
label_8089:;
    /* $8089: 86 */ nes_instruction_boundary(0x8089, 3); nes_write(0x0E, g_cpu.X);
label_808B:;
    /* $808B: 86 */ nes_instruction_boundary(0x808B, 3); nes_write(0x1C, g_cpu.X);
label_808D:;
    /* $808D: 86 */ nes_instruction_boundary(0x808D, 3); nes_write(0x1C, g_cpu.X);
label_808F:;
    /* $808F: 86 */ nes_instruction_boundary(0x808F, 3); nes_write(0x58, g_cpu.X);
label_8091:;
    /* $8091: 82 */ nes_instruction_boundary(0x8091, 2); /* NOP */
label_8093:;
    /* $8093: 82 */ nes_instruction_boundary(0x8093, 2); /* NOP */
label_8095:;
    /* $8095: 83 */ nes_instruction_boundary(0x8095, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8097:;
    /* $8097: 83 */ nes_instruction_boundary(0x8097, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8099:;
    /* $8099: 83 */ nes_instruction_boundary(0x8099, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809B:;
    /* $809B: 83 */ nes_instruction_boundary(0x809B, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809D:;
    /* $809D: 83 */ nes_instruction_boundary(0x809D, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809F:;
    /* $809F: 83 */ nes_instruction_boundary(0x809F, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A1:;
    /* $80A1: 83 */ nes_instruction_boundary(0x80A1, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A3:;
    /* $80A3: 83 */ nes_instruction_boundary(0x80A3, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A5:;
    /* $80A5: 83 */ nes_instruction_boundary(0x80A5, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A7:;
    /* $80A7: 83 */ nes_instruction_boundary(0x80A7, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A9:;
    /* $80A9: 83 */ nes_instruction_boundary(0x80A9, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AB:;
    /* $80AB: 83 */ nes_instruction_boundary(0x80AB, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AD:;
    /* $80AD: 83 */ nes_instruction_boundary(0x80AD, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AF:;
    /* $80AF: 83 */ nes_instruction_boundary(0x80AF, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B1:;
    /* $80B1: 83 */ nes_instruction_boundary(0x80B1, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B3:;
    /* $80B3: 84 */ nes_instruction_boundary(0x80B3, 3); nes_write(0x10, g_cpu.Y);
label_80B5:;
    /* $80B5: 84 */ nes_instruction_boundary(0x80B5, 3); nes_write(0x22, g_cpu.Y);
label_80B7:;
    /* $80B7: 84 */ nes_instruction_boundary(0x80B7, 3); nes_write(0x34, g_cpu.Y);
label_80B9:;
    /* $80B9: 84 */ nes_instruction_boundary(0x80B9, 3); nes_write(0x46, g_cpu.Y);
label_80BB:;
    /* $80BB: 84 */ nes_instruction_boundary(0x80BB, 3); nes_write(0x58, g_cpu.Y);
label_80BD:;
    /* $80BD: 84 */ nes_instruction_boundary(0x80BD, 3); nes_write(0x6A, g_cpu.Y);
label_80BF:;
    /* $80BF: 84 */ nes_instruction_boundary(0x80BF, 3); nes_write(0x7C, g_cpu.Y);
label_80C1:;
    /* $80C1: 84 */ nes_instruction_boundary(0x80C1, 3); nes_write(0x8A, g_cpu.Y);
label_80C3:;
    /* $80C3: 84 */ nes_instruction_boundary(0x80C3, 3); nes_write(0x98, g_cpu.Y);
label_80C5:;
    /* $80C5: 84 */ nes_instruction_boundary(0x80C5, 3); nes_write(0xA2, g_cpu.Y);
label_80C7:;
    /* $80C7: 84 */ nes_instruction_boundary(0x80C7, 3); nes_write(0xAC, g_cpu.Y);
label_80C9:;
    /* $80C9: 84 */ nes_instruction_boundary(0x80C9, 3); nes_write(0xBE, g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ nes_instruction_boundary(0x80CB, 3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ nes_instruction_boundary(0x80CD, 3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ nes_instruction_boundary(0x80CF, 3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ nes_instruction_boundary(0x80D1, 3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ nes_instruction_boundary(0x80D3, 3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ nes_instruction_boundary(0x80D5, 3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ nes_instruction_boundary(0x80D7, 3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ nes_instruction_boundary(0x80D9, 3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ nes_instruction_boundary(0x80DB, 3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ nes_instruction_boundary(0x80DD, 3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ nes_instruction_boundary(0x80DF, 3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ nes_instruction_boundary(0x80E1, 3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ nes_instruction_boundary(0x80E3, 3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ nes_instruction_boundary(0x80E5, 3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ nes_instruction_boundary(0x80E7, 3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ nes_instruction_boundary(0x80E9, 3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ nes_instruction_boundary(0x80EB, 3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ nes_instruction_boundary(0x80ED, 3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ nes_instruction_boundary(0x80EF, 3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ nes_instruction_boundary(0x80F1, 3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ nes_instruction_boundary(0x80F3, 3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ nes_instruction_boundary(0x80F5, 2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ nes_instruction_boundary(0x80F6, 2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ nes_instruction_boundary(0x80F7, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ nes_instruction_boundary(0x80F9, 7); nes_brk_executed(0x80F9); return;
}

void func_9DFD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DFD_b13");
#endif
label_9DFD:;
    /* $9DFD: F4 */ nes_instruction_boundary(0x9DFD, 4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DFF:;
    /* $9DFF: DE */ nes_instruction_boundary(0x9DFF, 7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E02:;
    /* $9E02: F8 */ nes_instruction_boundary(0x9E02, 2); g_cpu.D = 1;
label_9E03:;
    /* $9E03: DC */ nes_instruction_boundary(0x9E03, 4); (void)nes_read((0x0843 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E06:;
    /* $9E06: F6 */ nes_instruction_boundary(0x9E06, 6); { uint16_t a=(0xE0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E08:;
    /* $9E08: AC */ nes_instruction_boundary(0x9E08, 4); g_cpu.Y = nes_read(0xFE02); FLAG_NZ(g_cpu.Y);
label_9E0B:;
    /* $9E0B: E0 */ nes_instruction_boundary(0x9E0B, 2); { int r=g_cpu.X-0xC4; g_cpu.C=(g_cpu.X>=0xC4)?1:0; FLAG_NZ(r&0xFF); }
label_9E0D:;
    /* $9E0D: 02 */ nes_instruction_boundary(0x9E0D, 2); /* ILLEGAL $02 — skip 1 */
label_9E0E:;
    /* $9E0E: EE */ nes_instruction_boundary(0x9E0E, 6); { uint16_t a=0xC6E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E11:;
    /* $9E11: 02 */ nes_instruction_boundary(0x9E11, 2); /* ILLEGAL $02 — skip 1 */
label_9E12:;
    /* $9E12: F6 */ nes_instruction_boundary(0x9E12, 6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E14:;
    /* $9E14: C0 */ nes_instruction_boundary(0x9E14, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E16:;
    /* $9E16: F6 */ nes_instruction_boundary(0x9E16, 6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E18:;
    /* $9E18: C2 */ nes_instruction_boundary(0x9E18, 2); /* NOP */
label_9E1A:;
    /* $9E1A: 04 */ nes_instruction_boundary(0x9E1A, 3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E1C:;
    /* $9E1C: DE */ nes_instruction_boundary(0x9E1C, 7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E1F:;
    /* $9E1F: F8 */ nes_instruction_boundary(0x9E1F, 2); g_cpu.D = 1;
label_9E20:;
    /* $9E20: E0 */ nes_instruction_boundary(0x9E20, 2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E22:;
    /* $9E22: FC */ nes_instruction_boundary(0x9E22, 4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E25:;
    /* $9E25: 43 */ nes_instruction_boundary(0x9E25, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E27:;
    /* $9E27: F9 */ nes_instruction_boundary(0x9E27, 4); { uint8_t m=nes_read((0x88E0 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E2A:;
    /* $9E2A: 42 */ nes_instruction_boundary(0x9E2A, 2); /* ILLEGAL $42 — skip 1 */
label_9E2B:;
    /* $9E2B: F2 */ nes_instruction_boundary(0x9E2B, 2); /* ILLEGAL $F2 — skip 1 */
label_9E2C:;
    /* $9E2C: E0 */ nes_instruction_boundary(0x9E2C, 2); { int r=g_cpu.X-0x98; g_cpu.C=(g_cpu.X>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_9E2E:;
    /* $9E2E: 42 */ nes_instruction_boundary(0x9E2E, 2); /* ILLEGAL $42 — skip 1 */
label_9E2F:;
    /* $9E2F: F6 */ nes_instruction_boundary(0x9E2F, 6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E31:;
    /* $9E31: C0 */ nes_instruction_boundary(0x9E31, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E33:;
    /* $9E33: F6 */ nes_instruction_boundary(0x9E33, 6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E35:;
    /* $9E35: C2 */ nes_instruction_boundary(0x9E35, 2); /* NOP */
label_9E37:;
    /* $9E37: 04 */ nes_instruction_boundary(0x9E37, 3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E39:;
    /* $9E39: DE */ nes_instruction_boundary(0x9E39, 7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E3C:;
    /* $9E3C: F8 */ nes_instruction_boundary(0x9E3C, 2); g_cpu.D = 1;
label_9E3D:;
    /* $9E3D: E0 */ nes_instruction_boundary(0x9E3D, 2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E3F:;
    /* $9E3F: FC */ nes_instruction_boundary(0x9E3F, 4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E42:;
    /* $9E42: 43 */ nes_instruction_boundary(0x9E42, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E44:;
    /* $9E44: FE */ nes_instruction_boundary(0x9E44, 7); { uint16_t a=(0x88E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E47:;
    /* $9E47: 42 */ nes_instruction_boundary(0x9E47, 2); /* ILLEGAL $42 — skip 1 */
label_9E48:;
    /* $9E48: EE */ nes_instruction_boundary(0x9E48, 6); { uint16_t a=0x98E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4B:;
    /* $9E4B: 42 */ nes_instruction_boundary(0x9E4B, 2); /* ILLEGAL $42 — skip 1 */
label_9E4C:;
    /* $9E4C: F6 */ nes_instruction_boundary(0x9E4C, 6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4E:;
    /* $9E4E: C0 */ nes_instruction_boundary(0x9E4E, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E50:;
    /* $9E50: F6 */ nes_instruction_boundary(0x9E50, 6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E52:;
    /* $9E52: C2 */ nes_instruction_boundary(0x9E52, 2); /* NOP */
label_9E54:;
    /* $9E54: 04 */ nes_instruction_boundary(0x9E54, 3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E56:;
    /* $9E56: DE */ nes_instruction_boundary(0x9E56, 7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E59:;
    /* $9E59: F8 */ nes_instruction_boundary(0x9E59, 2); g_cpu.D = 1;
label_9E5A:;
    /* $9E5A: E0 */ nes_instruction_boundary(0x9E5A, 2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E5C:;
    /* $9E5C: FC */ nes_instruction_boundary(0x9E5C, 4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E5F:;
    /* $9E5F: 43 */ nes_instruction_boundary(0x9E5F, 8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E61:;
    /* $9E61: FA */ nes_instruction_boundary(0x9E61, 2); /* NOP */
label_9E62:;
    /* $9E62: E1 */ nes_instruction_boundary(0x9E62, 6); { uint8_t m=nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E64:;
    /* $9E64: 02 */ nes_instruction_boundary(0x9E64, 2); /* ILLEGAL $02 — skip 1 */
label_9E65:;
    /* $9E65: F2 */ nes_instruction_boundary(0x9E65, 2); /* ILLEGAL $F2 — skip 1 */
label_9E66:;
    /* $9E66: E1 */ nes_instruction_boundary(0x9E66, 6); { uint8_t m=nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E68:;
    /* $9E68: 02 */ nes_instruction_boundary(0x9E68, 2); /* ILLEGAL $02 — skip 1 */
label_9E69:;
    /* $9E69: FE */ nes_instruction_boundary(0x9E69, 7); { uint16_t a=(0xC6E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E6C:;
    /* $9E6C: 42 */ nes_instruction_boundary(0x9E6C, 2); /* ILLEGAL $42 — skip 1 */
label_9E6D:;
    /* $9E6D: EE */ nes_instruction_boundary(0x9E6D, 6); { uint16_t a=0xC4E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E70:;
    /* $9E70: 42 */ nes_instruction_boundary(0x9E70, 2); /* ILLEGAL $42 — skip 1 */
label_9E71:;
    /* $9E71: F6 */ nes_instruction_boundary(0x9E71, 6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E73:;
    /* $9E73: C0 */ nes_instruction_boundary(0x9E73, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E75:;
    /* $9E75: F6 */ nes_instruction_boundary(0x9E75, 6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E77:;
    /* $9E77: C2 */ nes_instruction_boundary(0x9E77, 2); /* NOP */
label_9E79:;
    /* $9E79: 04 */ nes_instruction_boundary(0x9E79, 3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E7B:;
    /* $9E7B: DE */ nes_instruction_boundary(0x9E7B, 7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E7E:;
    /* $9E7E: F8 */ nes_instruction_boundary(0x9E7E, 2); g_cpu.D = 1;
label_9E7F:;
    /* $9E7F: E0 */ nes_instruction_boundary(0x9E7F, 2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E81:;
    /* $9E81: FC */ nes_instruction_boundary(0x9E81, 4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E84:;
    /* $9E84: 43 */ nes_instruction_boundary(0x9E84, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E86:;
    /* $9E86: 00 */ nes_instruction_boundary(0x9E86, 7); nes_brk_executed(0x9E86); return;
}

void func_A93D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b13");
#endif
label_A93D:;
    /* $A93D: 8C */ nes_instruction_boundary(0xA93D, 4); nes_write(0x8CAE, g_cpu.Y);
label_A940:;
    /* $A940: BC */ nes_instruction_boundary(0xA940, 4); g_cpu.Y = nes_read((0xCA8C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A943:;
    /* $A943: 8C */ nes_instruction_boundary(0xA943, 4); nes_write(0x8CE0, g_cpu.Y);
label_A946:;
    /* $A946: F6 */ nes_instruction_boundary(0xA946, 6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A948:;
    /* $A948: 08 */ nes_instruction_boundary(0xA948, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A949:;
    /* $A949: 8D */ nes_instruction_boundary(0xA949, 4); nes_write(0x8D1A, g_cpu.A);
label_A94C:;
    /* $A94C: 2C */ nes_instruction_boundary(0xA94C, 4); { uint8_t m=nes_read(0x1A8D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A94F:;
    /* $A94F: 8D */ nes_instruction_boundary(0xA94F, 4); nes_write(0x8D2C, g_cpu.A);
label_A952:;
    /* $A952: 3E */ nes_instruction_boundary(0xA952, 7); { uint16_t a=(0x508D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A955:;
    /* $A955: 8D */ nes_instruction_boundary(0xA955, 4); nes_write(0x8D3E, g_cpu.A);
label_A958:;
    /* $A958: 50 */ nes_instruction_boundary(0xA958, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08E7), 13); return; }
label_A95A:;
    /* $A95A: 62 */ nes_instruction_boundary(0xA95A, 2); /* ILLEGAL $62 — skip 1 */
label_A95B:;
    /* $A95B: 8D */ nes_instruction_boundary(0xA95B, 4); nes_write(0x8D74, g_cpu.A);
label_A95E:;
    /* $A95E: 86 */ nes_instruction_boundary(0xA95E, 3); nes_write(0x8D, g_cpu.X);
label_A960:;
    /* $A960: 98 */ nes_instruction_boundary(0xA960, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 8D */ nes_instruction_boundary(0xA961, 4); nes_write(0x8DAA, g_cpu.A);
label_A964:;
    /* $A964: BC */ nes_instruction_boundary(0xA964, 4); g_cpu.Y = nes_read((0xCE8D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A967:;
    /* $A967: 8D */ nes_instruction_boundary(0xA967, 4); nes_write(0x8DE0, g_cpu.A);
label_A96A:;
    /* $A96A: F2 */ nes_instruction_boundary(0xA96A, 2); /* ILLEGAL $F2 — skip 1 */
label_A96B:;
    /* $A96B: 8D */ nes_instruction_boundary(0xA96B, 4); nes_write(0x8E04, g_cpu.A);
label_A96E:;
    /* $A96E: 16 */ nes_instruction_boundary(0xA96E, 6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ nes_instruction_boundary(0xA970, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ nes_instruction_boundary(0xA971, 4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ nes_instruction_boundary(0xA974, 3); nes_cpu_instruction_boundary(0x5E8E, 2); call_by_address_tail(0x5E8E, -1); return;
}

void func_AE2F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2F_b13");
#endif
label_AE2F:;
    /* $AE2F: FA */ nes_instruction_boundary(0xAE2F, 2); /* NOP */
label_AE30:;
    /* $AE30: 1C */ nes_instruction_boundary(0xAE30, 4); (void)nes_read((0x0340 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE33:;
    /* $AE33: F6 */ nes_instruction_boundary(0xAE33, 6); { uint16_t a=(0x52 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE35:;
    /* $AE35: C1 */ nes_instruction_boundary(0xAE35, 6); { uint8_t m=nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE37:;
    /* $AE37: F6 */ nes_instruction_boundary(0xAE37, 6); { uint16_t a=(0x52 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE39:;
    /* $AE39: 01 */ nes_instruction_boundary(0xAE39, 6); g_cpu.A |= nes_read(nes_read16zp((0x96 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE3B:;
    /* $AE3B: 04 */ nes_instruction_boundary(0xAE3B, 3); (void)nes_read(0xF4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE3D:;
    /* $AE3D: F3 */ nes_instruction_boundary(0xAE3D, 8); { uint16_t a=(nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AE3F:;
    /* $AE3F: 01 */ nes_instruction_boundary(0xAE3F, 6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE41:;
    /* $AE41: F3 */ nes_instruction_boundary(0xAE41, 8); { uint16_t a=(nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AE43:;
    /* $AE43: C1 */ nes_instruction_boundary(0xAE43, 6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE45:;
    /* $AE45: F7 */ nes_instruction_boundary(0xAE45, 6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AE47:;
    /* $AE47: 40 */ nes_instruction_boundary(0xAE47, 6); /* RTI */ g_rti_source = 0xAE47; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8028_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b13");
#endif
label_8028:;
    /* $8028: BC */ nes_instruction_boundary(0x8028, 4); g_cpu.Y = nes_read((0xC681 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_802B:;
    /* $802B: 81 */ nes_instruction_boundary(0x802B, 6); nes_write(nes_read16zp((0xD0 + g_cpu.X) & 0xFF), g_cpu.A);
label_802D:;
    /* $802D: 81 */ nes_instruction_boundary(0x802D, 6); nes_write(nes_read16zp((0xDA + g_cpu.X) & 0xFF), g_cpu.A);
label_802F:;
    /* $802F: 81 */ nes_instruction_boundary(0x802F, 6); nes_write(nes_read16zp((0xE4 + g_cpu.X) & 0xFF), g_cpu.A);
label_8031:;
    /* $8031: 81 */ nes_instruction_boundary(0x8031, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8033:;
    /* $8033: 81 */ nes_instruction_boundary(0x8033, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_8035:;
    /* $8035: 82 */ nes_instruction_boundary(0x8035, 2); /* NOP */
label_8037:;
    /* $8037: 82 */ nes_instruction_boundary(0x8037, 2); /* NOP */
label_8039:;
    /* $8039: 82 */ nes_instruction_boundary(0x8039, 2); /* NOP */
label_803B:;
    /* $803B: 82 */ nes_instruction_boundary(0x803B, 2); /* NOP */
label_803D:;
    /* $803D: 82 */ nes_instruction_boundary(0x803D, 2); /* NOP */
label_803F:;
    /* $803F: 82 */ nes_instruction_boundary(0x803F, 2); /* NOP */
label_8041:;
    /* $8041: 82 */ nes_instruction_boundary(0x8041, 2); /* NOP */
label_8043:;
    /* $8043: 82 */ nes_instruction_boundary(0x8043, 2); /* NOP */
label_8045:;
    /* $8045: 82 */ nes_instruction_boundary(0x8045, 2); /* NOP */
label_8047:;
    /* $8047: 82 */ nes_instruction_boundary(0x8047, 2); /* NOP */
label_8049:;
    /* $8049: 82 */ nes_instruction_boundary(0x8049, 2); /* NOP */
label_804B:;
    /* $804B: 82 */ nes_instruction_boundary(0x804B, 2); /* NOP */
label_804D:;
    /* $804D: 82 */ nes_instruction_boundary(0x804D, 2); /* NOP */
label_804F:;
    /* $804F: 82 */ nes_instruction_boundary(0x804F, 2); /* NOP */
label_8051:;
    /* $8051: 82 */ nes_instruction_boundary(0x8051, 2); /* NOP */
label_8053:;
    /* $8053: 82 */ nes_instruction_boundary(0x8053, 2); /* NOP */
label_8055:;
    /* $8055: 82 */ nes_instruction_boundary(0x8055, 2); /* NOP */
label_8057:;
    /* $8057: 82 */ nes_instruction_boundary(0x8057, 2); /* NOP */
label_8059:;
    /* $8059: 82 */ nes_instruction_boundary(0x8059, 2); /* NOP */
label_805B:;
    /* $805B: 82 */ nes_instruction_boundary(0x805B, 2); /* NOP */
label_805D:;
    /* $805D: 82 */ nes_instruction_boundary(0x805D, 2); /* NOP */
label_805F:;
    /* $805F: 82 */ nes_instruction_boundary(0x805F, 2); /* NOP */
label_8061:;
    /* $8061: 82 */ nes_instruction_boundary(0x8061, 2); /* NOP */
label_8063:;
    /* $8063: 82 */ nes_instruction_boundary(0x8063, 2); /* NOP */
label_8065:;
    /* $8065: 82 */ nes_instruction_boundary(0x8065, 2); /* NOP */
label_8067:;
    /* $8067: 82 */ nes_instruction_boundary(0x8067, 2); /* NOP */
label_8069:;
    /* $8069: 82 */ nes_instruction_boundary(0x8069, 2); /* NOP */
label_806B:;
    /* $806B: 82 */ nes_instruction_boundary(0x806B, 2); /* NOP */
label_806D:;
    /* $806D: 82 */ nes_instruction_boundary(0x806D, 2); /* NOP */
label_806F:;
    /* $806F: 82 */ nes_instruction_boundary(0x806F, 2); /* NOP */
label_8071:;
    /* $8071: 82 */ nes_instruction_boundary(0x8071, 2); /* NOP */
label_8073:;
    /* $8073: 82 */ nes_instruction_boundary(0x8073, 2); /* NOP */
label_8075:;
    /* $8075: 86 */ nes_instruction_boundary(0x8075, 3); nes_write(0x30, g_cpu.X);
label_8077:;
    /* $8077: 86 */ nes_instruction_boundary(0x8077, 3); nes_write(0x3A, g_cpu.X);
label_8079:;
    /* $8079: 86 */ nes_instruction_boundary(0x8079, 3); nes_write(0x44, g_cpu.X);
label_807B:;
    /* $807B: 86 */ nes_instruction_boundary(0x807B, 3); nes_write(0x4E, g_cpu.X);
label_807D:;
    /* $807D: 86 */ nes_instruction_boundary(0x807D, 3); nes_write(0x58, g_cpu.X);
label_807F:;
    /* $807F: 86 */ nes_instruction_boundary(0x807F, 3); nes_write(0x62, g_cpu.X);
label_8081:;
    /* $8081: 86 */ nes_instruction_boundary(0x8081, 3); nes_write(0x6C, g_cpu.X);
label_8083:;
    /* $8083: 86 */ nes_instruction_boundary(0x8083, 3); nes_write(0x04, g_cpu.X);
label_8085:;
    /* $8085: 86 */ nes_instruction_boundary(0x8085, 3); nes_write(0x04, g_cpu.X);
label_8087:;
    /* $8087: 86 */ nes_instruction_boundary(0x8087, 3); nes_write(0x0E, g_cpu.X);
label_8089:;
    /* $8089: 86 */ nes_instruction_boundary(0x8089, 3); nes_write(0x0E, g_cpu.X);
label_808B:;
    /* $808B: 86 */ nes_instruction_boundary(0x808B, 3); nes_write(0x1C, g_cpu.X);
label_808D:;
    /* $808D: 86 */ nes_instruction_boundary(0x808D, 3); nes_write(0x1C, g_cpu.X);
label_808F:;
    /* $808F: 86 */ nes_instruction_boundary(0x808F, 3); nes_write(0x58, g_cpu.X);
label_8091:;
    /* $8091: 82 */ nes_instruction_boundary(0x8091, 2); /* NOP */
label_8093:;
    /* $8093: 82 */ nes_instruction_boundary(0x8093, 2); /* NOP */
label_8095:;
    /* $8095: 83 */ nes_instruction_boundary(0x8095, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8097:;
    /* $8097: 83 */ nes_instruction_boundary(0x8097, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8099:;
    /* $8099: 83 */ nes_instruction_boundary(0x8099, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809B:;
    /* $809B: 83 */ nes_instruction_boundary(0x809B, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809D:;
    /* $809D: 83 */ nes_instruction_boundary(0x809D, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809F:;
    /* $809F: 83 */ nes_instruction_boundary(0x809F, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A1:;
    /* $80A1: 83 */ nes_instruction_boundary(0x80A1, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A3:;
    /* $80A3: 83 */ nes_instruction_boundary(0x80A3, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A5:;
    /* $80A5: 83 */ nes_instruction_boundary(0x80A5, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A7:;
    /* $80A7: 83 */ nes_instruction_boundary(0x80A7, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A9:;
    /* $80A9: 83 */ nes_instruction_boundary(0x80A9, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AB:;
    /* $80AB: 83 */ nes_instruction_boundary(0x80AB, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AD:;
    /* $80AD: 83 */ nes_instruction_boundary(0x80AD, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AF:;
    /* $80AF: 83 */ nes_instruction_boundary(0x80AF, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B1:;
    /* $80B1: 83 */ nes_instruction_boundary(0x80B1, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B3:;
    /* $80B3: 84 */ nes_instruction_boundary(0x80B3, 3); nes_write(0x10, g_cpu.Y);
label_80B5:;
    /* $80B5: 84 */ nes_instruction_boundary(0x80B5, 3); nes_write(0x22, g_cpu.Y);
label_80B7:;
    /* $80B7: 84 */ nes_instruction_boundary(0x80B7, 3); nes_write(0x34, g_cpu.Y);
label_80B9:;
    /* $80B9: 84 */ nes_instruction_boundary(0x80B9, 3); nes_write(0x46, g_cpu.Y);
label_80BB:;
    /* $80BB: 84 */ nes_instruction_boundary(0x80BB, 3); nes_write(0x58, g_cpu.Y);
label_80BD:;
    /* $80BD: 84 */ nes_instruction_boundary(0x80BD, 3); nes_write(0x6A, g_cpu.Y);
label_80BF:;
    /* $80BF: 84 */ nes_instruction_boundary(0x80BF, 3); nes_write(0x7C, g_cpu.Y);
label_80C1:;
    /* $80C1: 84 */ nes_instruction_boundary(0x80C1, 3); nes_write(0x8A, g_cpu.Y);
label_80C3:;
    /* $80C3: 84 */ nes_instruction_boundary(0x80C3, 3); nes_write(0x98, g_cpu.Y);
label_80C5:;
    /* $80C5: 84 */ nes_instruction_boundary(0x80C5, 3); nes_write(0xA2, g_cpu.Y);
label_80C7:;
    /* $80C7: 84 */ nes_instruction_boundary(0x80C7, 3); nes_write(0xAC, g_cpu.Y);
label_80C9:;
    /* $80C9: 84 */ nes_instruction_boundary(0x80C9, 3); nes_write(0xBE, g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ nes_instruction_boundary(0x80CB, 3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ nes_instruction_boundary(0x80CD, 3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ nes_instruction_boundary(0x80CF, 3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ nes_instruction_boundary(0x80D1, 3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ nes_instruction_boundary(0x80D3, 3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ nes_instruction_boundary(0x80D5, 3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ nes_instruction_boundary(0x80D7, 3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ nes_instruction_boundary(0x80D9, 3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ nes_instruction_boundary(0x80DB, 3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ nes_instruction_boundary(0x80DD, 3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ nes_instruction_boundary(0x80DF, 3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ nes_instruction_boundary(0x80E1, 3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ nes_instruction_boundary(0x80E3, 3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ nes_instruction_boundary(0x80E5, 3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ nes_instruction_boundary(0x80E7, 3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ nes_instruction_boundary(0x80E9, 3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ nes_instruction_boundary(0x80EB, 3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ nes_instruction_boundary(0x80ED, 3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ nes_instruction_boundary(0x80EF, 3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ nes_instruction_boundary(0x80F1, 3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ nes_instruction_boundary(0x80F3, 3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ nes_instruction_boundary(0x80F5, 2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ nes_instruction_boundary(0x80F6, 2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ nes_instruction_boundary(0x80F7, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ nes_instruction_boundary(0x80F9, 7); nes_brk_executed(0x80F9); return;
}

void func_870F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870F_b13");
#endif
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_8040_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8040_b13");
#endif
label_8040:;
    /* $8040: 30 */ nes_instruction_boundary(0x8040, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1FC4), 13); return; }
label_8042:;
    /* $8042: 3A */ nes_instruction_boundary(0x8042, 2); /* NOP */
label_8043:;
    /* $8043: 82 */ nes_instruction_boundary(0x8043, 2); /* NOP */
label_8045:;
    /* $8045: 82 */ nes_instruction_boundary(0x8045, 2); /* NOP */
label_8047:;
    /* $8047: 82 */ nes_instruction_boundary(0x8047, 2); /* NOP */
label_8049:;
    /* $8049: 82 */ nes_instruction_boundary(0x8049, 2); /* NOP */
label_804B:;
    /* $804B: 82 */ nes_instruction_boundary(0x804B, 2); /* NOP */
label_804D:;
    /* $804D: 82 */ nes_instruction_boundary(0x804D, 2); /* NOP */
label_804F:;
    /* $804F: 82 */ nes_instruction_boundary(0x804F, 2); /* NOP */
label_8051:;
    /* $8051: 82 */ nes_instruction_boundary(0x8051, 2); /* NOP */
label_8053:;
    /* $8053: 82 */ nes_instruction_boundary(0x8053, 2); /* NOP */
label_8055:;
    /* $8055: 82 */ nes_instruction_boundary(0x8055, 2); /* NOP */
label_8057:;
    /* $8057: 82 */ nes_instruction_boundary(0x8057, 2); /* NOP */
label_8059:;
    /* $8059: 82 */ nes_instruction_boundary(0x8059, 2); /* NOP */
label_805B:;
    /* $805B: 82 */ nes_instruction_boundary(0x805B, 2); /* NOP */
label_805D:;
    /* $805D: 82 */ nes_instruction_boundary(0x805D, 2); /* NOP */
label_805F:;
    /* $805F: 82 */ nes_instruction_boundary(0x805F, 2); /* NOP */
label_8061:;
    /* $8061: 82 */ nes_instruction_boundary(0x8061, 2); /* NOP */
label_8063:;
    /* $8063: 82 */ nes_instruction_boundary(0x8063, 2); /* NOP */
label_8065:;
    /* $8065: 82 */ nes_instruction_boundary(0x8065, 2); /* NOP */
label_8067:;
    /* $8067: 82 */ nes_instruction_boundary(0x8067, 2); /* NOP */
label_8069:;
    /* $8069: 82 */ nes_instruction_boundary(0x8069, 2); /* NOP */
label_806B:;
    /* $806B: 82 */ nes_instruction_boundary(0x806B, 2); /* NOP */
label_806D:;
    /* $806D: 82 */ nes_instruction_boundary(0x806D, 2); /* NOP */
label_806F:;
    /* $806F: 82 */ nes_instruction_boundary(0x806F, 2); /* NOP */
label_8071:;
    /* $8071: 82 */ nes_instruction_boundary(0x8071, 2); /* NOP */
label_8073:;
    /* $8073: 82 */ nes_instruction_boundary(0x8073, 2); /* NOP */
label_8075:;
    /* $8075: 86 */ nes_instruction_boundary(0x8075, 3); nes_write(0x30, g_cpu.X);
label_8077:;
    /* $8077: 86 */ nes_instruction_boundary(0x8077, 3); nes_write(0x3A, g_cpu.X);
label_8079:;
    /* $8079: 86 */ nes_instruction_boundary(0x8079, 3); nes_write(0x44, g_cpu.X);
label_807B:;
    /* $807B: 86 */ nes_instruction_boundary(0x807B, 3); nes_write(0x4E, g_cpu.X);
label_807D:;
    /* $807D: 86 */ nes_instruction_boundary(0x807D, 3); nes_write(0x58, g_cpu.X);
label_807F:;
    /* $807F: 86 */ nes_instruction_boundary(0x807F, 3); nes_write(0x62, g_cpu.X);
label_8081:;
    /* $8081: 86 */ nes_instruction_boundary(0x8081, 3); nes_write(0x6C, g_cpu.X);
label_8083:;
    /* $8083: 86 */ nes_instruction_boundary(0x8083, 3); nes_write(0x04, g_cpu.X);
label_8085:;
    /* $8085: 86 */ nes_instruction_boundary(0x8085, 3); nes_write(0x04, g_cpu.X);
label_8087:;
    /* $8087: 86 */ nes_instruction_boundary(0x8087, 3); nes_write(0x0E, g_cpu.X);
label_8089:;
    /* $8089: 86 */ nes_instruction_boundary(0x8089, 3); nes_write(0x0E, g_cpu.X);
label_808B:;
    /* $808B: 86 */ nes_instruction_boundary(0x808B, 3); nes_write(0x1C, g_cpu.X);
label_808D:;
    /* $808D: 86 */ nes_instruction_boundary(0x808D, 3); nes_write(0x1C, g_cpu.X);
label_808F:;
    /* $808F: 86 */ nes_instruction_boundary(0x808F, 3); nes_write(0x58, g_cpu.X);
label_8091:;
    /* $8091: 82 */ nes_instruction_boundary(0x8091, 2); /* NOP */
label_8093:;
    /* $8093: 82 */ nes_instruction_boundary(0x8093, 2); /* NOP */
label_8095:;
    /* $8095: 83 */ nes_instruction_boundary(0x8095, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8097:;
    /* $8097: 83 */ nes_instruction_boundary(0x8097, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8099:;
    /* $8099: 83 */ nes_instruction_boundary(0x8099, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809B:;
    /* $809B: 83 */ nes_instruction_boundary(0x809B, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809D:;
    /* $809D: 83 */ nes_instruction_boundary(0x809D, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809F:;
    /* $809F: 83 */ nes_instruction_boundary(0x809F, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A1:;
    /* $80A1: 83 */ nes_instruction_boundary(0x80A1, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A3:;
    /* $80A3: 83 */ nes_instruction_boundary(0x80A3, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A5:;
    /* $80A5: 83 */ nes_instruction_boundary(0x80A5, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A7:;
    /* $80A7: 83 */ nes_instruction_boundary(0x80A7, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A9:;
    /* $80A9: 83 */ nes_instruction_boundary(0x80A9, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AB:;
    /* $80AB: 83 */ nes_instruction_boundary(0x80AB, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AD:;
    /* $80AD: 83 */ nes_instruction_boundary(0x80AD, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AF:;
    /* $80AF: 83 */ nes_instruction_boundary(0x80AF, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B1:;
    /* $80B1: 83 */ nes_instruction_boundary(0x80B1, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B3:;
    /* $80B3: 84 */ nes_instruction_boundary(0x80B3, 3); nes_write(0x10, g_cpu.Y);
label_80B5:;
    /* $80B5: 84 */ nes_instruction_boundary(0x80B5, 3); nes_write(0x22, g_cpu.Y);
label_80B7:;
    /* $80B7: 84 */ nes_instruction_boundary(0x80B7, 3); nes_write(0x34, g_cpu.Y);
label_80B9:;
    /* $80B9: 84 */ nes_instruction_boundary(0x80B9, 3); nes_write(0x46, g_cpu.Y);
label_80BB:;
    /* $80BB: 84 */ nes_instruction_boundary(0x80BB, 3); nes_write(0x58, g_cpu.Y);
label_80BD:;
    /* $80BD: 84 */ nes_instruction_boundary(0x80BD, 3); nes_write(0x6A, g_cpu.Y);
label_80BF:;
    /* $80BF: 84 */ nes_instruction_boundary(0x80BF, 3); nes_write(0x7C, g_cpu.Y);
label_80C1:;
    /* $80C1: 84 */ nes_instruction_boundary(0x80C1, 3); nes_write(0x8A, g_cpu.Y);
label_80C3:;
    /* $80C3: 84 */ nes_instruction_boundary(0x80C3, 3); nes_write(0x98, g_cpu.Y);
label_80C5:;
    /* $80C5: 84 */ nes_instruction_boundary(0x80C5, 3); nes_write(0xA2, g_cpu.Y);
label_80C7:;
    /* $80C7: 84 */ nes_instruction_boundary(0x80C7, 3); nes_write(0xAC, g_cpu.Y);
label_80C9:;
    /* $80C9: 84 */ nes_instruction_boundary(0x80C9, 3); nes_write(0xBE, g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ nes_instruction_boundary(0x80CB, 3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ nes_instruction_boundary(0x80CD, 3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ nes_instruction_boundary(0x80CF, 3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ nes_instruction_boundary(0x80D1, 3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ nes_instruction_boundary(0x80D3, 3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ nes_instruction_boundary(0x80D5, 3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ nes_instruction_boundary(0x80D7, 3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ nes_instruction_boundary(0x80D9, 3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ nes_instruction_boundary(0x80DB, 3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ nes_instruction_boundary(0x80DD, 3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ nes_instruction_boundary(0x80DF, 3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ nes_instruction_boundary(0x80E1, 3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ nes_instruction_boundary(0x80E3, 3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ nes_instruction_boundary(0x80E5, 3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ nes_instruction_boundary(0x80E7, 3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ nes_instruction_boundary(0x80E9, 3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ nes_instruction_boundary(0x80EB, 3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ nes_instruction_boundary(0x80ED, 3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ nes_instruction_boundary(0x80EF, 3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ nes_instruction_boundary(0x80F1, 3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ nes_instruction_boundary(0x80F3, 3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ nes_instruction_boundary(0x80F5, 2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ nes_instruction_boundary(0x80F6, 2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ nes_instruction_boundary(0x80F7, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ nes_instruction_boundary(0x80F9, 7); nes_brk_executed(0x80F9); return;
}

void func_867A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_867A_b13");
#endif
label_867A:;
    /* $867A: 88 */ nes_instruction_boundary(0x867A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: 87 */ nes_instruction_boundary(0x867B, 3); nes_write(0x92, g_cpu.A & g_cpu.X); /* SAX */
label_867D:;
    /* $867D: 87 */ nes_instruction_boundary(0x867D, 3); nes_write(0x9C, g_cpu.A & g_cpu.X); /* SAX */
label_867F:;
    /* $867F: 87 */ nes_instruction_boundary(0x867F, 3); nes_write(0xA6, g_cpu.A & g_cpu.X); /* SAX */
label_8681:;
    /* $8681: 87 */ nes_instruction_boundary(0x8681, 3); nes_write(0xB0, g_cpu.A & g_cpu.X); /* SAX */
label_8683:;
    /* $8683: 87 */ nes_instruction_boundary(0x8683, 3); nes_write(0xBA, g_cpu.A & g_cpu.X); /* SAX */
label_8685:;
    /* $8685: 87 */ nes_instruction_boundary(0x8685, 3); nes_write(0x44, g_cpu.A & g_cpu.X); /* SAX */
label_8687:;
    /* $8687: 81 */ nes_instruction_boundary(0x8687, 6); nes_write(nes_read16zp((0x52 + g_cpu.X) & 0xFF), g_cpu.A);
label_8689:;
    /* $8689: 81 */ nes_instruction_boundary(0x8689, 6); nes_write(nes_read16zp((0x60 + g_cpu.X) & 0xFF), g_cpu.A);
label_868B:;
    /* $868B: 81 */ nes_instruction_boundary(0x868B, 6); nes_write(nes_read16zp((0x6E + g_cpu.X) & 0xFF), g_cpu.A);
label_868D:;
    /* $868D: 81 */ nes_instruction_boundary(0x868D, 6); nes_write(nes_read16zp((0x7C + g_cpu.X) & 0xFF), g_cpu.A);
label_868F:;
    /* $868F: 81 */ nes_instruction_boundary(0x868F, 6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A);
label_8691:;
    /* $8691: 81 */ nes_instruction_boundary(0x8691, 6); nes_write(nes_read16zp((0x90 + g_cpu.X) & 0xFF), g_cpu.A);
label_8693:;
    /* $8693: 81 */ nes_instruction_boundary(0x8693, 6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A);
label_8695:;
    /* $8695: 81 */ nes_instruction_boundary(0x8695, 6); nes_write(nes_read16zp((0x9C + g_cpu.X) & 0xFF), g_cpu.A);
label_8697:;
    /* $8697: 81 */ nes_instruction_boundary(0x8697, 6); nes_write(nes_read16zp((0xA2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8699:;
    /* $8699: 81 */ nes_instruction_boundary(0x8699, 6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A);
label_869B:;
    /* $869B: 87 */ nes_instruction_boundary(0x869B, 3); nes_write(0xCE, g_cpu.A & g_cpu.X); /* SAX */
label_869D:;
    /* $869D: 87 */ nes_instruction_boundary(0x869D, 3); nes_write(0xD8, g_cpu.A & g_cpu.X); /* SAX */
label_869F:;
    /* $869F: 87 */ nes_instruction_boundary(0x869F, 3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_86A1:;
    /* $86A1: 87 */ nes_instruction_boundary(0x86A1, 3); nes_write(0xEC, g_cpu.A & g_cpu.X); /* SAX */
label_86A3:;
    /* $86A3: 87 */ nes_instruction_boundary(0x86A3, 3); nes_write(0xF6, g_cpu.A & g_cpu.X); /* SAX */
label_86A5:;
    /* $86A5: 87 */ nes_instruction_boundary(0x86A5, 3); nes_write(0xE4, g_cpu.A & g_cpu.X); /* SAX */
label_86A7:;
    /* $86A7: 81 */ nes_instruction_boundary(0x86A7, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_86A9:;
    /* $86A9: 81 */ nes_instruction_boundary(0x86A9, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_86AB:;
    /* $86AB: 82 */ nes_instruction_boundary(0x86AB, 2); /* NOP */
label_86AD:;
    /* $86AD: 82 */ nes_instruction_boundary(0x86AD, 2); /* NOP */
label_86AF:;
    /* $86AF: 82 */ nes_instruction_boundary(0x86AF, 2); /* NOP */
label_86B1:;
    /* $86B1: 82 */ nes_instruction_boundary(0x86B1, 2); /* NOP */
label_86B3:;
    /* $86B3: 82 */ nes_instruction_boundary(0x86B3, 2); /* NOP */
label_86B5:;
    /* $86B5: 82 */ nes_instruction_boundary(0x86B5, 2); /* NOP */
label_86B7:;
    /* $86B7: 82 */ nes_instruction_boundary(0x86B7, 2); /* NOP */
label_86B9:;
    /* $86B9: 82 */ nes_instruction_boundary(0x86B9, 2); /* NOP */
label_86BB:;
    /* $86BB: 88 */ nes_instruction_boundary(0x86BB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BC:;
    /* $86BC: 0A */ nes_instruction_boundary(0x86BC, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86BD:;
    /* $86BD: 88 */ nes_instruction_boundary(0x86BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BE:;
    /* $86BE: 58 */ nes_instruction_boundary(0x86BE, 2); g_cpu.I = 0;
label_86BF:;
    /* $86BF: 82 */ nes_instruction_boundary(0x86BF, 2); /* NOP */
label_86C1:;
    /* $86C1: 82 */ nes_instruction_boundary(0x86C1, 2); /* NOP */
label_86C3:;
    /* $86C3: 82 */ nes_instruction_boundary(0x86C3, 2); /* NOP */
label_86C5:;
    /* $86C5: 82 */ nes_instruction_boundary(0x86C5, 2); /* NOP */
label_86C7:;
    /* $86C7: 82 */ nes_instruction_boundary(0x86C7, 2); /* NOP */
label_86C9:;
    /* $86C9: 82 */ nes_instruction_boundary(0x86C9, 2); /* NOP */
label_86CB:;
    /* $86CB: 82 */ nes_instruction_boundary(0x86CB, 2); /* NOP */
label_86CD:;
    /* $86CD: 82 */ nes_instruction_boundary(0x86CD, 2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ nes_instruction_boundary(0x86CF, 2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ nes_instruction_boundary(0x86D1, 2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ nes_instruction_boundary(0x86D3, 2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ nes_instruction_boundary(0x86D5, 2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ nes_instruction_boundary(0x86D7, 2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ nes_instruction_boundary(0x86D9, 2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ nes_instruction_boundary(0x86DB, 2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ nes_instruction_boundary(0x86DD, 2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ nes_instruction_boundary(0x86DF, 2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ nes_instruction_boundary(0x86E1, 2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ nes_instruction_boundary(0x86E3, 2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ nes_instruction_boundary(0x86E5, 2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ nes_instruction_boundary(0x86E7, 2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ nes_instruction_boundary(0x86E9, 2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ nes_instruction_boundary(0x86EB, 3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ nes_instruction_boundary(0x86ED, 3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ nes_instruction_boundary(0x86EF, 3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ nes_instruction_boundary(0x86F1, 3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ nes_instruction_boundary(0x86F3, 3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ nes_instruction_boundary(0x86F5, 3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ nes_instruction_boundary(0x86F7, 3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ nes_instruction_boundary(0x86F9, 3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ nes_instruction_boundary(0x86FB, 3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ nes_instruction_boundary(0x86FD, 3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ nes_instruction_boundary(0x86FF, 3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ nes_instruction_boundary(0x8701, 3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ nes_instruction_boundary(0x8703, 3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ nes_instruction_boundary(0x8705, 3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ nes_instruction_boundary(0x8707, 2); /* NOP */
label_8709:;
    /* $8709: 82 */ nes_instruction_boundary(0x8709, 2); /* NOP */
label_870B:;
    /* $870B: 83 */ nes_instruction_boundary(0x870B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ nes_instruction_boundary(0x870D, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_86EE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86EE_b13");
#endif
label_86EE:;
    /* $86EE: 3A */ nes_instruction_boundary(0x86EE, 2); /* NOP */
label_86EF:;
    /* $86EF: 86 */ nes_instruction_boundary(0x86EF, 3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ nes_instruction_boundary(0x86F1, 3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ nes_instruction_boundary(0x86F3, 3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ nes_instruction_boundary(0x86F5, 3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ nes_instruction_boundary(0x86F7, 3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ nes_instruction_boundary(0x86F9, 3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ nes_instruction_boundary(0x86FB, 3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ nes_instruction_boundary(0x86FD, 3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ nes_instruction_boundary(0x86FF, 3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ nes_instruction_boundary(0x8701, 3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ nes_instruction_boundary(0x8703, 3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ nes_instruction_boundary(0x8705, 3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ nes_instruction_boundary(0x8707, 2); /* NOP */
label_8709:;
    /* $8709: 82 */ nes_instruction_boundary(0x8709, 2); /* NOP */
label_870B:;
    /* $870B: 83 */ nes_instruction_boundary(0x870B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ nes_instruction_boundary(0x870D, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_868C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_868C_b13");
#endif
label_868C:;
    /* $868C: 6E */ nes_instruction_boundary(0x868C, 6); { uint16_t a=0x7C81; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_868F:;
    /* $868F: 81 */ nes_instruction_boundary(0x868F, 6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A);
label_8691:;
    /* $8691: 81 */ nes_instruction_boundary(0x8691, 6); nes_write(nes_read16zp((0x90 + g_cpu.X) & 0xFF), g_cpu.A);
label_8693:;
    /* $8693: 81 */ nes_instruction_boundary(0x8693, 6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A);
label_8695:;
    /* $8695: 81 */ nes_instruction_boundary(0x8695, 6); nes_write(nes_read16zp((0x9C + g_cpu.X) & 0xFF), g_cpu.A);
label_8697:;
    /* $8697: 81 */ nes_instruction_boundary(0x8697, 6); nes_write(nes_read16zp((0xA2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8699:;
    /* $8699: 81 */ nes_instruction_boundary(0x8699, 6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A);
label_869B:;
    /* $869B: 87 */ nes_instruction_boundary(0x869B, 3); nes_write(0xCE, g_cpu.A & g_cpu.X); /* SAX */
label_869D:;
    /* $869D: 87 */ nes_instruction_boundary(0x869D, 3); nes_write(0xD8, g_cpu.A & g_cpu.X); /* SAX */
label_869F:;
    /* $869F: 87 */ nes_instruction_boundary(0x869F, 3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_86A1:;
    /* $86A1: 87 */ nes_instruction_boundary(0x86A1, 3); nes_write(0xEC, g_cpu.A & g_cpu.X); /* SAX */
label_86A3:;
    /* $86A3: 87 */ nes_instruction_boundary(0x86A3, 3); nes_write(0xF6, g_cpu.A & g_cpu.X); /* SAX */
label_86A5:;
    /* $86A5: 87 */ nes_instruction_boundary(0x86A5, 3); nes_write(0xE4, g_cpu.A & g_cpu.X); /* SAX */
label_86A7:;
    /* $86A7: 81 */ nes_instruction_boundary(0x86A7, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_86A9:;
    /* $86A9: 81 */ nes_instruction_boundary(0x86A9, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_86AB:;
    /* $86AB: 82 */ nes_instruction_boundary(0x86AB, 2); /* NOP */
label_86AD:;
    /* $86AD: 82 */ nes_instruction_boundary(0x86AD, 2); /* NOP */
label_86AF:;
    /* $86AF: 82 */ nes_instruction_boundary(0x86AF, 2); /* NOP */
label_86B1:;
    /* $86B1: 82 */ nes_instruction_boundary(0x86B1, 2); /* NOP */
label_86B3:;
    /* $86B3: 82 */ nes_instruction_boundary(0x86B3, 2); /* NOP */
label_86B5:;
    /* $86B5: 82 */ nes_instruction_boundary(0x86B5, 2); /* NOP */
label_86B7:;
    /* $86B7: 82 */ nes_instruction_boundary(0x86B7, 2); /* NOP */
label_86B9:;
    /* $86B9: 82 */ nes_instruction_boundary(0x86B9, 2); /* NOP */
label_86BB:;
    /* $86BB: 88 */ nes_instruction_boundary(0x86BB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BC:;
    /* $86BC: 0A */ nes_instruction_boundary(0x86BC, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86BD:;
    /* $86BD: 88 */ nes_instruction_boundary(0x86BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BE:;
    /* $86BE: 58 */ nes_instruction_boundary(0x86BE, 2); g_cpu.I = 0;
label_86BF:;
    /* $86BF: 82 */ nes_instruction_boundary(0x86BF, 2); /* NOP */
label_86C1:;
    /* $86C1: 82 */ nes_instruction_boundary(0x86C1, 2); /* NOP */
label_86C3:;
    /* $86C3: 82 */ nes_instruction_boundary(0x86C3, 2); /* NOP */
label_86C5:;
    /* $86C5: 82 */ nes_instruction_boundary(0x86C5, 2); /* NOP */
label_86C7:;
    /* $86C7: 82 */ nes_instruction_boundary(0x86C7, 2); /* NOP */
label_86C9:;
    /* $86C9: 82 */ nes_instruction_boundary(0x86C9, 2); /* NOP */
label_86CB:;
    /* $86CB: 82 */ nes_instruction_boundary(0x86CB, 2); /* NOP */
label_86CD:;
    /* $86CD: 82 */ nes_instruction_boundary(0x86CD, 2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ nes_instruction_boundary(0x86CF, 2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ nes_instruction_boundary(0x86D1, 2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ nes_instruction_boundary(0x86D3, 2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ nes_instruction_boundary(0x86D5, 2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ nes_instruction_boundary(0x86D7, 2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ nes_instruction_boundary(0x86D9, 2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ nes_instruction_boundary(0x86DB, 2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ nes_instruction_boundary(0x86DD, 2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ nes_instruction_boundary(0x86DF, 2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ nes_instruction_boundary(0x86E1, 2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ nes_instruction_boundary(0x86E3, 2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ nes_instruction_boundary(0x86E5, 2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ nes_instruction_boundary(0x86E7, 2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ nes_instruction_boundary(0x86E9, 2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ nes_instruction_boundary(0x86EB, 3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ nes_instruction_boundary(0x86ED, 3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ nes_instruction_boundary(0x86EF, 3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ nes_instruction_boundary(0x86F1, 3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ nes_instruction_boundary(0x86F3, 3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ nes_instruction_boundary(0x86F5, 3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ nes_instruction_boundary(0x86F7, 3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ nes_instruction_boundary(0x86F9, 3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ nes_instruction_boundary(0x86FB, 3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ nes_instruction_boundary(0x86FD, 3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ nes_instruction_boundary(0x86FF, 3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ nes_instruction_boundary(0x8701, 3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ nes_instruction_boundary(0x8703, 3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ nes_instruction_boundary(0x8705, 3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ nes_instruction_boundary(0x8707, 2); /* NOP */
label_8709:;
    /* $8709: 82 */ nes_instruction_boundary(0x8709, 2); /* NOP */
label_870B:;
    /* $870B: 83 */ nes_instruction_boundary(0x870B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ nes_instruction_boundary(0x870D, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_86DC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86DC_b13");
#endif
label_86DC:;
    /* $86DC: C6 */ nes_instruction_boundary(0x86DC, 5); { uint16_t a=0x82; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86DE:;
    /* $86DE: D0 */ nes_instruction_boundary(0x86DE, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0662), 13); return; }
label_86E0:;
    /* $86E0: D0 */ nes_instruction_boundary(0x86E0, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0664), 13); return; }
label_86E2:;
    /* $86E2: DA */ nes_instruction_boundary(0x86E2, 2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ nes_instruction_boundary(0x86E3, 2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ nes_instruction_boundary(0x86E5, 2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ nes_instruction_boundary(0x86E7, 2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ nes_instruction_boundary(0x86E9, 2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ nes_instruction_boundary(0x86EB, 3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ nes_instruction_boundary(0x86ED, 3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ nes_instruction_boundary(0x86EF, 3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ nes_instruction_boundary(0x86F1, 3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ nes_instruction_boundary(0x86F3, 3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ nes_instruction_boundary(0x86F5, 3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ nes_instruction_boundary(0x86F7, 3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ nes_instruction_boundary(0x86F9, 3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ nes_instruction_boundary(0x86FB, 3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ nes_instruction_boundary(0x86FD, 3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ nes_instruction_boundary(0x86FF, 3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ nes_instruction_boundary(0x8701, 3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ nes_instruction_boundary(0x8703, 3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ nes_instruction_boundary(0x8705, 3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ nes_instruction_boundary(0x8707, 2); /* NOP */
label_8709:;
    /* $8709: 82 */ nes_instruction_boundary(0x8709, 2); /* NOP */
label_870B:;
    /* $870B: 83 */ nes_instruction_boundary(0x870B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ nes_instruction_boundary(0x870D, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_869E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_869E_b13");
#endif
label_869E:;
    /* $869E: D8 */ nes_instruction_boundary(0x869E, 2); g_cpu.D = 0;
label_869F:;
    /* $869F: 87 */ nes_instruction_boundary(0x869F, 3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_86A1:;
    /* $86A1: 87 */ nes_instruction_boundary(0x86A1, 3); nes_write(0xEC, g_cpu.A & g_cpu.X); /* SAX */
label_86A3:;
    /* $86A3: 87 */ nes_instruction_boundary(0x86A3, 3); nes_write(0xF6, g_cpu.A & g_cpu.X); /* SAX */
label_86A5:;
    /* $86A5: 87 */ nes_instruction_boundary(0x86A5, 3); nes_write(0xE4, g_cpu.A & g_cpu.X); /* SAX */
label_86A7:;
    /* $86A7: 81 */ nes_instruction_boundary(0x86A7, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_86A9:;
    /* $86A9: 81 */ nes_instruction_boundary(0x86A9, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_86AB:;
    /* $86AB: 82 */ nes_instruction_boundary(0x86AB, 2); /* NOP */
label_86AD:;
    /* $86AD: 82 */ nes_instruction_boundary(0x86AD, 2); /* NOP */
label_86AF:;
    /* $86AF: 82 */ nes_instruction_boundary(0x86AF, 2); /* NOP */
label_86B1:;
    /* $86B1: 82 */ nes_instruction_boundary(0x86B1, 2); /* NOP */
label_86B3:;
    /* $86B3: 82 */ nes_instruction_boundary(0x86B3, 2); /* NOP */
label_86B5:;
    /* $86B5: 82 */ nes_instruction_boundary(0x86B5, 2); /* NOP */
label_86B7:;
    /* $86B7: 82 */ nes_instruction_boundary(0x86B7, 2); /* NOP */
label_86B9:;
    /* $86B9: 82 */ nes_instruction_boundary(0x86B9, 2); /* NOP */
label_86BB:;
    /* $86BB: 88 */ nes_instruction_boundary(0x86BB, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BC:;
    /* $86BC: 0A */ nes_instruction_boundary(0x86BC, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86BD:;
    /* $86BD: 88 */ nes_instruction_boundary(0x86BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BE:;
    /* $86BE: 58 */ nes_instruction_boundary(0x86BE, 2); g_cpu.I = 0;
label_86BF:;
    /* $86BF: 82 */ nes_instruction_boundary(0x86BF, 2); /* NOP */
label_86C1:;
    /* $86C1: 82 */ nes_instruction_boundary(0x86C1, 2); /* NOP */
label_86C3:;
    /* $86C3: 82 */ nes_instruction_boundary(0x86C3, 2); /* NOP */
label_86C5:;
    /* $86C5: 82 */ nes_instruction_boundary(0x86C5, 2); /* NOP */
label_86C7:;
    /* $86C7: 82 */ nes_instruction_boundary(0x86C7, 2); /* NOP */
label_86C9:;
    /* $86C9: 82 */ nes_instruction_boundary(0x86C9, 2); /* NOP */
label_86CB:;
    /* $86CB: 82 */ nes_instruction_boundary(0x86CB, 2); /* NOP */
label_86CD:;
    /* $86CD: 82 */ nes_instruction_boundary(0x86CD, 2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ nes_instruction_boundary(0x86CF, 2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ nes_instruction_boundary(0x86D1, 2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ nes_instruction_boundary(0x86D3, 2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ nes_instruction_boundary(0x86D5, 2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ nes_instruction_boundary(0x86D7, 2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ nes_instruction_boundary(0x86D9, 2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ nes_instruction_boundary(0x86DB, 2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ nes_instruction_boundary(0x86DD, 2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ nes_instruction_boundary(0x86DF, 2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ nes_instruction_boundary(0x86E1, 2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ nes_instruction_boundary(0x86E3, 2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ nes_instruction_boundary(0x86E5, 2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ nes_instruction_boundary(0x86E7, 2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ nes_instruction_boundary(0x86E9, 2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ nes_instruction_boundary(0x86EB, 3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ nes_instruction_boundary(0x86ED, 3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ nes_instruction_boundary(0x86EF, 3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ nes_instruction_boundary(0x86F1, 3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ nes_instruction_boundary(0x86F3, 3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ nes_instruction_boundary(0x86F5, 3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ nes_instruction_boundary(0x86F7, 3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ nes_instruction_boundary(0x86F9, 3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ nes_instruction_boundary(0x86FB, 3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ nes_instruction_boundary(0x86FD, 3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ nes_instruction_boundary(0x86FF, 3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ nes_instruction_boundary(0x8701, 3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ nes_instruction_boundary(0x8703, 3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ nes_instruction_boundary(0x8705, 3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ nes_instruction_boundary(0x8707, 2); /* NOP */
label_8709:;
    /* $8709: 82 */ nes_instruction_boundary(0x8709, 2); /* NOP */
label_870B:;
    /* $870B: 83 */ nes_instruction_boundary(0x870B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ nes_instruction_boundary(0x870D, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_86CA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86CA_b13");
#endif
label_86CA:;
    /* $86CA: 80 */ nes_instruction_boundary(0x86CA, 2); /* NOP */
label_86CC:;
    /* $86CC: 8A */ nes_instruction_boundary(0x86CC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_86CD:;
    /* $86CD: 82 */ nes_instruction_boundary(0x86CD, 2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ nes_instruction_boundary(0x86CF, 2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ nes_instruction_boundary(0x86D1, 2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ nes_instruction_boundary(0x86D3, 2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ nes_instruction_boundary(0x86D5, 2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ nes_instruction_boundary(0x86D7, 2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ nes_instruction_boundary(0x86D9, 2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ nes_instruction_boundary(0x86DB, 2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ nes_instruction_boundary(0x86DD, 2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ nes_instruction_boundary(0x86DF, 2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ nes_instruction_boundary(0x86E1, 2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ nes_instruction_boundary(0x86E3, 2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ nes_instruction_boundary(0x86E5, 2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ nes_instruction_boundary(0x86E7, 2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ nes_instruction_boundary(0x86E9, 2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ nes_instruction_boundary(0x86EB, 3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ nes_instruction_boundary(0x86ED, 3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ nes_instruction_boundary(0x86EF, 3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ nes_instruction_boundary(0x86F1, 3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ nes_instruction_boundary(0x86F3, 3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ nes_instruction_boundary(0x86F5, 3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ nes_instruction_boundary(0x86F7, 3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ nes_instruction_boundary(0x86F9, 3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ nes_instruction_boundary(0x86FB, 3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ nes_instruction_boundary(0x86FD, 3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ nes_instruction_boundary(0x86FF, 3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ nes_instruction_boundary(0x8701, 3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ nes_instruction_boundary(0x8703, 3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ nes_instruction_boundary(0x8705, 3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ nes_instruction_boundary(0x8707, 2); /* NOP */
label_8709:;
    /* $8709: 82 */ nes_instruction_boundary(0x8709, 2); /* NOP */
label_870B:;
    /* $870B: 83 */ nes_instruction_boundary(0x870B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ nes_instruction_boundary(0x870D, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_8700_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8700_b13");
#endif
label_8700:;
    /* $8700: 0E */ nes_instruction_boundary(0x8700, 6); { uint16_t a=0x1C86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8703:;
    /* $8703: 86 */ nes_instruction_boundary(0x8703, 3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ nes_instruction_boundary(0x8705, 3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ nes_instruction_boundary(0x8707, 2); /* NOP */
label_8709:;
    /* $8709: 82 */ nes_instruction_boundary(0x8709, 2); /* NOP */
label_870B:;
    /* $870B: 83 */ nes_instruction_boundary(0x870B, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ nes_instruction_boundary(0x870D, 6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ nes_instruction_boundary(0x870F, 6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ nes_instruction_boundary(0x8711, 6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_870E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870E_b13");
#endif
label_870E:;
    /* $870E: 14 */ nes_instruction_boundary(0x870E, 4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8710:;
    /* $8710: 1E */ nes_instruction_boundary(0x8710, 7); { uint16_t a=(0x2883 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8713:;
    /* $8713: 83 */ nes_instruction_boundary(0x8713, 6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ nes_instruction_boundary(0x8715, 6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ nes_instruction_boundary(0x8717, 6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ nes_instruction_boundary(0x8719, 6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ nes_instruction_boundary(0x871B, 6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

void func_871C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_871C_b13");
#endif
label_871C:;
    /* $871C: 9A */ nes_instruction_boundary(0x871C, 2); g_cpu.S = g_cpu.X;
label_871D:;
    /* $871D: 83 */ nes_instruction_boundary(0x871D, 6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ nes_instruction_boundary(0x871F, 6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ nes_instruction_boundary(0x8721, 6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ nes_instruction_boundary(0x8723, 6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ nes_instruction_boundary(0x8725, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ nes_instruction_boundary(0x8727, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ nes_instruction_boundary(0x8729, 3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ nes_instruction_boundary(0x872B, 3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ nes_instruction_boundary(0x872D, 3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ nes_instruction_boundary(0x872F, 3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ nes_instruction_boundary(0x8731, 3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ nes_instruction_boundary(0x8733, 3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ nes_instruction_boundary(0x8735, 3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ nes_instruction_boundary(0x8737, 3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ nes_instruction_boundary(0x8739, 3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ nes_instruction_boundary(0x873B, 3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ nes_instruction_boundary(0x873D, 3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ nes_instruction_boundary(0x873F, 3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ nes_instruction_boundary(0x8741, 3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ nes_instruction_boundary(0x8743, 3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ nes_instruction_boundary(0x8745, 3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ nes_instruction_boundary(0x8747, 3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ nes_instruction_boundary(0x8749, 3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ nes_instruction_boundary(0x874B, 3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ nes_instruction_boundary(0x874D, 3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ nes_instruction_boundary(0x874F, 3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ nes_instruction_boundary(0x8751, 3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ nes_instruction_boundary(0x8753, 3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ nes_instruction_boundary(0x8755, 3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ nes_instruction_boundary(0x8757, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ nes_instruction_boundary(0x8758, 7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ nes_instruction_boundary(0x875B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ nes_instruction_boundary(0x875C, 2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ nes_instruction_boundary(0x875D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ nes_instruction_boundary(0x875E, 4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ nes_instruction_boundary(0x8761, 3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ nes_instruction_boundary(0x8763, 3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ nes_instruction_boundary(0x8765, 3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ nes_instruction_boundary(0x8767, 3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ nes_instruction_boundary(0x8769, 3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ nes_instruction_boundary(0x876B, 3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ nes_instruction_boundary(0x876D, 3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ nes_instruction_boundary(0x876F, 3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ nes_instruction_boundary(0x8771, 3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ nes_instruction_boundary(0x8773, 3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ nes_instruction_boundary(0x8775, 2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ nes_instruction_boundary(0x8776, 2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ nes_instruction_boundary(0x8777, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ nes_instruction_boundary(0x8779, 7); nes_brk_executed(0x8779); return;
}

