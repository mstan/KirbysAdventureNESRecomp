/* kirbys-adventure_full_bank25_part00.c — PRG bank 25 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_90D0_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90D0_b25");
#endif
label_90D0:;
    /* $90D0: FC */ nes_instruction_boundary(0x90D0, 4); (void)nes_read((0xBA04 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D3:;
    /* $90D3: 01 */ nes_instruction_boundary(0x90D3, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D5:;
    /* $90D5: F4 */ nes_instruction_boundary(0x90D5, 4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D7:;
    /* $90D7: 01 */ nes_instruction_boundary(0x90D7, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D9:;
    /* $90D9: F4 */ nes_instruction_boundary(0x90D9, 4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90DB:;
    /* $90DB: 01 */ nes_instruction_boundary(0x90DB, 6); g_cpu.A |= nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: 05 */ nes_instruction_boundary(0x90DD, 3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_90DF:;
    /* $90DF: 11 */ nes_instruction_boundary(0x90DF, 5); g_cpu.A |= nes_read((nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: 01 */ nes_instruction_boundary(0x90E1, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E3:;
    /* $90E3: D3 */ nes_instruction_boundary(0x90E3, 8); { uint16_t a=(nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_90E5:;
    /* $90E5: 01 */ nes_instruction_boundary(0x90E5, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E7:;
    /* $90E7: E2 */ nes_instruction_boundary(0x90E7, 2); /* NOP */
label_90E9:;
    /* $90E9: 01 */ nes_instruction_boundary(0x90E9, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EB:;
    /* $90EB: F2 */ nes_instruction_boundary(0x90EB, 2); /* ILLEGAL $F2 — skip 1 */
label_90EC:;
    /* $90EC: BA */ nes_instruction_boundary(0x90EC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90ED:;
    /* $90ED: 01 */ nes_instruction_boundary(0x90ED, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EF:;
    /* $90EF: 02 */ nes_instruction_boundary(0x90EF, 2); /* ILLEGAL $02 — skip 1 */
label_90F0:;
    /* $90F0: BA */ nes_instruction_boundary(0x90F0, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90F1:;
    /* $90F1: 01 */ nes_instruction_boundary(0x90F1, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90F3:;
    /* $90F3: 00 */ nes_instruction_boundary(0x90F3, 7); nes_brk_executed(0x90F3); return;
}

void func_8698_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8698_b25");
#endif
label_8698:;
    /* $8698: 86 */ nes_instruction_boundary(0x8698, 3); nes_write(0xF3, g_cpu.X);
label_869A:;
    /* $869A: 86 */ nes_instruction_boundary(0x869A, 3); nes_write(0xEA, g_cpu.X);
label_869C:;
    /* $869C: 86 */ nes_instruction_boundary(0x869C, 3); nes_write(0xEA, g_cpu.X);
label_869E:;
    /* $869E: 86 */ nes_instruction_boundary(0x869E, 3); nes_write(0xF3, g_cpu.X);
label_86A0:;
    /* $86A0: 86 */ nes_instruction_boundary(0x86A0, 3); nes_write(0xE1, g_cpu.X);
label_86A2:;
    /* $86A2: 86 */ nes_instruction_boundary(0x86A2, 3); nes_write(0xFC, g_cpu.X);
label_86A4:;
    /* $86A4: 86 */ nes_instruction_boundary(0x86A4, 3); nes_write(0xEA, g_cpu.X);
label_86A6:;
    /* $86A6: 86 */ nes_instruction_boundary(0x86A6, 3); nes_write(0xF3, g_cpu.X);
label_86A8:;
    /* $86A8: 86 */ nes_instruction_boundary(0x86A8, 3); nes_write(0xF3, g_cpu.X);
label_86AA:;
    /* $86AA: 86 */ nes_instruction_boundary(0x86AA, 3); nes_write(0xEA, g_cpu.X);
label_86AC:;
    /* $86AC: 86 */ nes_instruction_boundary(0x86AC, 3); nes_write(0xFC, g_cpu.X);
label_86AE:;
    /* $86AE: 86 */ nes_instruction_boundary(0x86AE, 3); nes_write(0xE1, g_cpu.X);
label_86B0:;
    /* $86B0: 86 */ nes_instruction_boundary(0x86B0, 3); nes_write(0xFC, g_cpu.X);
label_86B2:;
    /* $86B2: 86 */ nes_instruction_boundary(0x86B2, 3); nes_write(0xE1, g_cpu.X);
label_86B4:;
    /* $86B4: 86 */ nes_instruction_boundary(0x86B4, 3); nes_write(0xFC, g_cpu.X);
label_86B6:;
    /* $86B6: 86 */ nes_instruction_boundary(0x86B6, 3); nes_write(0xE1, g_cpu.X);
label_86B8:;
    /* $86B8: 86 */ nes_instruction_boundary(0x86B8, 3); nes_write(0xF3, g_cpu.X);
label_86BA:;
    /* $86BA: 86 */ nes_instruction_boundary(0x86BA, 3); nes_write(0xEA, g_cpu.X);
label_86BC:;
    /* $86BC: 86 */ nes_instruction_boundary(0x86BC, 3); nes_write(0x05, g_cpu.X);
label_86BE:;
    /* $86BE: 87 */ nes_instruction_boundary(0x86BE, 3); nes_write(0x0E, g_cpu.A & g_cpu.X); /* SAX */
label_86C0:;
    /* $86C0: 87 */ nes_instruction_boundary(0x86C0, 3); nes_write(0x17, g_cpu.A & g_cpu.X); /* SAX */
label_86C2:;
    /* $86C2: 87 */ nes_instruction_boundary(0x86C2, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_86C4:;
    /* $86C4: 87 */ nes_instruction_boundary(0x86C4, 3); nes_write(0x29, g_cpu.A & g_cpu.X); /* SAX */
label_86C6:;
    /* $86C6: 87 */ nes_instruction_boundary(0x86C6, 3); nes_write(0x36, g_cpu.A & g_cpu.X); /* SAX */
label_86C8:;
    /* $86C8: 87 */ nes_instruction_boundary(0x86C8, 3); nes_write(0x43, g_cpu.A & g_cpu.X); /* SAX */
label_86CA:;
    /* $86CA: 87 */ nes_instruction_boundary(0x86CA, 3); nes_write(0x50, g_cpu.A & g_cpu.X); /* SAX */
label_86CC:;
    /* $86CC: 87 */ nes_instruction_boundary(0x86CC, 3); nes_write(0x5D, g_cpu.A & g_cpu.X); /* SAX */
label_86CE:;
    /* $86CE: 87 */ nes_instruction_boundary(0x86CE, 3); nes_write(0x6A, g_cpu.A & g_cpu.X); /* SAX */
label_86D0:;
    /* $86D0: 87 */ nes_instruction_boundary(0x86D0, 3); nes_write(0x77, g_cpu.A & g_cpu.X); /* SAX */
label_86D2:;
    /* $86D2: 87 */ nes_instruction_boundary(0x86D2, 3); nes_write(0x84, g_cpu.A & g_cpu.X); /* SAX */
label_86D4:;
    /* $86D4: 87 */ nes_instruction_boundary(0x86D4, 3); nes_write(0x91, g_cpu.A & g_cpu.X); /* SAX */
label_86D6:;
    /* $86D6: 87 */ nes_instruction_boundary(0x86D6, 3); nes_write(0x9E, g_cpu.A & g_cpu.X); /* SAX */
label_86D8:;
    /* $86D8: 87 */ nes_instruction_boundary(0x86D8, 3); nes_write(0xE1, g_cpu.A & g_cpu.X); /* SAX */
label_86DA:;
    /* $86DA: 86 */ nes_instruction_boundary(0x86DA, 3); nes_write(0xEA, g_cpu.X);
label_86DC:;
    /* $86DC: 86 */ nes_instruction_boundary(0x86DC, 3); nes_write(0xF3, g_cpu.X);
label_86DE:;
    /* $86DE: 86 */ nes_instruction_boundary(0x86DE, 3); nes_write(0xFC, g_cpu.X);
label_86E0:;
    /* $86E0: 86 */ nes_instruction_boundary(0x86E0, 3); nes_write(0x02, g_cpu.X);
label_86E2:;
    /* $86E2: FF */ nes_instruction_boundary(0x86E2, 7); { uint16_t a=(0xF2F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_86E5:;
    /* $86E5: 03 */ nes_instruction_boundary(0x86E5, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86E7:;
    /* $86E7: F7 */ nes_instruction_boundary(0x86E7, 6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_86E9:;
    /* $86E9: 03 */ nes_instruction_boundary(0x86E9, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86EB:;
    /* $86EB: FF */ nes_instruction_boundary(0x86EB, 7); { uint16_t a=(0xF4F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_86EE:;
    /* $86EE: 03 */ nes_instruction_boundary(0x86EE, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F0:;
    /* $86F0: F7 */ nes_instruction_boundary(0x86F0, 6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_86F2:;
    /* $86F2: 03 */ nes_instruction_boundary(0x86F2, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F4:;
    /* $86F4: F9 */ nes_instruction_boundary(0x86F4, 4); { uint8_t m=nes_read((0xF4F7 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86F7:;
    /* $86F7: 43 */ nes_instruction_boundary(0x86F7, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_86F9:;
    /* $86F9: F7 */ nes_instruction_boundary(0x86F9, 6); { uint16_t a=(0xE4 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_86FB:;
    /* $86FB: 43 */ nes_instruction_boundary(0x86FB, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_86FD:;
    /* $86FD: F9 */ nes_instruction_boundary(0x86FD, 4); { uint8_t m=nes_read((0xF2F7 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8700:;
    /* $8700: 43 */ nes_instruction_boundary(0x8700, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8702:;
    /* $8702: F7 */ nes_instruction_boundary(0x8702, 6); { uint16_t a=(0xE2 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8704:;
    /* $8704: 43 */ nes_instruction_boundary(0x8704, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8706:;
    /* $8706: F8 */ nes_instruction_boundary(0x8706, 2); g_cpu.D = 1;
label_8707:;
    /* $8707: F7 */ nes_instruction_boundary(0x8707, 6); { uint16_t a=(0xF6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8709:;
    /* $8709: 43 */ nes_instruction_boundary(0x8709, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_870B:;
    /* $870B: F7 */ nes_instruction_boundary(0x870B, 6); { uint16_t a=(0xE6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_870D:;
    /* $870D: 43 */ nes_instruction_boundary(0x870D, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_870F:;
    /* $870F: 00 */ nes_instruction_boundary(0x870F, 7); nes_brk_executed(0x870F); return;
}

void func_B119_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B119_b25");
#endif
label_B119:;
    /* $B119: 8C */ nes_instruction_boundary(0xB119, 4); nes_write(0xFC43, g_cpu.Y);
label_B11C:;
    /* $B11C: FD */ nes_instruction_boundary(0xB11C, 4); { uint8_t m=nes_read((0x0000 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B11F:;
    /* $B11F: 04 */ nes_instruction_boundary(0xB11F, 3); (void)nes_read(0xFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B121:;
    /* $B121: 10 */ nes_instruction_boundary(0xB121, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B123; }
label_B123:;
    /* $B123: F4 */ nes_instruction_boundary(0xB123, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B125:;
    /* $B125: F6 */ nes_instruction_boundary(0xB125, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B127:;
    /* $B127: FC */ nes_instruction_boundary(0xB127, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B12A:;
    /* $B12A: 43 */ nes_instruction_boundary(0xB12A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B12C:;
    /* $B12C: EE */ nes_instruction_boundary(0xB12C, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B12F:;
    /* $B12F: F4 */ nes_instruction_boundary(0xB12F, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B131:;
    /* $B131: 9E */ nes_instruction_boundary(0xB131, 5); /* ILLEGAL $9E — skip 3 */
label_B134:;
    /* $B134: FE */ nes_instruction_boundary(0xB134, 7); { uint16_t a=(0x439C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B137:;
    /* $B137: 08 */ nes_instruction_boundary(0xB137, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B138:;
    /* $B138: FC */ nes_instruction_boundary(0xB138, 4); (void)nes_read((0x8CFD + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B13B:;
    /* $B13B: 03 */ nes_instruction_boundary(0xB13B, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B13D:;
    /* $B13D: FD */ nes_instruction_boundary(0xB13D, 4); { uint8_t m=nes_read((0x4000 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B140:;
    /* $B140: F4 */ nes_instruction_boundary(0xB140, 4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B142:;
    /* $B142: 10 */ nes_instruction_boundary(0xB142, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1184), 25); return; }
label_B144:;
    /* $B144: 04 */ nes_instruction_boundary(0xB144, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B146:;
    /* $B146: F6 */ nes_instruction_boundary(0xB146, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B148:;
    /* $B148: FC */ nes_instruction_boundary(0xB148, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B14B:;
    /* $B14B: 03 */ nes_instruction_boundary(0xB14B, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B14D:;
    /* $B14D: EE */ nes_instruction_boundary(0xB14D, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B150:;
    /* $B150: 04 */ nes_instruction_boundary(0xB150, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B152:;
    /* $B152: 9E */ nes_instruction_boundary(0xB152, 5); /* ILLEGAL $9E — skip 3 */
label_B155:;
    /* $B155: FE */ nes_instruction_boundary(0xB155, 7); { uint16_t a=(0x039C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B158:;
    /* $B158: 08 */ nes_instruction_boundary(0xB158, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B159:;
    /* $B159: 04 */ nes_instruction_boundary(0xB159, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B15B:;
    /* $B15B: F4 */ nes_instruction_boundary(0xB15B, 4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B15D:;
    /* $B15D: FC */ nes_instruction_boundary(0xB15D, 4); (void)nes_read((0xE406 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B160:;
    /* $B160: 83 */ nes_instruction_boundary(0xB160, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B162:;
    /* $B162: F6 */ nes_instruction_boundary(0xB162, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B164:;
    /* $B164: 03 */ nes_instruction_boundary(0xB164, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B166:;
    /* $B166: F6 */ nes_instruction_boundary(0xB166, 6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B168:;
    /* $B168: 43 */ nes_instruction_boundary(0xB168, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B16A:;
    /* $B16A: 05 */ nes_instruction_boundary(0xB16A, 3); g_cpu.A |= nes_read(0x2A); FLAG_NZ(g_cpu.A);
label_B16C:;
    /* $B16C: C0 */ nes_instruction_boundary(0xB16C, 2); { int r=g_cpu.Y-0xF4; g_cpu.C=(g_cpu.Y>=0xF4)?1:0; FLAG_NZ(r&0xFF); }
label_B16E:;
    /* $B16E: 06 */ nes_instruction_boundary(0xB16E, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B170:;
    /* $B170: 83 */ nes_instruction_boundary(0xB170, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B172:;
    /* $B172: F6 */ nes_instruction_boundary(0xB172, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B174:;
    /* $B174: 43 */ nes_instruction_boundary(0xB174, 8); { uint16_t a=nes_read16zp((0xF9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B176:;
    /* $B176: 05 */ nes_instruction_boundary(0xB176, 3); g_cpu.A |= nes_read(0x62); FLAG_NZ(g_cpu.A);
label_B178:;
    /* $B178: C0 */ nes_instruction_boundary(0xB178, 2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B17A:;
    /* $B17A: F4 */ nes_instruction_boundary(0xB17A, 4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B17C:;
    /* $B17C: F4 */ nes_instruction_boundary(0xB17C, 4); (void)nes_read((0xC3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B17E:;
    /* $B17E: FC */ nes_instruction_boundary(0xB17E, 4); (void)nes_read((0xE406 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B181:;
    /* $B181: C3 */ nes_instruction_boundary(0xB181, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B183:;
    /* $B183: F6 */ nes_instruction_boundary(0xB183, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B185:;
    /* $B185: 43 */ nes_instruction_boundary(0xB185, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B187:;
    /* $B187: F6 */ nes_instruction_boundary(0xB187, 6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B189:;
    /* $B189: 03 */ nes_instruction_boundary(0xB189, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B18B:;
    /* $B18B: 05 */ nes_instruction_boundary(0xB18B, 3); g_cpu.A |= nes_read(0x2A); FLAG_NZ(g_cpu.A);
label_B18D:;
    /* $B18D: 80 */ nes_instruction_boundary(0xB18D, 2); /* NOP */
label_B18F:;
    /* $B18F: 06 */ nes_instruction_boundary(0xB18F, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B191:;
    /* $B191: C3 */ nes_instruction_boundary(0xB191, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B193:;
    /* $B193: F6 */ nes_instruction_boundary(0xB193, 6); { uint16_t a=(0xFA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B195:;
    /* $B195: 03 */ nes_instruction_boundary(0xB195, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B197:;
    /* $B197: 05 */ nes_instruction_boundary(0xB197, 3); g_cpu.A |= nes_read(0x62); FLAG_NZ(g_cpu.A);
label_B199:;
    /* $B199: 80 */ nes_instruction_boundary(0xB199, 2); /* NOP */
label_B19B:;
    /* $B19B: EC */ nes_instruction_boundary(0xB19B, 4); { uint8_t m=nes_read(0x96FE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B19E:;
    /* $B19E: C3 */ nes_instruction_boundary(0xB19E, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B1A0:;
    /* $B1A0: FE */ nes_instruction_boundary(0xB1A0, 7); { uint16_t a=(0xC38A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1A3:;
    /* $B1A3: 04 */ nes_instruction_boundary(0xB1A3, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1A5:;
    /* $B1A5: FE */ nes_instruction_boundary(0xB1A5, 7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1A8:;
    /* $B1A8: FE */ nes_instruction_boundary(0xB1A8, 7); { uint16_t a=(0x03B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1AB:;
    /* $B1AB: 04 */ nes_instruction_boundary(0xB1AB, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1AD:;
    /* $B1AD: DE */ nes_instruction_boundary(0xB1AD, 7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1B0:;
    /* $B1B0: EE */ nes_instruction_boundary(0xB1B0, 6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1B3:;
    /* $B1B3: FC */ nes_instruction_boundary(0xB1B3, 4); (void)nes_read((0xCEEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1B6:;
    /* $B1B6: 03 */ nes_instruction_boundary(0xB1B6, 8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B1B8:;
    /* $B1B8: 0C */ nes_instruction_boundary(0xB1B8, 4); (void)nes_read(0x96FE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1BB:;
    /* $B1BB: 83 */ nes_instruction_boundary(0xB1BB, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B1BD:;
    /* $B1BD: FE */ nes_instruction_boundary(0xB1BD, 7); { uint16_t a=(0x838A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1C0:;
    /* $B1C0: F4 */ nes_instruction_boundary(0xB1C0, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1C2:;
    /* $B1C2: FE */ nes_instruction_boundary(0xB1C2, 7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1C5:;
    /* $B1C5: FE */ nes_instruction_boundary(0xB1C5, 7); { uint16_t a=(0x43B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1C8:;
    /* $B1C8: F4 */ nes_instruction_boundary(0xB1C8, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1CA:;
    /* $B1CA: DE */ nes_instruction_boundary(0xB1CA, 7); { uint16_t a=(0x0443 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1CD:;
    /* $B1CD: EE */ nes_instruction_boundary(0xB1CD, 6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1D0:;
    /* $B1D0: FC */ nes_instruction_boundary(0xB1D0, 4); (void)nes_read((0xCEEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1D3:;
    /* $B1D3: 43 */ nes_instruction_boundary(0xB1D3, 8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B1D5:;
    /* $B1D5: FE */ nes_instruction_boundary(0xB1D5, 7); { uint16_t a=(0x96FB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B1D8:;
    /* $B1D8: C3 */ nes_instruction_boundary(0xB1D8, 8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B1DA:;
    /* $B1DA: FA */ nes_instruction_boundary(0xB1DA, 2); /* NOP */
label_B1DB:;
    /* $B1DB: 08 */ nes_instruction_boundary(0xB1DB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B1DC:;
    /* $B1DC: 40 */ nes_instruction_boundary(0xB1DC, 6); /* RTI */ g_rti_source = 0xB1DC; g_rti_bank = 25; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
label_B63D:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B645:; return;
label_B648:; return;
label_B64A:; return;
label_B64B:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B659:; return;
label_B65B:; return;
label_B65D:; return;
label_B65F:; return;
label_B660:; return;
label_B663:; return;
label_B664:; return;
label_B666:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66B:; return;
label_B66C:; return;
label_B66F:; return;
label_B670:; return;
label_B672:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B679:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B683:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B691:; return;
label_B692:; return;
label_B695:; return;
label_B696:; return;
label_B698:; return;
label_B699:; return;
label_B69A:; return;
label_B69C:; return;
label_B69D:; return;
label_B69E:; return;
label_B6A1:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A6:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B8:; return;
label_B6BB:; return;
label_B6BC:; return;
label_B6BF:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C4:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6D0:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6D9:; return;
label_B6DC:; return;
label_B6DD:; return;
label_B6E0:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E5:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70E:; return;
label_B70F:; return;
label_B712:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B71A:; return;
label_B71B:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72C:; return;
label_B72E:; return;
label_B72F:; return;
label_B730:; return;
label_B732:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B738:; return;
label_B739:; return;
label_B73C:; return;
label_B73D:; return;
label_B740:; return;
label_B741:; return;
label_B744:; return;
label_B745:; return;
label_B748:; return;
label_B749:; return;
label_B74C:; return;
label_B74E:; return;
label_B74F:; return;
label_B750:; return;
label_B751:; return;
label_B754:; return;
label_B756:; return;
label_B759:; return;
label_B75B:; return;
label_B75D:; return;
label_B75F:; return;
label_B761:; return;
label_B762:; return;
label_B765:; return;
label_B766:; return;
label_B769:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77B:; return;
label_B77E:; return;
label_B77F:; return;
label_B782:; return;
label_B783:; return;
label_B786:; return;
label_B788:; return;
label_B789:; return;
label_B78A:; return;
label_B78B:; return;
label_B78E:; return;
label_B78F:; return;
label_B792:; return;
label_B794:; return;
label_B797:; return;
label_B798:; return;
label_B79A:; return;
label_B79D:; return;
label_B79F:; return;
label_B7A0:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7AF:; return;
label_B7B1:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BB:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7C8:; return;
label_B7CA:; return;
label_B7CD:; return;
label_B7CF:; return;
label_B7D0:; return;
label_B7D2:; return;
label_B7D3:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DB:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E9:; return;
label_B7EA:; return;
label_B7ED:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F9:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B7FF:; return;
label_B801:; return;
label_B802:; return;
label_B805:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B811:; return;
label_B812:; return;
label_B814:; return;
label_B816:; return;
label_B818:; return;
label_B81A:; return;
label_B81B:; return;
label_B81E:; return;
label_B81F:; return;
label_B821:; return;
label_B822:; return;
label_B823:; return;
label_B825:; return;
label_B828:; return;
label_B82A:; return;
label_B82B:; return;
label_B82E:; return;
label_B82F:; return;
label_B830:; return;
label_B833:; return;
label_B834:; return;
label_B837:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B83F:; return;
label_B840:; return;
label_B842:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B849:; return;
label_B84B:; return;
label_B84C:; return;
label_B84F:; return;
label_B850:; return;
label_B852:; return;
label_B855:; return;
label_B856:; return;
label_B859:; return;
label_B85A:; return;
label_B85D:; return;
label_B85F:; return;
label_B860:; return;
label_B861:; return;
label_B862:; return;
label_B865:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86E:; return;
label_B870:; return;
label_B873:; return;
label_B875:; return;
label_B876:; return;
label_B878:; return;
label_B87A:; return;
label_B87C:; return;
label_B87E:; return;
label_B881:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B889:; return;
label_B88A:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B891:; return;
label_B892:; return;
label_B894:; return;
label_B897:; return;
label_B898:; return;
label_B89B:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A0:; return;
label_B8A3:; return;
label_B8A4:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AC:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B4:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BD:; return;
label_B8C0:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D1:; return;
label_B8D3:; return;
label_B8D5:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E3:; return;
label_B8E6:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F1:; return;
label_B8F2:; return;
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
}

void func_A996_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A996_b25");
#endif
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
    /* $A9B2: F0 */ nes_instruction_boundary(0xA9B2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ nes_instruction_boundary(0xA9B4, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ nes_instruction_boundary(0xA9B6, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0940), 25); return; }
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

void func_AAA2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAA2_b25");
#endif
label_AAA2:;
    /* $AAA2: FE */ nes_instruction_boundary(0xAAA2, 7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAA5:;
    /* $AAA5: F6 */ nes_instruction_boundary(0xAAA5, 6); { uint16_t a=(0xEE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAA7:;
    /* $AAA7: 08 */ nes_instruction_boundary(0xAAA7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAA8:;
    /* $AAA8: 81 */ nes_instruction_boundary(0xAAA8, 6); nes_write(nes_read16zp((0xEE + g_cpu.X) & 0xFF), g_cpu.A);
label_AAAA:;
    /* $AAAA: EE */ nes_instruction_boundary(0xAAAA, 6); { uint16_t a=0xC11E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAD:;
    /* $AAAD: E6 */ nes_instruction_boundary(0xAAAD, 5); { uint16_t a=0xEE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 2E */ nes_instruction_boundary(0xAAAF, 6); { uint16_t a=0xE5C1; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAB2:;
    /* $AAB2: FF */ nes_instruction_boundary(0xAAB2, 7); { uint16_t a=(0x43B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AAB5:;
    /* $AAB5: EE */ nes_instruction_boundary(0xAAB5, 6); { uint16_t a=0x1CFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAB8:;
    /* $AAB8: C1 */ nes_instruction_boundary(0xAAB8, 6); { uint8_t m=nes_read(nes_read16zp((0xE6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AABA:;
    /* $AABA: FE */ nes_instruction_boundary(0xAABA, 7); { uint16_t a=(0xC12C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AABD:;
    /* $AABD: FB */ nes_instruction_boundary(0xAABD, 7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AAC0:;
    /* $AAC0: 43 */ nes_instruction_boundary(0xAAC0, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AAC2:;
    /* $AAC2: FE */ nes_instruction_boundary(0xAAC2, 7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAC5:;
    /* $AAC5: 0A */ nes_instruction_boundary(0xAAC5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAC6:;
    /* $AAC6: 0B */ nes_instruction_boundary(0xAAC6, 2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AAC8:;
    /* $AAC8: A6 */ nes_instruction_boundary(0xAAC8, 3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_AACA:;
    /* $AACA: 05 */ nes_instruction_boundary(0xAACA, 3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_AACC:;
    /* $AACC: C8 */ nes_instruction_boundary(0xAACC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AACD:;
    /* $AACD: 03 */ nes_instruction_boundary(0xAACD, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AACF:;
    /* $AACF: EE */ nes_instruction_boundary(0xAACF, 6); { uint16_t a=0xC108; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD2:;
    /* $AAD2: 0A */ nes_instruction_boundary(0xAAD2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AAD3:;
    /* $AAD3: EE */ nes_instruction_boundary(0xAAD3, 6); { uint16_t a=0x811E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD6:;
    /* $AAD6: 12 */ nes_instruction_boundary(0xAAD6, 2); /* ILLEGAL $12 — skip 1 */
label_AAD7:;
    /* $AAD7: EE */ nes_instruction_boundary(0xAAD7, 6); { uint16_t a=0x812E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AADA:;
    /* $AADA: 13 */ nes_instruction_boundary(0xAADA, 8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AADC:;
    /* $AADC: B6 */ nes_instruction_boundary(0xAADC, 4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_AADE:;
    /* $AADE: 0A */ nes_instruction_boundary(0xAADE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AADF:;
    /* $AADF: FE */ nes_instruction_boundary(0xAADF, 7); { uint16_t a=(0x811C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE2:;
    /* $AAE2: 12 */ nes_instruction_boundary(0xAAE2, 2); /* ILLEGAL $12 — skip 1 */
label_AAE3:;
    /* $AAE3: FE */ nes_instruction_boundary(0xAAE3, 7); { uint16_t a=(0x812C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE6:;
    /* $AAE6: FD */ nes_instruction_boundary(0xAAE6, 4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE9:;
    /* $AAE9: 03 */ nes_instruction_boundary(0xAAE9, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAEB:;
    /* $AAEB: FE */ nes_instruction_boundary(0xAAEB, 7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAEE:;
    /* $AAEE: 0C */ nes_instruction_boundary(0xAAEE, 4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAF1:;
    /* $AAF1: DC */ nes_instruction_boundary(0xAAF1, 4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAF4:;
    /* $AAF4: 06 */ nes_instruction_boundary(0xAAF4, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAF6:;
    /* $AAF6: 81 */ nes_instruction_boundary(0xAAF6, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A);
label_AAF8:;
    /* $AAF8: 06 */ nes_instruction_boundary(0xAAF8, 5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAFA:;
    /* $AAFA: 81 */ nes_instruction_boundary(0xAAFA, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_AAFC:;
    /* $AAFC: 06 */ nes_instruction_boundary(0xAAFC, 5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAFE:;
    /* $AAFE: 81 */ nes_instruction_boundary(0xAAFE, 6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_AB00:;
    /* $AB00: F6 */ nes_instruction_boundary(0xAB00, 6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB02:;
    /* $AB02: 81 */ nes_instruction_boundary(0xAB02, 6); nes_write(nes_read16zp((0xFE + g_cpu.X) & 0xFF), g_cpu.A);
label_AB04:;
    /* $AB04: F6 */ nes_instruction_boundary(0xAB04, 6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB06:;
    /* $AB06: C1 */ nes_instruction_boundary(0xAB06, 6); { uint8_t m=nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AB08:;
    /* $AB08: F6 */ nes_instruction_boundary(0xAB08, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB0A:;
    /* $AB0A: 81 */ nes_instruction_boundary(0xAB0A, 6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A);
label_AB0C:;
    /* $AB0C: FB */ nes_instruction_boundary(0xAB0C, 7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB0F:;
    /* $AB0F: F5 */ nes_instruction_boundary(0xAB0F, 4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB11:;
    /* $AB11: CA */ nes_instruction_boundary(0xAB11, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB12:;
    /* $AB12: 43 */ nes_instruction_boundary(0xAB12, 8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AB14:;
    /* $AB14: F0 */ nes_instruction_boundary(0xAB14, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AAE), 25); return; }
label_AB16:;
    /* $AB16: 43 */ nes_instruction_boundary(0xAB16, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AB18:;
    /* $AB18: F0 */ nes_instruction_boundary(0xAB18, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xAAA2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AAA2;
    }
label_AB1A:;
    /* $AB1A: 43 */ nes_instruction_boundary(0xAB1A, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AB1C:;
    /* $AB1C: 00 */ nes_instruction_boundary(0xAB1C, 7); nes_brk_executed(0xAB1C); return;
}

void func_89E7_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89E7_b25");
#endif
label_89E7:;
    /* $89E7: 8A */ nes_instruction_boundary(0x89E7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_89E8:;
    /* $89E8: 4E */ nes_instruction_boundary(0x89E8, 6); { uint16_t a=0x578A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_89EB:;
    /* $89EB: 8A */ nes_instruction_boundary(0x89EB, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_89EC:;
    /* $89EC: 60 */ nes_instruction_boundary(0x89EC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8400_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8400_b25");
#endif
label_8400:;
    /* $8400: 90 */ nes_instruction_boundary(0x8400, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0445), 25); return; }
label_8402:;
    /* $8402: 05 */ nes_instruction_boundary(0x8402, 3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_8404:;
    /* $8404: 80 */ nes_instruction_boundary(0x8404, 2); /* NOP */
label_8406:;
    /* $8406: 04 */ nes_instruction_boundary(0x8406, 3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8408:;
    /* $8408: DC */ nes_instruction_boundary(0x8408, 4); (void)nes_read((0x0CC1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_840B:;
    /* $840B: E6 */ nes_instruction_boundary(0x840B, 5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_840D:;
    /* $840D: 01 */ nes_instruction_boundary(0x840D, 6); g_cpu.A |= nes_read(nes_read16zp((0xEF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_840F:;
    /* $840F: 02 */ nes_instruction_boundary(0x840F, 2); /* ILLEGAL $02 — skip 1 */
label_8410:;
    /* $8410: C8 */ nes_instruction_boundary(0x8410, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8411:;
    /* $8411: 43 */ nes_instruction_boundary(0x8411, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8413:;
    /* $8413: 00 */ nes_instruction_boundary(0x8413, 7); nes_brk_executed(0x8413); return;
label_8414:; return;
label_8416:; return;
label_8419:; return;
label_841B:; return;
label_841C:; return;
label_841E:; return;
label_8420:; return;
label_8422:; return;
label_8423:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842D:; return;
label_842F:; return;
label_8431:; return;
label_8433:; return;
label_8434:; return;
label_8436:; return;
label_8438:; return;
label_843B:; return;
label_843D:; return;
label_8440:; return;
label_8442:; return;
label_8444:; return;
label_8447:; return;
label_8449:; return;
label_844B:; return;
label_844D:; return;
label_8450:; return;
label_8452:; return;
label_8453:; return;
label_8455:; return;
label_8457:; return;
label_845A:; return;
label_845C:; return;
label_845E:; return;
label_8460:; return;
label_8462:; return;
label_8464:; return;
label_8466:; return;
label_8469:; return;
label_846B:; return;
label_846E:; return;
label_8470:; return;
label_8471:; return;
label_8473:; return;
label_8475:; return;
label_8477:; return;
label_8479:; return;
label_847C:; return;
label_847D:; return;
label_8480:; return;
label_8482:; return;
label_8484:; return;
label_8486:; return;
label_8488:; return;
label_8489:; return;
label_848B:; return;
label_848D:; return;
label_848F:; return;
label_8491:; return;
label_8494:; return;
label_8496:; return;
label_8498:; return;
label_849A:; return;
label_849C:; return;
label_849D:; return;
label_849F:; return;
label_84A1:; return;
label_84A3:; return;
label_84A5:; return;
label_84A7:; return;
label_84A9:; return;
label_84AB:; return;
label_84AC:; return;
label_84AE:; return;
label_84B0:; return;
label_84B2:; return;
label_84B4:; return;
label_84B5:; return;
label_84B7:; return;
label_84B9:; return;
label_84BB:; return;
label_84BD:; return;
label_84BE:; return;
label_84C0:; return;
label_84C2:; return;
label_84C4:; return;
label_84C6:; return;
label_84C7:; return;
label_84C9:; return;
label_84CB:; return;
label_84CD:; return;
label_84CF:; return;
label_84D1:; return;
label_84D3:; return;
label_84D5:; return;
label_84D7:; return;
label_84D9:; return;
label_84DB:; return;
label_84DD:; return;
label_84DF:; return;
label_84E1:; return;
label_84E3:; return;
label_84E6:; return;
label_84E8:; return;
label_84E9:; return;
label_84EB:; return;
label_84ED:; return;
label_84EF:; return;
label_84F1:; return;
label_84F3:; return;
label_84F5:; return;
label_84F8:; return;
label_84FA:; return;
label_84FC:; return;
label_84FE:; return;
label_8501:; return;
label_8503:; return;
label_8506:; return;
label_8508:; return;
label_850A:; return;
label_850C:; return;
label_850F:; return;
label_8511:; return;
label_8513:; return;
label_8515:; return;
label_8516:; return;
label_8518:; return;
label_851A:; return;
label_851C:; return;
label_851E:; return;
label_8521:; return;
label_8523:; return;
label_8525:; return;
label_8527:; return;
label_8529:; return;
label_852B:; return;
label_852D:; return;
label_852F:; return;
label_8531:; return;
label_8533:; return;
label_8535:; return;
label_8537:; return;
label_8539:; return;
label_853B:; return;
label_853D:; return;
label_853E:; return;
label_8540:; return;
label_8541:; return;
label_8542:; return;
label_8544:; return;
label_8547:; return;
label_8549:; return;
label_854A:; return;
label_854B:; return;
label_854D:; return;
label_854F:; return;
label_8552:; return;
label_8553:; return;
label_8556:; return;
label_8559:; return;
label_855B:; return;
label_855C:; return;
label_855F:; return;
label_8561:; return;
label_8564:; return;
label_8565:; return;
label_8568:; return;
label_856B:; return;
label_856D:; return;
label_856E:; return;
label_8571:; return;
label_8573:; return;
label_8576:; return;
label_8579:; return;
label_857A:; return;
label_857D:; return;
label_857F:; return;
label_8582:; return;
label_8584:; return;
label_8585:; return;
label_8588:; return;
label_8589:; return;
label_858C:; return;
label_858E:; return;
label_8590:; return;
label_8592:; return;
label_8594:; return;
label_8597:; return;
label_8599:; return;
label_859A:; return;
label_859D:; return;
label_859F:; return;
label_85A1:; return;
label_85A3:; return;
label_85A5:; return;
label_85A7:; return;
label_85A9:; return;
label_85AB:; return;
label_85AD:; return;
label_85AF:; return;
label_85B1:; return;
label_85B3:; return;
label_85B6:; return;
label_85B7:; return;
label_85BA:; return;
label_85BC:; return;
label_85BF:; return;
label_85C0:; return;
label_85C3:; return;
label_85C4:; return;
label_85C5:; return;
label_85C8:; return;
label_85C9:; return;
label_85CC:; return;
label_85CE:; return;
label_85D1:; return;
label_85D2:; return;
label_85D5:; return;
label_85D7:; return;
label_85DA:; return;
label_85DB:; return;
label_85DE:; return;
label_85E0:; return;
label_85E3:; return;
label_85E4:; return;
label_85E7:; return;
label_85E9:; return;
label_85EB:; return;
label_85ED:; return;
label_85EF:; return;
label_85F1:; return;
label_85F3:; return;
label_85F5:; return;
label_85F7:; return;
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
label_8610:; return;
label_8611:; return;
label_8613:; return;
label_8614:; return;
label_8615:; return;
label_8617:; return;
label_8618:; return;
label_8619:; return;
label_861A:; return;
label_861C:; return;
label_861D:; return;
label_861E:; return;
label_8620:; return;
label_8621:; return;
label_8622:; return;
label_8623:; return;
label_8624:; return;
label_8626:; return;
label_8627:; return;
label_8629:; return;
label_862A:; return;
label_862B:; return;
label_862C:; return;
label_862D:; return;
label_862F:; return;
label_8630:; return;
label_8632:; return;
label_8633:; return;
label_8634:; return;
label_8635:; return;
label_8637:; return;
label_8638:; return;
label_8639:; return;
label_863B:; return;
label_863C:; return;
label_863D:; return;
label_863E:; return;
label_8640:; return;
label_8641:; return;
label_8642:; return;
label_8644:; return;
label_8645:; return;
label_8648:; return;
label_864A:; return;
label_864B:; return;
label_864D:; return;
label_864E:; return;
label_8651:; return;
label_8653:; return;
label_8654:; return;
label_8656:; return;
label_8657:; return;
label_8658:; return;
label_8659:; return;
label_865B:; return;
label_865C:; return;
label_865D:; return;
label_865F:; return;
label_8660:; return;
label_8663:; return;
label_8665:; return;
label_8666:; return;
label_8668:; return;
label_866A:; return;
label_866D:; return;
label_866F:; return;
label_8670:; return;
label_8671:; return;
label_8673:; return;
label_8675:; return;
label_8676:; return;
label_8678:; return;
label_8679:; return;
label_867A:; return;
label_867C:; return;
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
}

void func_8B0C_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B0C_b25");
#endif
label_8B0C:;
    /* $8B0C: 82 */ nes_instruction_boundary(0x8B0C, 2); /* NOP */
label_8B0E:;
    /* $8B0E: 88 */ nes_instruction_boundary(0x8B0E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B0F:;
    /* $8B0F: 9A */ nes_instruction_boundary(0x8B0F, 2); g_cpu.S = g_cpu.X;
label_8B10:;
    /* $8B10: 8E */ nes_instruction_boundary(0x8B10, 4); nes_write(0x949A, g_cpu.X);
label_8B13:;
    /* $8B13: 9A */ nes_instruction_boundary(0x8B13, 2); g_cpu.S = g_cpu.X;
label_8B14:;
    /* $8B14: 9A */ nes_instruction_boundary(0x8B14, 2); g_cpu.S = g_cpu.X;
label_8B15:;
    /* $8B15: 9A */ nes_instruction_boundary(0x8B15, 2); g_cpu.S = g_cpu.X;
label_8B16:;
    /* $8B16: A8 */ nes_instruction_boundary(0x8B16, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8B17:;
    /* $8B17: 9A */ nes_instruction_boundary(0x8B17, 2); g_cpu.S = g_cpu.X;
label_8B18:;
    /* $8B18: B6 */ nes_instruction_boundary(0x8B18, 4); g_cpu.X = nes_read((0x9A + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8B1A:;
    /* $8B1A: C0 */ nes_instruction_boundary(0x8B1A, 2); { int r=g_cpu.Y-0x9A; g_cpu.C=(g_cpu.Y>=0x9A)?1:0; FLAG_NZ(r&0xFF); }
label_8B1C:;
    /* $8B1C: CA */ nes_instruction_boundary(0x8B1C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8B1D:;
    /* $8B1D: 9A */ nes_instruction_boundary(0x8B1D, 2); g_cpu.S = g_cpu.X;
label_8B1E:;
    /* $8B1E: D0 */ nes_instruction_boundary(0x8B1E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ABA), 25); return; }
label_8B20:;
    /* $8B20: D6 */ nes_instruction_boundary(0x8B20, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B22:;
    /* $8B22: E0 */ nes_instruction_boundary(0x8B22, 2); { int r=g_cpu.X-0x9A; g_cpu.C=(g_cpu.X>=0x9A)?1:0; FLAG_NZ(r&0xFF); }
label_8B24:;
    /* $8B24: EA */ nes_instruction_boundary(0x8B24, 2); /* NOP */
label_8B25:;
    /* $8B25: 9A */ nes_instruction_boundary(0x8B25, 2); g_cpu.S = g_cpu.X;
label_8B26:;
    /* $8B26: F8 */ nes_instruction_boundary(0x8B26, 2); g_cpu.D = 1;
label_8B27:;
    /* $8B27: 9A */ nes_instruction_boundary(0x8B27, 2); g_cpu.S = g_cpu.X;
label_8B28:;
    /* $8B28: 02 */ nes_instruction_boundary(0x8B28, 2); /* ILLEGAL $02 — skip 1 */
label_8B29:;
    /* $8B29: 9B */ nes_instruction_boundary(0x8B29, 5); /* ILLEGAL $9B — skip 3 */
label_8B2C:;
    /* $8B2C: 74 */ nes_instruction_boundary(0x8B2C, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B2E:;
    /* $8B2E: C6 */ nes_instruction_boundary(0x8B2E, 5); { uint16_t a=0x9B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B30:;
    /* $8B30: 18 */ nes_instruction_boundary(0x8B30, 2); g_cpu.C = 0;
label_8B31:;
    /* $8B31: 9C */ nes_instruction_boundary(0x8B31, 5); /* ILLEGAL $9C — skip 3 */
label_8B34:;
    /* $8B34: 3E */ nes_instruction_boundary(0x8B34, 7); { uint16_t a=(0xD29B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B37:;
    /* $8B37: 0B */ nes_instruction_boundary(0x8B37, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8B39:;
    /* $8B39: 02 */ nes_instruction_boundary(0x8B39, 2); /* ILLEGAL $02 — skip 1 */
label_8B3A:;
    /* $8B3A: 92 */ nes_instruction_boundary(0x8B3A, 2); /* ILLEGAL $92 — skip 1 */
label_8B3B:;
    /* $8B3B: 43 */ nes_instruction_boundary(0x8B3B, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B3D:;
    /* $8B3D: F0 */ nes_instruction_boundary(0x8B3D, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AC1), 25); return; }
label_8B3F:;
    /* $8B3F: 43 */ nes_instruction_boundary(0x8B3F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B41:;
    /* $8B41: E0 */ nes_instruction_boundary(0x8B41, 2); { int r=g_cpu.X-0xA0; g_cpu.C=(g_cpu.X>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_8B43:;
    /* $8B43: 03 */ nes_instruction_boundary(0x8B43, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B45:;
    /* $8B45: E0 */ nes_instruction_boundary(0x8B45, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_8B47:;
    /* $8B47: 03 */ nes_instruction_boundary(0x8B47, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B49:;
    /* $8B49: E0 */ nes_instruction_boundary(0x8B49, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_8B4B:;
    /* $8B4B: 43 */ nes_instruction_boundary(0x8B4B, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B4D:;
    /* $8B4D: E0 */ nes_instruction_boundary(0x8B4D, 2); { int r=g_cpu.X-0x90; g_cpu.C=(g_cpu.X>=0x90)?1:0; FLAG_NZ(r&0xFF); }
label_8B4F:;
    /* $8B4F: 43 */ nes_instruction_boundary(0x8B4F, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B51:;
    /* $8B51: F0 */ nes_instruction_boundary(0x8B51, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AD5), 25); return; }
label_8B53:;
    /* $8B53: 03 */ nes_instruction_boundary(0x8B53, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B55:;
    /* $8B55: 02 */ nes_instruction_boundary(0x8B55, 2); /* ILLEGAL $02 — skip 1 */
label_8B56:;
    /* $8B56: 92 */ nes_instruction_boundary(0x8B56, 2); /* ILLEGAL $92 — skip 1 */
label_8B57:;
    /* $8B57: 03 */ nes_instruction_boundary(0x8B57, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B59:;
    /* $8B59: 17 */ nes_instruction_boundary(0x8B59, 6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B5B:;
    /* $8B5B: 03 */ nes_instruction_boundary(0x8B5B, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B5D:;
    /* $8B5D: E0 */ nes_instruction_boundary(0x8B5D, 2); { int r=g_cpu.X-0x90; g_cpu.C=(g_cpu.X>=0x90)?1:0; FLAG_NZ(r&0xFF); }
label_8B5F:;
    /* $8B5F: 03 */ nes_instruction_boundary(0x8B5F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B61:;
    /* $8B61: F0 */ nes_instruction_boundary(0x8B61, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B05), 25); return; }
label_8B63:;
    /* $8B63: 03 */ nes_instruction_boundary(0x8B63, 8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B65:;
    /* $8B65: 13 */ nes_instruction_boundary(0x8B65, 8); { uint16_t a=(nes_read16zp(0xE5) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B67:;
    /* $8B67: D8 */ nes_instruction_boundary(0x8B67, 2); g_cpu.D = 0;
label_8B68:;
    /* $8B68: F6 */ nes_instruction_boundary(0x8B68, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B6A:;
    /* $8B6A: 13 */ nes_instruction_boundary(0x8B6A, 8); { uint16_t a=(nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B6C:;
    /* $8B6C: F6 */ nes_instruction_boundary(0x8B6C, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B6E:;
    /* $8B6E: 1E */ nes_instruction_boundary(0x8B6E, 7); { uint16_t a=(0x8C12 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B71:;
    /* $8B71: 43 */ nes_instruction_boundary(0x8B71, 8); { uint16_t a=nes_read16zp((0xDA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B73:;
    /* $8B73: 12 */ nes_instruction_boundary(0x8B73, 2); /* ILLEGAL $12 — skip 1 */
label_8B74:;
    /* $8B74: 8C */ nes_instruction_boundary(0x8B74, 4); nes_write(0xF703, g_cpu.Y);
label_8B77:;
    /* $8B77: F0 */ nes_instruction_boundary(0x8B77, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B25, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B25;
    }
label_8B79:;
    /* $8B79: 02 */ nes_instruction_boundary(0x8B79, 2); /* ILLEGAL $02 — skip 1 */
label_8B7A:;
    /* $8B7A: 04 */ nes_instruction_boundary(0x8B7A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B7C:;
    /* $8B7C: 9A */ nes_instruction_boundary(0x8B7C, 2); g_cpu.S = g_cpu.X;
label_8B7D:;
    /* $8B7D: 02 */ nes_instruction_boundary(0x8B7D, 2); /* ILLEGAL $02 — skip 1 */
label_8B7E:;
    /* $8B7E: F4 */ nes_instruction_boundary(0x8B7E, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B80:;
    /* $8B80: 98 */ nes_instruction_boundary(0x8B80, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B81:;
    /* $8B81: 02 */ nes_instruction_boundary(0x8B81, 2); /* ILLEGAL $02 — skip 1 */
label_8B82:;
    /* $8B82: FB */ nes_instruction_boundary(0x8B82, 7); { uint16_t a=(0xAA10 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8B85:;
    /* $8B85: 02 */ nes_instruction_boundary(0x8B85, 2); /* ILLEGAL $02 — skip 1 */
label_8B86:;
    /* $8B86: FC */ nes_instruction_boundary(0x8B86, 4); (void)nes_read((0xA800 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B89:;
    /* $8B89: 02 */ nes_instruction_boundary(0x8B89, 2); /* ILLEGAL $02 — skip 1 */
label_8B8A:;
    /* $8B8A: 14 */ nes_instruction_boundary(0x8B8A, 4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B8C:;
    /* $8B8C: 8A */ nes_instruction_boundary(0x8B8C, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8B8D:;
    /* $8B8D: 43 */ nes_instruction_boundary(0x8B8D, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B8F:;
    /* $8B8F: F0 */ nes_instruction_boundary(0x8B8F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B19), 25); return; }
label_8B91:;
    /* $8B91: 43 */ nes_instruction_boundary(0x8B91, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B93:;
    /* $8B93: E0 */ nes_instruction_boundary(0x8B93, 2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8B95:;
    /* $8B95: 43 */ nes_instruction_boundary(0x8B95, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B97:;
    /* $8B97: E0 */ nes_instruction_boundary(0x8B97, 2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8B99:;
    /* $8B99: 43 */ nes_instruction_boundary(0x8B99, 8); { uint16_t a=nes_read16zp((0xE4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B9B:;
    /* $8B9B: F0 */ nes_instruction_boundary(0x8B9B, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B27, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B27;
    }
label_8B9D:;
    /* $8B9D: 03 */ nes_instruction_boundary(0x8B9D, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B9F:;
    /* $8B9F: F0 */ nes_instruction_boundary(0x8B9F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B29, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B29;
    }
label_8BA1:;
    /* $8BA1: 03 */ nes_instruction_boundary(0x8BA1, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BA3:;
    /* $8BA3: E0 */ nes_instruction_boundary(0x8BA3, 2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8BA5:;
    /* $8BA5: 03 */ nes_instruction_boundary(0x8BA5, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BA7:;
    /* $8BA7: E0 */ nes_instruction_boundary(0x8BA7, 2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8BA9:;
    /* $8BA9: 03 */ nes_instruction_boundary(0x8BA9, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BAB:;
    /* $8BAB: F0 */ nes_instruction_boundary(0x8BAB, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B53, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B53;
    }
label_8BAD:;
    /* $8BAD: 03 */ nes_instruction_boundary(0x8BAD, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BAF:;
    /* $8BAF: E0 */ nes_instruction_boundary(0x8BAF, 2); { int r=g_cpu.X-0xA4; g_cpu.C=(g_cpu.X>=0xA4)?1:0; FLAG_NZ(r&0xFF); }
label_8BB1:;
    /* $8BB1: 03 */ nes_instruction_boundary(0x8BB1, 8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BB3:;
    /* $8BB3: 13 */ nes_instruction_boundary(0x8BB3, 8); { uint16_t a=(nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BB5:;
    /* $8BB5: D9 */ nes_instruction_boundary(0x8BB5, 4); { uint8_t m=nes_read((0x43F6 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8BB8:;
    /* $8BB8: E6 */ nes_instruction_boundary(0x8BB8, 5); { uint16_t a=0xD9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBA:;
    /* $8BBA: F6 */ nes_instruction_boundary(0x8BBA, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBC:;
    /* $8BBC: 16 */ nes_instruction_boundary(0x8BBC, 6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBE:;
    /* $8BBE: 9C */ nes_instruction_boundary(0x8BBE, 5); /* ILLEGAL $9C — skip 3 */
label_8BC1:;
    /* $8BC1: 12 */ nes_instruction_boundary(0x8BC1, 2); /* ILLEGAL $12 — skip 1 */
label_8BC2:;
    /* $8BC2: 9C */ nes_instruction_boundary(0x8BC2, 5); /* ILLEGAL $9C — skip 3 */
label_8BC5:;
    /* $8BC5: F0 */ nes_instruction_boundary(0x8BC5, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B73, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B73;
    }
label_8BC7:;
    /* $8BC7: 02 */ nes_instruction_boundary(0x8BC7, 2); /* ILLEGAL $02 — skip 1 */
label_8BC8:;
    /* $8BC8: 04 */ nes_instruction_boundary(0x8BC8, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BCA:;
    /* $8BCA: 9A */ nes_instruction_boundary(0x8BCA, 2); g_cpu.S = g_cpu.X;
label_8BCB:;
    /* $8BCB: 82 */ nes_instruction_boundary(0x8BCB, 2); /* NOP */
label_8BCD:;
    /* $8BCD: 00 */ nes_instruction_boundary(0x8BCD, 7); nes_brk_executed(0x8BCD); return;
}

void func_A061_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A061_b25");
#endif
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

void func_B932_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B932_b25");
#endif
label_B932:;
    /* $B932: 5D */ nes_instruction_boundary(0xB932, 4); g_cpu.A ^= nes_read((0x7A99 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B935:;
    /* $B935: 99 */ nes_instruction_boundary(0xB935, 5); nes_write((0x999F + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B938:;
    /* $B938: C0 */ nes_instruction_boundary(0xB938, 2); { int r=g_cpu.Y-0x99; g_cpu.C=(g_cpu.Y>=0x99)?1:0; FLAG_NZ(r&0xFF); }
label_B93A:;
    /* $B93A: DD */ nes_instruction_boundary(0xB93A, 4); { uint8_t m=nes_read((0x0899 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B93D:;
    /* $B93D: F0 */ nes_instruction_boundary(0xB93D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x192E), 25); return; }
label_B93F:;
    /* $B93F: E4 */ nes_instruction_boundary(0xB93F, 3); { uint8_t m=nes_read(0x42); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B941:;
    /* $B941: F0 */ nes_instruction_boundary(0xB941, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1942), 25); return; }
label_B943:;
    /* $B943: 9E */ nes_instruction_boundary(0xB943, 5); /* ILLEGAL $9E — skip 3 */
label_B946:;
    /* $B946: FF */ nes_instruction_boundary(0xB946, 7); { uint16_t a=(0x429C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B949:;
    /* $B949: 00 */ nes_instruction_boundary(0xB949, 7); nes_brk_executed(0xB949); return;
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
}

void func_A3A0_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3A0_b25");
#endif
label_A3A0:;
    /* $A3A0: D5 */ nes_instruction_boundary(0xA3A0, 4); { uint8_t m=nes_read((0x84 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A3A2:;
    /* $A3A2: EE */ nes_instruction_boundary(0xA3A2, 6); { uint16_t a=0x0389; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3A5:;
    /* $A3A5: 8A */ nes_instruction_boundary(0xA3A5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3A6:;
    /* $A3A6: 54 */ nes_instruction_boundary(0xA3A6, 4); (void)nes_read((0x84 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A3A8:;
    /* $A3A8: 6D */ nes_instruction_boundary(0xA3A8, 4); { uint8_t m=nes_read(0x8684); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3AB:;
    /* $A3AB: 84 */ nes_instruction_boundary(0xA3AB, 3); nes_write(0x9F, g_cpu.Y);
label_A3AD:;
    /* $A3AD: 84 */ nes_instruction_boundary(0xA3AD, 3); nes_write(0x6E, g_cpu.Y);
label_A3AF:;
    /* $A3AF: 85 */ nes_instruction_boundary(0xA3AF, 3); nes_write(0x7F, g_cpu.A);
label_A3B1:;
    /* $A3B1: 85 */ nes_instruction_boundary(0xA3B1, 3); nes_write(0x90, g_cpu.A);
label_A3B3:;
    /* $A3B3: 85 */ nes_instruction_boundary(0xA3B3, 3); nes_write(0xA9, g_cpu.A);
label_A3B5:;
    /* $A3B5: 85 */ nes_instruction_boundary(0xA3B5, 3); nes_write(0xC2, g_cpu.A);
label_A3B7:;
    /* $A3B7: 85 */ nes_instruction_boundary(0xA3B7, 3); nes_write(0xE3, g_cpu.A);
label_A3B9:;
    /* $A3B9: 85 */ nes_instruction_boundary(0xA3B9, 3); nes_write(0x70, g_cpu.A);
label_A3BB:;
    /* $A3BB: 87 */ nes_instruction_boundary(0xA3BB, 3); nes_write(0x99, g_cpu.A & g_cpu.X); /* SAX */
label_A3BD:;
    /* $A3BD: 87 */ nes_instruction_boundary(0xA3BD, 3); nes_write(0xC2, g_cpu.A & g_cpu.X); /* SAX */
label_A3BF:;
    /* $A3BF: 87 */ nes_instruction_boundary(0xA3BF, 3); nes_write(0xF3, g_cpu.A & g_cpu.X); /* SAX */
label_A3C1:;
    /* $A3C1: 87 */ nes_instruction_boundary(0xA3C1, 3); nes_write(0xC2, g_cpu.A & g_cpu.X); /* SAX */
label_A3C3:;
    /* $A3C3: 85 */ nes_instruction_boundary(0xA3C3, 3); nes_write(0xE3, g_cpu.A);
label_A3C5:;
    /* $A3C5: 85 */ nes_instruction_boundary(0xA3C5, 3); nes_write(0x04, g_cpu.A);
label_A3C7:;
    /* $A3C7: 86 */ nes_instruction_boundary(0xA3C7, 3); nes_write(0x21, g_cpu.X);
label_A3C9:;
    /* $A3C9: 86 */ nes_instruction_boundary(0xA3C9, 3); nes_write(0x3E, g_cpu.X);
label_A3CB:;
    /* $A3CB: 86 */ nes_instruction_boundary(0xA3CB, 3); nes_write(0x5F, g_cpu.X);
label_A3CD:;
    /* $A3CD: 86 */ nes_instruction_boundary(0xA3CD, 3); nes_write(0x04, g_cpu.X);
label_A3CF:;
    /* $A3CF: 86 */ nes_instruction_boundary(0xA3CF, 3); nes_write(0x21, g_cpu.X);
label_A3D1:;
    /* $A3D1: 86 */ nes_instruction_boundary(0xA3D1, 3); nes_write(0xF4, g_cpu.X);
label_A3D3:;
    /* $A3D3: 86 */ nes_instruction_boundary(0xA3D3, 3); nes_write(0x19, g_cpu.X);
label_A3D5:;
    /* $A3D5: 87 */ nes_instruction_boundary(0xA3D5, 3); nes_write(0x52, g_cpu.A & g_cpu.X); /* SAX */
label_A3D7:;
    /* $A3D7: 8A */ nes_instruction_boundary(0xA3D7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3D8:;
    /* $A3D8: 77 */ nes_instruction_boundary(0xA3D8, 6); { uint16_t a=(0x8A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3DA:;
    /* $A3DA: C2 */ nes_instruction_boundary(0xA3DA, 2); /* NOP */
label_A3DC:;
    /* $A3DC: F3 */ nes_instruction_boundary(0xA3DC, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3DE:;
    /* $A3DE: 24 */ nes_instruction_boundary(0xA3DE, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3E0:;
    /* $A3E0: 51 */ nes_instruction_boundary(0xA3E0, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E2:;
    /* $A3E2: 7E */ nes_instruction_boundary(0xA3E2, 7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3E5:;
    /* $A3E5: 88 */ nes_instruction_boundary(0xA3E5, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3E6:;
    /* $A3E6: 24 */ nes_instruction_boundary(0xA3E6, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3E8:;
    /* $A3E8: 51 */ nes_instruction_boundary(0xA3E8, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3EA:;
    /* $A3EA: 8C */ nes_instruction_boundary(0xA3EA, 4); nes_write(0xBD89, g_cpu.Y);
label_A3ED:;
    /* $A3ED: 89 */ nes_instruction_boundary(0xA3ED, 2); /* NOP */
label_A3EF:;
    /* $A3EF: 8A */ nes_instruction_boundary(0xA3EF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3F0:;
    /* $A3F0: 1F */ nes_instruction_boundary(0xA3F0, 7); { uint16_t a=(0xC28B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A3F3:;
    /* $A3F3: 85 */ nes_instruction_boundary(0xA3F3, 3); nes_write(0xE3, g_cpu.A);
label_A3F5:;
    /* $A3F5: 85 */ nes_instruction_boundary(0xA3F5, 3); nes_write(0x04, g_cpu.A);
label_A3F7:;
    /* $A3F7: 86 */ nes_instruction_boundary(0xA3F7, 3); nes_write(0x21, g_cpu.X);
label_A3F9:;
    /* $A3F9: 86 */ nes_instruction_boundary(0xA3F9, 3); nes_write(0x3E, g_cpu.X);
label_A3FB:;
    /* $A3FB: 86 */ nes_instruction_boundary(0xA3FB, 3); nes_write(0x5F, g_cpu.X);
label_A3FD:;
    /* $A3FD: 86 */ nes_instruction_boundary(0xA3FD, 3); nes_write(0x80, g_cpu.X);
label_A3FF:;
    /* $A3FF: 86 */ nes_instruction_boundary(0xA3FF, 3); nes_write(0x9D, g_cpu.X);
label_A401:;
    /* $A401: 86 */ nes_instruction_boundary(0xA401, 3); nes_write(0xBA, g_cpu.X);
label_A403:;
    /* $A403: 86 */ nes_instruction_boundary(0xA403, 3); nes_write(0xD7, g_cpu.X);
label_A405:;
    /* $A405: 86 */ nes_instruction_boundary(0xA405, 3); nes_write(0x18, g_cpu.X);
label_A407:;
    /* $A407: 8A */ nes_instruction_boundary(0xA407, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 35 */ nes_instruction_boundary(0xA408, 4); g_cpu.A &= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A40A:;
    /* $A40A: C2 */ nes_instruction_boundary(0xA40A, 2); /* NOP */
label_A40C:;
    /* $A40C: F3 */ nes_instruction_boundary(0xA40C, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A40E:;
    /* $A40E: 24 */ nes_instruction_boundary(0xA40E, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A410:;
    /* $A410: 51 */ nes_instruction_boundary(0xA410, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 7E */ nes_instruction_boundary(0xA412, 7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A415:;
    /* $A415: 88 */ nes_instruction_boundary(0xA415, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A416:;
    /* $A416: E0 */ nes_instruction_boundary(0xA416, 2); { int r=g_cpu.X-0x88; g_cpu.C=(g_cpu.X>=0x88)?1:0; FLAG_NZ(r&0xFF); }
label_A418:;
    /* $A418: 0D */ nes_instruction_boundary(0xA418, 4); g_cpu.A |= nes_read(0x3A89); FLAG_NZ(g_cpu.A);
label_A41B:;
    /* $A41B: 89 */ nes_instruction_boundary(0xA41B, 2); /* NOP */
label_A41D:;
    /* $A41D: 89 */ nes_instruction_boundary(0xA41D, 2); /* NOP */
label_A41F:;
    /* $A41F: 8A */ nes_instruction_boundary(0xA41F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: C5 */ nes_instruction_boundary(0xA420, 3); { uint8_t m=nes_read(0x8A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A422:;
    /* $A422: 06 */ nes_instruction_boundary(0xA422, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A424:;
    /* $A424: EE */ nes_instruction_boundary(0xA424, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A427:;
    /* $A427: FC */ nes_instruction_boundary(0xA427, 4); (void)nes_read((0x98EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A42A:;
    /* $A42A: 43 */ nes_instruction_boundary(0xA42A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A42C:;
    /* $A42C: EE */ nes_instruction_boundary(0xA42C, 6); { uint16_t a=0x4388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A42F:;
    /* $A42F: F4 */ nes_instruction_boundary(0xA42F, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A431:;
    /* $A431: CC */ nes_instruction_boundary(0xA431, 4); { uint8_t m=nes_read(0xFC43); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A434:;
    /* $A434: FE */ nes_instruction_boundary(0xA434, 7); { uint16_t a=(0x439A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A437:;
    /* $A437: 04 */ nes_instruction_boundary(0xA437, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A439:;
    /* $A439: 8A */ nes_instruction_boundary(0xA439, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 43 */ nes_instruction_boundary(0xA43A, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A43C:;
    /* $A43C: 04 */ nes_instruction_boundary(0xA43C, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A43E:;
    /* $A43E: CA */ nes_instruction_boundary(0xA43E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A43F:;
    /* $A43F: 03 */ nes_instruction_boundary(0xA43F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A441:;
    /* $A441: EE */ nes_instruction_boundary(0xA441, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A444:;
    /* $A444: F4 */ nes_instruction_boundary(0xA444, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A446:;
    /* $A446: 88 */ nes_instruction_boundary(0xA446, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A447:;
    /* $A447: 03 */ nes_instruction_boundary(0xA447, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A449:;
    /* $A449: FE */ nes_instruction_boundary(0xA449, 7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A44C:;
    /* $A44C: FC */ nes_instruction_boundary(0xA44C, 4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A44F:;
    /* $A44F: 03 */ nes_instruction_boundary(0xA44F, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A451:;
    /* $A451: FE */ nes_instruction_boundary(0xA451, 7); { uint16_t a=(0x038A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A454:;
    /* $A454: 06 */ nes_instruction_boundary(0xA454, 5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A456:;
    /* $A456: FE */ nes_instruction_boundary(0xA456, 7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A459:;
    /* $A459: FC */ nes_instruction_boundary(0xA459, 4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A45C:;
    /* $A45C: 43 */ nes_instruction_boundary(0xA45C, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A45E:;
    /* $A45E: EE */ nes_instruction_boundary(0xA45E, 6); { uint16_t a=0x43C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A461:;
    /* $A461: EC */ nes_instruction_boundary(0xA461, 4); { uint8_t m=nes_read(0xD8FE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A464:;
    /* $A464: 43 */ nes_instruction_boundary(0xA464, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A466:;
    /* $A466: FE */ nes_instruction_boundary(0xA466, 7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A469:;
    /* $A469: FC */ nes_instruction_boundary(0xA469, 4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A46C:;
    /* $A46C: 43 */ nes_instruction_boundary(0xA46C, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A46E:;
    /* $A46E: F4 */ nes_instruction_boundary(0xA46E, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A470:;
    /* $A470: 86 */ nes_instruction_boundary(0xA470, 3); nes_write(0x03, g_cpu.X);
label_A472:;
    /* $A472: FC */ nes_instruction_boundary(0xA472, 4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A475:;
    /* $A475: 03 */ nes_instruction_boundary(0xA475, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A477:;
    /* $A477: EE */ nes_instruction_boundary(0xA477, 6); { uint16_t a=0x03C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A47A:;
    /* $A47A: 0C */ nes_instruction_boundary(0xA47A, 4); (void)nes_read(0xD8FE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A47D:;
    /* $A47D: 03 */ nes_instruction_boundary(0xA47D, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A47F:;
    /* $A47F: FE */ nes_instruction_boundary(0xA47F, 7); { uint16_t a=(0x03C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A482:;
    /* $A482: FC */ nes_instruction_boundary(0xA482, 4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A485:;
    /* $A485: 03 */ nes_instruction_boundary(0xA485, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A487:;
    /* $A487: F1 */ nes_instruction_boundary(0xA487, 5); { uint8_t m=nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A489:;
    /* $A489: CA */ nes_instruction_boundary(0xA489, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A48A:;
    /* $A48A: 43 */ nes_instruction_boundary(0xA48A, 8); { uint16_t a=nes_read16zp((0xF9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A48C:;
    /* $A48C: EF */ nes_instruction_boundary(0xA48C, 6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A48F:;
    /* $A48F: 01 */ nes_instruction_boundary(0xA48F, 6); g_cpu.A |= nes_read(nes_read16zp((0xEF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: 88 */ nes_instruction_boundary(0xA491, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A492:;
    /* $A492: 43 */ nes_instruction_boundary(0xA492, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A494:;
    /* $A494: FF */ nes_instruction_boundary(0xA494, 7); { uint16_t a=(0x43D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A497:;
    /* $A497: FC */ nes_instruction_boundary(0xA497, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A49A:;
    /* $A49A: 43 */ nes_instruction_boundary(0xA49A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A49C:;
    /* $A49C: FF */ nes_instruction_boundary(0xA49C, 7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A49F:;
    /* $A49F: 06 */ nes_instruction_boundary(0xA49F, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4A1:;
    /* $A4A1: EF */ nes_instruction_boundary(0xA4A1, 6); { uint16_t a=0x03CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A4:;
    /* $A4A4: FF */ nes_instruction_boundary(0xA4A4, 7); { uint16_t a=(0x98EF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A7:;
    /* $A4A7: 03 */ nes_instruction_boundary(0xA4A7, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4A9:;
    /* $A4A9: EF */ nes_instruction_boundary(0xA4A9, 6); { uint16_t a=0x0388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4AC:;
    /* $A4AC: 04 */ nes_instruction_boundary(0xA4AC, 3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4AE:;
    /* $A4AE: D4 */ nes_instruction_boundary(0xA4AE, 4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B0:;
    /* $A4B0: FC */ nes_instruction_boundary(0xA4B0, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B3:;
    /* $A4B3: 03 */ nes_instruction_boundary(0xA4B3, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4B5:;
    /* $A4B5: FF */ nes_instruction_boundary(0xA4B5, 7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4B8:;
    /* $A4B8: 07 */ nes_instruction_boundary(0xA4B8, 5); { uint16_t a=0xF1; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4BA:;
    /* $A4BA: EF */ nes_instruction_boundary(0xA4BA, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4BD:;
    /* $A4BD: F9 */ nes_instruction_boundary(0xA4BD, 4); { uint8_t m=nes_read((0x98EF + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4C0:;
    /* $A4C0: 43 */ nes_instruction_boundary(0xA4C0, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4C2:;
    /* $A4C2: EF */ nes_instruction_boundary(0xA4C2, 6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4C5:;
    /* $A4C5: F4 */ nes_instruction_boundary(0xA4C5, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C7:;
    /* $A4C7: D4 */ nes_instruction_boundary(0xA4C7, 4); (void)nes_read((0x43 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C9:;
    /* $A4C9: FC */ nes_instruction_boundary(0xA4C9, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4CC:;
    /* $A4CC: 43 */ nes_instruction_boundary(0xA4CC, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4CE:;
    /* $A4CE: FF */ nes_instruction_boundary(0xA4CE, 7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4D1:;
    /* $A4D1: EE */ nes_instruction_boundary(0xA4D1, 6); { uint16_t a=0xD6EA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4D4:;
    /* $A4D4: 83 */ nes_instruction_boundary(0xA4D4, 6); nes_write(nes_read16zp((0x07 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A4D6:;
    /* $A4D6: 07 */ nes_instruction_boundary(0xA4D6, 5); { uint16_t a=0xEF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4D8:;
    /* $A4D8: CA */ nes_instruction_boundary(0xA4D8, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4D9:;
    /* $A4D9: 03 */ nes_instruction_boundary(0xA4D9, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4DB:;
    /* $A4DB: EF */ nes_instruction_boundary(0xA4DB, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4DE:;
    /* $A4DE: F7 */ nes_instruction_boundary(0xA4DE, 6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E0:;
    /* $A4E0: DA */ nes_instruction_boundary(0xA4E0, 2); /* NOP */
label_A4E1:;
    /* $A4E1: 03 */ nes_instruction_boundary(0xA4E1, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4E3:;
    /* $A4E3: FF */ nes_instruction_boundary(0xA4E3, 7); { uint16_t a=(0x03D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E6:;
    /* $A4E6: FC */ nes_instruction_boundary(0xA4E6, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4E9:;
    /* $A4E9: 03 */ nes_instruction_boundary(0xA4E9, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4EB:;
    /* $A4EB: FF */ nes_instruction_boundary(0xA4EB, 7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4EE:;
    /* $A4EE: 0A */ nes_instruction_boundary(0xA4EE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A4EF:;
    /* $A4EF: EA */ nes_instruction_boundary(0xA4EF, 2); /* NOP */
label_A4F0:;
    /* $A4F0: D6 */ nes_instruction_boundary(0xA4F0, 6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4F2:;
    /* $A4F2: 07 */ nes_instruction_boundary(0xA4F2, 5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4F4:;
    /* $A4F4: F9 */ nes_instruction_boundary(0xA4F4, 4); { uint8_t m=nes_read((0x43D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F7:;
    /* $A4F7: F5 */ nes_instruction_boundary(0xA4F7, 4); { uint8_t m=nes_read((0xEE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F9:;
    /* $A4F9: CA */ nes_instruction_boundary(0xA4F9, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4FA:;
    /* $A4FA: 43 */ nes_instruction_boundary(0xA4FA, 8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4FC:;
    /* $A4FC: EE */ nes_instruction_boundary(0xA4FC, 6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4FF:;
    /* $A4FF: 05 */ nes_instruction_boundary(0xA4FF, 3); g_cpu.A |= nes_read(0xEE); FLAG_NZ(g_cpu.A);
label_A501:;
    /* $A501: 88 */ nes_instruction_boundary(0xA501, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A502:;
    /* $A502: 43 */ nes_instruction_boundary(0xA502, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A504:;
    /* $A504: FE */ nes_instruction_boundary(0xA504, 7); { uint16_t a=(0x4380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A507:;
    /* $A507: FD */ nes_instruction_boundary(0xA507, 4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A50A:;
    /* $A50A: 43 */ nes_instruction_boundary(0xA50A, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A50C:;
    /* $A50C: FE */ nes_instruction_boundary(0xA50C, 7); { uint16_t a=(0x43A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A50F:;
    /* $A50F: 07 */ nes_instruction_boundary(0xA50F, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A511:;
    /* $A511: F9 */ nes_instruction_boundary(0xA511, 4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A514:;
    /* $A514: 03 */ nes_instruction_boundary(0xA514, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A516:;
    /* $A516: CA */ nes_instruction_boundary(0xA516, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A517:;
    /* $A517: 03 */ nes_instruction_boundary(0xA517, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A519:;
    /* $A519: EE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F3 */ nes_instruction_boundary(0xA51C, 8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A51E:;
    /* $A51E: 88 */ nes_instruction_boundary(0xA51E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A51F:;
    /* $A51F: 03 */ nes_instruction_boundary(0xA51F, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A521:;
    /* $A521: FE */ nes_instruction_boundary(0xA521, 7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A524:;
    /* $A524: FB */ nes_instruction_boundary(0xA524, 7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 03 */ nes_instruction_boundary(0xA527, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A529:;
    /* $A529: FE */ nes_instruction_boundary(0xA529, 7); { uint16_t a=(0x03A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 08 */ nes_instruction_boundary(0xA52C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A52D:;
    /* $A52D: F0 */ nes_instruction_boundary(0xA52D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0528), 25); return; }
label_A52F:;
    /* $A52F: D8 */ nes_instruction_boundary(0xA52F, 2); g_cpu.D = 0;
label_A530:;
    /* $A530: 43 */ nes_instruction_boundary(0xA530, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A532:;
    /* $A532: EE */ nes_instruction_boundary(0xA532, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A535:;
    /* $A535: FD */ nes_instruction_boundary(0xA535, 4); { uint8_t m=nes_read((0x98EE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A538:;
    /* $A538: 43 */ nes_instruction_boundary(0xA538, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A53A:;
    /* $A53A: EE */ nes_instruction_boundary(0xA53A, 6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A53D:;
    /* $A53D: F5 */ nes_instruction_boundary(0xA53D, 4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A53F:;
    /* $A53F: 80 */ nes_instruction_boundary(0xA53F, 2); /* NOP */
label_A541:;
    /* $A541: 05 */ nes_instruction_boundary(0xA541, 3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: A2 */ nes_instruction_boundary(0xA543, 2); g_cpu.X = 0x43; FLAG_NZ(g_cpu.X);
label_A545:;
    /* $A545: F1 */ nes_instruction_boundary(0xA545, 5); { uint8_t m=nes_read((nes_read16zp(0xE9) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A547:;
    /* $A547: D6 */ nes_instruction_boundary(0xA547, 6); { uint16_t a=(0x83 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A549:;
    /* $A549: FD */ nes_instruction_boundary(0xA549, 4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A54C:;
    /* $A54C: 43 */ nes_instruction_boundary(0xA54C, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A54E:;
    /* $A54E: 08 */ nes_instruction_boundary(0xA54E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A54F:;
    /* $A54F: F9 */ nes_instruction_boundary(0xA54F, 4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A552:;
    /* $A552: 03 */ nes_instruction_boundary(0xA552, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A554:;
    /* $A554: CA */ nes_instruction_boundary(0xA554, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A555:;
    /* $A555: 03 */ nes_instruction_boundary(0xA555, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A557:;
    /* $A557: EE */ nes_instruction_boundary(0xA557, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A55A:;
    /* $A55A: F3 */ nes_instruction_boundary(0xA55A, 8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A55C:;
    /* $A55C: DA */ nes_instruction_boundary(0xA55C, 2); /* NOP */
label_A55D:;
    /* $A55D: 03 */ nes_instruction_boundary(0xA55D, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A55F:;
    /* $A55F: FE */ nes_instruction_boundary(0xA55F, 7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A562:;
    /* $A562: F3 */ nes_instruction_boundary(0xA562, 8); { uint16_t a=(nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A564:;
    /* $A564: A2 */ nes_instruction_boundary(0xA564, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A566:;
    /* $A566: 07 */ nes_instruction_boundary(0xA566, 5); { uint16_t a=0xE9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: D6 */ nes_instruction_boundary(0xA568, 6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56A:;
    /* $A56A: FB */ nes_instruction_boundary(0xA56A, 7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: 03 */ nes_instruction_boundary(0xA56D, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A56F:;
    /* $A56F: F0 */ nes_instruction_boundary(0xA56F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA56F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ nes_instruction_boundary(0xA571, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B6), 25); return; }
label_A573:;
    /* $A573: F8 */ nes_instruction_boundary(0xA573, 2); g_cpu.D = 1;
label_A574:;
    /* $A574: FE */ nes_instruction_boundary(0xA574, 7); { uint16_t a=(0x4382 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A577:;
    /* $A577: 00 */ nes_instruction_boundary(0xA577, 7); nes_brk_executed(0xA577); return;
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
}

void func_89E5_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89E5_b25");
#endif
label_89E5:;
    /* $89E5: 8A */ nes_instruction_boundary(0x89E5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_89E6:;
    /* $89E6: 45 */ nes_instruction_boundary(0x89E6, 3); g_cpu.A ^= nes_read(0x8A); FLAG_NZ(g_cpu.A);
label_89E8:;
    /* $89E8: 4E */ nes_instruction_boundary(0x89E8, 6); { uint16_t a=0x578A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_89EB:;
    /* $89EB: 8A */ nes_instruction_boundary(0x89EB, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_89EC:;
    /* $89EC: 60 */ nes_instruction_boundary(0x89EC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A9B2: F0 */ nes_instruction_boundary(0xA9B2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ nes_instruction_boundary(0xA9B4, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ nes_instruction_boundary(0xA9B6, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA940, 1);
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

void func_9AE7_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AE7_b25");
#endif
label_9AE7:;
    /* $9AE7: F8 */ nes_instruction_boundary(0x9AE7, 2); g_cpu.D = 1;
label_9AE8:;
    /* $9AE8: 84 */ nes_instruction_boundary(0x9AE8, 3); nes_write(0x42, g_cpu.Y);
label_9AEA:;
    /* $9AEA: D4 */ nes_instruction_boundary(0x9AEA, 4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9AEC:;
    /* $9AEC: 04 */ nes_instruction_boundary(0x9AEC, 3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9AEE:;
    /* $9AEE: A4 */ nes_instruction_boundary(0x9AEE, 3); g_cpu.Y = nes_read(0x42); FLAG_NZ(g_cpu.Y);
label_9AF0:;
    /* $9AF0: F4 */ nes_instruction_boundary(0x9AF0, 4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9AF2:;
    /* $9AF2: 84 */ nes_instruction_boundary(0x9AF2, 3); nes_write(0x42, g_cpu.Y);
label_9AF4:;
    /* $9AF4: FC */ nes_instruction_boundary(0x9AF4, 4); (void)nes_read((0xE800 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9AF7:;
    /* $9AF7: 42 */ nes_instruction_boundary(0x9AF7, 2); /* ILLEGAL $42 — skip 1 */
label_9AF8:;
    /* $9AF8: D4 */ nes_instruction_boundary(0x9AF8, 4); (void)nes_read((0x02 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9AFA:;
    /* $9AFA: FC */ nes_instruction_boundary(0x9AFA, 4); (void)nes_read((0x94F2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9AFD:;
    /* $9AFD: C2 */ nes_instruction_boundary(0x9AFD, 2); /* NOP */
label_9AFF:;
    /* $9AFF: F8 */ nes_instruction_boundary(0x9AFF, 2); g_cpu.D = 1;
label_9B00:;
    /* $9B00: E8 */ nes_instruction_boundary(0x9B00, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9B01:;
    /* $9B01: C2 */ nes_instruction_boundary(0x9B01, 2); /* NOP */
label_9B03:;
    /* $9B03: 01 */ nes_instruction_boundary(0x9B03, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9B05:;
    /* $9B05: FE */ nes_instruction_boundary(0x9B05, 7); { uint16_t a=(0xC284 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9B08:;
    /* $9B08: D6 */ nes_instruction_boundary(0x9B08, 6); { uint16_t a=(0x0D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9B0A:;
    /* $9B0A: 04 */ nes_instruction_boundary(0x9B0A, 3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B0C:;
    /* $9B0C: A2 */ nes_instruction_boundary(0x9B0C, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9B0E:;
    /* $9B0E: FC */ nes_instruction_boundary(0x9B0E, 4); (void)nes_read((0xE010 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B11:;
    /* $9B11: 02 */ nes_instruction_boundary(0x9B11, 2); /* ILLEGAL $02 — skip 1 */
label_9B12:;
    /* $9B12: FC */ nes_instruction_boundary(0x9B12, 4); (void)nes_read((0x9200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B15:;
    /* $9B15: 02 */ nes_instruction_boundary(0x9B15, 2); /* ILLEGAL $02 — skip 1 */
label_9B16:;
    /* $9B16: F4 */ nes_instruction_boundary(0x9B16, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B18:;
    /* $9B18: 82 */ nes_instruction_boundary(0x9B18, 2); /* NOP */
label_9B1A:;
    /* $9B1A: DC */ nes_instruction_boundary(0x9B1A, 4); (void)nes_read((0x90F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B1D:;
    /* $9B1D: 03 */ nes_instruction_boundary(0x9B1D, 8); { uint16_t a=nes_read16zp((0xD4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B1F:;
    /* $9B1F: E8 */ nes_instruction_boundary(0x9B1F, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9B20:;
    /* $9B20: 80 */ nes_instruction_boundary(0x9B20, 2); /* NOP */
label_9B22:;
    /* $9B22: 0C */ nes_instruction_boundary(0x9B22, 4); (void)nes_read(0xD0E0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B25:;
    /* $9B25: 03 */ nes_instruction_boundary(0x9B25, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B27:;
    /* $9B27: E0 */ nes_instruction_boundary(0x9B27, 2); { int r=g_cpu.X-0xA0; g_cpu.C=(g_cpu.X>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_9B29:;
    /* $9B29: 03 */ nes_instruction_boundary(0x9B29, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B2B:;
    /* $9B2B: E0 */ nes_instruction_boundary(0x9B2B, 2); { int r=g_cpu.X-0xB0; g_cpu.C=(g_cpu.X>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_9B2D:;
    /* $9B2D: 43 */ nes_instruction_boundary(0x9B2D, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B2F:;
    /* $9B2F: E0 */ nes_instruction_boundary(0x9B2F, 2); { int r=g_cpu.X-0xB0; g_cpu.C=(g_cpu.X>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_9B31:;
    /* $9B31: 03 */ nes_instruction_boundary(0x9B31, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B33:;
    /* $9B33: F0 */ nes_instruction_boundary(0x9B33, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x9AE7, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9AE7;
    }
label_9B35:;
    /* $9B35: 02 */ nes_instruction_boundary(0x9B35, 2); /* ILLEGAL $02 — skip 1 */
label_9B36:;
    /* $9B36: FC */ nes_instruction_boundary(0x9B36, 4); (void)nes_read((0xC2F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B39:;
    /* $9B39: 03 */ nes_instruction_boundary(0x9B39, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B3B:;
    /* $9B3B: E0 */ nes_instruction_boundary(0x9B3B, 2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9B3D:;
    /* $9B3D: 43 */ nes_instruction_boundary(0x9B3D, 8); { uint16_t a=nes_read16zp((0xD6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B3F:;
    /* $9B3F: 0D */ nes_instruction_boundary(0x9B3F, 4); g_cpu.A |= nes_read(0x08F4); FLAG_NZ(g_cpu.A);
label_9B42:;
    /* $9B42: A2 */ nes_instruction_boundary(0x9B42, 2); g_cpu.X = 0x42; FLAG_NZ(g_cpu.X);
label_9B44:;
    /* $9B44: FC */ nes_instruction_boundary(0x9B44, 4); (void)nes_read((0xE010 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B47:;
    /* $9B47: 42 */ nes_instruction_boundary(0x9B47, 2); /* ILLEGAL $42 — skip 1 */
label_9B48:;
    /* $9B48: FC */ nes_instruction_boundary(0x9B48, 4); (void)nes_read((0x9200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B4B:;
    /* $9B4B: 42 */ nes_instruction_boundary(0x9B4B, 2); /* ILLEGAL $42 — skip 1 */
label_9B4C:;
    /* $9B4C: 04 */ nes_instruction_boundary(0x9B4C, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B4E:;
    /* $9B4E: 82 */ nes_instruction_boundary(0x9B4E, 2); /* NOP */
label_9B50:;
    /* $9B50: 1C */ nes_instruction_boundary(0x9B50, 4); (void)nes_read((0x90F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B53:;
    /* $9B53: 43 */ nes_instruction_boundary(0x9B53, 8); { uint16_t a=nes_read16zp((0x24 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B55:;
    /* $9B55: E8 */ nes_instruction_boundary(0x9B55, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9B56:;
    /* $9B56: 80 */ nes_instruction_boundary(0x9B56, 2); /* NOP */
label_9B58:;
    /* $9B58: EC */ nes_instruction_boundary(0x9B58, 4); { uint8_t m=nes_read(0xD0E0); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9B5B:;
    /* $9B5B: 43 */ nes_instruction_boundary(0x9B5B, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B5D:;
    /* $9B5D: E0 */ nes_instruction_boundary(0x9B5D, 2); { int r=g_cpu.X-0xA0; g_cpu.C=(g_cpu.X>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_9B5F:;
    /* $9B5F: 43 */ nes_instruction_boundary(0x9B5F, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B61:;
    /* $9B61: E0 */ nes_instruction_boundary(0x9B61, 2); { int r=g_cpu.X-0xB0; g_cpu.C=(g_cpu.X>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_9B63:;
    /* $9B63: 03 */ nes_instruction_boundary(0x9B63, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B65:;
    /* $9B65: E0 */ nes_instruction_boundary(0x9B65, 2); { int r=g_cpu.X-0xB0; g_cpu.C=(g_cpu.X>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_9B67:;
    /* $9B67: 43 */ nes_instruction_boundary(0x9B67, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B69:;
    /* $9B69: F0 */ nes_instruction_boundary(0x9B69, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x9B1D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B1D;
    }
label_9B6B:;
    /* $9B6B: 42 */ nes_instruction_boundary(0x9B6B, 2); /* ILLEGAL $42 — skip 1 */
label_9B6C:;
    /* $9B6C: FC */ nes_instruction_boundary(0x9B6C, 4); (void)nes_read((0xC2F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B6F:;
    /* $9B6F: 03 */ nes_instruction_boundary(0x9B6F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B71:;
    /* $9B71: E0 */ nes_instruction_boundary(0x9B71, 2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_9B73:;
    /* $9B73: 43 */ nes_instruction_boundary(0x9B73, 8); { uint16_t a=nes_read16zp((0xD6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B75:;
    /* $9B75: 14 */ nes_instruction_boundary(0x9B75, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B77:;
    /* $9B77: D0 */ nes_instruction_boundary(0x9B77, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9B5B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B5B;
    }
label_9B79:;
    /* $9B79: 43 */ nes_instruction_boundary(0x9B79, 8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B7B:;
    /* $9B7B: E0 */ nes_instruction_boundary(0x9B7B, 2); { int r=g_cpu.X-0xE6; g_cpu.C=(g_cpu.X>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_9B7D:;
    /* $9B7D: 43 */ nes_instruction_boundary(0x9B7D, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B7F:;
    /* $9B7F: D0 */ nes_instruction_boundary(0x9B7F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B09), 25); return; }
label_9B81:;
    /* $9B81: 43 */ nes_instruction_boundary(0x9B81, 8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B83:;
    /* $9B83: D0 */ nes_instruction_boundary(0x9B83, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9B1D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B1D;
    }
label_9B85:;
    /* $9B85: 43 */ nes_instruction_boundary(0x9B85, 8); { uint16_t a=nes_read16zp((0xDE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B87:;
    /* $9B87: D0 */ nes_instruction_boundary(0x9B87, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9B31, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B31;
    }
label_9B89:;
    /* $9B89: 43 */ nes_instruction_boundary(0x9B89, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B8B:;
    /* $9B8B: E0 */ nes_instruction_boundary(0x9B8B, 2); { int r=g_cpu.X-0xB8; g_cpu.C=(g_cpu.X>=0xB8)?1:0; FLAG_NZ(r&0xFF); }
label_9B8D:;
    /* $9B8D: 43 */ nes_instruction_boundary(0x9B8D, 8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B8F:;
    /* $9B8F: E0 */ nes_instruction_boundary(0x9B8F, 2); { int r=g_cpu.X-0xC8; g_cpu.C=(g_cpu.X>=0xC8)?1:0; FLAG_NZ(r&0xFF); }
label_9B91:;
    /* $9B91: 43 */ nes_instruction_boundary(0x9B91, 8); { uint16_t a=nes_read16zp((0xDE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B93:;
    /* $9B93: E0 */ nes_instruction_boundary(0x9B93, 2); { int r=g_cpu.X-0xD8; g_cpu.C=(g_cpu.X>=0xD8)?1:0; FLAG_NZ(r&0xFF); }
label_9B95:;
    /* $9B95: 43 */ nes_instruction_boundary(0x9B95, 8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9B97:;
    /* $9B97: 00 */ nes_instruction_boundary(0x9B97, 7); nes_brk_executed(0x9B97); return;
}

void func_ADAD_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADAD_b25");
#endif
label_ADAD:;
    /* $ADAD: FE */ nes_instruction_boundary(0xADAD, 7); { uint16_t a=(0x83FA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADB0:;
    /* $ADB0: FC */ nes_instruction_boundary(0xADB0, 4); (void)nes_read((0xEAFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADB3:;
    /* $ADB3: 83 */ nes_instruction_boundary(0xADB3, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADB5:;
    /* $ADB5: FE */ nes_instruction_boundary(0xADB5, 7); { uint16_t a=(0xC3FA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADB8:;
    /* $ADB8: 06 */ nes_instruction_boundary(0xADB8, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADBA:;
    /* $ADBA: F6 */ nes_instruction_boundary(0xADBA, 6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADBC:;
    /* $ADBC: 83 */ nes_instruction_boundary(0xADBC, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADBE:;
    /* $ADBE: F6 */ nes_instruction_boundary(0xADBE, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC0:;
    /* $ADC0: 83 */ nes_instruction_boundary(0xADC0, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC2:;
    /* $ADC2: F6 */ nes_instruction_boundary(0xADC2, 6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC4:;
    /* $ADC4: 83 */ nes_instruction_boundary(0xADC4, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC6:;
    /* $ADC6: 06 */ nes_instruction_boundary(0xADC6, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC8:;
    /* $ADC8: 83 */ nes_instruction_boundary(0xADC8, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADCA:;
    /* $ADCA: 06 */ nes_instruction_boundary(0xADCA, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADCC:;
    /* $ADCC: C3 */ nes_instruction_boundary(0xADCC, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADCE:;
    /* $ADCE: 06 */ nes_instruction_boundary(0xADCE, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD0:;
    /* $ADD0: 83 */ nes_instruction_boundary(0xADD0, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADD2:;
    /* $ADD2: 04 */ nes_instruction_boundary(0xADD2, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADD4:;
    /* $ADD4: 98 */ nes_instruction_boundary(0xADD4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ADD5:;
    /* $ADD5: C3 */ nes_instruction_boundary(0xADD5, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADD7:;
    /* $ADD7: F6 */ nes_instruction_boundary(0xADD7, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD9:;
    /* $ADD9: C3 */ nes_instruction_boundary(0xADD9, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDB:;
    /* $ADDB: F6 */ nes_instruction_boundary(0xADDB, 6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADDD:;
    /* $ADDD: C3 */ nes_instruction_boundary(0xADDD, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDF:;
    /* $ADDF: 06 */ nes_instruction_boundary(0xADDF, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE1:;
    /* $ADE1: C3 */ nes_instruction_boundary(0xADE1, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADE3:;
    /* $ADE3: 06 */ nes_instruction_boundary(0xADE3, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE5:;
    /* $ADE5: 83 */ nes_instruction_boundary(0xADE5, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADE7:;
    /* $ADE7: 06 */ nes_instruction_boundary(0xADE7, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE9:;
    /* $ADE9: C3 */ nes_instruction_boundary(0xADE9, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADEB:;
    /* $ADEB: F4 */ nes_instruction_boundary(0xADEB, 4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADED:;
    /* $ADED: E0 */ nes_instruction_boundary(0xADED, 2); { int r=g_cpu.X-0x83; g_cpu.C=(g_cpu.X>=0x83)?1:0; FLAG_NZ(r&0xFF); }
label_ADEF:;
    /* $ADEF: F4 */ nes_instruction_boundary(0xADEF, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF1:;
    /* $ADF1: E2 */ nes_instruction_boundary(0xADF1, 2); /* NOP */
label_ADF3:;
    /* $ADF3: 04 */ nes_instruction_boundary(0xADF3, 3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF5:;
    /* $ADF5: FC */ nes_instruction_boundary(0xADF5, 4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF8:;
    /* $ADF8: F2 */ nes_instruction_boundary(0xADF8, 2); /* ILLEGAL $F2 — skip 1 */
label_ADF9:;
    /* $ADF9: EC */ nes_instruction_boundary(0xADF9, 4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ADFC:;
    /* $ADFC: 02 */ nes_instruction_boundary(0xADFC, 2); /* ILLEGAL $02 — skip 1 */
label_ADFD:;
    /* $ADFD: FC */ nes_instruction_boundary(0xADFD, 4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE00:;
    /* $AE00: 02 */ nes_instruction_boundary(0xAE00, 2); /* ILLEGAL $02 — skip 1 */
label_AE01:;
    /* $AE01: EC */ nes_instruction_boundary(0xAE01, 4); { uint8_t m=nes_read(0x0683); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE04:;
    /* $AE04: 04 */ nes_instruction_boundary(0xAE04, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE06:;
    /* $AE06: E0 */ nes_instruction_boundary(0xAE06, 2); { int r=g_cpu.X-0xC3; g_cpu.C=(g_cpu.X>=0xC3)?1:0; FLAG_NZ(r&0xFF); }
label_AE08:;
    /* $AE08: 04 */ nes_instruction_boundary(0xAE08, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0A:;
    /* $AE0A: E2 */ nes_instruction_boundary(0xAE0A, 2); /* NOP */
label_AE0C:;
    /* $AE0C: F4 */ nes_instruction_boundary(0xAE0C, 4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0E:;
    /* $AE0E: FC */ nes_instruction_boundary(0xAE0E, 4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE11:;
    /* $AE11: F2 */ nes_instruction_boundary(0xAE11, 2); /* ILLEGAL $F2 — skip 1 */
label_AE12:;
    /* $AE12: EC */ nes_instruction_boundary(0xAE12, 4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE15:;
    /* $AE15: 02 */ nes_instruction_boundary(0xAE15, 2); /* ILLEGAL $02 — skip 1 */
label_AE16:;
    /* $AE16: FC */ nes_instruction_boundary(0xAE16, 4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE19:;
    /* $AE19: 02 */ nes_instruction_boundary(0xAE19, 2); /* ILLEGAL $02 — skip 1 */
label_AE1A:;
    /* $AE1A: EC */ nes_instruction_boundary(0xAE1A, 4); { uint8_t m=nes_read(0x06C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE1D:;
    /* $AE1D: F4 */ nes_instruction_boundary(0xAE1D, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE1F:;
    /* $AE1F: 88 */ nes_instruction_boundary(0xAE1F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE20:;
    /* $AE20: 03 */ nes_instruction_boundary(0xAE20, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE22:;
    /* $AE22: FE */ nes_instruction_boundary(0xAE22, 7); { uint16_t a=(0x03FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE25:;
    /* $AE25: FC */ nes_instruction_boundary(0xAE25, 4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE28:;
    /* $AE28: 03 */ nes_instruction_boundary(0xAE28, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE2A:;
    /* $AE2A: EE */ nes_instruction_boundary(0xAE2A, 6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE2D:;
    /* $AE2D: F4 */ nes_instruction_boundary(0xAE2D, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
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

void func_888E_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_888E_b25");
#endif
label_888E:;
    /* $888E: 01 */ nes_instruction_boundary(0x888E, 6); g_cpu.A |= nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8890:;
    /* $8890: 88 */ nes_instruction_boundary(0x8890, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8891:;
    /* $8891: B6 */ nes_instruction_boundary(0x8891, 4); g_cpu.X = nes_read((0x88 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8893:;
    /* $8893: BF */ nes_instruction_boundary(0x8893, 4); g_cpu.A = g_cpu.X = nes_read((0xC888 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8896:;
    /* $8896: 88 */ nes_instruction_boundary(0x8896, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8897:;
    /* $8897: D1 */ nes_instruction_boundary(0x8897, 5); { uint8_t m=nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8899:;
    /* $8899: DA */ nes_instruction_boundary(0x8899, 2); /* NOP */
label_889A:;
    /* $889A: 88 */ nes_instruction_boundary(0x889A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_889B:;
    /* $889B: E3 */ nes_instruction_boundary(0x889B, 8); { uint16_t a=nes_read16zp((0x88 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_889D:;
    /* $889D: EC */ nes_instruction_boundary(0x889D, 4); { uint8_t m=nes_read(0xF588); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88A0:;
    /* $88A0: 88 */ nes_instruction_boundary(0x88A0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88A1:;
    /* $88A1: FE */ nes_instruction_boundary(0x88A1, 7); { uint16_t a=(0x0788 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88A4:;
    /* $88A4: 89 */ nes_instruction_boundary(0x88A4, 2); /* NOP */
label_88A6:;
    /* $88A6: 89 */ nes_instruction_boundary(0x88A6, 2); /* NOP */
label_88A8:;
    /* $88A8: 89 */ nes_instruction_boundary(0x88A8, 2); /* NOP */
label_88AA:;
    /* $88AA: 89 */ nes_instruction_boundary(0x88AA, 2); /* NOP */
label_88AC:;
    /* $88AC: 89 */ nes_instruction_boundary(0x88AC, 2); /* NOP */
label_88AE:;
    /* $88AE: F7 */ nes_instruction_boundary(0x88AE, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88B0:;
    /* $88B0: 98 */ nes_instruction_boundary(0x88B0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_88B1:;
    /* $88B1: 42 */ nes_instruction_boundary(0x88B1, 2); /* ILLEGAL $42 — skip 1 */
label_88B2:;
    /* $88B2: FF */ nes_instruction_boundary(0x88B2, 7); { uint16_t a=(0x88F8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88B5:;
    /* $88B5: 42 */ nes_instruction_boundary(0x88B5, 2); /* ILLEGAL $42 — skip 1 */
label_88B6:;
    /* $88B6: 02 */ nes_instruction_boundary(0x88B6, 2); /* ILLEGAL $02 — skip 1 */
label_88B7:;
    /* $88B7: FF */ nes_instruction_boundary(0x88B7, 7); { uint16_t a=(0x98F8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88BA:;
    /* $88BA: 02 */ nes_instruction_boundary(0x88BA, 2); /* ILLEGAL $02 — skip 1 */
label_88BB:;
    /* $88BB: F7 */ nes_instruction_boundary(0x88BB, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88BD:;
    /* $88BD: 88 */ nes_instruction_boundary(0x88BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88BE:;
    /* $88BE: 02 */ nes_instruction_boundary(0x88BE, 2); /* ILLEGAL $02 — skip 1 */
label_88BF:;
    /* $88BF: 02 */ nes_instruction_boundary(0x88BF, 2); /* ILLEGAL $02 — skip 1 */
label_88C0:;
    /* $88C0: F7 */ nes_instruction_boundary(0x88C0, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88C2:;
    /* $88C2: 9A */ nes_instruction_boundary(0x88C2, 2); g_cpu.S = g_cpu.X;
label_88C3:;
    /* $88C3: 42 */ nes_instruction_boundary(0x88C3, 2); /* ILLEGAL $42 — skip 1 */
label_88C4:;
    /* $88C4: FF */ nes_instruction_boundary(0x88C4, 7); { uint16_t a=(0x8AF8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88C7:;
    /* $88C7: 42 */ nes_instruction_boundary(0x88C7, 2); /* ILLEGAL $42 — skip 1 */
label_88C8:;
    /* $88C8: 02 */ nes_instruction_boundary(0x88C8, 2); /* ILLEGAL $02 — skip 1 */
label_88C9:;
    /* $88C9: FF */ nes_instruction_boundary(0x88C9, 7); { uint16_t a=(0x9AF8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88CC:;
    /* $88CC: 02 */ nes_instruction_boundary(0x88CC, 2); /* ILLEGAL $02 — skip 1 */
label_88CD:;
    /* $88CD: F7 */ nes_instruction_boundary(0x88CD, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88CF:;
    /* $88CF: 8A */ nes_instruction_boundary(0x88CF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_88D0:;
    /* $88D0: 02 */ nes_instruction_boundary(0x88D0, 2); /* ILLEGAL $02 — skip 1 */
label_88D1:;
    /* $88D1: 02 */ nes_instruction_boundary(0x88D1, 2); /* ILLEGAL $02 — skip 1 */
label_88D2:;
    /* $88D2: FF */ nes_instruction_boundary(0x88D2, 7); { uint16_t a=(0x86F8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88D5:;
    /* $88D5: 42 */ nes_instruction_boundary(0x88D5, 2); /* ILLEGAL $42 — skip 1 */
label_88D6:;
    /* $88D6: F7 */ nes_instruction_boundary(0x88D6, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88D8:;
    /* $88D8: 86 */ nes_instruction_boundary(0x88D8, 3); nes_write(0x02, g_cpu.X);
label_88DA:;
    /* $88DA: 02 */ nes_instruction_boundary(0x88DA, 2); /* ILLEGAL $02 — skip 1 */
label_88DB:;
    /* $88DB: FF */ nes_instruction_boundary(0x88DB, 7); { uint16_t a=(0x96F8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88DE:;
    /* $88DE: 42 */ nes_instruction_boundary(0x88DE, 2); /* ILLEGAL $42 — skip 1 */
label_88DF:;
    /* $88DF: F7 */ nes_instruction_boundary(0x88DF, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88E1:;
    /* $88E1: 96 */ nes_instruction_boundary(0x88E1, 4); nes_write((0x02 + g_cpu.Y) & 0xFF, g_cpu.X);
label_88E3:;
    /* $88E3: 02 */ nes_instruction_boundary(0x88E3, 2); /* ILLEGAL $02 — skip 1 */
label_88E4:;
    /* $88E4: 00 */ nes_instruction_boundary(0x88E4, 7); nes_brk_executed(0x88E4); return;
}

void func_A050_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A050_b25");
#endif
label_A050:;
    /* $A050: 85 */ nes_instruction_boundary(0xA050, 3); nes_write(0x82, g_cpu.A);
label_A052:;
    /* $A052: 6C */ nes_instruction_boundary(0xA052, 5); { uint16_t _jt = nes_read16_jmpbug(0x2482); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A3C3_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3C3_b25");
#endif
label_A3C3:;
    /* $A3C3: 85 */ nes_instruction_boundary(0xA3C3, 3); nes_write(0xE3, g_cpu.A);
label_A3C5:;
    /* $A3C5: 85 */ nes_instruction_boundary(0xA3C5, 3); nes_write(0x04, g_cpu.A);
label_A3C7:;
    /* $A3C7: 86 */ nes_instruction_boundary(0xA3C7, 3); nes_write(0x21, g_cpu.X);
label_A3C9:;
    /* $A3C9: 86 */ nes_instruction_boundary(0xA3C9, 3); nes_write(0x3E, g_cpu.X);
label_A3CB:;
    /* $A3CB: 86 */ nes_instruction_boundary(0xA3CB, 3); nes_write(0x5F, g_cpu.X);
label_A3CD:;
    /* $A3CD: 86 */ nes_instruction_boundary(0xA3CD, 3); nes_write(0x04, g_cpu.X);
label_A3CF:;
    /* $A3CF: 86 */ nes_instruction_boundary(0xA3CF, 3); nes_write(0x21, g_cpu.X);
label_A3D1:;
    /* $A3D1: 86 */ nes_instruction_boundary(0xA3D1, 3); nes_write(0xF4, g_cpu.X);
label_A3D3:;
    /* $A3D3: 86 */ nes_instruction_boundary(0xA3D3, 3); nes_write(0x19, g_cpu.X);
label_A3D5:;
    /* $A3D5: 87 */ nes_instruction_boundary(0xA3D5, 3); nes_write(0x52, g_cpu.A & g_cpu.X); /* SAX */
label_A3D7:;
    /* $A3D7: 8A */ nes_instruction_boundary(0xA3D7, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3D8:;
    /* $A3D8: 77 */ nes_instruction_boundary(0xA3D8, 6); { uint16_t a=(0x8A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3DA:;
    /* $A3DA: C2 */ nes_instruction_boundary(0xA3DA, 2); /* NOP */
label_A3DC:;
    /* $A3DC: F3 */ nes_instruction_boundary(0xA3DC, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3DE:;
    /* $A3DE: 24 */ nes_instruction_boundary(0xA3DE, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3E0:;
    /* $A3E0: 51 */ nes_instruction_boundary(0xA3E0, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E2:;
    /* $A3E2: 7E */ nes_instruction_boundary(0xA3E2, 7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3E5:;
    /* $A3E5: 88 */ nes_instruction_boundary(0xA3E5, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3E6:;
    /* $A3E6: 24 */ nes_instruction_boundary(0xA3E6, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3E8:;
    /* $A3E8: 51 */ nes_instruction_boundary(0xA3E8, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3EA:;
    /* $A3EA: 8C */ nes_instruction_boundary(0xA3EA, 4); nes_write(0xBD89, g_cpu.Y);
label_A3ED:;
    /* $A3ED: 89 */ nes_instruction_boundary(0xA3ED, 2); /* NOP */
label_A3EF:;
    /* $A3EF: 8A */ nes_instruction_boundary(0xA3EF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3F0:;
    /* $A3F0: 1F */ nes_instruction_boundary(0xA3F0, 7); { uint16_t a=(0xC28B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A3F3:;
    /* $A3F3: 85 */ nes_instruction_boundary(0xA3F3, 3); nes_write(0xE3, g_cpu.A);
label_A3F5:;
    /* $A3F5: 85 */ nes_instruction_boundary(0xA3F5, 3); nes_write(0x04, g_cpu.A);
label_A3F7:;
    /* $A3F7: 86 */ nes_instruction_boundary(0xA3F7, 3); nes_write(0x21, g_cpu.X);
label_A3F9:;
    /* $A3F9: 86 */ nes_instruction_boundary(0xA3F9, 3); nes_write(0x3E, g_cpu.X);
label_A3FB:;
    /* $A3FB: 86 */ nes_instruction_boundary(0xA3FB, 3); nes_write(0x5F, g_cpu.X);
label_A3FD:;
    /* $A3FD: 86 */ nes_instruction_boundary(0xA3FD, 3); nes_write(0x80, g_cpu.X);
label_A3FF:;
    /* $A3FF: 86 */ nes_instruction_boundary(0xA3FF, 3); nes_write(0x9D, g_cpu.X);
label_A401:;
    /* $A401: 86 */ nes_instruction_boundary(0xA401, 3); nes_write(0xBA, g_cpu.X);
label_A403:;
    /* $A403: 86 */ nes_instruction_boundary(0xA403, 3); nes_write(0xD7, g_cpu.X);
label_A405:;
    /* $A405: 86 */ nes_instruction_boundary(0xA405, 3); nes_write(0x18, g_cpu.X);
label_A407:;
    /* $A407: 8A */ nes_instruction_boundary(0xA407, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 35 */ nes_instruction_boundary(0xA408, 4); g_cpu.A &= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A40A:;
    /* $A40A: C2 */ nes_instruction_boundary(0xA40A, 2); /* NOP */
label_A40C:;
    /* $A40C: F3 */ nes_instruction_boundary(0xA40C, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A40E:;
    /* $A40E: 24 */ nes_instruction_boundary(0xA40E, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A410:;
    /* $A410: 51 */ nes_instruction_boundary(0xA410, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 7E */ nes_instruction_boundary(0xA412, 7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A415:;
    /* $A415: 88 */ nes_instruction_boundary(0xA415, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A416:;
    /* $A416: E0 */ nes_instruction_boundary(0xA416, 2); { int r=g_cpu.X-0x88; g_cpu.C=(g_cpu.X>=0x88)?1:0; FLAG_NZ(r&0xFF); }
label_A418:;
    /* $A418: 0D */ nes_instruction_boundary(0xA418, 4); g_cpu.A |= nes_read(0x3A89); FLAG_NZ(g_cpu.A);
label_A41B:;
    /* $A41B: 89 */ nes_instruction_boundary(0xA41B, 2); /* NOP */
label_A41D:;
    /* $A41D: 89 */ nes_instruction_boundary(0xA41D, 2); /* NOP */
label_A41F:;
    /* $A41F: 8A */ nes_instruction_boundary(0xA41F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: C5 */ nes_instruction_boundary(0xA420, 3); { uint8_t m=nes_read(0x8A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A422:;
    /* $A422: 06 */ nes_instruction_boundary(0xA422, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A424:;
    /* $A424: EE */ nes_instruction_boundary(0xA424, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A427:;
    /* $A427: FC */ nes_instruction_boundary(0xA427, 4); (void)nes_read((0x98EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A42A:;
    /* $A42A: 43 */ nes_instruction_boundary(0xA42A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A42C:;
    /* $A42C: EE */ nes_instruction_boundary(0xA42C, 6); { uint16_t a=0x4388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A42F:;
    /* $A42F: F4 */ nes_instruction_boundary(0xA42F, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A431:;
    /* $A431: CC */ nes_instruction_boundary(0xA431, 4); { uint8_t m=nes_read(0xFC43); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A434:;
    /* $A434: FE */ nes_instruction_boundary(0xA434, 7); { uint16_t a=(0x439A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A437:;
    /* $A437: 04 */ nes_instruction_boundary(0xA437, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A439:;
    /* $A439: 8A */ nes_instruction_boundary(0xA439, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 43 */ nes_instruction_boundary(0xA43A, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A43C:;
    /* $A43C: 04 */ nes_instruction_boundary(0xA43C, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A43E:;
    /* $A43E: CA */ nes_instruction_boundary(0xA43E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A43F:;
    /* $A43F: 03 */ nes_instruction_boundary(0xA43F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A441:;
    /* $A441: EE */ nes_instruction_boundary(0xA441, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A444:;
    /* $A444: F4 */ nes_instruction_boundary(0xA444, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A446:;
    /* $A446: 88 */ nes_instruction_boundary(0xA446, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A447:;
    /* $A447: 03 */ nes_instruction_boundary(0xA447, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A449:;
    /* $A449: FE */ nes_instruction_boundary(0xA449, 7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A44C:;
    /* $A44C: FC */ nes_instruction_boundary(0xA44C, 4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A44F:;
    /* $A44F: 03 */ nes_instruction_boundary(0xA44F, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A451:;
    /* $A451: FE */ nes_instruction_boundary(0xA451, 7); { uint16_t a=(0x038A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A454:;
    /* $A454: 06 */ nes_instruction_boundary(0xA454, 5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A456:;
    /* $A456: FE */ nes_instruction_boundary(0xA456, 7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A459:;
    /* $A459: FC */ nes_instruction_boundary(0xA459, 4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A45C:;
    /* $A45C: 43 */ nes_instruction_boundary(0xA45C, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A45E:;
    /* $A45E: EE */ nes_instruction_boundary(0xA45E, 6); { uint16_t a=0x43C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A461:;
    /* $A461: EC */ nes_instruction_boundary(0xA461, 4); { uint8_t m=nes_read(0xD8FE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A464:;
    /* $A464: 43 */ nes_instruction_boundary(0xA464, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A466:;
    /* $A466: FE */ nes_instruction_boundary(0xA466, 7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A469:;
    /* $A469: FC */ nes_instruction_boundary(0xA469, 4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A46C:;
    /* $A46C: 43 */ nes_instruction_boundary(0xA46C, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A46E:;
    /* $A46E: F4 */ nes_instruction_boundary(0xA46E, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A470:;
    /* $A470: 86 */ nes_instruction_boundary(0xA470, 3); nes_write(0x03, g_cpu.X);
label_A472:;
    /* $A472: FC */ nes_instruction_boundary(0xA472, 4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A475:;
    /* $A475: 03 */ nes_instruction_boundary(0xA475, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A477:;
    /* $A477: EE */ nes_instruction_boundary(0xA477, 6); { uint16_t a=0x03C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A47A:;
    /* $A47A: 0C */ nes_instruction_boundary(0xA47A, 4); (void)nes_read(0xD8FE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A47D:;
    /* $A47D: 03 */ nes_instruction_boundary(0xA47D, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A47F:;
    /* $A47F: FE */ nes_instruction_boundary(0xA47F, 7); { uint16_t a=(0x03C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A482:;
    /* $A482: FC */ nes_instruction_boundary(0xA482, 4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A485:;
    /* $A485: 03 */ nes_instruction_boundary(0xA485, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A487:;
    /* $A487: F1 */ nes_instruction_boundary(0xA487, 5); { uint8_t m=nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A489:;
    /* $A489: CA */ nes_instruction_boundary(0xA489, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A48A:;
    /* $A48A: 43 */ nes_instruction_boundary(0xA48A, 8); { uint16_t a=nes_read16zp((0xF9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A48C:;
    /* $A48C: EF */ nes_instruction_boundary(0xA48C, 6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A48F:;
    /* $A48F: 01 */ nes_instruction_boundary(0xA48F, 6); g_cpu.A |= nes_read(nes_read16zp((0xEF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: 88 */ nes_instruction_boundary(0xA491, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A492:;
    /* $A492: 43 */ nes_instruction_boundary(0xA492, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A494:;
    /* $A494: FF */ nes_instruction_boundary(0xA494, 7); { uint16_t a=(0x43D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A497:;
    /* $A497: FC */ nes_instruction_boundary(0xA497, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A49A:;
    /* $A49A: 43 */ nes_instruction_boundary(0xA49A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A49C:;
    /* $A49C: FF */ nes_instruction_boundary(0xA49C, 7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A49F:;
    /* $A49F: 06 */ nes_instruction_boundary(0xA49F, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4A1:;
    /* $A4A1: EF */ nes_instruction_boundary(0xA4A1, 6); { uint16_t a=0x03CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A4:;
    /* $A4A4: FF */ nes_instruction_boundary(0xA4A4, 7); { uint16_t a=(0x98EF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A7:;
    /* $A4A7: 03 */ nes_instruction_boundary(0xA4A7, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4A9:;
    /* $A4A9: EF */ nes_instruction_boundary(0xA4A9, 6); { uint16_t a=0x0388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4AC:;
    /* $A4AC: 04 */ nes_instruction_boundary(0xA4AC, 3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4AE:;
    /* $A4AE: D4 */ nes_instruction_boundary(0xA4AE, 4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B0:;
    /* $A4B0: FC */ nes_instruction_boundary(0xA4B0, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B3:;
    /* $A4B3: 03 */ nes_instruction_boundary(0xA4B3, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4B5:;
    /* $A4B5: FF */ nes_instruction_boundary(0xA4B5, 7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4B8:;
    /* $A4B8: 07 */ nes_instruction_boundary(0xA4B8, 5); { uint16_t a=0xF1; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4BA:;
    /* $A4BA: EF */ nes_instruction_boundary(0xA4BA, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4BD:;
    /* $A4BD: F9 */ nes_instruction_boundary(0xA4BD, 4); { uint8_t m=nes_read((0x98EF + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4C0:;
    /* $A4C0: 43 */ nes_instruction_boundary(0xA4C0, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4C2:;
    /* $A4C2: EF */ nes_instruction_boundary(0xA4C2, 6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4C5:;
    /* $A4C5: F4 */ nes_instruction_boundary(0xA4C5, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C7:;
    /* $A4C7: D4 */ nes_instruction_boundary(0xA4C7, 4); (void)nes_read((0x43 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C9:;
    /* $A4C9: FC */ nes_instruction_boundary(0xA4C9, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4CC:;
    /* $A4CC: 43 */ nes_instruction_boundary(0xA4CC, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4CE:;
    /* $A4CE: FF */ nes_instruction_boundary(0xA4CE, 7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4D1:;
    /* $A4D1: EE */ nes_instruction_boundary(0xA4D1, 6); { uint16_t a=0xD6EA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4D4:;
    /* $A4D4: 83 */ nes_instruction_boundary(0xA4D4, 6); nes_write(nes_read16zp((0x07 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A4D6:;
    /* $A4D6: 07 */ nes_instruction_boundary(0xA4D6, 5); { uint16_t a=0xEF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4D8:;
    /* $A4D8: CA */ nes_instruction_boundary(0xA4D8, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4D9:;
    /* $A4D9: 03 */ nes_instruction_boundary(0xA4D9, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4DB:;
    /* $A4DB: EF */ nes_instruction_boundary(0xA4DB, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4DE:;
    /* $A4DE: F7 */ nes_instruction_boundary(0xA4DE, 6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E0:;
    /* $A4E0: DA */ nes_instruction_boundary(0xA4E0, 2); /* NOP */
label_A4E1:;
    /* $A4E1: 03 */ nes_instruction_boundary(0xA4E1, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4E3:;
    /* $A4E3: FF */ nes_instruction_boundary(0xA4E3, 7); { uint16_t a=(0x03D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E6:;
    /* $A4E6: FC */ nes_instruction_boundary(0xA4E6, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4E9:;
    /* $A4E9: 03 */ nes_instruction_boundary(0xA4E9, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4EB:;
    /* $A4EB: FF */ nes_instruction_boundary(0xA4EB, 7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4EE:;
    /* $A4EE: 0A */ nes_instruction_boundary(0xA4EE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A4EF:;
    /* $A4EF: EA */ nes_instruction_boundary(0xA4EF, 2); /* NOP */
label_A4F0:;
    /* $A4F0: D6 */ nes_instruction_boundary(0xA4F0, 6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4F2:;
    /* $A4F2: 07 */ nes_instruction_boundary(0xA4F2, 5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4F4:;
    /* $A4F4: F9 */ nes_instruction_boundary(0xA4F4, 4); { uint8_t m=nes_read((0x43D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F7:;
    /* $A4F7: F5 */ nes_instruction_boundary(0xA4F7, 4); { uint8_t m=nes_read((0xEE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F9:;
    /* $A4F9: CA */ nes_instruction_boundary(0xA4F9, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4FA:;
    /* $A4FA: 43 */ nes_instruction_boundary(0xA4FA, 8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4FC:;
    /* $A4FC: EE */ nes_instruction_boundary(0xA4FC, 6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4FF:;
    /* $A4FF: 05 */ nes_instruction_boundary(0xA4FF, 3); g_cpu.A |= nes_read(0xEE); FLAG_NZ(g_cpu.A);
label_A501:;
    /* $A501: 88 */ nes_instruction_boundary(0xA501, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A502:;
    /* $A502: 43 */ nes_instruction_boundary(0xA502, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A504:;
    /* $A504: FE */ nes_instruction_boundary(0xA504, 7); { uint16_t a=(0x4380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A507:;
    /* $A507: FD */ nes_instruction_boundary(0xA507, 4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A50A:;
    /* $A50A: 43 */ nes_instruction_boundary(0xA50A, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A50C:;
    /* $A50C: FE */ nes_instruction_boundary(0xA50C, 7); { uint16_t a=(0x43A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A50F:;
    /* $A50F: 07 */ nes_instruction_boundary(0xA50F, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A511:;
    /* $A511: F9 */ nes_instruction_boundary(0xA511, 4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A514:;
    /* $A514: 03 */ nes_instruction_boundary(0xA514, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A516:;
    /* $A516: CA */ nes_instruction_boundary(0xA516, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A517:;
    /* $A517: 03 */ nes_instruction_boundary(0xA517, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A519:;
    /* $A519: EE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F3 */ nes_instruction_boundary(0xA51C, 8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A51E:;
    /* $A51E: 88 */ nes_instruction_boundary(0xA51E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A51F:;
    /* $A51F: 03 */ nes_instruction_boundary(0xA51F, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A521:;
    /* $A521: FE */ nes_instruction_boundary(0xA521, 7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A524:;
    /* $A524: FB */ nes_instruction_boundary(0xA524, 7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 03 */ nes_instruction_boundary(0xA527, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A529:;
    /* $A529: FE */ nes_instruction_boundary(0xA529, 7); { uint16_t a=(0x03A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 08 */ nes_instruction_boundary(0xA52C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A52D:;
    /* $A52D: F0 */ nes_instruction_boundary(0xA52D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0528), 25); return; }
label_A52F:;
    /* $A52F: D8 */ nes_instruction_boundary(0xA52F, 2); g_cpu.D = 0;
label_A530:;
    /* $A530: 43 */ nes_instruction_boundary(0xA530, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A532:;
    /* $A532: EE */ nes_instruction_boundary(0xA532, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A535:;
    /* $A535: FD */ nes_instruction_boundary(0xA535, 4); { uint8_t m=nes_read((0x98EE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A538:;
    /* $A538: 43 */ nes_instruction_boundary(0xA538, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A53A:;
    /* $A53A: EE */ nes_instruction_boundary(0xA53A, 6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A53D:;
    /* $A53D: F5 */ nes_instruction_boundary(0xA53D, 4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A53F:;
    /* $A53F: 80 */ nes_instruction_boundary(0xA53F, 2); /* NOP */
label_A541:;
    /* $A541: 05 */ nes_instruction_boundary(0xA541, 3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: A2 */ nes_instruction_boundary(0xA543, 2); g_cpu.X = 0x43; FLAG_NZ(g_cpu.X);
label_A545:;
    /* $A545: F1 */ nes_instruction_boundary(0xA545, 5); { uint8_t m=nes_read((nes_read16zp(0xE9) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A547:;
    /* $A547: D6 */ nes_instruction_boundary(0xA547, 6); { uint16_t a=(0x83 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A549:;
    /* $A549: FD */ nes_instruction_boundary(0xA549, 4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A54C:;
    /* $A54C: 43 */ nes_instruction_boundary(0xA54C, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A54E:;
    /* $A54E: 08 */ nes_instruction_boundary(0xA54E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A54F:;
    /* $A54F: F9 */ nes_instruction_boundary(0xA54F, 4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A552:;
    /* $A552: 03 */ nes_instruction_boundary(0xA552, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A554:;
    /* $A554: CA */ nes_instruction_boundary(0xA554, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A555:;
    /* $A555: 03 */ nes_instruction_boundary(0xA555, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A557:;
    /* $A557: EE */ nes_instruction_boundary(0xA557, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A55A:;
    /* $A55A: F3 */ nes_instruction_boundary(0xA55A, 8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A55C:;
    /* $A55C: DA */ nes_instruction_boundary(0xA55C, 2); /* NOP */
label_A55D:;
    /* $A55D: 03 */ nes_instruction_boundary(0xA55D, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A55F:;
    /* $A55F: FE */ nes_instruction_boundary(0xA55F, 7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A562:;
    /* $A562: F3 */ nes_instruction_boundary(0xA562, 8); { uint16_t a=(nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A564:;
    /* $A564: A2 */ nes_instruction_boundary(0xA564, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A566:;
    /* $A566: 07 */ nes_instruction_boundary(0xA566, 5); { uint16_t a=0xE9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: D6 */ nes_instruction_boundary(0xA568, 6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56A:;
    /* $A56A: FB */ nes_instruction_boundary(0xA56A, 7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: 03 */ nes_instruction_boundary(0xA56D, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A56F:;
    /* $A56F: F0 */ nes_instruction_boundary(0xA56F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA56F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ nes_instruction_boundary(0xA571, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B6), 25); return; }
label_A573:;
    /* $A573: F8 */ nes_instruction_boundary(0xA573, 2); g_cpu.D = 1;
label_A574:;
    /* $A574: FE */ nes_instruction_boundary(0xA574, 7); { uint16_t a=(0x4382 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A577:;
    /* $A577: 00 */ nes_instruction_boundary(0xA577, 7); nes_brk_executed(0xA577); return;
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
}

void func_90D5_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90D5_b25");
#endif
label_90D5:;
    /* $90D5: F4 */ nes_instruction_boundary(0x90D5, 4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D7:;
    /* $90D7: 01 */ nes_instruction_boundary(0x90D7, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D9:;
    /* $90D9: F4 */ nes_instruction_boundary(0x90D9, 4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90DB:;
    /* $90DB: 01 */ nes_instruction_boundary(0x90DB, 6); g_cpu.A |= nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: 05 */ nes_instruction_boundary(0x90DD, 3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_90DF:;
    /* $90DF: 11 */ nes_instruction_boundary(0x90DF, 5); g_cpu.A |= nes_read((nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: 01 */ nes_instruction_boundary(0x90E1, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E3:;
    /* $90E3: D3 */ nes_instruction_boundary(0x90E3, 8); { uint16_t a=(nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_90E5:;
    /* $90E5: 01 */ nes_instruction_boundary(0x90E5, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E7:;
    /* $90E7: E2 */ nes_instruction_boundary(0x90E7, 2); /* NOP */
label_90E9:;
    /* $90E9: 01 */ nes_instruction_boundary(0x90E9, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EB:;
    /* $90EB: F2 */ nes_instruction_boundary(0x90EB, 2); /* ILLEGAL $F2 — skip 1 */
label_90EC:;
    /* $90EC: BA */ nes_instruction_boundary(0x90EC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90ED:;
    /* $90ED: 01 */ nes_instruction_boundary(0x90ED, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EF:;
    /* $90EF: 02 */ nes_instruction_boundary(0x90EF, 2); /* ILLEGAL $02 — skip 1 */
label_90F0:;
    /* $90F0: BA */ nes_instruction_boundary(0x90F0, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90F1:;
    /* $90F1: 01 */ nes_instruction_boundary(0x90F1, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90F3:;
    /* $90F3: 00 */ nes_instruction_boundary(0x90F3, 7); nes_brk_executed(0x90F3); return;
}

void func_9C2F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C2F_b25");
#endif
label_9C2F:;
    /* $9C2F: 08 */ nes_instruction_boundary(0x9C2F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9C30:;
    /* $9C30: 80 */ nes_instruction_boundary(0x9C30, 2); /* NOP */
label_9C32:;
    /* $9C32: 0C */ nes_instruction_boundary(0x9C32, 4); (void)nes_read(0xD010); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C35:;
    /* $9C35: 83 */ nes_instruction_boundary(0x9C35, 6); nes_write(nes_read16zp((0xEC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C37:;
    /* $9C37: 10 */ nes_instruction_boundary(0x9C37, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BD9), 25); return; }
label_9C39:;
    /* $9C39: 83 */ nes_instruction_boundary(0x9C39, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C3B:;
    /* $9C3B: 10 */ nes_instruction_boundary(0x9C3B, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BED), 25); return; }
label_9C3D:;
    /* $9C3D: C3 */ nes_instruction_boundary(0x9C3D, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9C3F:;
    /* $9C3F: 10 */ nes_instruction_boundary(0x9C3F, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1BF1), 25); return; }
label_9C41:;
    /* $9C41: 83 */ nes_instruction_boundary(0x9C41, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9C43:;
    /* $9C43: 00 */ nes_instruction_boundary(0x9C43, 7); nes_brk_executed(0x9C43); return;
}

void func_A9C0_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C0_b25");
#endif
label_A9C0:;
    /* $A9C0: DC */ nes_instruction_boundary(0xA9C0, 4); (void)nes_read((0xFA03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C3:;
    /* $A9C3: 06 */ nes_instruction_boundary(0xA9C3, 5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9C5:;
    /* $A9C5: C0 */ nes_instruction_boundary(0xA9C5, 2); { int r=g_cpu.Y-0xF2; g_cpu.C=(g_cpu.Y>=0xF2)?1:0; FLAG_NZ(r&0xFF); }
label_A9C7:;
    /* $A9C7: 06 */ nes_instruction_boundary(0xA9C7, 5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9C9:;
    /* $A9C9: C0 */ nes_instruction_boundary(0xA9C9, 2); { int r=g_cpu.Y-0xEA; g_cpu.C=(g_cpu.Y>=0xEA)?1:0; FLAG_NZ(r&0xFF); }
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
    /* $A9E3: F0 */ nes_instruction_boundary(0xA9E3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x097D), 25); return; }
label_A9E5:;
    /* $A9E5: 03 */ nes_instruction_boundary(0xA9E5, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E7:;
    /* $A9E7: F0 */ nes_instruction_boundary(0xA9E7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0971), 25); return; }
label_A9E9:;
    /* $A9E9: 03 */ nes_instruction_boundary(0xA9E9, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9EB:;
    /* $A9EB: 00 */ nes_instruction_boundary(0xA9EB, 7); nes_brk_executed(0xA9EB); return;
}

void func_A920_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A920_b25");
#endif
label_A920:;
    /* $A920: 1E */ nes_instruction_boundary(0xA920, 7); { uint16_t a=(0x1080 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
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
    /* $A9B2: F0 */ nes_instruction_boundary(0xA9B2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ nes_instruction_boundary(0xA9B4, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ nes_instruction_boundary(0xA9B6, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA940, 1);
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

void func_8B19_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B19_b25");
#endif
label_8B19:;
    /* $8B19: 9A */ nes_instruction_boundary(0x8B19, 2); g_cpu.S = g_cpu.X;
label_8B1A:;
    /* $8B1A: C0 */ nes_instruction_boundary(0x8B1A, 2); { int r=g_cpu.Y-0x9A; g_cpu.C=(g_cpu.Y>=0x9A)?1:0; FLAG_NZ(r&0xFF); }
label_8B1C:;
    /* $8B1C: CA */ nes_instruction_boundary(0x8B1C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8B1D:;
    /* $8B1D: 9A */ nes_instruction_boundary(0x8B1D, 2); g_cpu.S = g_cpu.X;
label_8B1E:;
    /* $8B1E: D0 */ nes_instruction_boundary(0x8B1E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ABA), 25); return; }
label_8B20:;
    /* $8B20: D6 */ nes_instruction_boundary(0x8B20, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B22:;
    /* $8B22: E0 */ nes_instruction_boundary(0x8B22, 2); { int r=g_cpu.X-0x9A; g_cpu.C=(g_cpu.X>=0x9A)?1:0; FLAG_NZ(r&0xFF); }
label_8B24:;
    /* $8B24: EA */ nes_instruction_boundary(0x8B24, 2); /* NOP */
label_8B25:;
    /* $8B25: 9A */ nes_instruction_boundary(0x8B25, 2); g_cpu.S = g_cpu.X;
label_8B26:;
    /* $8B26: F8 */ nes_instruction_boundary(0x8B26, 2); g_cpu.D = 1;
label_8B27:;
    /* $8B27: 9A */ nes_instruction_boundary(0x8B27, 2); g_cpu.S = g_cpu.X;
label_8B28:;
    /* $8B28: 02 */ nes_instruction_boundary(0x8B28, 2); /* ILLEGAL $02 — skip 1 */
label_8B29:;
    /* $8B29: 9B */ nes_instruction_boundary(0x8B29, 5); /* ILLEGAL $9B — skip 3 */
label_8B2C:;
    /* $8B2C: 74 */ nes_instruction_boundary(0x8B2C, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B2E:;
    /* $8B2E: C6 */ nes_instruction_boundary(0x8B2E, 5); { uint16_t a=0x9B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B30:;
    /* $8B30: 18 */ nes_instruction_boundary(0x8B30, 2); g_cpu.C = 0;
label_8B31:;
    /* $8B31: 9C */ nes_instruction_boundary(0x8B31, 5); /* ILLEGAL $9C — skip 3 */
label_8B34:;
    /* $8B34: 3E */ nes_instruction_boundary(0x8B34, 7); { uint16_t a=(0xD29B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B37:;
    /* $8B37: 0B */ nes_instruction_boundary(0x8B37, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8B39:;
    /* $8B39: 02 */ nes_instruction_boundary(0x8B39, 2); /* ILLEGAL $02 — skip 1 */
label_8B3A:;
    /* $8B3A: 92 */ nes_instruction_boundary(0x8B3A, 2); /* ILLEGAL $92 — skip 1 */
label_8B3B:;
    /* $8B3B: 43 */ nes_instruction_boundary(0x8B3B, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B3D:;
    /* $8B3D: F0 */ nes_instruction_boundary(0x8B3D, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AC1), 25); return; }
label_8B3F:;
    /* $8B3F: 43 */ nes_instruction_boundary(0x8B3F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B41:;
    /* $8B41: E0 */ nes_instruction_boundary(0x8B41, 2); { int r=g_cpu.X-0xA0; g_cpu.C=(g_cpu.X>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_8B43:;
    /* $8B43: 03 */ nes_instruction_boundary(0x8B43, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B45:;
    /* $8B45: E0 */ nes_instruction_boundary(0x8B45, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_8B47:;
    /* $8B47: 03 */ nes_instruction_boundary(0x8B47, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B49:;
    /* $8B49: E0 */ nes_instruction_boundary(0x8B49, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_8B4B:;
    /* $8B4B: 43 */ nes_instruction_boundary(0x8B4B, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B4D:;
    /* $8B4D: E0 */ nes_instruction_boundary(0x8B4D, 2); { int r=g_cpu.X-0x90; g_cpu.C=(g_cpu.X>=0x90)?1:0; FLAG_NZ(r&0xFF); }
label_8B4F:;
    /* $8B4F: 43 */ nes_instruction_boundary(0x8B4F, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B51:;
    /* $8B51: F0 */ nes_instruction_boundary(0x8B51, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AD5), 25); return; }
label_8B53:;
    /* $8B53: 03 */ nes_instruction_boundary(0x8B53, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B55:;
    /* $8B55: 02 */ nes_instruction_boundary(0x8B55, 2); /* ILLEGAL $02 — skip 1 */
label_8B56:;
    /* $8B56: 92 */ nes_instruction_boundary(0x8B56, 2); /* ILLEGAL $92 — skip 1 */
label_8B57:;
    /* $8B57: 03 */ nes_instruction_boundary(0x8B57, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B59:;
    /* $8B59: 17 */ nes_instruction_boundary(0x8B59, 6); { uint16_t a=(0x84 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B5B:;
    /* $8B5B: 03 */ nes_instruction_boundary(0x8B5B, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B5D:;
    /* $8B5D: E0 */ nes_instruction_boundary(0x8B5D, 2); { int r=g_cpu.X-0x90; g_cpu.C=(g_cpu.X>=0x90)?1:0; FLAG_NZ(r&0xFF); }
label_8B5F:;
    /* $8B5F: 03 */ nes_instruction_boundary(0x8B5F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B61:;
    /* $8B61: F0 */ nes_instruction_boundary(0x8B61, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B05), 25); return; }
label_8B63:;
    /* $8B63: 03 */ nes_instruction_boundary(0x8B63, 8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B65:;
    /* $8B65: 13 */ nes_instruction_boundary(0x8B65, 8); { uint16_t a=(nes_read16zp(0xE5) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B67:;
    /* $8B67: D8 */ nes_instruction_boundary(0x8B67, 2); g_cpu.D = 0;
label_8B68:;
    /* $8B68: F6 */ nes_instruction_boundary(0x8B68, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B6A:;
    /* $8B6A: 13 */ nes_instruction_boundary(0x8B6A, 8); { uint16_t a=(nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B6C:;
    /* $8B6C: F6 */ nes_instruction_boundary(0x8B6C, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B6E:;
    /* $8B6E: 1E */ nes_instruction_boundary(0x8B6E, 7); { uint16_t a=(0x8C12 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B71:;
    /* $8B71: 43 */ nes_instruction_boundary(0x8B71, 8); { uint16_t a=nes_read16zp((0xDA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B73:;
    /* $8B73: 12 */ nes_instruction_boundary(0x8B73, 2); /* ILLEGAL $12 — skip 1 */
label_8B74:;
    /* $8B74: 8C */ nes_instruction_boundary(0x8B74, 4); nes_write(0xF703, g_cpu.Y);
label_8B77:;
    /* $8B77: F0 */ nes_instruction_boundary(0x8B77, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B25, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B25;
    }
label_8B79:;
    /* $8B79: 02 */ nes_instruction_boundary(0x8B79, 2); /* ILLEGAL $02 — skip 1 */
label_8B7A:;
    /* $8B7A: 04 */ nes_instruction_boundary(0x8B7A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B7C:;
    /* $8B7C: 9A */ nes_instruction_boundary(0x8B7C, 2); g_cpu.S = g_cpu.X;
label_8B7D:;
    /* $8B7D: 02 */ nes_instruction_boundary(0x8B7D, 2); /* ILLEGAL $02 — skip 1 */
label_8B7E:;
    /* $8B7E: F4 */ nes_instruction_boundary(0x8B7E, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B80:;
    /* $8B80: 98 */ nes_instruction_boundary(0x8B80, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B81:;
    /* $8B81: 02 */ nes_instruction_boundary(0x8B81, 2); /* ILLEGAL $02 — skip 1 */
label_8B82:;
    /* $8B82: FB */ nes_instruction_boundary(0x8B82, 7); { uint16_t a=(0xAA10 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8B85:;
    /* $8B85: 02 */ nes_instruction_boundary(0x8B85, 2); /* ILLEGAL $02 — skip 1 */
label_8B86:;
    /* $8B86: FC */ nes_instruction_boundary(0x8B86, 4); (void)nes_read((0xA800 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B89:;
    /* $8B89: 02 */ nes_instruction_boundary(0x8B89, 2); /* ILLEGAL $02 — skip 1 */
label_8B8A:;
    /* $8B8A: 14 */ nes_instruction_boundary(0x8B8A, 4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B8C:;
    /* $8B8C: 8A */ nes_instruction_boundary(0x8B8C, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8B8D:;
    /* $8B8D: 43 */ nes_instruction_boundary(0x8B8D, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B8F:;
    /* $8B8F: F0 */ nes_instruction_boundary(0x8B8F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B19, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B19;
    }
label_8B91:;
    /* $8B91: 43 */ nes_instruction_boundary(0x8B91, 8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B93:;
    /* $8B93: E0 */ nes_instruction_boundary(0x8B93, 2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8B95:;
    /* $8B95: 43 */ nes_instruction_boundary(0x8B95, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B97:;
    /* $8B97: E0 */ nes_instruction_boundary(0x8B97, 2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8B99:;
    /* $8B99: 43 */ nes_instruction_boundary(0x8B99, 8); { uint16_t a=nes_read16zp((0xE4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8B9B:;
    /* $8B9B: F0 */ nes_instruction_boundary(0x8B9B, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B27, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B27;
    }
label_8B9D:;
    /* $8B9D: 03 */ nes_instruction_boundary(0x8B9D, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B9F:;
    /* $8B9F: F0 */ nes_instruction_boundary(0x8B9F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B29, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B29;
    }
label_8BA1:;
    /* $8BA1: 03 */ nes_instruction_boundary(0x8BA1, 8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BA3:;
    /* $8BA3: E0 */ nes_instruction_boundary(0x8BA3, 2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8BA5:;
    /* $8BA5: 03 */ nes_instruction_boundary(0x8BA5, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BA7:;
    /* $8BA7: E0 */ nes_instruction_boundary(0x8BA7, 2); { int r=g_cpu.X-0x94; g_cpu.C=(g_cpu.X>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_8BA9:;
    /* $8BA9: 03 */ nes_instruction_boundary(0x8BA9, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BAB:;
    /* $8BAB: F0 */ nes_instruction_boundary(0x8BAB, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B53, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B53;
    }
label_8BAD:;
    /* $8BAD: 03 */ nes_instruction_boundary(0x8BAD, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BAF:;
    /* $8BAF: E0 */ nes_instruction_boundary(0x8BAF, 2); { int r=g_cpu.X-0xA4; g_cpu.C=(g_cpu.X>=0xA4)?1:0; FLAG_NZ(r&0xFF); }
label_8BB1:;
    /* $8BB1: 03 */ nes_instruction_boundary(0x8BB1, 8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BB3:;
    /* $8BB3: 13 */ nes_instruction_boundary(0x8BB3, 8); { uint16_t a=(nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BB5:;
    /* $8BB5: D9 */ nes_instruction_boundary(0x8BB5, 4); { uint8_t m=nes_read((0x43F6 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8BB8:;
    /* $8BB8: E6 */ nes_instruction_boundary(0x8BB8, 5); { uint16_t a=0xD9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBA:;
    /* $8BBA: F6 */ nes_instruction_boundary(0x8BBA, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBC:;
    /* $8BBC: 16 */ nes_instruction_boundary(0x8BBC, 6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BBE:;
    /* $8BBE: 9C */ nes_instruction_boundary(0x8BBE, 5); /* ILLEGAL $9C — skip 3 */
label_8BC1:;
    /* $8BC1: 12 */ nes_instruction_boundary(0x8BC1, 2); /* ILLEGAL $12 — skip 1 */
label_8BC2:;
    /* $8BC2: 9C */ nes_instruction_boundary(0x8BC2, 5); /* ILLEGAL $9C — skip 3 */
label_8BC5:;
    /* $8BC5: F0 */ nes_instruction_boundary(0x8BC5, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8B73, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B73;
    }
label_8BC7:;
    /* $8BC7: 02 */ nes_instruction_boundary(0x8BC7, 2); /* ILLEGAL $02 — skip 1 */
label_8BC8:;
    /* $8BC8: 04 */ nes_instruction_boundary(0x8BC8, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BCA:;
    /* $8BCA: 9A */ nes_instruction_boundary(0x8BCA, 2); g_cpu.S = g_cpu.X;
label_8BCB:;
    /* $8BCB: 82 */ nes_instruction_boundary(0x8BCB, 2); /* NOP */
label_8BCD:;
    /* $8BCD: 00 */ nes_instruction_boundary(0x8BCD, 7); nes_brk_executed(0x8BCD); return;
}

void func_8ABA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ABA_b25");
#endif
label_8ABA:;
    /* $8ABA: A8 */ nes_instruction_boundary(0x8ABA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8ABB:;
    /* $8ABB: 90 */ nes_instruction_boundary(0x8ABB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A83), 25); return; }
label_8ABD:;
    /* $8ABD: 90 */ nes_instruction_boundary(0x8ABD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A9B), 25); return; }
label_8ABF:;
    /* $8ABF: 90 */ nes_instruction_boundary(0x8ABF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AB3), 25); return; }
label_8AC1:;
    /* $8AC1: 90 */ nes_instruction_boundary(0x8AC1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ABE), 25); return; }
label_8AC3:;
    /* $8AC3: 90 */ nes_instruction_boundary(0x8AC3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8AC9; }
label_8AC5:;
    /* $8AC5: 91 */ nes_instruction_boundary(0x8AC5, 6); nes_write((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC7:;
    /* $8AC7: 91 */ nes_instruction_boundary(0x8AC7, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC9:;
    /* $8AC9: 91 */ nes_instruction_boundary(0x8AC9, 6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACB:;
    /* $8ACB: 91 */ nes_instruction_boundary(0x8ACB, 6); nes_write((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACD:;
    /* $8ACD: 91 */ nes_instruction_boundary(0x8ACD, 6); nes_write((nes_read16zp(0xF4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACF:;
    /* $8ACF: 91 */ nes_instruction_boundary(0x8ACF, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AD1:;
    /* $8AD1: 92 */ nes_instruction_boundary(0x8AD1, 2); /* ILLEGAL $92 — skip 1 */
label_8AD2:;
    /* $8AD2: 88 */ nes_instruction_boundary(0x8AD2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8AD3:;
    /* $8AD3: 92 */ nes_instruction_boundary(0x8AD3, 2); /* ILLEGAL $92 — skip 1 */
label_8AD4:;
    /* $8AD4: D2 */ nes_instruction_boundary(0x8AD4, 2); /* ILLEGAL $D2 — skip 1 */
label_8AD5:;
    /* $8AD5: 92 */ nes_instruction_boundary(0x8AD5, 2); /* ILLEGAL $92 — skip 1 */
label_8AD6:;
    /* $8AD6: 1C */ nes_instruction_boundary(0x8AD6, 4); (void)nes_read((0x6693 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AD9:;
    /* $8AD9: 93 */ nes_instruction_boundary(0x8AD9, 6); /* ILLEGAL $93 — skip 2 */
label_8ADB:;
    /* $8ADB: 93 */ nes_instruction_boundary(0x8ADB, 6); /* ILLEGAL $93 — skip 2 */
label_8ADD:;
    /* $8ADD: 93 */ nes_instruction_boundary(0x8ADD, 6); /* ILLEGAL $93 — skip 2 */
label_8ADF:;
    /* $8ADF: 94 */ nes_instruction_boundary(0x8ADF, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE1:;
    /* $8AE1: 94 */ nes_instruction_boundary(0x8AE1, 4); nes_write((0xFC + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE3:;
    /* $8AE3: 94 */ nes_instruction_boundary(0x8AE3, 4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE5:;
    /* $8AE5: 95 */ nes_instruction_boundary(0x8AE5, 4); nes_write((0xA8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE7:;
    /* $8AE7: 95 */ nes_instruction_boundary(0x8AE7, 4); nes_write((0xFE + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE9:;
    /* $8AE9: 95 */ nes_instruction_boundary(0x8AE9, 4); nes_write((0x54 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AEB:;
    /* $8AEB: 96 */ nes_instruction_boundary(0x8AEB, 4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AED:;
    /* $8AED: 96 */ nes_instruction_boundary(0x8AED, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AEF:;
    /* $8AEF: 96 */ nes_instruction_boundary(0x8AEF, 4); nes_write((0x26 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AF1:;
    /* $8AF1: 97 */ nes_instruction_boundary(0x8AF1, 4); nes_write((0x64 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF3:;
    /* $8AF3: 97 */ nes_instruction_boundary(0x8AF3, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF5:;
    /* $8AF5: 97 */ nes_instruction_boundary(0x8AF5, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF7:;
    /* $8AF7: 97 */ nes_instruction_boundary(0x8AF7, 4); nes_write((0x2E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF9:;
    /* $8AF9: 98 */ nes_instruction_boundary(0x8AF9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFA:;
    /* $8AFA: 74 */ nes_instruction_boundary(0x8AFA, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AFC:;
    /* $8AFC: BA */ nes_instruction_boundary(0x8AFC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8AFD:;
    /* $8AFD: 98 */ nes_instruction_boundary(0x8AFD, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFE:;
    /* $8AFE: F4 */ nes_instruction_boundary(0x8AFE, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B00:;
    /* $8B00: 2E */ nes_instruction_boundary(0x8B00, 6); { uint16_t a=0x6C99; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B03:;
    /* $8B03: 99 */ nes_instruction_boundary(0x8B03, 5); nes_write((0x99AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: E0 */ nes_instruction_boundary(0x8B06, 2); { int r=g_cpu.X-0x99; g_cpu.C=(g_cpu.X>=0x99)?1:0; FLAG_NZ(r&0xFF); }
label_8B08:;
    /* $8B08: 16 */ nes_instruction_boundary(0x8B08, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B0A:;
    /* $8B0A: 4C */ nes_instruction_boundary(0x8B0A, 3); nes_cpu_instruction_boundary(0x829A, 2); call_by_address_tail(0x829A, 25); return;
}

void func_8AC1_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC1_b25");
#endif
label_8AC1:;
    /* $8AC1: 90 */ nes_instruction_boundary(0x8AC1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ABE), 25); return; }
label_8AC3:;
    /* $8AC3: 90 */ nes_instruction_boundary(0x8AC3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8AC9; }
label_8AC5:;
    /* $8AC5: 91 */ nes_instruction_boundary(0x8AC5, 6); nes_write((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC7:;
    /* $8AC7: 91 */ nes_instruction_boundary(0x8AC7, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC9:;
    /* $8AC9: 91 */ nes_instruction_boundary(0x8AC9, 6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACB:;
    /* $8ACB: 91 */ nes_instruction_boundary(0x8ACB, 6); nes_write((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACD:;
    /* $8ACD: 91 */ nes_instruction_boundary(0x8ACD, 6); nes_write((nes_read16zp(0xF4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACF:;
    /* $8ACF: 91 */ nes_instruction_boundary(0x8ACF, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AD1:;
    /* $8AD1: 92 */ nes_instruction_boundary(0x8AD1, 2); /* ILLEGAL $92 — skip 1 */
label_8AD2:;
    /* $8AD2: 88 */ nes_instruction_boundary(0x8AD2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8AD3:;
    /* $8AD3: 92 */ nes_instruction_boundary(0x8AD3, 2); /* ILLEGAL $92 — skip 1 */
label_8AD4:;
    /* $8AD4: D2 */ nes_instruction_boundary(0x8AD4, 2); /* ILLEGAL $D2 — skip 1 */
label_8AD5:;
    /* $8AD5: 92 */ nes_instruction_boundary(0x8AD5, 2); /* ILLEGAL $92 — skip 1 */
label_8AD6:;
    /* $8AD6: 1C */ nes_instruction_boundary(0x8AD6, 4); (void)nes_read((0x6693 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AD9:;
    /* $8AD9: 93 */ nes_instruction_boundary(0x8AD9, 6); /* ILLEGAL $93 — skip 2 */
label_8ADB:;
    /* $8ADB: 93 */ nes_instruction_boundary(0x8ADB, 6); /* ILLEGAL $93 — skip 2 */
label_8ADD:;
    /* $8ADD: 93 */ nes_instruction_boundary(0x8ADD, 6); /* ILLEGAL $93 — skip 2 */
label_8ADF:;
    /* $8ADF: 94 */ nes_instruction_boundary(0x8ADF, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE1:;
    /* $8AE1: 94 */ nes_instruction_boundary(0x8AE1, 4); nes_write((0xFC + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE3:;
    /* $8AE3: 94 */ nes_instruction_boundary(0x8AE3, 4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE5:;
    /* $8AE5: 95 */ nes_instruction_boundary(0x8AE5, 4); nes_write((0xA8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE7:;
    /* $8AE7: 95 */ nes_instruction_boundary(0x8AE7, 4); nes_write((0xFE + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE9:;
    /* $8AE9: 95 */ nes_instruction_boundary(0x8AE9, 4); nes_write((0x54 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AEB:;
    /* $8AEB: 96 */ nes_instruction_boundary(0x8AEB, 4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AED:;
    /* $8AED: 96 */ nes_instruction_boundary(0x8AED, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AEF:;
    /* $8AEF: 96 */ nes_instruction_boundary(0x8AEF, 4); nes_write((0x26 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AF1:;
    /* $8AF1: 97 */ nes_instruction_boundary(0x8AF1, 4); nes_write((0x64 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF3:;
    /* $8AF3: 97 */ nes_instruction_boundary(0x8AF3, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF5:;
    /* $8AF5: 97 */ nes_instruction_boundary(0x8AF5, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF7:;
    /* $8AF7: 97 */ nes_instruction_boundary(0x8AF7, 4); nes_write((0x2E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF9:;
    /* $8AF9: 98 */ nes_instruction_boundary(0x8AF9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFA:;
    /* $8AFA: 74 */ nes_instruction_boundary(0x8AFA, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AFC:;
    /* $8AFC: BA */ nes_instruction_boundary(0x8AFC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8AFD:;
    /* $8AFD: 98 */ nes_instruction_boundary(0x8AFD, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFE:;
    /* $8AFE: F4 */ nes_instruction_boundary(0x8AFE, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B00:;
    /* $8B00: 2E */ nes_instruction_boundary(0x8B00, 6); { uint16_t a=0x6C99; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B03:;
    /* $8B03: 99 */ nes_instruction_boundary(0x8B03, 5); nes_write((0x99AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: E0 */ nes_instruction_boundary(0x8B06, 2); { int r=g_cpu.X-0x99; g_cpu.C=(g_cpu.X>=0x99)?1:0; FLAG_NZ(r&0xFF); }
label_8B08:;
    /* $8B08: 16 */ nes_instruction_boundary(0x8B08, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B0A:;
    /* $8B0A: 4C */ nes_instruction_boundary(0x8B0A, 3); nes_cpu_instruction_boundary(0x829A, 2); call_by_address_tail(0x829A, 25); return;
}

void func_8B05_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B05_b25");
#endif
label_8B05:;
    /* $8B05: 99 */ nes_instruction_boundary(0x8B05, 5); nes_write((0x99E0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B08:;
    /* $8B08: 16 */ nes_instruction_boundary(0x8B08, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B0A:;
    /* $8B0A: 4C */ nes_instruction_boundary(0x8B0A, 3); nes_cpu_instruction_boundary(0x829A, 2); call_by_address_tail(0x829A, 25); return;
}

void func_BD4A_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD4A_b25");
#endif
label_BD4A:;
    /* $BD4A: 9D */ nes_instruction_boundary(0xBD4A, 5); nes_write((0x9D7E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD4D:;
    /* $BD4D: 6C */ nes_instruction_boundary(0xBD4D, 5); { uint16_t _jt = nes_read16_jmpbug(0x519D); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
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
    /* $8611: D0 */ nes_instruction_boundary(0x8611, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8656; }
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
    /* $861A: D0 */ nes_instruction_boundary(0x861A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x061F), 25); return; }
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

void func_95BF_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95BF_b25");
#endif
label_95BF:;
    /* $95BF: F8 */ nes_instruction_boundary(0x95BF, 2); g_cpu.D = 1;
label_95C0:;
    /* $95C0: A8 */ nes_instruction_boundary(0x95C0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_95C1:;
    /* $95C1: C2 */ nes_instruction_boundary(0x95C1, 2); /* NOP */
label_95C3:;
    /* $95C3: F8 */ nes_instruction_boundary(0x95C3, 2); g_cpu.D = 1;
label_95C4:;
    /* $95C4: 98 */ nes_instruction_boundary(0x95C4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_95C5:;
    /* $95C5: 83 */ nes_instruction_boundary(0x95C5, 6); nes_write(nes_read16zp((0xE7 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_95C7:;
    /* $95C7: 1A */ nes_instruction_boundary(0x95C7, 2); /* NOP */
label_95C8:;
    /* $95C8: 92 */ nes_instruction_boundary(0x95C8, 2); /* ILLEGAL $92 — skip 1 */
label_95C9:;
    /* $95C9: C3 */ nes_instruction_boundary(0x95C9, 8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_95CB:;
    /* $95CB: 1A */ nes_instruction_boundary(0x95CB, 2); /* NOP */
label_95CC:;
    /* $95CC: E0 */ nes_instruction_boundary(0x95CC, 2); { int r=g_cpu.X-0xC3; g_cpu.C=(g_cpu.X>=0xC3)?1:0; FLAG_NZ(r&0xFF); }
label_95CE:;
    /* $95CE: F7 */ nes_instruction_boundary(0x95CE, 6); { uint16_t a=(0x1A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95D0:;
    /* $95D0: D0 */ nes_instruction_boundary(0x95D0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1595), 25); return; }
label_95D2:;
    /* $95D2: 0B */ nes_instruction_boundary(0x95D2, 2); g_cpu.A &= 0x1C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_95D4:;
    /* $95D4: C0 */ nes_instruction_boundary(0x95D4, 2); { int r=g_cpu.Y-0xC3; g_cpu.C=(g_cpu.Y>=0xC3)?1:0; FLAG_NZ(r&0xFF); }
label_95D6:;
    /* $95D6: 13 */ nes_instruction_boundary(0x95D6, 8); { uint16_t a=(nes_read16zp(0x1C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95D8:;
    /* $95D8: B0 */ nes_instruction_boundary(0x95D8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x159D), 25); return; }
label_95DA:;
    /* $95DA: 1B */ nes_instruction_boundary(0x95DA, 7); { uint16_t a=(0xA01C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95DD:;
    /* $95DD: C3 */ nes_instruction_boundary(0x95DD, 8); { uint16_t a=nes_read16zp((0x2B + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_95DF:;
    /* $95DF: 0F */ nes_instruction_boundary(0x95DF, 6); { uint16_t a=0xC380; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95E2:;
    /* $95E2: 23 */ nes_instruction_boundary(0x95E2, 8); { uint16_t a=nes_read16zp((0x0F + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_95E4:;
    /* $95E4: 90 */ nes_instruction_boundary(0x95E4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15A9), 25); return; }
label_95E6:;
    /* $95E6: 1B */ nes_instruction_boundary(0x95E6, 7); { uint16_t a=(0xA207 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95E9:;
    /* $95E9: C3 */ nes_instruction_boundary(0x95E9, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_95EB:;
    /* $95EB: 08 */ nes_instruction_boundary(0x95EB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_95EC:;
    /* $95EC: B6 */ nes_instruction_boundary(0x95EC, 4); g_cpu.X = nes_read((0x83 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_95EE:;
    /* $95EE: F0 */ nes_instruction_boundary(0x95EE, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15E8), 25); return; }
label_95F0:;
    /* $95F0: 88 */ nes_instruction_boundary(0x95F0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_95F1:;
    /* $95F1: 83 */ nes_instruction_boundary(0x95F1, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_95F3:;
    /* $95F3: 08 */ nes_instruction_boundary(0x95F3, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_95F4:;
    /* $95F4: A6 */ nes_instruction_boundary(0x95F4, 3); g_cpu.X = nes_read(0x83); FLAG_NZ(g_cpu.X);
label_95F6:;
    /* $95F6: F0 */ nes_instruction_boundary(0x95F6, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_9600; }
label_95F8:;
    /* $95F8: 86 */ nes_instruction_boundary(0x95F8, 3); nes_write(0x83, g_cpu.X);
label_95FA:;
    /* $95FA: F8 */ nes_instruction_boundary(0x95FA, 2); g_cpu.D = 1;
label_95FB:;
    /* $95FB: 08 */ nes_instruction_boundary(0x95FB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_95FC:;
    /* $95FC: 96 */ nes_instruction_boundary(0x95FC, 4); nes_write((0x83 + g_cpu.Y) & 0xFF, g_cpu.X);
label_95FE:;
    /* $95FE: D4 */ nes_instruction_boundary(0x95FE, 4); (void)nes_read((0x15 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9600:;
    /* $9600: F7 */ nes_instruction_boundary(0x9600, 6); { uint16_t a=(0xDA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9602:;
    /* $9602: B4 */ nes_instruction_boundary(0x9602, 4); g_cpu.Y = nes_read((0x02 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9604:;
    /* $9604: F0 */ nes_instruction_boundary(0x9604, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x95EC, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_95EC;
    }
label_9606:;
    /* $9606: C6 */ nes_instruction_boundary(0x9606, 5); { uint16_t a=0x42; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9608:;
    /* $9608: E8 */ nes_instruction_boundary(0x9608, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9609:;
    /* $9609: E6 */ nes_instruction_boundary(0x9609, 5); { uint16_t a=0xD6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_960B:;
    /* $960B: 42 */ nes_instruction_boundary(0x960B, 2); /* ILLEGAL $42 — skip 1 */
label_960C:;
    /* $960C: E8 */ nes_instruction_boundary(0x960C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_960D:;
    /* $960D: F6 */ nes_instruction_boundary(0x960D, 6); { uint16_t a=(0xD6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_960F:;
    /* $960F: C2 */ nes_instruction_boundary(0x960F, 2); /* NOP */
label_9611:;
    /* $9611: F6 */ nes_instruction_boundary(0x9611, 6); { uint16_t a=(0xC6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9613:;
    /* $9613: C2 */ nes_instruction_boundary(0x9613, 2); /* NOP */
label_9615:;
    /* $9615: F6 */ nes_instruction_boundary(0x9615, 6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9617:;
    /* $9617: C2 */ nes_instruction_boundary(0x9617, 2); /* NOP */
label_9619:;
    /* $9619: F7 */ nes_instruction_boundary(0x9619, 6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_961B:;
    /* $961B: C3 */ nes_instruction_boundary(0x961B, 8); { uint16_t a=nes_read16zp((0x12 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_961D:;
    /* $961D: 1A */ nes_instruction_boundary(0x961D, 2); /* NOP */
label_961E:;
    /* $961E: 92 */ nes_instruction_boundary(0x961E, 2); /* ILLEGAL $92 — skip 1 */
label_961F:;
    /* $961F: 83 */ nes_instruction_boundary(0x961F, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9621:;
    /* $9621: 1A */ nes_instruction_boundary(0x9621, 2); /* NOP */
label_9622:;
    /* $9622: E0 */ nes_instruction_boundary(0x9622, 2); { int r=g_cpu.X-0x83; g_cpu.C=(g_cpu.X>=0x83)?1:0; FLAG_NZ(r&0xFF); }
label_9624:;
    /* $9624: 02 */ nes_instruction_boundary(0x9624, 2); /* ILLEGAL $02 — skip 1 */
label_9625:;
    /* $9625: 1A */ nes_instruction_boundary(0x9625, 2); /* NOP */
label_9626:;
    /* $9626: D0 */ nes_instruction_boundary(0x9626, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x15AB), 25); return; }
label_9628:;
    /* $9628: EB */ nes_instruction_boundary(0x9628, 2); { uint8_t m=0x1C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_962A:;
    /* $962A: C0 */ nes_instruction_boundary(0x962A, 2); { int r=g_cpu.Y-0x83; g_cpu.C=(g_cpu.Y>=0x83)?1:0; FLAG_NZ(r&0xFF); }
label_962C:;
    /* $962C: E3 */ nes_instruction_boundary(0x962C, 8); { uint16_t a=nes_read16zp((0x1C + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_962E:;
    /* $962E: B0 */ nes_instruction_boundary(0x962E, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x15B3), 25); return; }
label_9630:;
    /* $9630: DB */ nes_instruction_boundary(0x9630, 7); { uint16_t a=(0xA01C + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9633:;
    /* $9633: 83 */ nes_instruction_boundary(0x9633, 6); nes_write(nes_read16zp((0xCB + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9635:;
    /* $9635: 0F */ nes_instruction_boundary(0x9635, 6); { uint16_t a=0x8380; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9638:;
    /* $9638: D3 */ nes_instruction_boundary(0x9638, 8); { uint16_t a=(nes_read16zp(0x0F) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_963A:;
    /* $963A: 90 */ nes_instruction_boundary(0x963A, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x95BF, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_95BF;
    }
label_963C:;
    /* $963C: DB */ nes_instruction_boundary(0x963C, 7); { uint16_t a=(0xA207 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_963F:;
    /* $963F: 83 */ nes_instruction_boundary(0x963F, 6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9641:;
    /* $9641: 07 */ nes_instruction_boundary(0x9641, 5); { uint16_t a=0xB6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9643:;
    /* $9643: C3 */ nes_instruction_boundary(0x9643, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9645:;
    /* $9645: F7 */ nes_instruction_boundary(0x9645, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9647:;
    /* $9647: C3 */ nes_instruction_boundary(0x9647, 8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9649:;
    /* $9649: 07 */ nes_instruction_boundary(0x9649, 5); { uint16_t a=0xA6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_964B:;
    /* $964B: C3 */ nes_instruction_boundary(0x964B, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_964D:;
    /* $964D: 07 */ nes_instruction_boundary(0x964D, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_964F:;
    /* $964F: C3 */ nes_instruction_boundary(0x964F, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9651:;
    /* $9651: 07 */ nes_instruction_boundary(0x9651, 5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9653:;
    /* $9653: C3 */ nes_instruction_boundary(0x9653, 8); { uint16_t a=nes_read16zp((0xD4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9655:;
    /* $9655: 15 */ nes_instruction_boundary(0x9655, 4); g_cpu.A |= nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9657:;
    /* $9657: DA */ nes_instruction_boundary(0x9657, 2); /* NOP */
label_9658:;
    /* $9658: B4 */ nes_instruction_boundary(0x9658, 4); g_cpu.Y = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_965A:;
    /* $965A: 08 */ nes_instruction_boundary(0x965A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_965B:;
    /* $965B: E6 */ nes_instruction_boundary(0x965B, 5); { uint16_t a=0xC6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_965D:;
    /* $965D: 02 */ nes_instruction_boundary(0x965D, 2); /* ILLEGAL $02 — skip 1 */
label_965E:;
    /* $965E: 10 */ nes_instruction_boundary(0x965E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1646), 25); return; }
label_9660:;
    /* $9660: D6 */ nes_instruction_boundary(0x9660, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9662:;
    /* $9662: 10 */ nes_instruction_boundary(0x9662, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x965A, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_965A;
    }
label_9664:;
    /* $9664: D6 */ nes_instruction_boundary(0x9664, 6); { uint16_t a=(0x82 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9666:;
    /* $9666: 08 */ nes_instruction_boundary(0x9666, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9667:;
    /* $9667: F6 */ nes_instruction_boundary(0x9667, 6); { uint16_t a=(0xC6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9669:;
    /* $9669: 82 */ nes_instruction_boundary(0x9669, 2); /* NOP */
label_966B:;
    /* $966B: F6 */ nes_instruction_boundary(0x966B, 6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_966D:;
    /* $966D: 82 */ nes_instruction_boundary(0x966D, 2); /* NOP */
label_966F:;
    /* $966F: F7 */ nes_instruction_boundary(0x966F, 6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9671:;
    /* $9671: 83 */ nes_instruction_boundary(0x9671, 6); nes_write(nes_read16zp((0xE6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_9673:;
    /* $9673: 1A */ nes_instruction_boundary(0x9673, 2); /* NOP */
label_9674:;
    /* $9674: 92 */ nes_instruction_boundary(0x9674, 2); /* ILLEGAL $92 — skip 1 */
label_9675:;
    /* $9675: C3 */ nes_instruction_boundary(0x9675, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9677:;
    /* $9677: 1A */ nes_instruction_boundary(0x9677, 2); /* NOP */
label_9678:;
    /* $9678: E0 */ nes_instruction_boundary(0x9678, 2); { int r=g_cpu.X-0xC3; g_cpu.C=(g_cpu.X>=0xC3)?1:0; FLAG_NZ(r&0xFF); }
label_967A:;
    /* $967A: F6 */ nes_instruction_boundary(0x967A, 6); { uint16_t a=(0x1A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_967C:;
    /* $967C: D0 */ nes_instruction_boundary(0x967C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9641, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9641;
    }
label_967E:;
    /* $967E: 0D */ nes_instruction_boundary(0x967E, 4); g_cpu.A |= nes_read(0xC01C); FLAG_NZ(g_cpu.A);
label_9681:;
    /* $9681: C3 */ nes_instruction_boundary(0x9681, 8); { uint16_t a=nes_read16zp((0x15 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9683:;
    /* $9683: 1C */ nes_instruction_boundary(0x9683, 4); (void)nes_read((0xC3B0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9686:;
    /* $9686: 1D */ nes_instruction_boundary(0x9686, 4); g_cpu.A |= nes_read((0xA01C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9689:;
    /* $9689: C3 */ nes_instruction_boundary(0x9689, 8); { uint16_t a=nes_read16zp((0x2D + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_968B:;
    /* $968B: 0F */ nes_instruction_boundary(0x968B, 6); { uint16_t a=0xC380; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_968E:;
    /* $968E: 25 */ nes_instruction_boundary(0x968E, 3); g_cpu.A &= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_9690:;
    /* $9690: 90 */ nes_instruction_boundary(0x9690, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x9655, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9655;
    }
label_9692:;
    /* $9692: 1D */ nes_instruction_boundary(0x9692, 4); g_cpu.A |= nes_read((0xA207 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9695:;
    /* $9695: C3 */ nes_instruction_boundary(0x9695, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9697:;
    /* $9697: 07 */ nes_instruction_boundary(0x9697, 5); { uint16_t a=0xB6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9699:;
    /* $9699: 83 */ nes_instruction_boundary(0x9699, 6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_969B:;
    /* $969B: F7 */ nes_instruction_boundary(0x969B, 6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_969D:;
    /* $969D: 83 */ nes_instruction_boundary(0x969D, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_969F:;
    /* $969F: 07 */ nes_instruction_boundary(0x969F, 5); { uint16_t a=0xA6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96A1:;
    /* $96A1: 83 */ nes_instruction_boundary(0x96A1, 6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_96A3:;
    /* $96A3: 07 */ nes_instruction_boundary(0x96A3, 5); { uint16_t a=0x86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96A5:;
    /* $96A5: 83 */ nes_instruction_boundary(0x96A5, 6); nes_write(nes_read16zp((0xF8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_96A7:;
    /* $96A7: 07 */ nes_instruction_boundary(0x96A7, 5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96A9:;
    /* $96A9: 83 */ nes_instruction_boundary(0x96A9, 6); nes_write(nes_read16zp((0xD4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_96AB:;
    /* $96AB: 0F */ nes_instruction_boundary(0x96AB, 6); { uint16_t a=0x00F4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96AE:;
    /* $96AE: BE */ nes_instruction_boundary(0x96AE, 4); g_cpu.X = nes_read((0xEF43 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_96B1:;
    /* $96B1: F4 */ nes_instruction_boundary(0x96B1, 4); (void)nes_read((0xCC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96B3:;
    /* $96B3: 43 */ nes_instruction_boundary(0x96B3, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_96B5:;
    /* $96B5: F2 */ nes_instruction_boundary(0x96B5, 2); /* ILLEGAL $F2 — skip 1 */
label_96B6:;
    /* $96B6: CA */ nes_instruction_boundary(0x96B6, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96B7:;
    /* $96B7: 03 */ nes_instruction_boundary(0x96B7, 8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_96B9:;
    /* $96B9: 10 */ nes_instruction_boundary(0x96B9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9669, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9669;
    }
label_96BB:;
    /* $96BB: 43 */ nes_instruction_boundary(0x96BB, 8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_96BD:;
    /* $96BD: F0 */ nes_instruction_boundary(0x96BD, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x966B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_966B;
    }
label_96BF:;
    /* $96BF: 43 */ nes_instruction_boundary(0x96BF, 8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_96C1:;
    /* $96C1: F0 */ nes_instruction_boundary(0x96C1, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x165F), 25); return; }
label_96C3:;
    /* $96C3: 43 */ nes_instruction_boundary(0x96C3, 8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_96C5:;
    /* $96C5: 00 */ nes_instruction_boundary(0x96C5, 7); nes_brk_executed(0x96C5); return;
}

void func_AB8D_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB8D_b25");
#endif
label_AB8D:;
    /* $AB8D: 90 */ nes_instruction_boundary(0xAB8D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B4E), 25); return; }
label_AB8F:;
    /* $AB8F: 90 */ nes_instruction_boundary(0xAB8F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABF9; }
label_AB91:;
    /* $AB91: 90 */ nes_instruction_boundary(0xAB91, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B18), 25); return; }
label_AB93:;
    /* $AB93: 90 */ nes_instruction_boundary(0xAB93, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABC3; }
label_AB95:;
    /* $AB95: 90 */ nes_instruction_boundary(0xAB95, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABE2; }
label_AB97:;
    /* $AB97: 90 */ nes_instruction_boundary(0xAB97, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xAB8D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AB8D;
    }
label_AB99:;
    /* $AB99: 8F */ nes_instruction_boundary(0xAB99, 4); nes_write(0x9011, g_cpu.A & g_cpu.X); /* SAX */
label_AB9C:;
    /* $AB9C: B2 */ nes_instruction_boundary(0xAB9C, 2); /* ILLEGAL $B2 — skip 1 */
label_AB9D:;
    /* $AB9D: 8F */ nes_instruction_boundary(0xAB9D, 4); nes_write(0x8FD3, g_cpu.A & g_cpu.X); /* SAX */
label_ABA0:;
    /* $ABA0: 78 */ nes_instruction_boundary(0xABA0, 2); g_cpu.I = 1;
label_ABA1:;
    /* $ABA1: 8F */ nes_instruction_boundary(0xABA1, 4); nes_write(0x8F95, g_cpu.A & g_cpu.X); /* SAX */
label_ABA4:;
    /* $ABA4: 3E */ nes_instruction_boundary(0xABA4, 7); { uint16_t a=(0x5B8F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABA7:;
    /* $ABA7: 8F */ nes_instruction_boundary(0xABA7, 4); nes_write(0x8D86, g_cpu.A & g_cpu.X); /* SAX */
label_ABAA:;
    /* $ABAA: 9F */ nes_instruction_boundary(0xABAA, 5); /* ILLEGAL $9F — skip 3 */
label_ABAD:;
    /* $ABAD: 8D */ nes_instruction_boundary(0xABAD, 4); nes_write(0x8D6D, g_cpu.A);
label_ABB0:;
    /* $ABB0: 86 */ nes_instruction_boundary(0xABB0, 3); nes_write(0x8D, g_cpu.X);
label_ABB2:;
    /* $ABB2: 9F */ nes_instruction_boundary(0xABB2, 5); /* ILLEGAL $9F — skip 3 */
label_ABB5:;
    /* $ABB5: 8D */ nes_instruction_boundary(0xABB5, 4); nes_write(0x8DD1, g_cpu.A);
label_ABB8:;
    /* $ABB8: 80 */ nes_instruction_boundary(0xABB8, 2); /* NOP */
label_ABBA:;
    /* $ABBA: A1 */ nes_instruction_boundary(0xABBA, 6); g_cpu.A = nes_read(nes_read16zp((0x8E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABBC:;
    /* $ABBC: C2 */ nes_instruction_boundary(0xABBC, 2); /* NOP */
label_ABBE:;
    /* $ABBE: E3 */ nes_instruction_boundary(0xABBE, 8); { uint16_t a=nes_read16zp((0x8E + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ABC0:;
    /* $ABC0: CC */ nes_instruction_boundary(0xABC0, 4); { uint8_t m=nes_read(0xFD92); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABC3:;
    /* $ABC3: 92 */ nes_instruction_boundary(0xABC3, 2); /* ILLEGAL $92 — skip 1 */
label_ABC4:;
    /* $ABC4: 2E */ nes_instruction_boundary(0xABC4, 6); { uint16_t a=0x5B93; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABC7:;
    /* $ABC7: 93 */ nes_instruction_boundary(0xABC7, 6); /* ILLEGAL $93 — skip 2 */
label_ABC9:;
    /* $ABC9: 92 */ nes_instruction_boundary(0xABC9, 2); /* ILLEGAL $92 — skip 1 */
label_ABCA:;
    /* $ABCA: 5C */ nes_instruction_boundary(0xABCA, 4); (void)nes_read((0x7992 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABCD:;
    /* $ABCD: 92 */ nes_instruction_boundary(0xABCD, 2); /* ILLEGAL $92 — skip 1 */
label_ABCE:;
    /* $ABCE: 92 */ nes_instruction_boundary(0xABCE, 2); /* ILLEGAL $92 — skip 1 */
label_ABCF:;
    /* $ABCF: 92 */ nes_instruction_boundary(0xABCF, 2); /* ILLEGAL $92 — skip 1 */
label_ABD0:;
    /* $ABD0: AF */ nes_instruction_boundary(0xABD0, 4); g_cpu.A = g_cpu.X = nes_read(0xD492); FLAG_NZ(g_cpu.A);
label_ABD3:;
    /* $ABD3: 91 */ nes_instruction_boundary(0xABD3, 6); nes_write((nes_read16zp(0xF9) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABD5:;
    /* $ABD5: 91 */ nes_instruction_boundary(0xABD5, 6); nes_write((nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABD7:;
    /* $ABD7: 92 */ nes_instruction_boundary(0xABD7, 2); /* ILLEGAL $92 — skip 1 */
label_ABD8:;
    /* $ABD8: BB */ nes_instruction_boundary(0xABD8, 4); /* ILLEGAL $BB — skip 3 */
label_ABDB:;
    /* $ABDB: 94 */ nes_instruction_boundary(0xABDB, 4); nes_write((0x79 + g_cpu.X) & 0xFF, g_cpu.Y);
label_ABDD:;
    /* $ABDD: 92 */ nes_instruction_boundary(0xABDD, 2); /* ILLEGAL $92 — skip 1 */
label_ABDE:;
    /* $ABDE: 05 */ nes_instruction_boundary(0xABDE, 3); g_cpu.A |= nes_read(0x95); FLAG_NZ(g_cpu.A);
label_ABE0:;
    /* $ABE0: 26 */ nes_instruction_boundary(0xABE0, 5); { uint16_t a=0x95; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABE2:;
    /* $ABE2: 30 */ nes_instruction_boundary(0xABE2, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B78), 25); return; }
label_ABE4:;
    /* $ABE4: 65 */ nes_instruction_boundary(0xABE4, 3); { uint8_t m=nes_read(0x94); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABE6:;
    /* $ABE6: 86 */ nes_instruction_boundary(0xABE6, 3); nes_write(0x94, g_cpu.X);
label_ABE8:;
    /* $ABE8: 16 */ nes_instruction_boundary(0xABE8, 6); { uint16_t a=(0x91 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABEA:;
    /* $ABEA: 37 */ nes_instruction_boundary(0xABEA, 6); { uint16_t a=(0x91 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_ABEC:;
    /* $ABEC: 58 */ nes_instruction_boundary(0xABEC, 2); g_cpu.I = 0;
label_ABED:;
    /* $ABED: 91 */ nes_instruction_boundary(0xABED, 6); nes_write((nes_read16zp(0x79) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABEF:;
    /* $ABEF: 91 */ nes_instruction_boundary(0xABEF, 6); nes_write((nes_read16zp(0xB7) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABF1:;
    /* $ABF1: 91 */ nes_instruction_boundary(0xABF1, 6); nes_write((nes_read16zp(0x9A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABF3:;
    /* $ABF3: 91 */ nes_instruction_boundary(0xABF3, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABF5:;
    /* $ABF5: 8F */ nes_instruction_boundary(0xABF5, 4); nes_write(0x8F5B, g_cpu.A & g_cpu.X); /* SAX */
label_ABF8:;
    /* $ABF8: 78 */ nes_instruction_boundary(0xABF8, 2); g_cpu.I = 1;
label_ABF9:;
    /* $ABF9: 8F */ nes_instruction_boundary(0xABF9, 4); nes_write(0x8F95, g_cpu.A & g_cpu.X); /* SAX */
label_ABFC:;
    /* $ABFC: B2 */ nes_instruction_boundary(0xABFC, 2); /* ILLEGAL $B2 — skip 1 */
label_ABFD:;
    /* $ABFD: 8F */ nes_instruction_boundary(0xABFD, 4); nes_write(0x8FD3, g_cpu.A & g_cpu.X); /* SAX */
label_AC00:;
    /* $AC00: F4 */ nes_instruction_boundary(0xAC00, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC02:;
    /* $AC02: 11 */ nes_instruction_boundary(0xAC02, 5); g_cpu.A |= nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC04:;
    /* $AC04: 2E */ nes_instruction_boundary(0xAC04, 6); { uint16_t a=0x4B90; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC07:;
    /* $AC07: 90 */ nes_instruction_boundary(0xAC07, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC71; }
label_AC09:;
    /* $AC09: 90 */ nes_instruction_boundary(0xAC09, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B90), 25); return; }
label_AC0B:;
    /* $AC0B: 90 */ nes_instruction_boundary(0xAC0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BAF), 25); return; }
label_AC0D:;
    /* $AC0D: 90 */ nes_instruction_boundary(0xAC0D, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xABCE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_ABCE;
    }
label_AC0F:;
    /* $AC0F: 90 */ nes_instruction_boundary(0xAC0F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0C15), 25); return; }
label_AC11:;
    /* $AC11: 8F */ nes_instruction_boundary(0xAC11, 4); nes_write(0x8F21, g_cpu.A & g_cpu.X); /* SAX */
label_AC14:;
    /* $AC14: DC */ nes_instruction_boundary(0xAC14, 4); (void)nes_read((0xF990 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC17:;
    /* $AC17: 90 */ nes_instruction_boundary(0xAC17, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BA5), 25); return; }
label_AC19:;
    /* $AC19: 93 */ nes_instruction_boundary(0xAC19, 6); /* ILLEGAL $93 — skip 2 */
label_AC1B:;
    /* $AC1B: 93 */ nes_instruction_boundary(0xAC1B, 6); /* ILLEGAL $93 — skip 2 */
label_AC1D:;
    /* $AC1D: 93 */ nes_instruction_boundary(0xAC1D, 6); /* ILLEGAL $93 — skip 2 */
label_AC1F:;
    /* $AC1F: 94 */ nes_instruction_boundary(0xAC1F, 4); nes_write((0x5C + g_cpu.X) & 0xFF, g_cpu.Y);
label_AC21:;
    /* $AC21: 95 */ nes_instruction_boundary(0xAC21, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_AC23:;
    /* $AC23: 95 */ nes_instruction_boundary(0xAC23, 4); nes_write((0xF0 + g_cpu.X) & 0xFF, g_cpu.A);
label_AC25:;
    /* $AC25: 95 */ nes_instruction_boundary(0xAC25, 4); nes_write((0xB7 + g_cpu.X) & 0xFF, g_cpu.A);
label_AC27:;
    /* $AC27: 91 */ nes_instruction_boundary(0xAC27, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC29:;
    /* $AC29: F4 */ nes_instruction_boundary(0xAC29, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC2B:;
    /* $AC2B: F6 */ nes_instruction_boundary(0xAC2B, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC2D:;
    /* $AC2D: FC */ nes_instruction_boundary(0xAC2D, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC30:;
    /* $AC30: 43 */ nes_instruction_boundary(0xAC30, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC32:;
    /* $AC32: EE */ nes_instruction_boundary(0xAC32, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC35:;
    /* $AC35: F4 */ nes_instruction_boundary(0xAC35, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC37:;
    /* $AC37: F8 */ nes_instruction_boundary(0xAC37, 2); g_cpu.D = 1;
label_AC38:;
    /* $AC38: 43 */ nes_instruction_boundary(0xAC38, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC3A:;
    /* $AC3A: FE */ nes_instruction_boundary(0xAC3A, 7); { uint16_t a=(0x43E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC3D:;
    /* $AC3D: 04 */ nes_instruction_boundary(0xAC3D, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC3F:;
    /* $AC3F: F2 */ nes_instruction_boundary(0xAC3F, 2); /* ILLEGAL $F2 — skip 1 */
label_AC40:;
    /* $AC40: 43 */ nes_instruction_boundary(0xAC40, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC42:;
    /* $AC42: 04 */ nes_instruction_boundary(0xAC42, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC44:;
    /* $AC44: F6 */ nes_instruction_boundary(0xAC44, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC46:;
    /* $AC46: FC */ nes_instruction_boundary(0xAC46, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC49:;
    /* $AC49: 03 */ nes_instruction_boundary(0xAC49, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC4B:;
    /* $AC4B: EE */ nes_instruction_boundary(0xAC4B, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC4E:;
    /* $AC4E: 04 */ nes_instruction_boundary(0xAC4E, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC50:;
    /* $AC50: F8 */ nes_instruction_boundary(0xAC50, 2); g_cpu.D = 1;
label_AC51:;
    /* $AC51: 03 */ nes_instruction_boundary(0xAC51, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC53:;
    /* $AC53: FE */ nes_instruction_boundary(0xAC53, 7); { uint16_t a=(0x03E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC56:;
    /* $AC56: F4 */ nes_instruction_boundary(0xAC56, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC58:;
    /* $AC58: F2 */ nes_instruction_boundary(0xAC58, 2); /* ILLEGAL $F2 — skip 1 */
label_AC59:;
    /* $AC59: 03 */ nes_instruction_boundary(0xAC59, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC5B:;
    /* $AC5B: F4 */ nes_instruction_boundary(0xAC5B, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC5D:;
    /* $AC5D: F6 */ nes_instruction_boundary(0xAC5D, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC5F:;
    /* $AC5F: FC */ nes_instruction_boundary(0xAC5F, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC62:;
    /* $AC62: 43 */ nes_instruction_boundary(0xAC62, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC64:;
    /* $AC64: EE */ nes_instruction_boundary(0xAC64, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC67:;
    /* $AC67: F4 */ nes_instruction_boundary(0xAC67, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC69:;
    /* $AC69: 9E */ nes_instruction_boundary(0xAC69, 5); /* ILLEGAL $9E — skip 3 */
label_AC6C:;
    /* $AC6C: FE */ nes_instruction_boundary(0xAC6C, 7); { uint16_t a=(0x43EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC6F:;
    /* $AC6F: 04 */ nes_instruction_boundary(0xAC6F, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC71:;
    /* $AC71: 9C */ nes_instruction_boundary(0xAC71, 5); /* ILLEGAL $9C — skip 3 */
label_AC74:;
    /* $AC74: 04 */ nes_instruction_boundary(0xAC74, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC76:;
    /* $AC76: F6 */ nes_instruction_boundary(0xAC76, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC78:;
    /* $AC78: FC */ nes_instruction_boundary(0xAC78, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC7B:;
    /* $AC7B: 03 */ nes_instruction_boundary(0xAC7B, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC7D:;
    /* $AC7D: EE */ nes_instruction_boundary(0xAC7D, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC80:;
    /* $AC80: 04 */ nes_instruction_boundary(0xAC80, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC82:;
    /* $AC82: 9E */ nes_instruction_boundary(0xAC82, 5); /* ILLEGAL $9E — skip 3 */
label_AC85:;
    /* $AC85: FE */ nes_instruction_boundary(0xAC85, 7); { uint16_t a=(0x03EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC88:;
    /* $AC88: F4 */ nes_instruction_boundary(0xAC88, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC8A:;
    /* $AC8A: 9C */ nes_instruction_boundary(0xAC8A, 5); /* ILLEGAL $9C — skip 3 */
label_AC8D:;
    /* $AC8D: F4 */ nes_instruction_boundary(0xAC8D, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC8F:;
    /* $AC8F: F6 */ nes_instruction_boundary(0xAC8F, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC91:;
    /* $AC91: FC */ nes_instruction_boundary(0xAC91, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC94:;
    /* $AC94: 43 */ nes_instruction_boundary(0xAC94, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC96:;
    /* $AC96: EE */ nes_instruction_boundary(0xAC96, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC99:;
    /* $AC99: F4 */ nes_instruction_boundary(0xAC99, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC9B:;
    /* $AC9B: F8 */ nes_instruction_boundary(0xAC9B, 2); g_cpu.D = 1;
label_AC9C:;
    /* $AC9C: 43 */ nes_instruction_boundary(0xAC9C, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC9E:;
    /* $AC9E: FE */ nes_instruction_boundary(0xAC9E, 7); { uint16_t a=(0x43EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACA1:;
    /* $ACA1: 04 */ nes_instruction_boundary(0xACA1, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACA3:;
    /* $ACA3: 9C */ nes_instruction_boundary(0xACA3, 5); /* ILLEGAL $9C — skip 3 */
label_ACA6:;
    /* $ACA6: 04 */ nes_instruction_boundary(0xACA6, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACA8:;
    /* $ACA8: F6 */ nes_instruction_boundary(0xACA8, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACAA:;
    /* $ACAA: FC */ nes_instruction_boundary(0xACAA, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACAD:;
    /* $ACAD: 03 */ nes_instruction_boundary(0xACAD, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACAF:;
    /* $ACAF: EE */ nes_instruction_boundary(0xACAF, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACB2:;
    /* $ACB2: 04 */ nes_instruction_boundary(0xACB2, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACB4:;
    /* $ACB4: F8 */ nes_instruction_boundary(0xACB4, 2); g_cpu.D = 1;
label_ACB5:;
    /* $ACB5: 03 */ nes_instruction_boundary(0xACB5, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACB7:;
    /* $ACB7: FE */ nes_instruction_boundary(0xACB7, 7); { uint16_t a=(0x03EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACBA:;
    /* $ACBA: F4 */ nes_instruction_boundary(0xACBA, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACBC:;
    /* $ACBC: 9C */ nes_instruction_boundary(0xACBC, 5); /* ILLEGAL $9C — skip 3 */
label_ACBF:;
    /* $ACBF: F4 */ nes_instruction_boundary(0xACBF, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACC1:;
    /* $ACC1: F6 */ nes_instruction_boundary(0xACC1, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACC3:;
    /* $ACC3: FC */ nes_instruction_boundary(0xACC3, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACC6:;
    /* $ACC6: 43 */ nes_instruction_boundary(0xACC6, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACC8:;
    /* $ACC8: EE */ nes_instruction_boundary(0xACC8, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACCB:;
    /* $ACCB: F4 */ nes_instruction_boundary(0xACCB, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACCD:;
    /* $ACCD: 9E */ nes_instruction_boundary(0xACCD, 5); /* ILLEGAL $9E — skip 3 */
label_ACD0:;
    /* $ACD0: FE */ nes_instruction_boundary(0xACD0, 7); { uint16_t a=(0x43E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACD3:;
    /* $ACD3: 04 */ nes_instruction_boundary(0xACD3, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACD5:;
    /* $ACD5: F2 */ nes_instruction_boundary(0xACD5, 2); /* ILLEGAL $F2 — skip 1 */
label_ACD6:;
    /* $ACD6: 43 */ nes_instruction_boundary(0xACD6, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACD8:;
    /* $ACD8: 04 */ nes_instruction_boundary(0xACD8, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACDA:;
    /* $ACDA: F6 */ nes_instruction_boundary(0xACDA, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACDC:;
    /* $ACDC: FC */ nes_instruction_boundary(0xACDC, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACDF:;
    /* $ACDF: 03 */ nes_instruction_boundary(0xACDF, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACE1:;
    /* $ACE1: EE */ nes_instruction_boundary(0xACE1, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACE4:;
    /* $ACE4: 04 */ nes_instruction_boundary(0xACE4, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE6:;
    /* $ACE6: 9E */ nes_instruction_boundary(0xACE6, 5); /* ILLEGAL $9E — skip 3 */
label_ACE9:;
    /* $ACE9: FE */ nes_instruction_boundary(0xACE9, 7); { uint16_t a=(0x03E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACEC:;
    /* $ACEC: F4 */ nes_instruction_boundary(0xACEC, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACEE:;
    /* $ACEE: F2 */ nes_instruction_boundary(0xACEE, 2); /* ILLEGAL $F2 — skip 1 */
label_ACEF:;
    /* $ACEF: 03 */ nes_instruction_boundary(0xACEF, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACF1:;
    /* $ACF1: 04 */ nes_instruction_boundary(0xACF1, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACF3:;
    /* $ACF3: 98 */ nes_instruction_boundary(0xACF3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ACF4:;
    /* $ACF4: 43 */ nes_instruction_boundary(0xACF4, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACF6:;
    /* $ACF6: FE */ nes_instruction_boundary(0xACF6, 7); { uint16_t a=(0x43FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACF9:;
    /* $ACF9: FC */ nes_instruction_boundary(0xACF9, 4); (void)nes_read((0xB8FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACFC:;
    /* $ACFC: 43 */ nes_instruction_boundary(0xACFC, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACFE:;
    /* $ACFE: EE */ nes_instruction_boundary(0xACFE, 6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD01:;
    /* $AD01: 04 */ nes_instruction_boundary(0xAD01, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD03:;
    /* $AD03: DE */ nes_instruction_boundary(0xAD03, 7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD06:;
    /* $AD06: EE */ nes_instruction_boundary(0xAD06, 6); { uint16_t a=0x43CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD09:;
    /* $AD09: 06 */ nes_instruction_boundary(0xAD09, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD0B:;
    /* $AD0B: FE */ nes_instruction_boundary(0xAD0B, 7); { uint16_t a=(0x0398 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD0E:;
    /* $AD0E: 04 */ nes_instruction_boundary(0xAD0E, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD10:;
    /* $AD10: FE */ nes_instruction_boundary(0xAD10, 7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD13:;
    /* $AD13: FE */ nes_instruction_boundary(0xAD13, 7); { uint16_t a=(0x03B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD16:;
    /* $AD16: 04 */ nes_instruction_boundary(0xAD16, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD18:;
    /* $AD18: DE */ nes_instruction_boundary(0xAD18, 7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD1B:;
    /* $AD1B: EE */ nes_instruction_boundary(0xAD1B, 6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD1E:;
    /* $AD1E: FC */ nes_instruction_boundary(0xAD1E, 4); (void)nes_read((0xCEEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD21:;
    /* $AD21: 03 */ nes_instruction_boundary(0xAD21, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: 04 */ nes_instruction_boundary(0xAD23, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD25:;
    /* $AD25: E0 */ nes_instruction_boundary(0xAD25, 2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_AD27:;
    /* $AD27: 04 */ nes_instruction_boundary(0xAD27, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD29:;
    /* $AD29: E2 */ nes_instruction_boundary(0xAD29, 2); /* NOP */
label_AD2B:;
    /* $AD2B: F4 */ nes_instruction_boundary(0xAD2B, 4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD2D:;
    /* $AD2D: FC */ nes_instruction_boundary(0xAD2D, 4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD30:;
    /* $AD30: F2 */ nes_instruction_boundary(0xAD30, 2); /* ILLEGAL $F2 — skip 1 */
label_AD31:;
    /* $AD31: EC */ nes_instruction_boundary(0xAD31, 4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD34:;
    /* $AD34: 02 */ nes_instruction_boundary(0xAD34, 2); /* ILLEGAL $02 — skip 1 */
label_AD35:;
    /* $AD35: FC */ nes_instruction_boundary(0xAD35, 4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD38:;
    /* $AD38: 02 */ nes_instruction_boundary(0xAD38, 2); /* ILLEGAL $02 — skip 1 */
label_AD39:;
    /* $AD39: EC */ nes_instruction_boundary(0xAD39, 4); { uint8_t m=nes_read(0x06C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD3C:;
    /* $AD3C: F4 */ nes_instruction_boundary(0xAD3C, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD3E:;
    /* $AD3E: E0 */ nes_instruction_boundary(0xAD3E, 2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_AD40:;
    /* $AD40: F4 */ nes_instruction_boundary(0xAD40, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD42:;
    /* $AD42: E2 */ nes_instruction_boundary(0xAD42, 2); /* NOP */
label_AD44:;
    /* $AD44: 04 */ nes_instruction_boundary(0xAD44, 3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD46:;
    /* $AD46: FC */ nes_instruction_boundary(0xAD46, 4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD49:;
    /* $AD49: F2 */ nes_instruction_boundary(0xAD49, 2); /* ILLEGAL $F2 — skip 1 */
label_AD4A:;
    /* $AD4A: EC */ nes_instruction_boundary(0xAD4A, 4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD4D:;
    /* $AD4D: 02 */ nes_instruction_boundary(0xAD4D, 2); /* ILLEGAL $02 — skip 1 */
label_AD4E:;
    /* $AD4E: FC */ nes_instruction_boundary(0xAD4E, 4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD51:;
    /* $AD51: 02 */ nes_instruction_boundary(0xAD51, 2); /* ILLEGAL $02 — skip 1 */
label_AD52:;
    /* $AD52: EC */ nes_instruction_boundary(0xAD52, 4); { uint8_t m=nes_read(0x0683); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD55:;
    /* $AD55: 04 */ nes_instruction_boundary(0xAD55, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD57:;
    /* $AD57: 88 */ nes_instruction_boundary(0xAD57, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AD58:;
    /* $AD58: C3 */ nes_instruction_boundary(0xAD58, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD5A:;
    /* $AD5A: F6 */ nes_instruction_boundary(0xAD5A, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD5C:;
    /* $AD5C: C3 */ nes_instruction_boundary(0xAD5C, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD5E:;
    /* $AD5E: F6 */ nes_instruction_boundary(0xAD5E, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD60:;
    /* $AD60: C3 */ nes_instruction_boundary(0xAD60, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD62:;
    /* $AD62: 06 */ nes_instruction_boundary(0xAD62, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD64:;
    /* $AD64: C3 */ nes_instruction_boundary(0xAD64, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD66:;
    /* $AD66: 06 */ nes_instruction_boundary(0xAD66, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD68:;
    /* $AD68: 83 */ nes_instruction_boundary(0xAD68, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD6A:;
    /* $AD6A: 06 */ nes_instruction_boundary(0xAD6A, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD6C:;
    /* $AD6C: C3 */ nes_instruction_boundary(0xAD6C, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD6E:;
    /* $AD6E: F4 */ nes_instruction_boundary(0xAD6E, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD70:;
    /* $AD70: 88 */ nes_instruction_boundary(0xAD70, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AD71:;
    /* $AD71: 83 */ nes_instruction_boundary(0xAD71, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD73:;
    /* $AD73: F6 */ nes_instruction_boundary(0xAD73, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD75:;
    /* $AD75: 83 */ nes_instruction_boundary(0xAD75, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD77:;
    /* $AD77: F6 */ nes_instruction_boundary(0xAD77, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD79:;
    /* $AD79: 83 */ nes_instruction_boundary(0xAD79, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD7B:;
    /* $AD7B: 06 */ nes_instruction_boundary(0xAD7B, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD7D:;
    /* $AD7D: 83 */ nes_instruction_boundary(0xAD7D, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD7F:;
    /* $AD7F: 06 */ nes_instruction_boundary(0xAD7F, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD81:;
    /* $AD81: C3 */ nes_instruction_boundary(0xAD81, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD83:;
    /* $AD83: 06 */ nes_instruction_boundary(0xAD83, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD85:;
    /* $AD85: 83 */ nes_instruction_boundary(0xAD85, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD87:;
    /* $AD87: 04 */ nes_instruction_boundary(0xAD87, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD89:;
    /* $AD89: 86 */ nes_instruction_boundary(0xAD89, 3); nes_write(0x43, g_cpu.X);
label_AD8B:;
    /* $AD8B: FC */ nes_instruction_boundary(0xAD8B, 4); (void)nes_read((0xE4EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD8E:;
    /* $AD8E: 43 */ nes_instruction_boundary(0xAD8E, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AD90:;
    /* $AD90: EE */ nes_instruction_boundary(0xAD90, 6); { uint16_t a=0x43F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD93:;
    /* $AD93: F4 */ nes_instruction_boundary(0xAD93, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD95:;
    /* $AD95: FA */ nes_instruction_boundary(0xAD95, 2); /* NOP */
label_AD96:;
    /* $AD96: C3 */ nes_instruction_boundary(0xAD96, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD98:;
    /* $AD98: FE */ nes_instruction_boundary(0xAD98, 7); { uint16_t a=(0xC3EA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD9B:;
    /* $AD9B: 04 */ nes_instruction_boundary(0xAD9B, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD9D:;
    /* $AD9D: FA */ nes_instruction_boundary(0xAD9D, 2); /* NOP */
label_AD9E:;
    /* $AD9E: 83 */ nes_instruction_boundary(0xAD9E, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADA0:;
    /* $ADA0: F4 */ nes_instruction_boundary(0xADA0, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADA2:;
    /* $ADA2: 86 */ nes_instruction_boundary(0xADA2, 3); nes_write(0x03, g_cpu.X);
label_ADA4:;
    /* $ADA4: FC */ nes_instruction_boundary(0xADA4, 4); (void)nes_read((0xE4EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADA7:;
    /* $ADA7: 03 */ nes_instruction_boundary(0xADA7, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADA9:;
    /* $ADA9: EE */ nes_instruction_boundary(0xADA9, 6); { uint16_t a=0x03F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADAC:;
    /* $ADAC: 04 */ nes_instruction_boundary(0xADAC, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADAE:;
    /* $ADAE: FA */ nes_instruction_boundary(0xADAE, 2); /* NOP */
label_ADAF:;
    /* $ADAF: 83 */ nes_instruction_boundary(0xADAF, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADB1:;
    /* $ADB1: FE */ nes_instruction_boundary(0xADB1, 7); { uint16_t a=(0x83EA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADB4:;
    /* $ADB4: F4 */ nes_instruction_boundary(0xADB4, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADB6:;
    /* $ADB6: FA */ nes_instruction_boundary(0xADB6, 2); /* NOP */
label_ADB7:;
    /* $ADB7: C3 */ nes_instruction_boundary(0xADB7, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADB9:;
    /* $ADB9: F4 */ nes_instruction_boundary(0xADB9, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADBB:;
    /* $ADBB: 98 */ nes_instruction_boundary(0xADBB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ADBC:;
    /* $ADBC: 83 */ nes_instruction_boundary(0xADBC, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADBE:;
    /* $ADBE: F6 */ nes_instruction_boundary(0xADBE, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC0:;
    /* $ADC0: 83 */ nes_instruction_boundary(0xADC0, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC2:;
    /* $ADC2: F6 */ nes_instruction_boundary(0xADC2, 6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC4:;
    /* $ADC4: 83 */ nes_instruction_boundary(0xADC4, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC6:;
    /* $ADC6: 06 */ nes_instruction_boundary(0xADC6, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC8:;
    /* $ADC8: 83 */ nes_instruction_boundary(0xADC8, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADCA:;
    /* $ADCA: 06 */ nes_instruction_boundary(0xADCA, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADCC:;
    /* $ADCC: C3 */ nes_instruction_boundary(0xADCC, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADCE:;
    /* $ADCE: 06 */ nes_instruction_boundary(0xADCE, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD0:;
    /* $ADD0: 83 */ nes_instruction_boundary(0xADD0, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADD2:;
    /* $ADD2: 04 */ nes_instruction_boundary(0xADD2, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADD4:;
    /* $ADD4: 98 */ nes_instruction_boundary(0xADD4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ADD5:;
    /* $ADD5: C3 */ nes_instruction_boundary(0xADD5, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADD7:;
    /* $ADD7: F6 */ nes_instruction_boundary(0xADD7, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD9:;
    /* $ADD9: C3 */ nes_instruction_boundary(0xADD9, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDB:;
    /* $ADDB: F6 */ nes_instruction_boundary(0xADDB, 6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADDD:;
    /* $ADDD: C3 */ nes_instruction_boundary(0xADDD, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDF:;
    /* $ADDF: 06 */ nes_instruction_boundary(0xADDF, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE1:;
    /* $ADE1: C3 */ nes_instruction_boundary(0xADE1, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADE3:;
    /* $ADE3: 06 */ nes_instruction_boundary(0xADE3, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE5:;
    /* $ADE5: 83 */ nes_instruction_boundary(0xADE5, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADE7:;
    /* $ADE7: 06 */ nes_instruction_boundary(0xADE7, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE9:;
    /* $ADE9: C3 */ nes_instruction_boundary(0xADE9, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADEB:;
    /* $ADEB: F4 */ nes_instruction_boundary(0xADEB, 4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADED:;
    /* $ADED: E0 */ nes_instruction_boundary(0xADED, 2); { int r=g_cpu.X-0x83; g_cpu.C=(g_cpu.X>=0x83)?1:0; FLAG_NZ(r&0xFF); }
label_ADEF:;
    /* $ADEF: F4 */ nes_instruction_boundary(0xADEF, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF1:;
    /* $ADF1: E2 */ nes_instruction_boundary(0xADF1, 2); /* NOP */
label_ADF3:;
    /* $ADF3: 04 */ nes_instruction_boundary(0xADF3, 3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF5:;
    /* $ADF5: FC */ nes_instruction_boundary(0xADF5, 4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF8:;
    /* $ADF8: F2 */ nes_instruction_boundary(0xADF8, 2); /* ILLEGAL $F2 — skip 1 */
label_ADF9:;
    /* $ADF9: EC */ nes_instruction_boundary(0xADF9, 4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ADFC:;
    /* $ADFC: 02 */ nes_instruction_boundary(0xADFC, 2); /* ILLEGAL $02 — skip 1 */
label_ADFD:;
    /* $ADFD: FC */ nes_instruction_boundary(0xADFD, 4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE00:;
    /* $AE00: 02 */ nes_instruction_boundary(0xAE00, 2); /* ILLEGAL $02 — skip 1 */
label_AE01:;
    /* $AE01: EC */ nes_instruction_boundary(0xAE01, 4); { uint8_t m=nes_read(0x0683); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE04:;
    /* $AE04: 04 */ nes_instruction_boundary(0xAE04, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE06:;
    /* $AE06: E0 */ nes_instruction_boundary(0xAE06, 2); { int r=g_cpu.X-0xC3; g_cpu.C=(g_cpu.X>=0xC3)?1:0; FLAG_NZ(r&0xFF); }
label_AE08:;
    /* $AE08: 04 */ nes_instruction_boundary(0xAE08, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0A:;
    /* $AE0A: E2 */ nes_instruction_boundary(0xAE0A, 2); /* NOP */
label_AE0C:;
    /* $AE0C: F4 */ nes_instruction_boundary(0xAE0C, 4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0E:;
    /* $AE0E: FC */ nes_instruction_boundary(0xAE0E, 4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE11:;
    /* $AE11: F2 */ nes_instruction_boundary(0xAE11, 2); /* ILLEGAL $F2 — skip 1 */
label_AE12:;
    /* $AE12: EC */ nes_instruction_boundary(0xAE12, 4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE15:;
    /* $AE15: 02 */ nes_instruction_boundary(0xAE15, 2); /* ILLEGAL $02 — skip 1 */
label_AE16:;
    /* $AE16: FC */ nes_instruction_boundary(0xAE16, 4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE19:;
    /* $AE19: 02 */ nes_instruction_boundary(0xAE19, 2); /* ILLEGAL $02 — skip 1 */
label_AE1A:;
    /* $AE1A: EC */ nes_instruction_boundary(0xAE1A, 4); { uint8_t m=nes_read(0x06C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE1D:;
    /* $AE1D: F4 */ nes_instruction_boundary(0xAE1D, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE1F:;
    /* $AE1F: 88 */ nes_instruction_boundary(0xAE1F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE20:;
    /* $AE20: 03 */ nes_instruction_boundary(0xAE20, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE22:;
    /* $AE22: FE */ nes_instruction_boundary(0xAE22, 7); { uint16_t a=(0x03FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE25:;
    /* $AE25: FC */ nes_instruction_boundary(0xAE25, 4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE28:;
    /* $AE28: 03 */ nes_instruction_boundary(0xAE28, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE2A:;
    /* $AE2A: EE */ nes_instruction_boundary(0xAE2A, 6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE2D:;
    /* $AE2D: F4 */ nes_instruction_boundary(0xAE2D, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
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
label_B63D:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B645:; return;
label_B648:; return;
label_B64A:; return;
label_B64B:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B659:; return;
label_B65B:; return;
label_B65D:; return;
label_B65F:; return;
label_B660:; return;
label_B663:; return;
label_B664:; return;
label_B666:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66B:; return;
label_B66C:; return;
label_B66F:; return;
label_B670:; return;
label_B672:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B679:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B683:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B691:; return;
label_B692:; return;
label_B695:; return;
label_B696:; return;
label_B698:; return;
label_B699:; return;
label_B69A:; return;
label_B69C:; return;
label_B69D:; return;
label_B69E:; return;
label_B6A1:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A6:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B8:; return;
label_B6BB:; return;
label_B6BC:; return;
label_B6BF:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C4:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6D0:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6D9:; return;
label_B6DC:; return;
label_B6DD:; return;
label_B6E0:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E5:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70E:; return;
label_B70F:; return;
label_B712:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B71A:; return;
label_B71B:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72C:; return;
label_B72E:; return;
label_B72F:; return;
label_B730:; return;
label_B732:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B738:; return;
label_B739:; return;
label_B73C:; return;
label_B73D:; return;
label_B740:; return;
label_B741:; return;
label_B744:; return;
label_B745:; return;
label_B748:; return;
label_B749:; return;
label_B74C:; return;
label_B74E:; return;
label_B74F:; return;
label_B750:; return;
label_B751:; return;
label_B754:; return;
label_B756:; return;
label_B759:; return;
label_B75B:; return;
label_B75D:; return;
label_B75F:; return;
label_B761:; return;
label_B762:; return;
label_B765:; return;
label_B766:; return;
label_B769:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77B:; return;
label_B77E:; return;
label_B77F:; return;
label_B782:; return;
label_B783:; return;
label_B786:; return;
label_B788:; return;
label_B789:; return;
label_B78A:; return;
label_B78B:; return;
label_B78E:; return;
label_B78F:; return;
label_B792:; return;
label_B794:; return;
label_B797:; return;
label_B798:; return;
label_B79A:; return;
label_B79D:; return;
label_B79F:; return;
label_B7A0:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7AF:; return;
label_B7B1:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BB:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7C8:; return;
label_B7CA:; return;
label_B7CD:; return;
label_B7CF:; return;
label_B7D0:; return;
label_B7D2:; return;
label_B7D3:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DB:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E9:; return;
label_B7EA:; return;
label_B7ED:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F9:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B7FF:; return;
label_B801:; return;
label_B802:; return;
label_B805:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B811:; return;
label_B812:; return;
label_B814:; return;
label_B816:; return;
label_B818:; return;
label_B81A:; return;
label_B81B:; return;
label_B81E:; return;
label_B81F:; return;
label_B821:; return;
label_B822:; return;
label_B823:; return;
label_B825:; return;
label_B828:; return;
label_B82A:; return;
label_B82B:; return;
label_B82E:; return;
label_B82F:; return;
label_B830:; return;
label_B833:; return;
label_B834:; return;
label_B837:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B83F:; return;
label_B840:; return;
label_B842:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B849:; return;
label_B84B:; return;
label_B84C:; return;
label_B84F:; return;
label_B850:; return;
label_B852:; return;
label_B855:; return;
label_B856:; return;
label_B859:; return;
label_B85A:; return;
label_B85D:; return;
label_B85F:; return;
label_B860:; return;
label_B861:; return;
label_B862:; return;
label_B865:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86E:; return;
label_B870:; return;
label_B873:; return;
label_B875:; return;
label_B876:; return;
label_B878:; return;
label_B87A:; return;
label_B87C:; return;
label_B87E:; return;
label_B881:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B889:; return;
label_B88A:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B891:; return;
label_B892:; return;
label_B894:; return;
label_B897:; return;
label_B898:; return;
label_B89B:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A0:; return;
label_B8A3:; return;
label_B8A4:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AC:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B4:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BD:; return;
label_B8C0:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D1:; return;
label_B8D3:; return;
label_B8D5:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E3:; return;
label_B8E6:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F1:; return;
label_B8F2:; return;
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
}

void func_A057_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A057_b25");
#endif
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

void func_9507_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9507_b25");
#endif
label_9507:;
    /* $9507: 08 */ nes_instruction_boundary(0x9507, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9508:;
    /* $9508: D6 */ nes_instruction_boundary(0x9508, 6); { uint16_t a=(0x82 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_950A:;
    /* $950A: 10 */ nes_instruction_boundary(0x950A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1504), 25); return; }
label_950C:;
    /* $950C: D6 */ nes_instruction_boundary(0x950C, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_950E:;
    /* $950E: 08 */ nes_instruction_boundary(0x950E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_950F:;
    /* $950F: F8 */ nes_instruction_boundary(0x950F, 2); g_cpu.D = 1;
label_9510:;
    /* $9510: C6 */ nes_instruction_boundary(0x9510, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9512:;
    /* $9512: 00 */ nes_instruction_boundary(0x9512, 7); nes_brk_executed(0x9512); return;
}

void func_84B9_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84B9_b25");
#endif
label_84B9:;
    /* $84B9: F6 */ nes_instruction_boundary(0x84B9, 6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84BB:;
    /* $84BB: 81 */ nes_instruction_boundary(0x84BB, 6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A);
label_84BD:;
    /* $84BD: F8 */ nes_instruction_boundary(0x84BD, 2); g_cpu.D = 1;
label_84BE:;
    /* $84BE: F6 */ nes_instruction_boundary(0x84BE, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84C0:;
    /* $84C0: C1 */ nes_instruction_boundary(0x84C0, 6); { uint8_t m=nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_84C2:;
    /* $84C2: F6 */ nes_instruction_boundary(0x84C2, 6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84C4:;
    /* $84C4: C1 */ nes_instruction_boundary(0x84C4, 6); { uint8_t m=nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_84C6:;
    /* $84C6: F8 */ nes_instruction_boundary(0x84C6, 2); g_cpu.D = 1;
label_84C7:;
    /* $84C7: F6 */ nes_instruction_boundary(0x84C7, 6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84C9:;
    /* $84C9: 41 */ nes_instruction_boundary(0x84C9, 6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84CB:;
    /* $84CB: F6 */ nes_instruction_boundary(0x84CB, 6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84CD:;
    /* $84CD: 41 */ nes_instruction_boundary(0x84CD, 6); g_cpu.A ^= nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84CF:;
    /* $84CF: 84 */ nes_instruction_boundary(0x84CF, 3); nes_write(0xE7, g_cpu.Y);
label_84D1:;
    /* $84D1: 84 */ nes_instruction_boundary(0x84D1, 3); nes_write(0xF0, g_cpu.Y);
label_84D3:;
    /* $84D3: 84 */ nes_instruction_boundary(0x84D3, 3); nes_write(0xF9, g_cpu.Y);
label_84D5:;
    /* $84D5: 84 */ nes_instruction_boundary(0x84D5, 3); nes_write(0x02, g_cpu.Y);
label_84D7:;
    /* $84D7: 85 */ nes_instruction_boundary(0x84D7, 3); nes_write(0x0B, g_cpu.A);
label_84D9:;
    /* $84D9: 85 */ nes_instruction_boundary(0x84D9, 3); nes_write(0x14, g_cpu.A);
label_84DB:;
    /* $84DB: 85 */ nes_instruction_boundary(0x84DB, 3); nes_write(0x1D, g_cpu.A);
label_84DD:;
    /* $84DD: 85 */ nes_instruction_boundary(0x84DD, 3); nes_write(0x02, g_cpu.A);
label_84DF:;
    /* $84DF: 03 */ nes_instruction_boundary(0x84DF, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84E1:;
    /* $84E1: A2 */ nes_instruction_boundary(0x84E1, 2); g_cpu.X = 0x43; FLAG_NZ(g_cpu.X);
label_84E3:;
    /* $84E3: FB */ nes_instruction_boundary(0x84E3, 7); { uint16_t a=(0xB2F7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84E6:;
    /* $84E6: 43 */ nes_instruction_boundary(0x84E6, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_84E8:;
    /* $84E8: 02 */ nes_instruction_boundary(0x84E8, 2); /* ILLEGAL $02 — skip 1 */
label_84E9:;
    /* $84E9: F7 */ nes_instruction_boundary(0x84E9, 6); { uint16_t a=(0xA0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84EB:;
    /* $84EB: 43 */ nes_instruction_boundary(0x84EB, 8); { uint16_t a=nes_read16zp((0xFA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_84ED:;
    /* $84ED: F7 */ nes_instruction_boundary(0x84ED, 6); { uint16_t a=(0xB0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84EF:;
    /* $84EF: 43 */ nes_instruction_boundary(0x84EF, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_84F1:;
    /* $84F1: F7 */ nes_instruction_boundary(0x84F1, 6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84F3:;
    /* $84F3: A0 */ nes_instruction_boundary(0x84F3, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_84F5:;
    /* $84F5: FF */ nes_instruction_boundary(0x84F5, 7); { uint16_t a=(0xB0F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84F8:;
    /* $84F8: 03 */ nes_instruction_boundary(0x84F8, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84FA:;
    /* $84FA: F6 */ nes_instruction_boundary(0x84FA, 6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84FC:;
    /* $84FC: A2 */ nes_instruction_boundary(0x84FC, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_84FE:;
    /* $84FE: FE */ nes_instruction_boundary(0x84FE, 7); { uint16_t a=(0xB2F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8501:;
    /* $8501: 03 */ nes_instruction_boundary(0x8501, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8503:;
    /* $8503: FD */ nes_instruction_boundary(0x8503, 4); { uint8_t m=nes_read((0xB6F7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8506:;
    /* $8506: 01 */ nes_instruction_boundary(0x8506, 6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8508:;
    /* $8508: F7 */ nes_instruction_boundary(0x8508, 6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_850A:;
    /* $850A: 01 */ nes_instruction_boundary(0x850A, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_850C:;
    /* $850C: FF */ nes_instruction_boundary(0x850C, 7); { uint16_t a=(0xB4F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_850F:;
    /* $850F: 01 */ nes_instruction_boundary(0x850F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8511:;
    /* $8511: F7 */ nes_instruction_boundary(0x8511, 6); { uint16_t a=(0xA4 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8513:;
    /* $8513: 01 */ nes_instruction_boundary(0x8513, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8515:;
    /* $8515: FA */ nes_instruction_boundary(0x8515, 2); /* NOP */
label_8516:;
    /* $8516: F7 */ nes_instruction_boundary(0x8516, 6); { uint16_t a=(0xB4 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8518:;
    /* $8518: 41 */ nes_instruction_boundary(0x8518, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_851A:;
    /* $851A: F7 */ nes_instruction_boundary(0x851A, 6); { uint16_t a=(0xA4 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_851C:;
    /* $851C: 41 */ nes_instruction_boundary(0x851C, 6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: FD */ nes_instruction_boundary(0x851E, 4); { uint8_t m=nes_read((0xB6F7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8521:;
    /* $8521: 41 */ nes_instruction_boundary(0x8521, 6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8523:;
    /* $8523: F7 */ nes_instruction_boundary(0x8523, 6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8525:;
    /* $8525: 41 */ nes_instruction_boundary(0x8525, 6); g_cpu.A ^= nes_read(nes_read16zp((0x3A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8527:;
    /* $8527: 85 */ nes_instruction_boundary(0x8527, 3); nes_write(0x43, g_cpu.A);
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x4C, g_cpu.A);
label_852B:;
    /* $852B: 85 */ nes_instruction_boundary(0x852B, 3); nes_write(0x55, g_cpu.A);
label_852D:;
    /* $852D: 85 */ nes_instruction_boundary(0x852D, 3); nes_write(0x5E, g_cpu.A);
label_852F:;
    /* $852F: 85 */ nes_instruction_boundary(0x852F, 3); nes_write(0x67, g_cpu.A);
label_8531:;
    /* $8531: 85 */ nes_instruction_boundary(0x8531, 3); nes_write(0x70, g_cpu.A);
label_8533:;
    /* $8533: 85 */ nes_instruction_boundary(0x8533, 3); nes_write(0x79, g_cpu.A);
label_8535:;
    /* $8535: 85 */ nes_instruction_boundary(0x8535, 3); nes_write(0x82, g_cpu.A);
label_8537:;
    /* $8537: 85 */ nes_instruction_boundary(0x8537, 3); nes_write(0x93, g_cpu.A);
label_8539:;
    /* $8539: 85 */ nes_instruction_boundary(0x8539, 3); nes_write(0x02, g_cpu.A);
label_853B:;
    /* $853B: F7 */ nes_instruction_boundary(0x853B, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: BA */ nes_instruction_boundary(0x853D, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_853E:;
    /* $853E: 43 */ nes_instruction_boundary(0x853E, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8540:;
    /* $8540: F8 */ nes_instruction_boundary(0x8540, 2); g_cpu.D = 1;
label_8541:;
    /* $8541: AA */ nes_instruction_boundary(0x8541, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8542:;
    /* $8542: 43 */ nes_instruction_boundary(0x8542, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8544:;
    /* $8544: FF */ nes_instruction_boundary(0x8544, 7); { uint16_t a=(0xBAF8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8547:;
    /* $8547: 03 */ nes_instruction_boundary(0x8547, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8549:;
    /* $8549: F8 */ nes_instruction_boundary(0x8549, 2); g_cpu.D = 1;
label_854A:;
    /* $854A: AA */ nes_instruction_boundary(0x854A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_854B:;
    /* $854B: 03 */ nes_instruction_boundary(0x854B, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_854D:;
    /* $854D: F7 */ nes_instruction_boundary(0x854D, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_854F:;
    /* $854F: BC */ nes_instruction_boundary(0x854F, 4); g_cpu.Y = nes_read((0xFF43 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8552:;
    /* $8552: F8 */ nes_instruction_boundary(0x8552, 2); g_cpu.D = 1;
label_8553:;
    /* $8553: AC */ nes_instruction_boundary(0x8553, 4); g_cpu.Y = nes_read(0x0243); FLAG_NZ(g_cpu.Y);
label_8556:;
    /* $8556: FF */ nes_instruction_boundary(0x8556, 7); { uint16_t a=(0xBCF8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8559:;
    /* $8559: 03 */ nes_instruction_boundary(0x8559, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_855B:;
    /* $855B: F8 */ nes_instruction_boundary(0x855B, 2); g_cpu.D = 1;
label_855C:;
    /* $855C: AC */ nes_instruction_boundary(0x855C, 4); g_cpu.Y = nes_read(0x0203); FLAG_NZ(g_cpu.Y);
label_855F:;
    /* $855F: F7 */ nes_instruction_boundary(0x855F, 6); { uint16_t a=(0xF8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8561:;
    /* $8561: BE */ nes_instruction_boundary(0x8561, 4); g_cpu.X = nes_read((0xFF43 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8564:;
    /* $8564: F8 */ nes_instruction_boundary(0x8564, 2); g_cpu.D = 1;
label_8565:;
    /* $8565: AE */ nes_instruction_boundary(0x8565, 4); g_cpu.X = nes_read(0x0243); FLAG_NZ(g_cpu.X);
label_8568:;
    /* $8568: FF */ nes_instruction_boundary(0x8568, 7); { uint16_t a=(0xBEF8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_856B:;
    /* $856B: 03 */ nes_instruction_boundary(0x856B, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_856D:;
    /* $856D: F8 */ nes_instruction_boundary(0x856D, 2); g_cpu.D = 1;
label_856E:;
    /* $856E: AE */ nes_instruction_boundary(0x856E, 4); g_cpu.X = nes_read(0x0203); FLAG_NZ(g_cpu.X);
label_8571:;
    /* $8571: F7 */ nes_instruction_boundary(0x8571, 6); { uint16_t a=(0xF9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8573:;
    /* $8573: BE */ nes_instruction_boundary(0x8573, 4); g_cpu.X = nes_read((0xFF43 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8576:;
    /* $8576: F9 */ nes_instruction_boundary(0x8576, 4); { uint8_t m=nes_read((0x43AE + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8579:;
    /* $8579: 02 */ nes_instruction_boundary(0x8579, 2); /* ILLEGAL $02 — skip 1 */
label_857A:;
    /* $857A: FF */ nes_instruction_boundary(0x857A, 7); { uint16_t a=(0xBEF9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_857D:;
    /* $857D: 03 */ nes_instruction_boundary(0x857D, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857F:;
    /* $857F: F9 */ nes_instruction_boundary(0x857F, 4); { uint8_t m=nes_read((0x03AE + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8582:;
    /* $8582: 04 */ nes_instruction_boundary(0x8582, 3); (void)nes_read(0xF7); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8584:;
    /* $8584: 00 */ nes_instruction_boundary(0x8584, 7); nes_brk_executed(0x8584); return;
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
    nes_instruction_boundary(0x92D2, 1);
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

void func_83DB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83DB_b25");
#endif
label_83DB:;
    /* $83DB: 90 */ nes_instruction_boundary(0x83DB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x03E0), 25); return; }
label_83DD:;
    /* $83DD: F5 */ nes_instruction_boundary(0x83DD, 4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_83DF:;
    /* $83DF: 80 */ nes_instruction_boundary(0x83DF, 2); /* NOP */
label_83E1:;
    /* $83E1: F6 */ nes_instruction_boundary(0x83E1, 6); { uint16_t a=(0xE6 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83E3:;
    /* $83E3: DC */ nes_instruction_boundary(0x83E3, 4); (void)nes_read((0xEE81 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83E6:;
    /* $83E6: E6 */ nes_instruction_boundary(0x83E6, 5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83E8:;
    /* $83E8: 41 */ nes_instruction_boundary(0x83E8, 6); g_cpu.A ^= nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83EA:;
    /* $83EA: 02 */ nes_instruction_boundary(0x83EA, 2); /* ILLEGAL $02 — skip 1 */
label_83EB:;
    /* $83EB: C8 */ nes_instruction_boundary(0x83EB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_83EC:;
    /* $83EC: 03 */ nes_instruction_boundary(0x83EC, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_83EE:;
    /* $83EE: 00 */ nes_instruction_boundary(0x83EE, 7); nes_brk_executed(0x83EE); return;
label_83EF:; return;
label_83F1:; return;
label_83F4:; return;
label_83F6:; return;
label_83F7:; return;
label_83F9:; return;
label_83FB:; return;
label_83FD:; return;
label_83FF:; return;
label_8401:; return;
label_8403:; return;
label_8405:; return;
label_8407:; return;
label_8409:; return;
label_840B:; return;
label_840D:; return;
label_840F:; return;
label_8410:; return;
label_8411:; return;
label_8413:; return;
label_8414:; return;
label_8416:; return;
label_8419:; return;
label_841B:; return;
label_841C:; return;
label_841E:; return;
label_8420:; return;
label_8422:; return;
label_8423:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842D:; return;
label_842F:; return;
label_8431:; return;
label_8433:; return;
label_8434:; return;
label_8436:; return;
label_8438:; return;
label_843B:; return;
label_843D:; return;
label_8440:; return;
label_8442:; return;
label_8444:; return;
label_8447:; return;
label_8449:; return;
label_844B:; return;
label_844D:; return;
label_8450:; return;
label_8452:; return;
label_8453:; return;
label_8455:; return;
label_8457:; return;
label_845A:; return;
label_845C:; return;
label_845E:; return;
label_8460:; return;
label_8462:; return;
label_8464:; return;
label_8466:; return;
label_8469:; return;
label_846B:; return;
label_846E:; return;
label_8470:; return;
label_8471:; return;
label_8473:; return;
label_8475:; return;
label_8477:; return;
label_8479:; return;
label_847C:; return;
label_847D:; return;
label_8480:; return;
label_8482:; return;
label_8484:; return;
label_8486:; return;
label_8488:; return;
label_8489:; return;
label_848B:; return;
label_848D:; return;
label_848F:; return;
label_8491:; return;
label_8494:; return;
label_8496:; return;
label_8498:; return;
label_849A:; return;
label_849C:; return;
label_849D:; return;
label_849F:; return;
label_84A1:; return;
label_84A3:; return;
label_84A5:; return;
label_84A7:; return;
label_84A9:; return;
label_84AB:; return;
label_84AC:; return;
label_84AE:; return;
label_84B0:; return;
label_84B2:; return;
label_84B4:; return;
label_84B5:; return;
label_84B7:; return;
label_84B9:; return;
label_84BB:; return;
label_84BD:; return;
label_84BE:; return;
label_84C0:; return;
label_84C2:; return;
label_84C4:; return;
label_84C6:; return;
label_84C7:; return;
label_84C9:; return;
label_84CB:; return;
label_84CD:; return;
label_84CF:; return;
label_84D1:; return;
label_84D3:; return;
label_84D5:; return;
label_84D7:; return;
label_84D9:; return;
label_84DB:; return;
label_84DD:; return;
label_84DF:; return;
label_84E1:; return;
label_84E3:; return;
label_84E6:; return;
label_84E8:; return;
label_84E9:; return;
label_84EB:; return;
label_84ED:; return;
label_84EF:; return;
label_84F1:; return;
label_84F3:; return;
label_84F5:; return;
label_84F8:; return;
label_84FA:; return;
label_84FC:; return;
label_84FE:; return;
label_8501:; return;
label_8503:; return;
label_8506:; return;
label_8508:; return;
label_850A:; return;
label_850C:; return;
label_850F:; return;
label_8511:; return;
label_8513:; return;
label_8515:; return;
label_8516:; return;
label_8518:; return;
label_851A:; return;
label_851C:; return;
label_851E:; return;
label_8521:; return;
label_8523:; return;
label_8525:; return;
label_8527:; return;
label_8529:; return;
label_852B:; return;
label_852D:; return;
label_852F:; return;
label_8531:; return;
label_8533:; return;
label_8535:; return;
label_8537:; return;
label_8539:; return;
label_853B:; return;
label_853D:; return;
label_853E:; return;
label_8540:; return;
label_8541:; return;
label_8542:; return;
label_8544:; return;
label_8547:; return;
label_8549:; return;
label_854A:; return;
label_854B:; return;
label_854D:; return;
label_854F:; return;
label_8552:; return;
label_8553:; return;
label_8556:; return;
label_8559:; return;
label_855B:; return;
label_855C:; return;
label_855F:; return;
label_8561:; return;
label_8564:; return;
label_8565:; return;
label_8568:; return;
label_856B:; return;
label_856D:; return;
label_856E:; return;
label_8571:; return;
label_8573:; return;
label_8576:; return;
label_8579:; return;
label_857A:; return;
label_857D:; return;
label_857F:; return;
label_8582:; return;
label_8584:; return;
label_8585:; return;
label_8588:; return;
label_8589:; return;
label_858C:; return;
label_858E:; return;
label_8590:; return;
label_8592:; return;
label_8594:; return;
label_8597:; return;
label_8599:; return;
label_859A:; return;
label_859D:; return;
label_859F:; return;
label_85A1:; return;
label_85A3:; return;
label_85A5:; return;
label_85A7:; return;
label_85A9:; return;
label_85AB:; return;
label_85AD:; return;
label_85AF:; return;
label_85B1:; return;
label_85B3:; return;
label_85B6:; return;
label_85B7:; return;
label_85BA:; return;
label_85BC:; return;
label_85BF:; return;
label_85C0:; return;
label_85C3:; return;
label_85C4:; return;
label_85C5:; return;
label_85C8:; return;
label_85C9:; return;
label_85CC:; return;
label_85CE:; return;
label_85D1:; return;
label_85D2:; return;
label_85D5:; return;
label_85D7:; return;
label_85DA:; return;
label_85DB:; return;
label_85DE:; return;
label_85E0:; return;
label_85E3:; return;
label_85E4:; return;
label_85E7:; return;
label_85E9:; return;
label_85EB:; return;
label_85ED:; return;
label_85EF:; return;
label_85F1:; return;
label_85F3:; return;
label_85F5:; return;
label_85F7:; return;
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
label_8610:; return;
label_8611:; return;
label_8613:; return;
label_8614:; return;
label_8615:; return;
label_8617:; return;
label_8618:; return;
label_8619:; return;
label_861A:; return;
label_861C:; return;
label_861D:; return;
label_861E:; return;
label_8620:; return;
label_8621:; return;
label_8622:; return;
label_8623:; return;
label_8624:; return;
label_8626:; return;
label_8627:; return;
label_8629:; return;
label_862A:; return;
label_862B:; return;
label_862C:; return;
label_862D:; return;
label_862F:; return;
label_8630:; return;
label_8632:; return;
label_8633:; return;
label_8634:; return;
label_8635:; return;
label_8637:; return;
label_8638:; return;
label_8639:; return;
label_863B:; return;
label_863C:; return;
label_863D:; return;
label_863E:; return;
label_8640:; return;
label_8641:; return;
label_8642:; return;
label_8644:; return;
label_8645:; return;
label_8648:; return;
label_864A:; return;
label_864B:; return;
label_864D:; return;
label_864E:; return;
label_8651:; return;
label_8653:; return;
label_8654:; return;
label_8656:; return;
label_8657:; return;
label_8658:; return;
label_8659:; return;
label_865B:; return;
label_865C:; return;
label_865D:; return;
label_865F:; return;
label_8660:; return;
label_8663:; return;
label_8665:; return;
label_8666:; return;
label_8668:; return;
label_866A:; return;
label_866D:; return;
label_866F:; return;
label_8670:; return;
label_8671:; return;
label_8673:; return;
label_8675:; return;
label_8676:; return;
label_8678:; return;
label_8679:; return;
label_867A:; return;
label_867C:; return;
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
}

void func_A3DB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3DB_b25");
#endif
label_A3DB:;
    /* $A3DB: 87 */ nes_instruction_boundary(0xA3DB, 3); nes_write(0xF3, g_cpu.A & g_cpu.X); /* SAX */
label_A3DD:;
    /* $A3DD: 87 */ nes_instruction_boundary(0xA3DD, 3); nes_write(0x24, g_cpu.A & g_cpu.X); /* SAX */
label_A3DF:;
    /* $A3DF: 88 */ nes_instruction_boundary(0xA3DF, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3E0:;
    /* $A3E0: 51 */ nes_instruction_boundary(0xA3E0, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E2:;
    /* $A3E2: 7E */ nes_instruction_boundary(0xA3E2, 7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3E5:;
    /* $A3E5: 88 */ nes_instruction_boundary(0xA3E5, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3E6:;
    /* $A3E6: 24 */ nes_instruction_boundary(0xA3E6, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3E8:;
    /* $A3E8: 51 */ nes_instruction_boundary(0xA3E8, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3EA:;
    /* $A3EA: 8C */ nes_instruction_boundary(0xA3EA, 4); nes_write(0xBD89, g_cpu.Y);
label_A3ED:;
    /* $A3ED: 89 */ nes_instruction_boundary(0xA3ED, 2); /* NOP */
label_A3EF:;
    /* $A3EF: 8A */ nes_instruction_boundary(0xA3EF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3F0:;
    /* $A3F0: 1F */ nes_instruction_boundary(0xA3F0, 7); { uint16_t a=(0xC28B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A3F3:;
    /* $A3F3: 85 */ nes_instruction_boundary(0xA3F3, 3); nes_write(0xE3, g_cpu.A);
label_A3F5:;
    /* $A3F5: 85 */ nes_instruction_boundary(0xA3F5, 3); nes_write(0x04, g_cpu.A);
label_A3F7:;
    /* $A3F7: 86 */ nes_instruction_boundary(0xA3F7, 3); nes_write(0x21, g_cpu.X);
label_A3F9:;
    /* $A3F9: 86 */ nes_instruction_boundary(0xA3F9, 3); nes_write(0x3E, g_cpu.X);
label_A3FB:;
    /* $A3FB: 86 */ nes_instruction_boundary(0xA3FB, 3); nes_write(0x5F, g_cpu.X);
label_A3FD:;
    /* $A3FD: 86 */ nes_instruction_boundary(0xA3FD, 3); nes_write(0x80, g_cpu.X);
label_A3FF:;
    /* $A3FF: 86 */ nes_instruction_boundary(0xA3FF, 3); nes_write(0x9D, g_cpu.X);
label_A401:;
    /* $A401: 86 */ nes_instruction_boundary(0xA401, 3); nes_write(0xBA, g_cpu.X);
label_A403:;
    /* $A403: 86 */ nes_instruction_boundary(0xA403, 3); nes_write(0xD7, g_cpu.X);
label_A405:;
    /* $A405: 86 */ nes_instruction_boundary(0xA405, 3); nes_write(0x18, g_cpu.X);
label_A407:;
    /* $A407: 8A */ nes_instruction_boundary(0xA407, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 35 */ nes_instruction_boundary(0xA408, 4); g_cpu.A &= nes_read((0x8A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A40A:;
    /* $A40A: C2 */ nes_instruction_boundary(0xA40A, 2); /* NOP */
label_A40C:;
    /* $A40C: F3 */ nes_instruction_boundary(0xA40C, 8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A40E:;
    /* $A40E: 24 */ nes_instruction_boundary(0xA40E, 3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A410:;
    /* $A410: 51 */ nes_instruction_boundary(0xA410, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 7E */ nes_instruction_boundary(0xA412, 7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A415:;
    /* $A415: 88 */ nes_instruction_boundary(0xA415, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A416:;
    /* $A416: E0 */ nes_instruction_boundary(0xA416, 2); { int r=g_cpu.X-0x88; g_cpu.C=(g_cpu.X>=0x88)?1:0; FLAG_NZ(r&0xFF); }
label_A418:;
    /* $A418: 0D */ nes_instruction_boundary(0xA418, 4); g_cpu.A |= nes_read(0x3A89); FLAG_NZ(g_cpu.A);
label_A41B:;
    /* $A41B: 89 */ nes_instruction_boundary(0xA41B, 2); /* NOP */
label_A41D:;
    /* $A41D: 89 */ nes_instruction_boundary(0xA41D, 2); /* NOP */
label_A41F:;
    /* $A41F: 8A */ nes_instruction_boundary(0xA41F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: C5 */ nes_instruction_boundary(0xA420, 3); { uint8_t m=nes_read(0x8A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A422:;
    /* $A422: 06 */ nes_instruction_boundary(0xA422, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A424:;
    /* $A424: EE */ nes_instruction_boundary(0xA424, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A427:;
    /* $A427: FC */ nes_instruction_boundary(0xA427, 4); (void)nes_read((0x98EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A42A:;
    /* $A42A: 43 */ nes_instruction_boundary(0xA42A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A42C:;
    /* $A42C: EE */ nes_instruction_boundary(0xA42C, 6); { uint16_t a=0x4388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A42F:;
    /* $A42F: F4 */ nes_instruction_boundary(0xA42F, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A431:;
    /* $A431: CC */ nes_instruction_boundary(0xA431, 4); { uint8_t m=nes_read(0xFC43); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A434:;
    /* $A434: FE */ nes_instruction_boundary(0xA434, 7); { uint16_t a=(0x439A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A437:;
    /* $A437: 04 */ nes_instruction_boundary(0xA437, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A439:;
    /* $A439: 8A */ nes_instruction_boundary(0xA439, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 43 */ nes_instruction_boundary(0xA43A, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A43C:;
    /* $A43C: 04 */ nes_instruction_boundary(0xA43C, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A43E:;
    /* $A43E: CA */ nes_instruction_boundary(0xA43E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A43F:;
    /* $A43F: 03 */ nes_instruction_boundary(0xA43F, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A441:;
    /* $A441: EE */ nes_instruction_boundary(0xA441, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A444:;
    /* $A444: F4 */ nes_instruction_boundary(0xA444, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A446:;
    /* $A446: 88 */ nes_instruction_boundary(0xA446, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A447:;
    /* $A447: 03 */ nes_instruction_boundary(0xA447, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A449:;
    /* $A449: FE */ nes_instruction_boundary(0xA449, 7); { uint16_t a=(0x03CC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A44C:;
    /* $A44C: FC */ nes_instruction_boundary(0xA44C, 4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A44F:;
    /* $A44F: 03 */ nes_instruction_boundary(0xA44F, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A451:;
    /* $A451: FE */ nes_instruction_boundary(0xA451, 7); { uint16_t a=(0x038A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A454:;
    /* $A454: 06 */ nes_instruction_boundary(0xA454, 5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A456:;
    /* $A456: FE */ nes_instruction_boundary(0xA456, 7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A459:;
    /* $A459: FC */ nes_instruction_boundary(0xA459, 4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A45C:;
    /* $A45C: 43 */ nes_instruction_boundary(0xA45C, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A45E:;
    /* $A45E: EE */ nes_instruction_boundary(0xA45E, 6); { uint16_t a=0x43C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A461:;
    /* $A461: EC */ nes_instruction_boundary(0xA461, 4); { uint8_t m=nes_read(0xD8FE); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A464:;
    /* $A464: 43 */ nes_instruction_boundary(0xA464, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A466:;
    /* $A466: FE */ nes_instruction_boundary(0xA466, 7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A469:;
    /* $A469: FC */ nes_instruction_boundary(0xA469, 4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A46C:;
    /* $A46C: 43 */ nes_instruction_boundary(0xA46C, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A46E:;
    /* $A46E: F4 */ nes_instruction_boundary(0xA46E, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A470:;
    /* $A470: 86 */ nes_instruction_boundary(0xA470, 3); nes_write(0x03, g_cpu.X);
label_A472:;
    /* $A472: FC */ nes_instruction_boundary(0xA472, 4); (void)nes_read((0xB2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A475:;
    /* $A475: 03 */ nes_instruction_boundary(0xA475, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A477:;
    /* $A477: EE */ nes_instruction_boundary(0xA477, 6); { uint16_t a=0x03C6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A47A:;
    /* $A47A: 0C */ nes_instruction_boundary(0xA47A, 4); (void)nes_read(0xD8FE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A47D:;
    /* $A47D: 03 */ nes_instruction_boundary(0xA47D, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A47F:;
    /* $A47F: FE */ nes_instruction_boundary(0xA47F, 7); { uint16_t a=(0x03C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A482:;
    /* $A482: FC */ nes_instruction_boundary(0xA482, 4); (void)nes_read((0x96FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A485:;
    /* $A485: 03 */ nes_instruction_boundary(0xA485, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A487:;
    /* $A487: F1 */ nes_instruction_boundary(0xA487, 5); { uint8_t m=nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A489:;
    /* $A489: CA */ nes_instruction_boundary(0xA489, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A48A:;
    /* $A48A: 43 */ nes_instruction_boundary(0xA48A, 8); { uint16_t a=nes_read16zp((0xF9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A48C:;
    /* $A48C: EF */ nes_instruction_boundary(0xA48C, 6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A48F:;
    /* $A48F: 01 */ nes_instruction_boundary(0xA48F, 6); g_cpu.A |= nes_read(nes_read16zp((0xEF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: 88 */ nes_instruction_boundary(0xA491, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A492:;
    /* $A492: 43 */ nes_instruction_boundary(0xA492, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A494:;
    /* $A494: FF */ nes_instruction_boundary(0xA494, 7); { uint16_t a=(0x43D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A497:;
    /* $A497: FC */ nes_instruction_boundary(0xA497, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A49A:;
    /* $A49A: 43 */ nes_instruction_boundary(0xA49A, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A49C:;
    /* $A49C: FF */ nes_instruction_boundary(0xA49C, 7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A49F:;
    /* $A49F: 06 */ nes_instruction_boundary(0xA49F, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4A1:;
    /* $A4A1: EF */ nes_instruction_boundary(0xA4A1, 6); { uint16_t a=0x03CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A4:;
    /* $A4A4: FF */ nes_instruction_boundary(0xA4A4, 7); { uint16_t a=(0x98EF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A7:;
    /* $A4A7: 03 */ nes_instruction_boundary(0xA4A7, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4A9:;
    /* $A4A9: EF */ nes_instruction_boundary(0xA4A9, 6); { uint16_t a=0x0388; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4AC:;
    /* $A4AC: 04 */ nes_instruction_boundary(0xA4AC, 3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4AE:;
    /* $A4AE: D4 */ nes_instruction_boundary(0xA4AE, 4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B0:;
    /* $A4B0: FC */ nes_instruction_boundary(0xA4B0, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4B3:;
    /* $A4B3: 03 */ nes_instruction_boundary(0xA4B3, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4B5:;
    /* $A4B5: FF */ nes_instruction_boundary(0xA4B5, 7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4B8:;
    /* $A4B8: 07 */ nes_instruction_boundary(0xA4B8, 5); { uint16_t a=0xF1; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4BA:;
    /* $A4BA: EF */ nes_instruction_boundary(0xA4BA, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4BD:;
    /* $A4BD: F9 */ nes_instruction_boundary(0xA4BD, 4); { uint8_t m=nes_read((0x98EF + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4C0:;
    /* $A4C0: 43 */ nes_instruction_boundary(0xA4C0, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4C2:;
    /* $A4C2: EF */ nes_instruction_boundary(0xA4C2, 6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4C5:;
    /* $A4C5: F4 */ nes_instruction_boundary(0xA4C5, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C7:;
    /* $A4C7: D4 */ nes_instruction_boundary(0xA4C7, 4); (void)nes_read((0x43 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4C9:;
    /* $A4C9: FC */ nes_instruction_boundary(0xA4C9, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4CC:;
    /* $A4CC: 43 */ nes_instruction_boundary(0xA4CC, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4CE:;
    /* $A4CE: FF */ nes_instruction_boundary(0xA4CE, 7); { uint16_t a=(0x43A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4D1:;
    /* $A4D1: EE */ nes_instruction_boundary(0xA4D1, 6); { uint16_t a=0xD6EA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4D4:;
    /* $A4D4: 83 */ nes_instruction_boundary(0xA4D4, 6); nes_write(nes_read16zp((0x07 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A4D6:;
    /* $A4D6: 07 */ nes_instruction_boundary(0xA4D6, 5); { uint16_t a=0xEF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4D8:;
    /* $A4D8: CA */ nes_instruction_boundary(0xA4D8, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4D9:;
    /* $A4D9: 03 */ nes_instruction_boundary(0xA4D9, 8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4DB:;
    /* $A4DB: EF */ nes_instruction_boundary(0xA4DB, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4DE:;
    /* $A4DE: F7 */ nes_instruction_boundary(0xA4DE, 6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E0:;
    /* $A4E0: DA */ nes_instruction_boundary(0xA4E0, 2); /* NOP */
label_A4E1:;
    /* $A4E1: 03 */ nes_instruction_boundary(0xA4E1, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4E3:;
    /* $A4E3: FF */ nes_instruction_boundary(0xA4E3, 7); { uint16_t a=(0x03D4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4E6:;
    /* $A4E6: FC */ nes_instruction_boundary(0xA4E6, 4); (void)nes_read((0xC4FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4E9:;
    /* $A4E9: 03 */ nes_instruction_boundary(0xA4E9, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4EB:;
    /* $A4EB: FF */ nes_instruction_boundary(0xA4EB, 7); { uint16_t a=(0x03A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4EE:;
    /* $A4EE: 0A */ nes_instruction_boundary(0xA4EE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A4EF:;
    /* $A4EF: EA */ nes_instruction_boundary(0xA4EF, 2); /* NOP */
label_A4F0:;
    /* $A4F0: D6 */ nes_instruction_boundary(0xA4F0, 6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4F2:;
    /* $A4F2: 07 */ nes_instruction_boundary(0xA4F2, 5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A4F4:;
    /* $A4F4: F9 */ nes_instruction_boundary(0xA4F4, 4); { uint8_t m=nes_read((0x43D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F7:;
    /* $A4F7: F5 */ nes_instruction_boundary(0xA4F7, 4); { uint8_t m=nes_read((0xEE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4F9:;
    /* $A4F9: CA */ nes_instruction_boundary(0xA4F9, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A4FA:;
    /* $A4FA: 43 */ nes_instruction_boundary(0xA4FA, 8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A4FC:;
    /* $A4FC: EE */ nes_instruction_boundary(0xA4FC, 6); { uint16_t a=0x4398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4FF:;
    /* $A4FF: 05 */ nes_instruction_boundary(0xA4FF, 3); g_cpu.A |= nes_read(0xEE); FLAG_NZ(g_cpu.A);
label_A501:;
    /* $A501: 88 */ nes_instruction_boundary(0xA501, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A502:;
    /* $A502: 43 */ nes_instruction_boundary(0xA502, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A504:;
    /* $A504: FE */ nes_instruction_boundary(0xA504, 7); { uint16_t a=(0x4380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A507:;
    /* $A507: FD */ nes_instruction_boundary(0xA507, 4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A50A:;
    /* $A50A: 43 */ nes_instruction_boundary(0xA50A, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A50C:;
    /* $A50C: FE */ nes_instruction_boundary(0xA50C, 7); { uint16_t a=(0x43A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A50F:;
    /* $A50F: 07 */ nes_instruction_boundary(0xA50F, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A511:;
    /* $A511: F9 */ nes_instruction_boundary(0xA511, 4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A514:;
    /* $A514: 03 */ nes_instruction_boundary(0xA514, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A516:;
    /* $A516: CA */ nes_instruction_boundary(0xA516, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A517:;
    /* $A517: 03 */ nes_instruction_boundary(0xA517, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A519:;
    /* $A519: EE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F3 */ nes_instruction_boundary(0xA51C, 8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A51E:;
    /* $A51E: 88 */ nes_instruction_boundary(0xA51E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A51F:;
    /* $A51F: 03 */ nes_instruction_boundary(0xA51F, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A521:;
    /* $A521: FE */ nes_instruction_boundary(0xA521, 7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A524:;
    /* $A524: FB */ nes_instruction_boundary(0xA524, 7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 03 */ nes_instruction_boundary(0xA527, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A529:;
    /* $A529: FE */ nes_instruction_boundary(0xA529, 7); { uint16_t a=(0x03A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 08 */ nes_instruction_boundary(0xA52C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A52D:;
    /* $A52D: F0 */ nes_instruction_boundary(0xA52D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0528), 25); return; }
label_A52F:;
    /* $A52F: D8 */ nes_instruction_boundary(0xA52F, 2); g_cpu.D = 0;
label_A530:;
    /* $A530: 43 */ nes_instruction_boundary(0xA530, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A532:;
    /* $A532: EE */ nes_instruction_boundary(0xA532, 6); { uint16_t a=0x43CA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A535:;
    /* $A535: FD */ nes_instruction_boundary(0xA535, 4); { uint8_t m=nes_read((0x98EE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A538:;
    /* $A538: 43 */ nes_instruction_boundary(0xA538, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A53A:;
    /* $A53A: EE */ nes_instruction_boundary(0xA53A, 6); { uint16_t a=0x43DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A53D:;
    /* $A53D: F5 */ nes_instruction_boundary(0xA53D, 4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A53F:;
    /* $A53F: 80 */ nes_instruction_boundary(0xA53F, 2); /* NOP */
label_A541:;
    /* $A541: 05 */ nes_instruction_boundary(0xA541, 3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: A2 */ nes_instruction_boundary(0xA543, 2); g_cpu.X = 0x43; FLAG_NZ(g_cpu.X);
label_A545:;
    /* $A545: F1 */ nes_instruction_boundary(0xA545, 5); { uint8_t m=nes_read((nes_read16zp(0xE9) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A547:;
    /* $A547: D6 */ nes_instruction_boundary(0xA547, 6); { uint16_t a=(0x83 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A549:;
    /* $A549: FD */ nes_instruction_boundary(0xA549, 4); { uint8_t m=nes_read((0x9AFE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A54C:;
    /* $A54C: 43 */ nes_instruction_boundary(0xA54C, 8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A54E:;
    /* $A54E: 08 */ nes_instruction_boundary(0xA54E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A54F:;
    /* $A54F: F9 */ nes_instruction_boundary(0xA54F, 4); { uint8_t m=nes_read((0x03D8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A552:;
    /* $A552: 03 */ nes_instruction_boundary(0xA552, 8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A554:;
    /* $A554: CA */ nes_instruction_boundary(0xA554, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A555:;
    /* $A555: 03 */ nes_instruction_boundary(0xA555, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A557:;
    /* $A557: EE */ nes_instruction_boundary(0xA557, 6); { uint16_t a=0x0398; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A55A:;
    /* $A55A: F3 */ nes_instruction_boundary(0xA55A, 8); { uint16_t a=(nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A55C:;
    /* $A55C: DA */ nes_instruction_boundary(0xA55C, 2); /* NOP */
label_A55D:;
    /* $A55D: 03 */ nes_instruction_boundary(0xA55D, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A55F:;
    /* $A55F: FE */ nes_instruction_boundary(0xA55F, 7); { uint16_t a=(0x0380 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A562:;
    /* $A562: F3 */ nes_instruction_boundary(0xA562, 8); { uint16_t a=(nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A564:;
    /* $A564: A2 */ nes_instruction_boundary(0xA564, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A566:;
    /* $A566: 07 */ nes_instruction_boundary(0xA566, 5); { uint16_t a=0xE9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: D6 */ nes_instruction_boundary(0xA568, 6); { uint16_t a=(0xC3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A56A:;
    /* $A56A: FB */ nes_instruction_boundary(0xA56A, 7); { uint16_t a=(0x9AFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: 03 */ nes_instruction_boundary(0xA56D, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A56F:;
    /* $A56F: F0 */ nes_instruction_boundary(0xA56F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA56F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ nes_instruction_boundary(0xA571, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B6), 25); return; }
label_A573:;
    /* $A573: F8 */ nes_instruction_boundary(0xA573, 2); g_cpu.D = 1;
label_A574:;
    /* $A574: FE */ nes_instruction_boundary(0xA574, 7); { uint16_t a=(0x4382 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A577:;
    /* $A577: 00 */ nes_instruction_boundary(0xA577, 7); nes_brk_executed(0xA577); return;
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
}

void func_9C8D_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C8D_b25");
#endif
label_9C8D:;
    /* $9C8D: 9D */ nes_instruction_boundary(0x9C8D, 5); nes_write((0x9D4D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9C90:;
    /* $9C90: 6E */ nes_instruction_boundary(0x9C90, 6); { uint16_t a=0x979D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C93:;
    /* $9C93: 9D */ nes_instruction_boundary(0x9C93, 5); nes_write((0x9DC0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9C96:;
    /* $9C96: D1 */ nes_instruction_boundary(0x9C96, 5); { uint8_t m=nes_read((nes_read16zp(0x9D) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C98:;
    /* $9C98: DA */ nes_instruction_boundary(0x9C98, 2); /* NOP */
label_9C99:;
    /* $9C99: 9D */ nes_instruction_boundary(0x9C99, 5); nes_write((0x9DE3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9C9C:;
    /* $9C9C: EC */ nes_instruction_boundary(0x9C9C, 4); { uint8_t m=nes_read(0xF59D); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9C9F:;
    /* $9C9F: 9D */ nes_instruction_boundary(0x9C9F, 5); nes_write((0x9DFE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9CA2:;
    /* $9CA2: 07 */ nes_instruction_boundary(0x9CA2, 5); { uint16_t a=0x9E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9CA4:;
    /* $9CA4: 10 */ nes_instruction_boundary(0x9CA4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C44), 25); return; }
label_9CA6:;
    /* $9CA6: 19 */ nes_instruction_boundary(0x9CA6, 4); g_cpu.A |= nes_read((0x089E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CA9:;
    /* $9CA9: F0 */ nes_instruction_boundary(0x9CA9, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C9A), 25); return; }
label_9CAB:;
    /* $9CAB: CA */ nes_instruction_boundary(0x9CAB, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9CAC:;
    /* $9CAC: 03 */ nes_instruction_boundary(0x9CAC, 8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9CAE:;
    /* $9CAE: EF */ nes_instruction_boundary(0x9CAE, 6); { uint16_t a=0x03DA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9CB1:;
    /* $9CB1: 08 */ nes_instruction_boundary(0x9CB1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9CB2:;
    /* $9CB2: EF */ nes_instruction_boundary(0x9CB2, 6); { uint16_t a=0x43AA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9CB5:;
    /* $9CB5: 00 */ nes_instruction_boundary(0x9CB5, 7); nes_brk_executed(0x9CB5); return;
}

void func_8AB3_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AB3_b25");
#endif
label_8AB3:;
    /* $8AB3: 8F */ nes_instruction_boundary(0x8AB3, 4); nes_write(0x9006, g_cpu.A & g_cpu.X); /* SAX */
label_8AB6:;
    /* $8AB6: 34 */ nes_instruction_boundary(0x8AB6, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AB8:;
    /* $8AB8: 7A */ nes_instruction_boundary(0x8AB8, 2); /* NOP */
label_8AB9:;
    /* $8AB9: 90 */ nes_instruction_boundary(0x8AB9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A63), 25); return; }
label_8ABB:;
    /* $8ABB: 90 */ nes_instruction_boundary(0x8ABB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A83), 25); return; }
label_8ABD:;
    /* $8ABD: 90 */ nes_instruction_boundary(0x8ABD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A9B), 25); return; }
label_8ABF:;
    /* $8ABF: 90 */ nes_instruction_boundary(0x8ABF, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8AB3, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8AB3;
    }
label_8AC1:;
    /* $8AC1: 90 */ nes_instruction_boundary(0x8AC1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ABE), 25); return; }
label_8AC3:;
    /* $8AC3: 90 */ nes_instruction_boundary(0x8AC3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8AC9; }
label_8AC5:;
    /* $8AC5: 91 */ nes_instruction_boundary(0x8AC5, 6); nes_write((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC7:;
    /* $8AC7: 91 */ nes_instruction_boundary(0x8AC7, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC9:;
    /* $8AC9: 91 */ nes_instruction_boundary(0x8AC9, 6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACB:;
    /* $8ACB: 91 */ nes_instruction_boundary(0x8ACB, 6); nes_write((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACD:;
    /* $8ACD: 91 */ nes_instruction_boundary(0x8ACD, 6); nes_write((nes_read16zp(0xF4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACF:;
    /* $8ACF: 91 */ nes_instruction_boundary(0x8ACF, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AD1:;
    /* $8AD1: 92 */ nes_instruction_boundary(0x8AD1, 2); /* ILLEGAL $92 — skip 1 */
label_8AD2:;
    /* $8AD2: 88 */ nes_instruction_boundary(0x8AD2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8AD3:;
    /* $8AD3: 92 */ nes_instruction_boundary(0x8AD3, 2); /* ILLEGAL $92 — skip 1 */
label_8AD4:;
    /* $8AD4: D2 */ nes_instruction_boundary(0x8AD4, 2); /* ILLEGAL $D2 — skip 1 */
label_8AD5:;
    /* $8AD5: 92 */ nes_instruction_boundary(0x8AD5, 2); /* ILLEGAL $92 — skip 1 */
label_8AD6:;
    /* $8AD6: 1C */ nes_instruction_boundary(0x8AD6, 4); (void)nes_read((0x6693 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AD9:;
    /* $8AD9: 93 */ nes_instruction_boundary(0x8AD9, 6); /* ILLEGAL $93 — skip 2 */
label_8ADB:;
    /* $8ADB: 93 */ nes_instruction_boundary(0x8ADB, 6); /* ILLEGAL $93 — skip 2 */
label_8ADD:;
    /* $8ADD: 93 */ nes_instruction_boundary(0x8ADD, 6); /* ILLEGAL $93 — skip 2 */
label_8ADF:;
    /* $8ADF: 94 */ nes_instruction_boundary(0x8ADF, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE1:;
    /* $8AE1: 94 */ nes_instruction_boundary(0x8AE1, 4); nes_write((0xFC + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE3:;
    /* $8AE3: 94 */ nes_instruction_boundary(0x8AE3, 4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE5:;
    /* $8AE5: 95 */ nes_instruction_boundary(0x8AE5, 4); nes_write((0xA8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE7:;
    /* $8AE7: 95 */ nes_instruction_boundary(0x8AE7, 4); nes_write((0xFE + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE9:;
    /* $8AE9: 95 */ nes_instruction_boundary(0x8AE9, 4); nes_write((0x54 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AEB:;
    /* $8AEB: 96 */ nes_instruction_boundary(0x8AEB, 4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AED:;
    /* $8AED: 96 */ nes_instruction_boundary(0x8AED, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AEF:;
    /* $8AEF: 96 */ nes_instruction_boundary(0x8AEF, 4); nes_write((0x26 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AF1:;
    /* $8AF1: 97 */ nes_instruction_boundary(0x8AF1, 4); nes_write((0x64 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF3:;
    /* $8AF3: 97 */ nes_instruction_boundary(0x8AF3, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF5:;
    /* $8AF5: 97 */ nes_instruction_boundary(0x8AF5, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF7:;
    /* $8AF7: 97 */ nes_instruction_boundary(0x8AF7, 4); nes_write((0x2E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF9:;
    /* $8AF9: 98 */ nes_instruction_boundary(0x8AF9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFA:;
    /* $8AFA: 74 */ nes_instruction_boundary(0x8AFA, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AFC:;
    /* $8AFC: BA */ nes_instruction_boundary(0x8AFC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8AFD:;
    /* $8AFD: 98 */ nes_instruction_boundary(0x8AFD, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFE:;
    /* $8AFE: F4 */ nes_instruction_boundary(0x8AFE, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B00:;
    /* $8B00: 2E */ nes_instruction_boundary(0x8B00, 6); { uint16_t a=0x6C99; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B03:;
    /* $8B03: 99 */ nes_instruction_boundary(0x8B03, 5); nes_write((0x99AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: E0 */ nes_instruction_boundary(0x8B06, 2); { int r=g_cpu.X-0x99; g_cpu.C=(g_cpu.X>=0x99)?1:0; FLAG_NZ(r&0xFF); }
label_8B08:;
    /* $8B08: 16 */ nes_instruction_boundary(0x8B08, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B0A:;
    /* $8B0A: 4C */ nes_instruction_boundary(0x8B0A, 3); nes_cpu_instruction_boundary(0x829A, 2); call_by_address_tail(0x829A, 25); return;
}

void func_8ABE_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ABE_b25");
#endif
label_8ABE:;
    /* $8ABE: DC */ nes_instruction_boundary(0x8ABE, 4); (void)nes_read((0xF290 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AC1:;
    /* $8AC1: 90 */ nes_instruction_boundary(0x8AC1, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8ABE, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8ABE;
    }
label_8AC3:;
    /* $8AC3: 90 */ nes_instruction_boundary(0x8AC3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8AC9; }
label_8AC5:;
    /* $8AC5: 91 */ nes_instruction_boundary(0x8AC5, 6); nes_write((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC7:;
    /* $8AC7: 91 */ nes_instruction_boundary(0x8AC7, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AC9:;
    /* $8AC9: 91 */ nes_instruction_boundary(0x8AC9, 6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACB:;
    /* $8ACB: 91 */ nes_instruction_boundary(0x8ACB, 6); nes_write((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACD:;
    /* $8ACD: 91 */ nes_instruction_boundary(0x8ACD, 6); nes_write((nes_read16zp(0xF4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8ACF:;
    /* $8ACF: 91 */ nes_instruction_boundary(0x8ACF, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8AD1:;
    /* $8AD1: 92 */ nes_instruction_boundary(0x8AD1, 2); /* ILLEGAL $92 — skip 1 */
label_8AD2:;
    /* $8AD2: 88 */ nes_instruction_boundary(0x8AD2, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8AD3:;
    /* $8AD3: 92 */ nes_instruction_boundary(0x8AD3, 2); /* ILLEGAL $92 — skip 1 */
label_8AD4:;
    /* $8AD4: D2 */ nes_instruction_boundary(0x8AD4, 2); /* ILLEGAL $D2 — skip 1 */
label_8AD5:;
    /* $8AD5: 92 */ nes_instruction_boundary(0x8AD5, 2); /* ILLEGAL $92 — skip 1 */
label_8AD6:;
    /* $8AD6: 1C */ nes_instruction_boundary(0x8AD6, 4); (void)nes_read((0x6693 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AD9:;
    /* $8AD9: 93 */ nes_instruction_boundary(0x8AD9, 6); /* ILLEGAL $93 — skip 2 */
label_8ADB:;
    /* $8ADB: 93 */ nes_instruction_boundary(0x8ADB, 6); /* ILLEGAL $93 — skip 2 */
label_8ADD:;
    /* $8ADD: 93 */ nes_instruction_boundary(0x8ADD, 6); /* ILLEGAL $93 — skip 2 */
label_8ADF:;
    /* $8ADF: 94 */ nes_instruction_boundary(0x8ADF, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE1:;
    /* $8AE1: 94 */ nes_instruction_boundary(0x8AE1, 4); nes_write((0xFC + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE3:;
    /* $8AE3: 94 */ nes_instruction_boundary(0x8AE3, 4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8AE5:;
    /* $8AE5: 95 */ nes_instruction_boundary(0x8AE5, 4); nes_write((0xA8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE7:;
    /* $8AE7: 95 */ nes_instruction_boundary(0x8AE7, 4); nes_write((0xFE + g_cpu.X) & 0xFF, g_cpu.A);
label_8AE9:;
    /* $8AE9: 95 */ nes_instruction_boundary(0x8AE9, 4); nes_write((0x54 + g_cpu.X) & 0xFF, g_cpu.A);
label_8AEB:;
    /* $8AEB: 96 */ nes_instruction_boundary(0x8AEB, 4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AED:;
    /* $8AED: 96 */ nes_instruction_boundary(0x8AED, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AEF:;
    /* $8AEF: 96 */ nes_instruction_boundary(0x8AEF, 4); nes_write((0x26 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8AF1:;
    /* $8AF1: 97 */ nes_instruction_boundary(0x8AF1, 4); nes_write((0x64 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF3:;
    /* $8AF3: 97 */ nes_instruction_boundary(0x8AF3, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF5:;
    /* $8AF5: 97 */ nes_instruction_boundary(0x8AF5, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF7:;
    /* $8AF7: 97 */ nes_instruction_boundary(0x8AF7, 4); nes_write((0x2E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8AF9:;
    /* $8AF9: 98 */ nes_instruction_boundary(0x8AF9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFA:;
    /* $8AFA: 74 */ nes_instruction_boundary(0x8AFA, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AFC:;
    /* $8AFC: BA */ nes_instruction_boundary(0x8AFC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_8AFD:;
    /* $8AFD: 98 */ nes_instruction_boundary(0x8AFD, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8AFE:;
    /* $8AFE: F4 */ nes_instruction_boundary(0x8AFE, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B00:;
    /* $8B00: 2E */ nes_instruction_boundary(0x8B00, 6); { uint16_t a=0x6C99; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B03:;
    /* $8B03: 99 */ nes_instruction_boundary(0x8B03, 5); nes_write((0x99AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: E0 */ nes_instruction_boundary(0x8B06, 2); { int r=g_cpu.X-0x99; g_cpu.C=(g_cpu.X>=0x99)?1:0; FLAG_NZ(r&0xFF); }
label_8B08:;
    /* $8B08: 16 */ nes_instruction_boundary(0x8B08, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B0A:;
    /* $8B0A: 4C */ nes_instruction_boundary(0x8B0A, 3); nes_cpu_instruction_boundary(0x829A, 2); call_by_address_tail(0x829A, 25); return;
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
    /* $A8FD: F0 */ nes_instruction_boundary(0xA8FD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x08F5), 25); return; }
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
    /* $A9B2: F0 */ nes_instruction_boundary(0xA9B2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ nes_instruction_boundary(0xA9B4, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ nes_instruction_boundary(0xA9B6, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA940, 1);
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

void func_A044_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A044_b25");
#endif
label_A044:;
    /* $A044: 68 */ nes_instruction_boundary(0xA044, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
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

void func_95A9_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95A9_b25");
#endif
label_95A9:;
    /* $95A9: 15 */ nes_instruction_boundary(0x95A9, 4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_95AB:;
    /* $95AB: E8 */ nes_instruction_boundary(0x95AB, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_95AC:;
    /* $95AC: B4 */ nes_instruction_boundary(0x95AC, 4); g_cpu.Y = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_95AE:;
    /* $95AE: 08 */ nes_instruction_boundary(0x95AE, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_95AF:;
    /* $95AF: E6 */ nes_instruction_boundary(0x95AF, 5); { uint16_t a=0xC6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95B1:;
    /* $95B1: C2 */ nes_instruction_boundary(0x95B1, 2); /* NOP */
label_95B3:;
    /* $95B3: E9 */ nes_instruction_boundary(0x95B3, 2); { uint8_t m=0xD6; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95B5:;
    /* $95B5: 02 */ nes_instruction_boundary(0x95B5, 2); /* ILLEGAL $02 — skip 1 */
label_95B6:;
    /* $95B6: 10 */ nes_instruction_boundary(0x95B6, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15AD), 25); return; }
label_95B8:;
    /* $95B8: D6 */ nes_instruction_boundary(0x95B8, 6); { uint16_t a=(0x82 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95BA:;
    /* $95BA: 08 */ nes_instruction_boundary(0x95BA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_95BB:;
    /* $95BB: F9 */ nes_instruction_boundary(0x95BB, 4); { uint8_t m=nes_read((0x42C6 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95BE:;
    /* $95BE: 00 */ nes_instruction_boundary(0x95BE, 7); nes_brk_executed(0x95BE); return;
}

void func_AB4E_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB4E_b25");
#endif
label_AB4E:;
    /* $AB4E: 80 */ nes_instruction_boundary(0xAB4E, 2); /* NOP */
label_AB50:;
    /* $AB50: 28 */ nes_instruction_boundary(0xAB50, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_AB51:;
    /* $AB51: 8C */ nes_instruction_boundary(0xAB51, 4); nes_write(0x8C41, g_cpu.Y);
label_AB54:;
    /* $AB54: 5A */ nes_instruction_boundary(0xAB54, 2); /* NOP */
label_AB55:;
    /* $AB55: 8C */ nes_instruction_boundary(0xAB55, 4); nes_write(0x8C73, g_cpu.Y);
label_AB58:;
    /* $AB58: 8C */ nes_instruction_boundary(0xAB58, 4); nes_write(0xA58C, g_cpu.Y);
label_AB5B:;
    /* $AB5B: 8C */ nes_instruction_boundary(0xAB5B, 4); nes_write(0x8C5A, g_cpu.Y);
label_AB5E:;
    /* $AB5E: 73 */ nes_instruction_boundary(0xAB5E, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB60:;
    /* $AB60: BE */ nes_instruction_boundary(0xAB60, 4); g_cpu.X = nes_read((0xD78C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AB63:;
    /* $AB63: 8C */ nes_instruction_boundary(0xAB63, 4); nes_write(0x954F, g_cpu.Y);
label_AB66:;
    /* $AB66: 4F */ nes_instruction_boundary(0xAB66, 6); { uint16_t a=0xF095; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AB69:;
    /* $AB69: 8C */ nes_instruction_boundary(0xAB69, 4); nes_write(0x8D09, g_cpu.Y);
label_AB6C:;
    /* $AB6C: 4E */ nes_instruction_boundary(0xAB6C, 6); { uint16_t a=0x678E; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AB6F:;
    /* $AB6F: 8E */ nes_instruction_boundary(0xAB6F, 4); nes_write(0x8E1C, g_cpu.X);
label_AB72:;
    /* $AB72: 35 */ nes_instruction_boundary(0xAB72, 4); g_cpu.A &= nes_read((0x8E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB74:;
    /* $AB74: EA */ nes_instruction_boundary(0xAB74, 2); /* NOP */
label_AB75:;
    /* $AB75: 8D */ nes_instruction_boundary(0xAB75, 4); nes_write(0x8E03, g_cpu.A);
label_AB78:;
    /* $AB78: B8 */ nes_instruction_boundary(0xAB78, 2); g_cpu.V = 0;
label_AB79:;
    /* $AB79: 8D */ nes_instruction_boundary(0xAB79, 4); nes_write(0x8DD1, g_cpu.A);
label_AB7C:;
    /* $AB7C: 86 */ nes_instruction_boundary(0xAB7C, 3); nes_write(0x8D, g_cpu.X);
label_AB7E:;
    /* $AB7E: 9F */ nes_instruction_boundary(0xAB7E, 5); /* ILLEGAL $9F — skip 3 */
label_AB81:;
    /* $AB81: 8D */ nes_instruction_boundary(0xAB81, 4); nes_write(0x8D3B, g_cpu.A);
label_AB84:;
    /* $AB84: 22 */ nes_instruction_boundary(0xAB84, 2); /* ILLEGAL $22 — skip 1 */
label_AB85:;
    /* $AB85: 8D */ nes_instruction_boundary(0xAB85, 4); nes_write(0x8D6D, g_cpu.A);
label_AB88:;
    /* $AB88: 04 */ nes_instruction_boundary(0xAB88, 3); (void)nes_read(0x8F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB8A:;
    /* $AB8A: 21 */ nes_instruction_boundary(0xAB8A, 6); g_cpu.A &= nes_read(nes_read16zp((0x8F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB8C:;
    /* $AB8C: A2 */ nes_instruction_boundary(0xAB8C, 2); g_cpu.X = 0x90; FLAG_NZ(g_cpu.X);
label_AB8E:;
    /* $AB8E: BF */ nes_instruction_boundary(0xAB8E, 4); g_cpu.A = g_cpu.X = nes_read((0x6890 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB91:;
    /* $AB91: 90 */ nes_instruction_boundary(0xAB91, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B18), 25); return; }
label_AB93:;
    /* $AB93: 90 */ nes_instruction_boundary(0xAB93, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABC3; }
label_AB95:;
    /* $AB95: 90 */ nes_instruction_boundary(0xAB95, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABE2; }
label_AB97:;
    /* $AB97: 90 */ nes_instruction_boundary(0xAB97, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B8D), 25); return; }
label_AB99:;
    /* $AB99: 8F */ nes_instruction_boundary(0xAB99, 4); nes_write(0x9011, g_cpu.A & g_cpu.X); /* SAX */
label_AB9C:;
    /* $AB9C: B2 */ nes_instruction_boundary(0xAB9C, 2); /* ILLEGAL $B2 — skip 1 */
label_AB9D:;
    /* $AB9D: 8F */ nes_instruction_boundary(0xAB9D, 4); nes_write(0x8FD3, g_cpu.A & g_cpu.X); /* SAX */
label_ABA0:;
    /* $ABA0: 78 */ nes_instruction_boundary(0xABA0, 2); g_cpu.I = 1;
label_ABA1:;
    /* $ABA1: 8F */ nes_instruction_boundary(0xABA1, 4); nes_write(0x8F95, g_cpu.A & g_cpu.X); /* SAX */
label_ABA4:;
    /* $ABA4: 3E */ nes_instruction_boundary(0xABA4, 7); { uint16_t a=(0x5B8F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABA7:;
    /* $ABA7: 8F */ nes_instruction_boundary(0xABA7, 4); nes_write(0x8D86, g_cpu.A & g_cpu.X); /* SAX */
label_ABAA:;
    /* $ABAA: 9F */ nes_instruction_boundary(0xABAA, 5); /* ILLEGAL $9F — skip 3 */
label_ABAD:;
    /* $ABAD: 8D */ nes_instruction_boundary(0xABAD, 4); nes_write(0x8D6D, g_cpu.A);
label_ABB0:;
    /* $ABB0: 86 */ nes_instruction_boundary(0xABB0, 3); nes_write(0x8D, g_cpu.X);
label_ABB2:;
    /* $ABB2: 9F */ nes_instruction_boundary(0xABB2, 5); /* ILLEGAL $9F — skip 3 */
label_ABB5:;
    /* $ABB5: 8D */ nes_instruction_boundary(0xABB5, 4); nes_write(0x8DD1, g_cpu.A);
label_ABB8:;
    /* $ABB8: 80 */ nes_instruction_boundary(0xABB8, 2); /* NOP */
label_ABBA:;
    /* $ABBA: A1 */ nes_instruction_boundary(0xABBA, 6); g_cpu.A = nes_read(nes_read16zp((0x8E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ABBC:;
    /* $ABBC: C2 */ nes_instruction_boundary(0xABBC, 2); /* NOP */
label_ABBE:;
    /* $ABBE: E3 */ nes_instruction_boundary(0xABBE, 8); { uint16_t a=nes_read16zp((0x8E + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ABC0:;
    /* $ABC0: CC */ nes_instruction_boundary(0xABC0, 4); { uint8_t m=nes_read(0xFD92); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ABC3:;
    /* $ABC3: 92 */ nes_instruction_boundary(0xABC3, 2); /* ILLEGAL $92 — skip 1 */
label_ABC4:;
    /* $ABC4: 2E */ nes_instruction_boundary(0xABC4, 6); { uint16_t a=0x5B93; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABC7:;
    /* $ABC7: 93 */ nes_instruction_boundary(0xABC7, 6); /* ILLEGAL $93 — skip 2 */
label_ABC9:;
    /* $ABC9: 92 */ nes_instruction_boundary(0xABC9, 2); /* ILLEGAL $92 — skip 1 */
label_ABCA:;
    /* $ABCA: 5C */ nes_instruction_boundary(0xABCA, 4); (void)nes_read((0x7992 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ABCD:;
    /* $ABCD: 92 */ nes_instruction_boundary(0xABCD, 2); /* ILLEGAL $92 — skip 1 */
label_ABCE:;
    /* $ABCE: 92 */ nes_instruction_boundary(0xABCE, 2); /* ILLEGAL $92 — skip 1 */
label_ABCF:;
    /* $ABCF: 92 */ nes_instruction_boundary(0xABCF, 2); /* ILLEGAL $92 — skip 1 */
label_ABD0:;
    /* $ABD0: AF */ nes_instruction_boundary(0xABD0, 4); g_cpu.A = g_cpu.X = nes_read(0xD492); FLAG_NZ(g_cpu.A);
label_ABD3:;
    /* $ABD3: 91 */ nes_instruction_boundary(0xABD3, 6); nes_write((nes_read16zp(0xF9) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABD5:;
    /* $ABD5: 91 */ nes_instruction_boundary(0xABD5, 6); nes_write((nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABD7:;
    /* $ABD7: 92 */ nes_instruction_boundary(0xABD7, 2); /* ILLEGAL $92 — skip 1 */
label_ABD8:;
    /* $ABD8: BB */ nes_instruction_boundary(0xABD8, 4); /* ILLEGAL $BB — skip 3 */
label_ABDB:;
    /* $ABDB: 94 */ nes_instruction_boundary(0xABDB, 4); nes_write((0x79 + g_cpu.X) & 0xFF, g_cpu.Y);
label_ABDD:;
    /* $ABDD: 92 */ nes_instruction_boundary(0xABDD, 2); /* ILLEGAL $92 — skip 1 */
label_ABDE:;
    /* $ABDE: 05 */ nes_instruction_boundary(0xABDE, 3); g_cpu.A |= nes_read(0x95); FLAG_NZ(g_cpu.A);
label_ABE0:;
    /* $ABE0: 26 */ nes_instruction_boundary(0xABE0, 5); { uint16_t a=0x95; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABE2:;
    /* $ABE2: 30 */ nes_instruction_boundary(0xABE2, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xAB78, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AB78;
    }
label_ABE4:;
    /* $ABE4: 65 */ nes_instruction_boundary(0xABE4, 3); { uint8_t m=nes_read(0x94); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABE6:;
    /* $ABE6: 86 */ nes_instruction_boundary(0xABE6, 3); nes_write(0x94, g_cpu.X);
label_ABE8:;
    /* $ABE8: 16 */ nes_instruction_boundary(0xABE8, 6); { uint16_t a=(0x91 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABEA:;
    /* $ABEA: 37 */ nes_instruction_boundary(0xABEA, 6); { uint16_t a=(0x91 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_ABEC:;
    /* $ABEC: 58 */ nes_instruction_boundary(0xABEC, 2); g_cpu.I = 0;
label_ABED:;
    /* $ABED: 91 */ nes_instruction_boundary(0xABED, 6); nes_write((nes_read16zp(0x79) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABEF:;
    /* $ABEF: 91 */ nes_instruction_boundary(0xABEF, 6); nes_write((nes_read16zp(0xB7) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABF1:;
    /* $ABF1: 91 */ nes_instruction_boundary(0xABF1, 6); nes_write((nes_read16zp(0x9A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABF3:;
    /* $ABF3: 91 */ nes_instruction_boundary(0xABF3, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_ABF5:;
    /* $ABF5: 8F */ nes_instruction_boundary(0xABF5, 4); nes_write(0x8F5B, g_cpu.A & g_cpu.X); /* SAX */
label_ABF8:;
    /* $ABF8: 78 */ nes_instruction_boundary(0xABF8, 2); g_cpu.I = 1;
label_ABF9:;
    /* $ABF9: 8F */ nes_instruction_boundary(0xABF9, 4); nes_write(0x8F95, g_cpu.A & g_cpu.X); /* SAX */
label_ABFC:;
    /* $ABFC: B2 */ nes_instruction_boundary(0xABFC, 2); /* ILLEGAL $B2 — skip 1 */
label_ABFD:;
    /* $ABFD: 8F */ nes_instruction_boundary(0xABFD, 4); nes_write(0x8FD3, g_cpu.A & g_cpu.X); /* SAX */
label_AC00:;
    /* $AC00: F4 */ nes_instruction_boundary(0xAC00, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC02:;
    /* $AC02: 11 */ nes_instruction_boundary(0xAC02, 5); g_cpu.A |= nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC04:;
    /* $AC04: 2E */ nes_instruction_boundary(0xAC04, 6); { uint16_t a=0x4B90; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC07:;
    /* $AC07: 90 */ nes_instruction_boundary(0xAC07, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC71; }
label_AC09:;
    /* $AC09: 90 */ nes_instruction_boundary(0xAC09, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B90), 25); return; }
label_AC0B:;
    /* $AC0B: 90 */ nes_instruction_boundary(0xAC0B, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BAF), 25); return; }
label_AC0D:;
    /* $AC0D: 90 */ nes_instruction_boundary(0xAC0D, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xABCE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_ABCE;
    }
label_AC0F:;
    /* $AC0F: 90 */ nes_instruction_boundary(0xAC0F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0C15), 25); return; }
label_AC11:;
    /* $AC11: 8F */ nes_instruction_boundary(0xAC11, 4); nes_write(0x8F21, g_cpu.A & g_cpu.X); /* SAX */
label_AC14:;
    /* $AC14: DC */ nes_instruction_boundary(0xAC14, 4); (void)nes_read((0xF990 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC17:;
    /* $AC17: 90 */ nes_instruction_boundary(0xAC17, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BA5), 25); return; }
label_AC19:;
    /* $AC19: 93 */ nes_instruction_boundary(0xAC19, 6); /* ILLEGAL $93 — skip 2 */
label_AC1B:;
    /* $AC1B: 93 */ nes_instruction_boundary(0xAC1B, 6); /* ILLEGAL $93 — skip 2 */
label_AC1D:;
    /* $AC1D: 93 */ nes_instruction_boundary(0xAC1D, 6); /* ILLEGAL $93 — skip 2 */
label_AC1F:;
    /* $AC1F: 94 */ nes_instruction_boundary(0xAC1F, 4); nes_write((0x5C + g_cpu.X) & 0xFF, g_cpu.Y);
label_AC21:;
    /* $AC21: 95 */ nes_instruction_boundary(0xAC21, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_AC23:;
    /* $AC23: 95 */ nes_instruction_boundary(0xAC23, 4); nes_write((0xF0 + g_cpu.X) & 0xFF, g_cpu.A);
label_AC25:;
    /* $AC25: 95 */ nes_instruction_boundary(0xAC25, 4); nes_write((0xB7 + g_cpu.X) & 0xFF, g_cpu.A);
label_AC27:;
    /* $AC27: 91 */ nes_instruction_boundary(0xAC27, 6); nes_write((nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC29:;
    /* $AC29: F4 */ nes_instruction_boundary(0xAC29, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC2B:;
    /* $AC2B: F6 */ nes_instruction_boundary(0xAC2B, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC2D:;
    /* $AC2D: FC */ nes_instruction_boundary(0xAC2D, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC30:;
    /* $AC30: 43 */ nes_instruction_boundary(0xAC30, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC32:;
    /* $AC32: EE */ nes_instruction_boundary(0xAC32, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC35:;
    /* $AC35: F4 */ nes_instruction_boundary(0xAC35, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC37:;
    /* $AC37: F8 */ nes_instruction_boundary(0xAC37, 2); g_cpu.D = 1;
label_AC38:;
    /* $AC38: 43 */ nes_instruction_boundary(0xAC38, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC3A:;
    /* $AC3A: FE */ nes_instruction_boundary(0xAC3A, 7); { uint16_t a=(0x43E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC3D:;
    /* $AC3D: 04 */ nes_instruction_boundary(0xAC3D, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC3F:;
    /* $AC3F: F2 */ nes_instruction_boundary(0xAC3F, 2); /* ILLEGAL $F2 — skip 1 */
label_AC40:;
    /* $AC40: 43 */ nes_instruction_boundary(0xAC40, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC42:;
    /* $AC42: 04 */ nes_instruction_boundary(0xAC42, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC44:;
    /* $AC44: F6 */ nes_instruction_boundary(0xAC44, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC46:;
    /* $AC46: FC */ nes_instruction_boundary(0xAC46, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC49:;
    /* $AC49: 03 */ nes_instruction_boundary(0xAC49, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC4B:;
    /* $AC4B: EE */ nes_instruction_boundary(0xAC4B, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC4E:;
    /* $AC4E: 04 */ nes_instruction_boundary(0xAC4E, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC50:;
    /* $AC50: F8 */ nes_instruction_boundary(0xAC50, 2); g_cpu.D = 1;
label_AC51:;
    /* $AC51: 03 */ nes_instruction_boundary(0xAC51, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC53:;
    /* $AC53: FE */ nes_instruction_boundary(0xAC53, 7); { uint16_t a=(0x03E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC56:;
    /* $AC56: F4 */ nes_instruction_boundary(0xAC56, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC58:;
    /* $AC58: F2 */ nes_instruction_boundary(0xAC58, 2); /* ILLEGAL $F2 — skip 1 */
label_AC59:;
    /* $AC59: 03 */ nes_instruction_boundary(0xAC59, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC5B:;
    /* $AC5B: F4 */ nes_instruction_boundary(0xAC5B, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC5D:;
    /* $AC5D: F6 */ nes_instruction_boundary(0xAC5D, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC5F:;
    /* $AC5F: FC */ nes_instruction_boundary(0xAC5F, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC62:;
    /* $AC62: 43 */ nes_instruction_boundary(0xAC62, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC64:;
    /* $AC64: EE */ nes_instruction_boundary(0xAC64, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC67:;
    /* $AC67: F4 */ nes_instruction_boundary(0xAC67, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC69:;
    /* $AC69: 9E */ nes_instruction_boundary(0xAC69, 5); /* ILLEGAL $9E — skip 3 */
label_AC6C:;
    /* $AC6C: FE */ nes_instruction_boundary(0xAC6C, 7); { uint16_t a=(0x43EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC6F:;
    /* $AC6F: 04 */ nes_instruction_boundary(0xAC6F, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC71:;
    /* $AC71: 9C */ nes_instruction_boundary(0xAC71, 5); /* ILLEGAL $9C — skip 3 */
label_AC74:;
    /* $AC74: 04 */ nes_instruction_boundary(0xAC74, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC76:;
    /* $AC76: F6 */ nes_instruction_boundary(0xAC76, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC78:;
    /* $AC78: FC */ nes_instruction_boundary(0xAC78, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC7B:;
    /* $AC7B: 03 */ nes_instruction_boundary(0xAC7B, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC7D:;
    /* $AC7D: EE */ nes_instruction_boundary(0xAC7D, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC80:;
    /* $AC80: 04 */ nes_instruction_boundary(0xAC80, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC82:;
    /* $AC82: 9E */ nes_instruction_boundary(0xAC82, 5); /* ILLEGAL $9E — skip 3 */
label_AC85:;
    /* $AC85: FE */ nes_instruction_boundary(0xAC85, 7); { uint16_t a=(0x03EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC88:;
    /* $AC88: F4 */ nes_instruction_boundary(0xAC88, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC8A:;
    /* $AC8A: 9C */ nes_instruction_boundary(0xAC8A, 5); /* ILLEGAL $9C — skip 3 */
label_AC8D:;
    /* $AC8D: F4 */ nes_instruction_boundary(0xAC8D, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC8F:;
    /* $AC8F: F6 */ nes_instruction_boundary(0xAC8F, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC91:;
    /* $AC91: FC */ nes_instruction_boundary(0xAC91, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC94:;
    /* $AC94: 43 */ nes_instruction_boundary(0xAC94, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC96:;
    /* $AC96: EE */ nes_instruction_boundary(0xAC96, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC99:;
    /* $AC99: F4 */ nes_instruction_boundary(0xAC99, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC9B:;
    /* $AC9B: F8 */ nes_instruction_boundary(0xAC9B, 2); g_cpu.D = 1;
label_AC9C:;
    /* $AC9C: 43 */ nes_instruction_boundary(0xAC9C, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AC9E:;
    /* $AC9E: FE */ nes_instruction_boundary(0xAC9E, 7); { uint16_t a=(0x43EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACA1:;
    /* $ACA1: 04 */ nes_instruction_boundary(0xACA1, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACA3:;
    /* $ACA3: 9C */ nes_instruction_boundary(0xACA3, 5); /* ILLEGAL $9C — skip 3 */
label_ACA6:;
    /* $ACA6: 04 */ nes_instruction_boundary(0xACA6, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACA8:;
    /* $ACA8: F6 */ nes_instruction_boundary(0xACA8, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACAA:;
    /* $ACAA: FC */ nes_instruction_boundary(0xACAA, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACAD:;
    /* $ACAD: 03 */ nes_instruction_boundary(0xACAD, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACAF:;
    /* $ACAF: EE */ nes_instruction_boundary(0xACAF, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACB2:;
    /* $ACB2: 04 */ nes_instruction_boundary(0xACB2, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACB4:;
    /* $ACB4: F8 */ nes_instruction_boundary(0xACB4, 2); g_cpu.D = 1;
label_ACB5:;
    /* $ACB5: 03 */ nes_instruction_boundary(0xACB5, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACB7:;
    /* $ACB7: FE */ nes_instruction_boundary(0xACB7, 7); { uint16_t a=(0x03EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACBA:;
    /* $ACBA: F4 */ nes_instruction_boundary(0xACBA, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACBC:;
    /* $ACBC: 9C */ nes_instruction_boundary(0xACBC, 5); /* ILLEGAL $9C — skip 3 */
label_ACBF:;
    /* $ACBF: F4 */ nes_instruction_boundary(0xACBF, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACC1:;
    /* $ACC1: F6 */ nes_instruction_boundary(0xACC1, 6); { uint16_t a=(0x43 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACC3:;
    /* $ACC3: FC */ nes_instruction_boundary(0xACC3, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACC6:;
    /* $ACC6: 43 */ nes_instruction_boundary(0xACC6, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACC8:;
    /* $ACC8: EE */ nes_instruction_boundary(0xACC8, 6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACCB:;
    /* $ACCB: F4 */ nes_instruction_boundary(0xACCB, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACCD:;
    /* $ACCD: 9E */ nes_instruction_boundary(0xACCD, 5); /* ILLEGAL $9E — skip 3 */
label_ACD0:;
    /* $ACD0: FE */ nes_instruction_boundary(0xACD0, 7); { uint16_t a=(0x43E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACD3:;
    /* $ACD3: 04 */ nes_instruction_boundary(0xACD3, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACD5:;
    /* $ACD5: F2 */ nes_instruction_boundary(0xACD5, 2); /* ILLEGAL $F2 — skip 1 */
label_ACD6:;
    /* $ACD6: 43 */ nes_instruction_boundary(0xACD6, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACD8:;
    /* $ACD8: 04 */ nes_instruction_boundary(0xACD8, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACDA:;
    /* $ACDA: F6 */ nes_instruction_boundary(0xACDA, 6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACDC:;
    /* $ACDC: FC */ nes_instruction_boundary(0xACDC, 4); (void)nes_read((0xE6EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACDF:;
    /* $ACDF: 03 */ nes_instruction_boundary(0xACDF, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACE1:;
    /* $ACE1: EE */ nes_instruction_boundary(0xACE1, 6); { uint16_t a=0x03F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACE4:;
    /* $ACE4: 04 */ nes_instruction_boundary(0xACE4, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE6:;
    /* $ACE6: 9E */ nes_instruction_boundary(0xACE6, 5); /* ILLEGAL $9E — skip 3 */
label_ACE9:;
    /* $ACE9: FE */ nes_instruction_boundary(0xACE9, 7); { uint16_t a=(0x03E8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACEC:;
    /* $ACEC: F4 */ nes_instruction_boundary(0xACEC, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACEE:;
    /* $ACEE: F2 */ nes_instruction_boundary(0xACEE, 2); /* ILLEGAL $F2 — skip 1 */
label_ACEF:;
    /* $ACEF: 03 */ nes_instruction_boundary(0xACEF, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACF1:;
    /* $ACF1: 04 */ nes_instruction_boundary(0xACF1, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACF3:;
    /* $ACF3: 98 */ nes_instruction_boundary(0xACF3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ACF4:;
    /* $ACF4: 43 */ nes_instruction_boundary(0xACF4, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACF6:;
    /* $ACF6: FE */ nes_instruction_boundary(0xACF6, 7); { uint16_t a=(0x43FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACF9:;
    /* $ACF9: FC */ nes_instruction_boundary(0xACF9, 4); (void)nes_read((0xB8FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACFC:;
    /* $ACFC: 43 */ nes_instruction_boundary(0xACFC, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACFE:;
    /* $ACFE: EE */ nes_instruction_boundary(0xACFE, 6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD01:;
    /* $AD01: 04 */ nes_instruction_boundary(0xAD01, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD03:;
    /* $AD03: DE */ nes_instruction_boundary(0xAD03, 7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD06:;
    /* $AD06: EE */ nes_instruction_boundary(0xAD06, 6); { uint16_t a=0x43CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD09:;
    /* $AD09: 06 */ nes_instruction_boundary(0xAD09, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD0B:;
    /* $AD0B: FE */ nes_instruction_boundary(0xAD0B, 7); { uint16_t a=(0x0398 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD0E:;
    /* $AD0E: 04 */ nes_instruction_boundary(0xAD0E, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD10:;
    /* $AD10: FE */ nes_instruction_boundary(0xAD10, 7); { uint16_t a=(0xFC03 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD13:;
    /* $AD13: FE */ nes_instruction_boundary(0xAD13, 7); { uint16_t a=(0x03B8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD16:;
    /* $AD16: 04 */ nes_instruction_boundary(0xAD16, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD18:;
    /* $AD18: DE */ nes_instruction_boundary(0xAD18, 7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD1B:;
    /* $AD1B: EE */ nes_instruction_boundary(0xAD1B, 6); { uint16_t a=0x43DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD1E:;
    /* $AD1E: FC */ nes_instruction_boundary(0xAD1E, 4); (void)nes_read((0xCEEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD21:;
    /* $AD21: 03 */ nes_instruction_boundary(0xAD21, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: 04 */ nes_instruction_boundary(0xAD23, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD25:;
    /* $AD25: E0 */ nes_instruction_boundary(0xAD25, 2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_AD27:;
    /* $AD27: 04 */ nes_instruction_boundary(0xAD27, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD29:;
    /* $AD29: E2 */ nes_instruction_boundary(0xAD29, 2); /* NOP */
label_AD2B:;
    /* $AD2B: F4 */ nes_instruction_boundary(0xAD2B, 4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD2D:;
    /* $AD2D: FC */ nes_instruction_boundary(0xAD2D, 4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD30:;
    /* $AD30: F2 */ nes_instruction_boundary(0xAD30, 2); /* ILLEGAL $F2 — skip 1 */
label_AD31:;
    /* $AD31: EC */ nes_instruction_boundary(0xAD31, 4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD34:;
    /* $AD34: 02 */ nes_instruction_boundary(0xAD34, 2); /* ILLEGAL $02 — skip 1 */
label_AD35:;
    /* $AD35: FC */ nes_instruction_boundary(0xAD35, 4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD38:;
    /* $AD38: 02 */ nes_instruction_boundary(0xAD38, 2); /* ILLEGAL $02 — skip 1 */
label_AD39:;
    /* $AD39: EC */ nes_instruction_boundary(0xAD39, 4); { uint8_t m=nes_read(0x06C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD3C:;
    /* $AD3C: F4 */ nes_instruction_boundary(0xAD3C, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD3E:;
    /* $AD3E: E0 */ nes_instruction_boundary(0xAD3E, 2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_AD40:;
    /* $AD40: F4 */ nes_instruction_boundary(0xAD40, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD42:;
    /* $AD42: E2 */ nes_instruction_boundary(0xAD42, 2); /* NOP */
label_AD44:;
    /* $AD44: 04 */ nes_instruction_boundary(0xAD44, 3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD46:;
    /* $AD46: FC */ nes_instruction_boundary(0xAD46, 4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD49:;
    /* $AD49: F2 */ nes_instruction_boundary(0xAD49, 2); /* ILLEGAL $F2 — skip 1 */
label_AD4A:;
    /* $AD4A: EC */ nes_instruction_boundary(0xAD4A, 4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD4D:;
    /* $AD4D: 02 */ nes_instruction_boundary(0xAD4D, 2); /* ILLEGAL $02 — skip 1 */
label_AD4E:;
    /* $AD4E: FC */ nes_instruction_boundary(0xAD4E, 4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD51:;
    /* $AD51: 02 */ nes_instruction_boundary(0xAD51, 2); /* ILLEGAL $02 — skip 1 */
label_AD52:;
    /* $AD52: EC */ nes_instruction_boundary(0xAD52, 4); { uint8_t m=nes_read(0x0683); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD55:;
    /* $AD55: 04 */ nes_instruction_boundary(0xAD55, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD57:;
    /* $AD57: 88 */ nes_instruction_boundary(0xAD57, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AD58:;
    /* $AD58: C3 */ nes_instruction_boundary(0xAD58, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD5A:;
    /* $AD5A: F6 */ nes_instruction_boundary(0xAD5A, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD5C:;
    /* $AD5C: C3 */ nes_instruction_boundary(0xAD5C, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD5E:;
    /* $AD5E: F6 */ nes_instruction_boundary(0xAD5E, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD60:;
    /* $AD60: C3 */ nes_instruction_boundary(0xAD60, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD62:;
    /* $AD62: 06 */ nes_instruction_boundary(0xAD62, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD64:;
    /* $AD64: C3 */ nes_instruction_boundary(0xAD64, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD66:;
    /* $AD66: 06 */ nes_instruction_boundary(0xAD66, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD68:;
    /* $AD68: 83 */ nes_instruction_boundary(0xAD68, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD6A:;
    /* $AD6A: 06 */ nes_instruction_boundary(0xAD6A, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD6C:;
    /* $AD6C: C3 */ nes_instruction_boundary(0xAD6C, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD6E:;
    /* $AD6E: F4 */ nes_instruction_boundary(0xAD6E, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD70:;
    /* $AD70: 88 */ nes_instruction_boundary(0xAD70, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AD71:;
    /* $AD71: 83 */ nes_instruction_boundary(0xAD71, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD73:;
    /* $AD73: F6 */ nes_instruction_boundary(0xAD73, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD75:;
    /* $AD75: 83 */ nes_instruction_boundary(0xAD75, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD77:;
    /* $AD77: F6 */ nes_instruction_boundary(0xAD77, 6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD79:;
    /* $AD79: 83 */ nes_instruction_boundary(0xAD79, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD7B:;
    /* $AD7B: 06 */ nes_instruction_boundary(0xAD7B, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD7D:;
    /* $AD7D: 83 */ nes_instruction_boundary(0xAD7D, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD7F:;
    /* $AD7F: 06 */ nes_instruction_boundary(0xAD7F, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD81:;
    /* $AD81: C3 */ nes_instruction_boundary(0xAD81, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD83:;
    /* $AD83: 06 */ nes_instruction_boundary(0xAD83, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD85:;
    /* $AD85: 83 */ nes_instruction_boundary(0xAD85, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AD87:;
    /* $AD87: 04 */ nes_instruction_boundary(0xAD87, 3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD89:;
    /* $AD89: 86 */ nes_instruction_boundary(0xAD89, 3); nes_write(0x43, g_cpu.X);
label_AD8B:;
    /* $AD8B: FC */ nes_instruction_boundary(0xAD8B, 4); (void)nes_read((0xE4EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD8E:;
    /* $AD8E: 43 */ nes_instruction_boundary(0xAD8E, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AD90:;
    /* $AD90: EE */ nes_instruction_boundary(0xAD90, 6); { uint16_t a=0x43F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD93:;
    /* $AD93: F4 */ nes_instruction_boundary(0xAD93, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD95:;
    /* $AD95: FA */ nes_instruction_boundary(0xAD95, 2); /* NOP */
label_AD96:;
    /* $AD96: C3 */ nes_instruction_boundary(0xAD96, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AD98:;
    /* $AD98: FE */ nes_instruction_boundary(0xAD98, 7); { uint16_t a=(0xC3EA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD9B:;
    /* $AD9B: 04 */ nes_instruction_boundary(0xAD9B, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD9D:;
    /* $AD9D: FA */ nes_instruction_boundary(0xAD9D, 2); /* NOP */
label_AD9E:;
    /* $AD9E: 83 */ nes_instruction_boundary(0xAD9E, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADA0:;
    /* $ADA0: F4 */ nes_instruction_boundary(0xADA0, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADA2:;
    /* $ADA2: 86 */ nes_instruction_boundary(0xADA2, 3); nes_write(0x03, g_cpu.X);
label_ADA4:;
    /* $ADA4: FC */ nes_instruction_boundary(0xADA4, 4); (void)nes_read((0xE4EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADA7:;
    /* $ADA7: 03 */ nes_instruction_boundary(0xADA7, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ADA9:;
    /* $ADA9: EE */ nes_instruction_boundary(0xADA9, 6); { uint16_t a=0x03F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADAC:;
    /* $ADAC: 04 */ nes_instruction_boundary(0xADAC, 3); (void)nes_read(0xFE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADAE:;
    /* $ADAE: FA */ nes_instruction_boundary(0xADAE, 2); /* NOP */
label_ADAF:;
    /* $ADAF: 83 */ nes_instruction_boundary(0xADAF, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADB1:;
    /* $ADB1: FE */ nes_instruction_boundary(0xADB1, 7); { uint16_t a=(0x83EA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADB4:;
    /* $ADB4: F4 */ nes_instruction_boundary(0xADB4, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADB6:;
    /* $ADB6: FA */ nes_instruction_boundary(0xADB6, 2); /* NOP */
label_ADB7:;
    /* $ADB7: C3 */ nes_instruction_boundary(0xADB7, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADB9:;
    /* $ADB9: F4 */ nes_instruction_boundary(0xADB9, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADBB:;
    /* $ADBB: 98 */ nes_instruction_boundary(0xADBB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ADBC:;
    /* $ADBC: 83 */ nes_instruction_boundary(0xADBC, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADBE:;
    /* $ADBE: F6 */ nes_instruction_boundary(0xADBE, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC0:;
    /* $ADC0: 83 */ nes_instruction_boundary(0xADC0, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC2:;
    /* $ADC2: F6 */ nes_instruction_boundary(0xADC2, 6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC4:;
    /* $ADC4: 83 */ nes_instruction_boundary(0xADC4, 6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADC6:;
    /* $ADC6: 06 */ nes_instruction_boundary(0xADC6, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADC8:;
    /* $ADC8: 83 */ nes_instruction_boundary(0xADC8, 6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADCA:;
    /* $ADCA: 06 */ nes_instruction_boundary(0xADCA, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADCC:;
    /* $ADCC: C3 */ nes_instruction_boundary(0xADCC, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADCE:;
    /* $ADCE: 06 */ nes_instruction_boundary(0xADCE, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD0:;
    /* $ADD0: 83 */ nes_instruction_boundary(0xADD0, 6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADD2:;
    /* $ADD2: 04 */ nes_instruction_boundary(0xADD2, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADD4:;
    /* $ADD4: 98 */ nes_instruction_boundary(0xADD4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ADD5:;
    /* $ADD5: C3 */ nes_instruction_boundary(0xADD5, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADD7:;
    /* $ADD7: F6 */ nes_instruction_boundary(0xADD7, 6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADD9:;
    /* $ADD9: C3 */ nes_instruction_boundary(0xADD9, 8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDB:;
    /* $ADDB: F6 */ nes_instruction_boundary(0xADDB, 6); { uint16_t a=(0xB8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADDD:;
    /* $ADDD: C3 */ nes_instruction_boundary(0xADDD, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADDF:;
    /* $ADDF: 06 */ nes_instruction_boundary(0xADDF, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE1:;
    /* $ADE1: C3 */ nes_instruction_boundary(0xADE1, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADE3:;
    /* $ADE3: 06 */ nes_instruction_boundary(0xADE3, 5); { uint16_t a=0xDE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE5:;
    /* $ADE5: 83 */ nes_instruction_boundary(0xADE5, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_ADE7:;
    /* $ADE7: 06 */ nes_instruction_boundary(0xADE7, 5); { uint16_t a=0xCE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ADE9:;
    /* $ADE9: C3 */ nes_instruction_boundary(0xADE9, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_ADEB:;
    /* $ADEB: F4 */ nes_instruction_boundary(0xADEB, 4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADED:;
    /* $ADED: E0 */ nes_instruction_boundary(0xADED, 2); { int r=g_cpu.X-0x83; g_cpu.C=(g_cpu.X>=0x83)?1:0; FLAG_NZ(r&0xFF); }
label_ADEF:;
    /* $ADEF: F4 */ nes_instruction_boundary(0xADEF, 4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF1:;
    /* $ADF1: E2 */ nes_instruction_boundary(0xADF1, 2); /* NOP */
label_ADF3:;
    /* $ADF3: 04 */ nes_instruction_boundary(0xADF3, 3); (void)nes_read(0xF2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF5:;
    /* $ADF5: FC */ nes_instruction_boundary(0xADF5, 4); (void)nes_read((0xFC03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADF8:;
    /* $ADF8: F2 */ nes_instruction_boundary(0xADF8, 2); /* ILLEGAL $F2 — skip 1 */
label_ADF9:;
    /* $ADF9: EC */ nes_instruction_boundary(0xADF9, 4); { uint8_t m=nes_read(0x0403); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_ADFC:;
    /* $ADFC: 02 */ nes_instruction_boundary(0xADFC, 2); /* ILLEGAL $02 — skip 1 */
label_ADFD:;
    /* $ADFD: FC */ nes_instruction_boundary(0xADFD, 4); (void)nes_read((0xFC83 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE00:;
    /* $AE00: 02 */ nes_instruction_boundary(0xAE00, 2); /* ILLEGAL $02 — skip 1 */
label_AE01:;
    /* $AE01: EC */ nes_instruction_boundary(0xAE01, 4); { uint8_t m=nes_read(0x0683); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE04:;
    /* $AE04: 04 */ nes_instruction_boundary(0xAE04, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE06:;
    /* $AE06: E0 */ nes_instruction_boundary(0xAE06, 2); { int r=g_cpu.X-0xC3; g_cpu.C=(g_cpu.X>=0xC3)?1:0; FLAG_NZ(r&0xFF); }
label_AE08:;
    /* $AE08: 04 */ nes_instruction_boundary(0xAE08, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0A:;
    /* $AE0A: E2 */ nes_instruction_boundary(0xAE0A, 2); /* NOP */
label_AE0C:;
    /* $AE0C: F4 */ nes_instruction_boundary(0xAE0C, 4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE0E:;
    /* $AE0E: FC */ nes_instruction_boundary(0xAE0E, 4); (void)nes_read((0xFC43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE11:;
    /* $AE11: F2 */ nes_instruction_boundary(0xAE11, 2); /* ILLEGAL $F2 — skip 1 */
label_AE12:;
    /* $AE12: EC */ nes_instruction_boundary(0xAE12, 4); { uint8_t m=nes_read(0xF443); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE15:;
    /* $AE15: 02 */ nes_instruction_boundary(0xAE15, 2); /* ILLEGAL $02 — skip 1 */
label_AE16:;
    /* $AE16: FC */ nes_instruction_boundary(0xAE16, 4); (void)nes_read((0xFCC3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE19:;
    /* $AE19: 02 */ nes_instruction_boundary(0xAE19, 2); /* ILLEGAL $02 — skip 1 */
label_AE1A:;
    /* $AE1A: EC */ nes_instruction_boundary(0xAE1A, 4); { uint8_t m=nes_read(0x06C3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE1D:;
    /* $AE1D: F4 */ nes_instruction_boundary(0xAE1D, 4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE1F:;
    /* $AE1F: 88 */ nes_instruction_boundary(0xAE1F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE20:;
    /* $AE20: 03 */ nes_instruction_boundary(0xAE20, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE22:;
    /* $AE22: FE */ nes_instruction_boundary(0xAE22, 7); { uint16_t a=(0x03FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE25:;
    /* $AE25: FC */ nes_instruction_boundary(0xAE25, 4); (void)nes_read((0x9AFE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE28:;
    /* $AE28: 03 */ nes_instruction_boundary(0xAE28, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AE2A:;
    /* $AE2A: EE */ nes_instruction_boundary(0xAE2A, 6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE2D:;
    /* $AE2D: F4 */ nes_instruction_boundary(0xAE2D, 4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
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
label_B63D:; return;
label_B63F:; return;
label_B641:; return;
label_B643:; return;
label_B645:; return;
label_B648:; return;
label_B64A:; return;
label_B64B:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B653:; return;
label_B656:; return;
label_B657:; return;
label_B659:; return;
label_B65B:; return;
label_B65D:; return;
label_B65F:; return;
label_B660:; return;
label_B663:; return;
label_B664:; return;
label_B666:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66B:; return;
label_B66C:; return;
label_B66F:; return;
label_B670:; return;
label_B672:; return;
label_B674:; return;
label_B676:; return;
label_B678:; return;
label_B679:; return;
label_B67C:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B683:; return;
label_B685:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68D:; return;
label_B68F:; return;
label_B691:; return;
label_B692:; return;
label_B695:; return;
label_B696:; return;
label_B698:; return;
label_B699:; return;
label_B69A:; return;
label_B69C:; return;
label_B69D:; return;
label_B69E:; return;
label_B6A1:; return;
label_B6A2:; return;
label_B6A4:; return;
label_B6A6:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B8:; return;
label_B6BB:; return;
label_B6BC:; return;
label_B6BF:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C4:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6D0:; return;
label_B6D1:; return;
label_B6D4:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6D9:; return;
label_B6DC:; return;
label_B6DD:; return;
label_B6E0:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E5:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F2:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FA:; return;
label_B6FD:; return;
label_B6FE:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B70A:; return;
label_B70B:; return;
label_B70E:; return;
label_B70F:; return;
label_B712:; return;
label_B714:; return;
label_B715:; return;
label_B716:; return;
label_B717:; return;
label_B71A:; return;
label_B71B:; return;
label_B71E:; return;
label_B720:; return;
label_B722:; return;
label_B724:; return;
label_B726:; return;
label_B728:; return;
label_B72A:; return;
label_B72B:; return;
label_B72C:; return;
label_B72E:; return;
label_B72F:; return;
label_B730:; return;
label_B732:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B738:; return;
label_B739:; return;
label_B73C:; return;
label_B73D:; return;
label_B740:; return;
label_B741:; return;
label_B744:; return;
label_B745:; return;
label_B748:; return;
label_B749:; return;
label_B74C:; return;
label_B74E:; return;
label_B74F:; return;
label_B750:; return;
label_B751:; return;
label_B754:; return;
label_B756:; return;
label_B759:; return;
label_B75B:; return;
label_B75D:; return;
label_B75F:; return;
label_B761:; return;
label_B762:; return;
label_B765:; return;
label_B766:; return;
label_B769:; return;
label_B76A:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B775:; return;
label_B776:; return;
label_B779:; return;
label_B77B:; return;
label_B77E:; return;
label_B77F:; return;
label_B782:; return;
label_B783:; return;
label_B786:; return;
label_B788:; return;
label_B789:; return;
label_B78A:; return;
label_B78B:; return;
label_B78E:; return;
label_B78F:; return;
label_B792:; return;
label_B794:; return;
label_B797:; return;
label_B798:; return;
label_B79A:; return;
label_B79D:; return;
label_B79F:; return;
label_B7A0:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A7:; return;
label_B7A9:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7AF:; return;
label_B7B1:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BB:; return;
label_B7BE:; return;
label_B7BF:; return;
label_B7C0:; return;
label_B7C3:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7C8:; return;
label_B7CA:; return;
label_B7CD:; return;
label_B7CF:; return;
label_B7D0:; return;
label_B7D2:; return;
label_B7D3:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DB:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E9:; return;
label_B7EA:; return;
label_B7ED:; return;
label_B7EE:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F9:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B7FF:; return;
label_B801:; return;
label_B802:; return;
label_B805:; return;
label_B806:; return;
label_B808:; return;
label_B80A:; return;
label_B80C:; return;
label_B80E:; return;
label_B811:; return;
label_B812:; return;
label_B814:; return;
label_B816:; return;
label_B818:; return;
label_B81A:; return;
label_B81B:; return;
label_B81E:; return;
label_B81F:; return;
label_B821:; return;
label_B822:; return;
label_B823:; return;
label_B825:; return;
label_B828:; return;
label_B82A:; return;
label_B82B:; return;
label_B82E:; return;
label_B82F:; return;
label_B830:; return;
label_B833:; return;
label_B834:; return;
label_B837:; return;
label_B838:; return;
label_B83A:; return;
label_B83D:; return;
label_B83F:; return;
label_B840:; return;
label_B842:; return;
label_B843:; return;
label_B844:; return;
label_B846:; return;
label_B849:; return;
label_B84B:; return;
label_B84C:; return;
label_B84F:; return;
label_B850:; return;
label_B852:; return;
label_B855:; return;
label_B856:; return;
label_B859:; return;
label_B85A:; return;
label_B85D:; return;
label_B85F:; return;
label_B860:; return;
label_B861:; return;
label_B862:; return;
label_B865:; return;
label_B866:; return;
label_B869:; return;
label_B86B:; return;
label_B86E:; return;
label_B870:; return;
label_B873:; return;
label_B875:; return;
label_B876:; return;
label_B878:; return;
label_B87A:; return;
label_B87C:; return;
label_B87E:; return;
label_B881:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B889:; return;
label_B88A:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B891:; return;
label_B892:; return;
label_B894:; return;
label_B897:; return;
label_B898:; return;
label_B89B:; return;
label_B89C:; return;
label_B89F:; return;
label_B8A0:; return;
label_B8A3:; return;
label_B8A4:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AB:; return;
label_B8AC:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B4:; return;
label_B8B6:; return;
label_B8B8:; return;
label_B8B9:; return;
label_B8BC:; return;
label_B8BD:; return;
label_B8C0:; return;
label_B8C1:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C8:; return;
label_B8CA:; return;
label_B8CC:; return;
label_B8CD:; return;
label_B8D0:; return;
label_B8D1:; return;
label_B8D3:; return;
label_B8D5:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E3:; return;
label_B8E6:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EB:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F1:; return;
label_B8F2:; return;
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
}

void func_9504_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9504_b25");
#endif
label_9504:;
    /* $9504: C6 */ nes_instruction_boundary(0x9504, 5); { uint16_t a=0x82; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9506:;
    /* $9506: 10 */ nes_instruction_boundary(0x9506, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9510; }
label_9508:;
    /* $9508: D6 */ nes_instruction_boundary(0x9508, 6); { uint16_t a=(0x82 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_950A:;
    /* $950A: 10 */ nes_instruction_boundary(0x950A, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9504, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9504;
    }
label_950C:;
    /* $950C: D6 */ nes_instruction_boundary(0x950C, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_950E:;
    /* $950E: 08 */ nes_instruction_boundary(0x950E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_950F:;
    /* $950F: F8 */ nes_instruction_boundary(0x950F, 2); g_cpu.D = 1;
label_9510:;
    /* $9510: C6 */ nes_instruction_boundary(0x9510, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9512:;
    /* $9512: 00 */ nes_instruction_boundary(0x9512, 7); nes_brk_executed(0x9512); return;
}

void func_94FF_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94FF_b25");
#endif
label_94FF:;
    /* $94FF: 14 */ nes_instruction_boundary(0x94FF, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9501:;
    /* $9501: C2 */ nes_instruction_boundary(0x9501, 2); /* NOP */
label_9503:;
    /* $9503: 08 */ nes_instruction_boundary(0x9503, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9504:;
    /* $9504: C6 */ nes_instruction_boundary(0x9504, 5); { uint16_t a=0x82; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9506:;
    /* $9506: 10 */ nes_instruction_boundary(0x9506, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9510; }
label_9508:;
    /* $9508: D6 */ nes_instruction_boundary(0x9508, 6); { uint16_t a=(0x82 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_950A:;
    /* $950A: 10 */ nes_instruction_boundary(0x950A, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x9504, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9504;
    }
label_950C:;
    /* $950C: D6 */ nes_instruction_boundary(0x950C, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_950E:;
    /* $950E: 08 */ nes_instruction_boundary(0x950E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_950F:;
    /* $950F: F8 */ nes_instruction_boundary(0x950F, 2); g_cpu.D = 1;
label_9510:;
    /* $9510: C6 */ nes_instruction_boundary(0x9510, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9512:;
    /* $9512: 00 */ nes_instruction_boundary(0x9512, 7); nes_brk_executed(0x9512); return;
}

void func_A037_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A037_b25");
#endif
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

void func_8AC8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC8_b25");
#endif
label_8AC8:;
    /* $8AC8: 16 */ nes_instruction_boundary(0x8AC8, 6); { uint16_t a=(0x91 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8ACA:;
    /* $8ACA: 60 */ nes_instruction_boundary(0x8ACA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A9E3: F0 */ nes_instruction_boundary(0xA9E3, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x097D), 25); return; }
label_A9E5:;
    /* $A9E5: 03 */ nes_instruction_boundary(0xA9E5, 8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E7:;
    /* $A9E7: F0 */ nes_instruction_boundary(0xA9E7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0971), 25); return; }
label_A9E9:;
    /* $A9E9: 03 */ nes_instruction_boundary(0xA9E9, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9EB:;
    /* $A9EB: 00 */ nes_instruction_boundary(0xA9EB, 7); nes_brk_executed(0xA9EB); return;
}

void func_90CA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b25");
#endif
label_90CA:;
    /* $90CA: BA */ nes_instruction_boundary(0x90CA, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90CB:;
    /* $90CB: 01 */ nes_instruction_boundary(0x90CB, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90CD:;
    /* $90CD: F4 */ nes_instruction_boundary(0x90CD, 4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90CF:;
    /* $90CF: 01 */ nes_instruction_boundary(0x90CF, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D1:;
    /* $90D1: 04 */ nes_instruction_boundary(0x90D1, 3); (void)nes_read(0xBA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D3:;
    /* $90D3: 01 */ nes_instruction_boundary(0x90D3, 6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D5:;
    /* $90D5: F4 */ nes_instruction_boundary(0x90D5, 4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D7:;
    /* $90D7: 01 */ nes_instruction_boundary(0x90D7, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D9:;
    /* $90D9: F4 */ nes_instruction_boundary(0x90D9, 4); (void)nes_read((0xBA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90DB:;
    /* $90DB: 01 */ nes_instruction_boundary(0x90DB, 6); g_cpu.A |= nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: 05 */ nes_instruction_boundary(0x90DD, 3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_90DF:;
    /* $90DF: 11 */ nes_instruction_boundary(0x90DF, 5); g_cpu.A |= nes_read((nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90E1:;
    /* $90E1: 01 */ nes_instruction_boundary(0x90E1, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E3:;
    /* $90E3: D3 */ nes_instruction_boundary(0x90E3, 8); { uint16_t a=(nes_read16zp(0xBA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_90E5:;
    /* $90E5: 01 */ nes_instruction_boundary(0x90E5, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90E7:;
    /* $90E7: E2 */ nes_instruction_boundary(0x90E7, 2); /* NOP */
label_90E9:;
    /* $90E9: 01 */ nes_instruction_boundary(0x90E9, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EB:;
    /* $90EB: F2 */ nes_instruction_boundary(0x90EB, 2); /* ILLEGAL $F2 — skip 1 */
label_90EC:;
    /* $90EC: BA */ nes_instruction_boundary(0x90EC, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90ED:;
    /* $90ED: 01 */ nes_instruction_boundary(0x90ED, 6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90EF:;
    /* $90EF: 02 */ nes_instruction_boundary(0x90EF, 2); /* ILLEGAL $02 — skip 1 */
label_90F0:;
    /* $90F0: BA */ nes_instruction_boundary(0x90F0, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90F1:;
    /* $90F1: 01 */ nes_instruction_boundary(0x90F1, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90F3:;
    /* $90F3: 00 */ nes_instruction_boundary(0x90F3, 7); nes_brk_executed(0x90F3); return;
}

void func_9EC6_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC6_b25");
#endif
label_9EC6:;
    /* $9EC6: C6 */ nes_instruction_boundary(0x9EC6, 5); { uint16_t a=0x81; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EC8:;
    /* $9EC8: 0E */ nes_instruction_boundary(0x9EC8, 6); { uint16_t a=0xC405; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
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
    /* $9400: F0 */ nes_instruction_boundary(0x9400, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_940C; }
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
    nes_instruction_boundary(0x9405, 1);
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

